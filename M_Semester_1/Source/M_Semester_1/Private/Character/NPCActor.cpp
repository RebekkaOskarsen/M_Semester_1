// Fill out your copyright notice in the Description page of Project Settings.


#include "Character/NPCActor.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/Character.h"
#include "PaperZDPlayerCharacter.h"

// Sets default values
ANPCActor::ANPCActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ANPCActor::BeginPlay()
{
	Super::BeginPlay();
	
	CollisionCapsule = FindComponentByClass<UCapsuleComponent>();
	if (CollisionCapsule)
	{
		CollisionCapsule->OnComponentBeginOverlap.AddDynamic(this, &ANPCActor::OnPlayerEnter);
		CollisionCapsule->OnComponentEndOverlap.AddDynamic(this, &ANPCActor::OnPlayerExit);
	}

}

// Called every frame
void ANPCActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (bIsManuallyStopped)
	{
		if (PlayerActor)
		{
			//Rotates to face player
			FVector DogLocation = GetActorLocation();
			FVector PlayerLocation = PlayerActor->GetActorLocation();

			PlayerLocation.Z = DogLocation.Z;

			FRotator LookAtRotation = (PlayerLocation - DogLocation).Rotation();
	/*		FRotator SmoothRotation = FMath::RInterpTo(GetActorRotation(), LookAtRotation, DeltaTime, 5.0f);
			SetActorRotation(SmoothRotation);*/
		}
		return;
	}

	if (bIsPaused)
	{
		PauseTimer -= DeltaTime;
		if (PauseTimer <= 0.0f)
		{
			bIsPaused = false;
		}
	}
	else
	{
		MoveToTargets(DeltaTime);
	}
}

void ANPCActor::MoveToTargets(float DeltaTime)
{
	AActor* Target = TargetPoints[CurrentPatrolIndex];
	if (!Target) return;

	FVector CurrentLocation = GetActorLocation();
	FVector TargetLocation = Target->GetActorLocation();
	TargetLocation.Z = CurrentLocation.Z;

	FVector NewLocation = FMath::VInterpConstantTo(CurrentLocation, TargetLocation, DeltaTime, PatrolSpeed);
	SetActorLocation(NewLocation);

	if (FVector::Dist(NewLocation, Target->GetActorLocation()) < 10.0f)
	{
		bIsPaused = true;
		PauseTimer = PauseDuration;
		CurrentPatrolIndex = (CurrentPatrolIndex + 1) % TargetPoints.Num();
	}
}

void ANPCActor::OnPlayerEnter(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (OtherActor && OtherActor->IsA<APaperZDCharacter>())
	{
		PlayerActor = OtherActor;
		bIsManuallyStopped = true;
	}
}

void ANPCActor::OnPlayerExit(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	if (OtherActor && OtherActor == PlayerActor)
	{
		bIsManuallyStopped = false;
		PlayerActor = nullptr;
	}
}

