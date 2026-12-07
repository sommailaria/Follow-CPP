

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "WalkingComponent.h"
#include "MovementInputComponent.h"
#include "WalkingCube.generated.h"

UCLASS()
class FOLLOWCPP_API AWalkingCube : public APawn
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AWalkingCube();

protected:
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;


public:	
private:
	UPROPERTY(EditAnywhere)
	UStaticMeshComponent* WalkingCube;
	UPROPERTY(VisibleAnywhere)
	UWalkingComponent* ActorWalkComponent;
	UPROPERTY(VisibleAnywhere)
	UMovementInputComponent* ActorInputComponent;

};
