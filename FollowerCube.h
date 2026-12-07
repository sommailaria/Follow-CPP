// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FollowComponent.h"
#include "FollowerCube.generated.h"

UCLASS()
class FOLLOWCPP_API AFollowerCube : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AFollowerCube();
private:
	UPROPERTY(EditAnywhere)
	UStaticMeshComponent* FollowerCube;
	UPROPERTY(VisibleAnywhere)
	UFollowComponent* ActorFollowComponent;

};
