// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "FollowComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class FOLLOWCPP_API UFollowComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UFollowComponent();	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
private:
	UPROPERTY(EditAnywhere)
	AActor* TargetActor = nullptr;
	UPROPERTY(EditAnywhere)
	float FollowingDistance = 700.0f;
	UPROPERTY(EditAnywhere)
	float MaximumSpeed = 100.0f;
	UPROPERTY(EditAnywhere)
	float ResponseFactor = 1.0f;
	FVector CalculateVectorToTarget(const AActor& Owner) const;
	float CalculateFollowerSpeed(const FVector& TargetVector) const;
	void ApplyFollowerMovement(const FVector& TargetVector, float FollowerSpeed, float DeltaTime, AActor& Owner);

		
};
