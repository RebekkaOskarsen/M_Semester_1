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
	}

}

// Called every frame
void ANPCActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	switch (CurrentState)
	{
		case EDogState::WitingForPlayer:
		{
			break;
		}
		case EDogState::WaitingForPatrol:
		{
			PauseTimer -= DeltaTime;
			if (PauseTimer <= 0.0f)
			{
				if(TargetPoints.Num() > 0)
				{
					CurrentState = EDogState::Patrolling;
				}
				else 
				{
					UE_LOG(LogTemp, Warning, TEXT("No target points assigned for NPC patrol."));

					CurrentState = EDogState::WitingForPlayer;

					if (CollisionCapsule)
					{
						CollisionCapsule->SetGenerateOverlapEvents(true);
					}
				}
			}
			break;
		}
		case EDogState::Patrolling:
		{
			MoveToTargets(DeltaTime);
			break;
		}

		case EDogState::PausedAtTarget:
		{
			PauseTimer -= DeltaTime;
			if (PauseTimer <= 0.0f)
			{
				CurrentState = EDogState::Patrolling;
			}
			break;
		}
	}
}

void ANPCActor::StartPatrolCountdown()
{
	PauseTimer = StartPatrolDelay;
	CurrentState = EDogState::WaitingForPatrol;
}

void ANPCActor::MoveToTargets(float DeltaTime)
{
	if(TargetPoints.Num() == 0)
	{
		return;
	}

	if(!TargetPoints.IsValidIndex(CurrentPatrolIndex))
	{
		CurrentState = EDogState::WitingForPlayer;
		return;
	}

	AActor* Target = TargetPoints[CurrentPatrolIndex];
	if(!IsValid(Target))
	{
		return;
	}
	

	FVector CurrentLocation = GetActorLocation();
	FVector TargetLocation = Target->GetActorLocation();
	TargetLocation.Z = CurrentLocation.Z;

	FVector NewLocation = FMath::VInterpConstantTo(CurrentLocation, TargetLocation, DeltaTime, PatrolSpeed);
	SetActorLocation(NewLocation);

	if (FVector::Dist2D(NewLocation, TargetLocation) < 10.0f)
	{
		if(CurrentPatrolIndex == TargetPoints.Num() - 1)
		{
			CurrentState = EDogState::WitingForPlayer;
		}
		else
		{
			CurrentPatrolIndex++;

			PauseTimer = PauseDuration;
			CurrentState = EDogState::PausedAtTarget;
		}
	}
}

void ANPCActor::OnPlayerEnter(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	APaperZDPlayerCharacter* PlayerCharacter = Cast<APaperZDPlayerCharacter>(OtherActor);

	if(!PlayerCharacter || CurrentState != EDogState::WitingForPlayer)
	{
		return;
	}

	PlayerActor = PlayerCharacter;

	if (CollisionCapsule)
	{
		CollisionCapsule->SetGenerateOverlapEvents(false);
	}

	//When Sunniva is done with dog cutscene, i will put cutscene here

	StartPatrolCountdown();
}

