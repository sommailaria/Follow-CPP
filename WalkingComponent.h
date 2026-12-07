// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "WalkingComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class FOLLOWCPP_API UWalkingComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UWalkingComponent();
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
	void SetMovementDirection(const FVector& Direction);
private:
	UPROPERTY(VisibleAnywhere)
	FVector MovementDirection{ 0, 0, 0 };
	UPROPERTY(EditAnywhere)
	float MovementSpeed;
};
