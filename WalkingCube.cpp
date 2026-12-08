

#include "WalkingCube.h"

// Sets default values
AWalkingCube::AWalkingCube()
{
	PrimaryActorTick.bCanEverTick = false;
	WalkingCube = CreateDefaultSubobject<UStaticMeshComponent>("WalkingCubeMesh");
	RootComponent = WalkingCube;
	ActorWalkComponent = CreateDefaultSubobject<UWalkingComponent>(TEXT("ActorWalkComponent"));
	ActorInputComponent = CreateDefaultSubobject<UMovementInputComponent>(TEXT("ActorInputComponent"));

}

