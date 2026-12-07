// Fill out your copyright notice in the Description page of Project Settings.


#include "Gate/GateActor.h"
#include "Components/BoxComponent.h"
#include "PaperSpriteComponent.h"
#include "Character/PaperZDPlayerCharacter.h"
#include "Blueprint/UserWidget.h"

// Sets default values
AGateActor::AGateActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	SetRootComponent(Root);

	GatePivot = CreateDefaultSubobject<USceneComponent>(TEXT("GatePivot"));
	GatePivot->SetupAttachment(Root);

	GateSprite = CreateDefaultSubobject<UPaperSpriteComponent>(TEXT("GateSprite"));
	GateSprite->SetupAttachment(GatePivot);

	InteractionBox = CreateDefaultSubobject<UBoxComponent>(TEXT("InteractionBox"));
	InteractionBox->SetupAttachment(GatePivot);
	InteractionBox->SetCollisionProfileName(TEXT("OverlapAllDynamic"));
	InteractionBox->SetGenerateOverlapEvents(true);


	InteractionBox->OnComponentBeginOverlap.AddDynamic(this, &AGateActor::OnBoxBeginOverlap);
	InteractionBox->OnComponentEndOverlap.AddDynamic(this, &AGateActor::OnBoxEndOverlap);

}

// Called when the game starts or when spawned
void AGateActor::BeginPlay()
{
	Super::BeginPlay();
	
	CurrentAngle = GatePivot->GetRelativeRotation().Yaw;
	TargetAngle = CurrentAngle;
}

// Called every frame
void AGateActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (bShouldOpenGate && !bIsGateOpen)
	{
		FRotator CurrentRotation = GatePivot->GetRelativeRotation();

		FRotator TargetRotation = CurrentRotation;
		TargetRotation.Yaw = TargetAngle;

		FRotator NewRotation = FMath::RInterpTo(
			CurrentRotation,
			TargetRotation,
			DeltaTime,
			OpenSpeed
		);

		GatePivot->SetRelativeRotation(NewRotation);

		CurrentAngle = NewRotation.Yaw;

		if(NewRotation.Equals(TargetRotation, 1.0f))
		{
			GatePivot->SetRelativeRotation(TargetRotation);
			CurrentAngle = TargetAngle;
			bIsGateOpen = true;
			bShouldOpenGate = false;
		}
	}
}

void AGateActor::OnBoxBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (APaperZDPlayerCharacter* Player = Cast<APaperZDPlayerCharacter>(OtherActor))
	{
		InteractingPlayer = Player;

		if (PressEWidgetClass && !PressEWidgetInstance)
		{
			PressEWidgetInstance = CreateWidget<UUserWidget>(GetWorld(), PressEWidgetClass);
			if (PressEWidgetInstance)
			{
				PressEWidgetInstance->AddToViewport();
			}
		}
	}
}

void AGateActor::OnBoxEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	if (OtherActor == InteractingPlayer.Get())
	{
		InteractingPlayer = nullptr;
		if (PressEWidgetInstance)
		{
			PressEWidgetInstance->RemoveFromParent();
			PressEWidgetInstance = nullptr;
		}
	}
}

void AGateActor::Interact(AActor* PlayerActor)
{
	APaperZDPlayerCharacter* Player = Cast<APaperZDPlayerCharacter>(PlayerActor);
	if (!Player) return;

	if (!Player->bHasMetDog)
	{
		if (LockedWidgetClass && !LockedWidgetInstance)
		{
			LockedWidgetInstance = CreateWidget<UUserWidget>(GetWorld(), LockedWidgetClass);
			if (LockedWidgetInstance)
			{
				LockedWidgetInstance->AddToViewport();

				FTimerHandle Tmp;
				GetWorldTimerManager().SetTimer(Tmp, [this]()
					{
						if (LockedWidgetInstance)
						{
							LockedWidgetInstance->RemoveFromParent();
							LockedWidgetInstance = nullptr;
						}
					}, 2.0f, false);
			}
		}
		return;
	}

	if (bIsGateOpen || bShouldOpenGate) return;

	bShouldOpenGate = true;
	TargetAngle = CurrentAngle + OpenAngle;
}

