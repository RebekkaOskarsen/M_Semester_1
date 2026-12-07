// Fill out your copyright notice in the Description page of Project Settings.


#include "Character/PaperZDPlayerCharacter.h"
#include "GameFramework/SpringArmComponent.h"
#include "Camera/CameraComponent.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputActionValue.h"
#include "Kismet/GameplayStatics.h"
#include "Blueprint/UserWidget.h"
#include "GameFramework/PlayerController.h"
#include "Components/AudioComponent.h"
#include "Sound/SoundBase.h"
#include "Gate/GateActor.h"


APaperZDPlayerCharacter::APaperZDPlayerCharacter()
{
	PrimaryActorTick.bCanEverTick = true;

	//Camera setup: Isometric
	CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
	CameraBoom->SetupAttachment(RootComponent);
	CameraBoom->TargetArmLength = 1000.f;
	CameraBoom->bDoCollisionTest = false;

	//Zoom settings
	TargetZoom = CameraBoom->TargetArmLength;
	
	//Isometric perspective angle
	CameraBoom->SetRelativeRotation(FRotator(-40.f, -40.f, 0.f));

	FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
	FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
	FollowCamera->bUsePawnControlRotation = false;

	FollowCamera->ProjectionMode = ECameraProjectionMode::Perspective;

	//Walking Audio
	WalkingAudioComponent = CreateDefaultSubobject<UAudioComponent>(TEXT("WalkingAudioComponent"));
	WalkingAudioComponent->SetupAttachment(RootComponent);
	WalkingAudioComponent->bAutoActivate = false;
	WalkingAudioComponent->bIsUISound = false;

}

void APaperZDPlayerCharacter::BeginPlay()
{
	Super::BeginPlay();

	if(APlayerController* PlayerController = Cast<APlayerController>(GetController()))
	{
		if(UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(PlayerController->GetLocalPlayer()))
		{
			Subsystem->AddMappingContext(DefaultMappingContext, 0);
		}
	}
}

void APaperZDPlayerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	//Zooming smoothly
	CameraBoom->TargetArmLength = FMath::FInterpTo
	(CameraBoom->TargetArmLength, TargetZoom, DeltaTime, ZoomSpeed);

	//Adjusting the camera pitch based on the zoom level
	const float ZoomAplha = FMath::GetMappedRangeValueClamped(FVector2D(MinZoom, MaxZoom),
		FVector2D(0.f, 1.f), CameraBoom->TargetArmLength);
	
	//Lerp between -25 and -50 degrees based on the zoom level
	const float TargetPitch = FMath::Lerp(-15.f, -20.f, ZoomAplha); //Lerp is used to smoothly transition between two values based on a given alpha value (0 to 1)

	//Get the current rotation of the camera boom
	FRotator CurrentRotation = CameraBoom->GetRelativeRotation();

	//Interpolate the current pitch towards the target pitch based on the zoom speed and delta time
	CurrentRotation.Pitch = FMath::FInterpTo(CurrentRotation.Pitch, TargetPitch, DeltaTime, ZoomSpeed);

	//Set the yaw and roll to fixed values for isometric view
	CurrentRotation.Yaw = -45.f;
	CurrentRotation.Roll = 0.f;

	//Apply the new rotation to the camera boom
	CameraBoom->SetRelativeRotation(CurrentRotation);

	//Walking sound
	if (WalkingAudioComponent && WalkingSound)
	{
		if (WalkingAudioComponent->Sound != WalkingSound)
		{
			WalkingAudioComponent->SetSound(WalkingSound);
		}

		const bool bIsMoving = GetVelocity().SizeSquared2D() > 1.0f;

		if (bIsMoving && !bIsWalkingSoundPlaying)
		{
			WalkingAudioComponent->Play();
			bIsWalkingSoundPlaying = true;
		}
		else if (!bIsMoving && bIsWalkingSoundPlaying)
		{
			WalkingAudioComponent->Stop();
			bIsWalkingSoundPlaying = false;
		}
	}
}

void APaperZDPlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	
	if (UEnhancedInputComponent* EnhancedInputComponent = Cast<UEnhancedInputComponent>(PlayerInputComponent))
	{
		EnhancedInputComponent->BindAction(MoveAction, ETriggerEvent::Triggered, this, &APaperZDPlayerCharacter::Move);
		
		EnhancedInputComponent->BindAction(ZoomAction, ETriggerEvent::Triggered, this, &APaperZDPlayerCharacter::Zoom);

		EnhancedInputComponent->BindAction(PauseAction, ETriggerEvent::Started, this, &APaperZDPlayerCharacter::PauseMenu);

		EnhancedInputComponent->BindAction(InteractAction, ETriggerEvent::Started, this, &APaperZDPlayerCharacter::OnInteractPressed);
	}

}

void APaperZDPlayerCharacter::OnInteractPressed()
{
	TArray<AActor*> OverlappingActors;
	GetOverlappingActors(OverlappingActors);

	for (AActor* Actor : OverlappingActors)
	{
		if (AGateActor* Gate = Cast<AGateActor>(Actor))
		{
			Gate->Interact(this);
			return;
		}
	}

	TArray<AActor*> Gates;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), AGateActor::StaticClass(), Gates);

	AGateActor* ClosestGate = nullptr;
	float ClosestDistance = InteractionDistance * InteractionDistance;

	for (AActor* Actor : Gates)
	{
		const float DistanceSquared = FVector::DistSquared2D(GetActorLocation(), Actor->GetActorLocation());

		if (DistanceSquared < ClosestDistance)
		{
			ClosestDistance = DistanceSquared;
			ClosestGate = Cast<AGateActor>(Actor);
		}
	}

	if (ClosestGate)
	{
		ClosestGate->Interact(this);
		return;
	}
}

void APaperZDPlayerCharacter::Move(const FInputActionValue& Value)
{
	const FVector2D MovementVector = Value.Get<FVector2D>();

	if (!Controller)
	{
		return;
	}
	const FRotator CameraRotation = CameraBoom->GetComponentRotation();

	const FRotator YawRotation(0.f, CameraRotation.Yaw, 0.f);

	const FVector ForwardDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);
	const FVector RightDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y);

	//Applying movement
	AddMovementInput(ForwardDirection, MovementVector.Y);
	AddMovementInput(RightDirection, MovementVector.X);
	
}

void APaperZDPlayerCharacter::Zoom(const FInputActionValue& Value)
{
	const float ZoomValue = Value.Get<float>(); 

	TargetZoom -= ZoomValue * ZoomStep;

	TargetZoom = FMath::Clamp(TargetZoom, MinZoom, MaxZoom); //Clamp to not go over min and max zoom values
}

void APaperZDPlayerCharacter::PauseMenu(const FInputActionValue& Value)
{
	APlayerController* PlayerController = Cast<APlayerController>(GetController());
	if (!PlayerController) return;

	bool bIsPaused = UGameplayStatics::IsGamePaused(this);

	if (!bIsPaused)
	{
		UGameplayStatics::SetGamePaused(this, true);

		if(!PauseMenuWidget && PauseMenuClass)
		{
			PauseMenuWidget = CreateWidget<UUserWidget>(PlayerController, PauseMenuClass);
			if (PauseMenuWidget)
			{
				PauseMenuWidget->AddToViewport();
			}
		}

		if (PauseMenuWidget)
		{
			FInputModeUIOnly InputModeData;
			InputModeData.SetWidgetToFocus(PauseMenuWidget->TakeWidget());
			InputModeData.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);

			PlayerController->SetInputMode(InputModeData);
			PlayerController->bShowMouseCursor = true;
		}

	}
	else
	{
		ClosePauseMenu();
	}
}

void APaperZDPlayerCharacter::ClosePauseMenu()
{
	UGameplayStatics::SetGamePaused(this, false);

	if(PauseMenuWidget)
	{
		PauseMenuWidget->RemoveFromParent();
		PauseMenuWidget = nullptr;
	}

	if(APlayerController* PlayerController = Cast<APlayerController>(GetController()))
	{
		FInputModeGameOnly InputModeData;
		PlayerController->SetInputMode(InputModeData);
		PlayerController->bShowMouseCursor = false;
	}
}
