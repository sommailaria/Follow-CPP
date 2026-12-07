

#include "FollowComponent.h"

UFollowComponent::UFollowComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
}

FVector UFollowComponent::CalculateVectorToTarget(const AActor& Owner) const
{
	FVector DistanceTowardsTarget = TargetActor->GetActorLocation() - Owner.GetActorLocation();
	return DistanceTowardsTarget;
}

float UFollowComponent::CalculateFollowerSpeed(const FVector& TargetVector) const
{
	float DistanceVectorLength = TargetVector.Size();
	float DistanceError = DistanceVectorLength - FollowingDistance;
	float FollowerSpeed = DistanceError * ResponseFactor;
	FollowerSpeed = FMath::Clamp(FollowerSpeed, -MaximumSpeed, MaximumSpeed);
	return FollowerSpeed;
}

void UFollowComponent::ApplyFollowerMovement(const FVector& TargetVector, float FollowerSpeed, float DeltaTime, AActor& Owner)
{
	FVector MovementDirection = TargetVector.GetSafeNormal();
	FVector Displacement = MovementDirection * FollowerSpeed * DeltaTime;
	FVector NewPosition = Owner.GetActorLocation() + Displacement;
	Owner.SetActorLocation(NewPosition);
}

void UFollowComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
	AActor* Owner = GetOwner();
	if (Owner == nullptr || TargetActor == nullptr)
	{
		return;
	}
	FVector VectorToTarget = CalculateVectorToTarget(*Owner);
	float FollowerSpeed = CalculateFollowerSpeed(VectorToTarget);
	ApplyFollowerMovement(VectorToTarget, FollowerSpeed, DeltaTime, *Owner);
	
}


