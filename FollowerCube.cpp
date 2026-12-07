
#include "FollowerCube.h"

// Sets default values
AFollowerCube::AFollowerCube()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	FollowerCube = CreateDefaultSubobject<UStaticMeshComponent>("FollowerCubeMesh");
	RootComponent = FollowerCube;
	ActorFollowComponent = CreateDefaultSubobject<UFollowComponent>(TEXT("ActorFollowComponent"));

}

