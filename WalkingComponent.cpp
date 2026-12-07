
#include "WalkingComponent.h"

// Sets default values for this component's properties
UWalkingComponent::UWalkingComponent()
{
	PrimaryComponentTick.bCanEverTick = true;

}

void UWalkingComponent::SetMovementDirection(const FVector& Direction)
{
         MovementDirection = Direction.GetSafeNormal();
}


// Called every frame
void UWalkingComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// Calculate Displacement 

	const FVector Displacement = MovementDirection * MovementSpeed * DeltaTime;

	// Apply new position 
	AActor* const Owner = GetOwner();
	if (Owner != nullptr)
	{
		const FVector NewPosition = Owner->GetActorLocation() + Displacement;
		Owner->SetActorLocation(NewPosition);
	}

	
}

