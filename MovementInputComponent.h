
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
	UMovementInputComponent();
protected:
	virtual void BeginPlay() override;
private:
	UWalkingComponent* RetrieveWalkComponent = nullptr;
	void HandleInput(const FInputActionValue& InputValue);
	UPROPERTY(EditAnywhere)
	UInputAction* MovementAction;
	UPROPERTY(EditAnywhere)
	UInputMappingContext* MovementMapping;
		
};