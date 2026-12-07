// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NPCActor.generated.h"

class UCapsuleComponent;
class UPrimitiveComponent;

UCLASS()
class ANPCActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ANPCActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "NPC Patrol")
	TArray<AActor*> TargetPoints;

	UPROPERTY(EditAnywhere, Category = "NPC Patrol")
	float PatrolSpeed = 100.0f;

	UPROPERTY(EditAnywhere, Category = "NPC Patrol")
	float PauseDuration = 0.0f;

	UPROPERTY(EditAnywhere, Category = "NPC Patrol")
	float StartPatrolDelay = 2.0f;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Dog")
	UCapsuleComponent* CollisionCapsule;

	UFUNCTION(BlueprintCallable, Category = "NPC Patrol")
	void StartPatrolCountdown();

private:

	enum class EDogState
	{
		WitingForPlayer,
		WaitingForPatrol,
		Patrolling,
		PausedAtTarget
	};
	EDogState CurrentState = EDogState::WitingForPlayer;

	int32 CurrentPatrolIndex = 0;

	float PauseTimer = 0.0f;

	void MoveToTargets(float DeltaTime);



	AActor* PlayerActor = nullptr;

	UFUNCTION()
	void OnPlayerEnter(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep,
		const FHitResult& SweepResult);

	//UFUNCTION()
	//void OnPlayerExit(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
	//	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
};
