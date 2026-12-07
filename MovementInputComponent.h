// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "WalkingComponent.h"
#include "InputActionValue.h"
#include "InputAction.h"
#include "InputMappingContext.h"
#include "MovementInputComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class FOLLOWCPP_API UMovementInputComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UMovementInputComponent();
protected:
	virtual void BeginPlay() override;

public:	
	void SetupInputBindings(UInputComponent* PlayerInputComponent);
private:
	UWalkingComponent* RetrieveWalkComponent = nullptr;
	void HandleInput(const FInputActionValue& InputValue);
	UPROPERTY(EditAnywhere)
	UInputAction* MovementAction;
	UPROPERTY(EditAnywhere)
	UInputMappingContext* MovementMapping;
		
};