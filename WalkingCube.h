
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "WalkingComponent.h"
#include "MovementInputComponent.h"
#include "WalkingCube.generated.h"

UCLASS()
class FOLLOWCPP_API AWalkingCube : public AActor
{
	GENERATED_BODY()
	
public:	
	AWalkingCube();
private:
	UPROPERTY(EditAnywhere)
	UStaticMeshComponent* WalkingCube;
	UPROPERTY(VisibleAnywhere)
	UWalkingComponent* ActorWalkComponent;
	UPROPERTY(VisibleAnywhere)
	UMovementInputComponent* ActorInputComponent;

};
