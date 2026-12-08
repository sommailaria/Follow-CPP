
#include "MovementInputComponent.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "GameFramework/PlayerController.h"
#include "Engine/LocalPlayer.h"

UMovementInputComponent::UMovementInputComponent()
{
	
	PrimaryComponentTick.bCanEverTick = false;
	
}

void UMovementInputComponent::BeginPlay()
{
	Super::BeginPlay();
	AActor* const Owner = GetOwner();
	if (Owner == nullptr)
	{
		return;
	}
	RetrieveWalkComponent = Owner->FindComponentByClass<UWalkingComponent>();
	UWorld* const World = GetWorld();
	if (World == nullptr)
	{
		return;
	}
	APlayerController* const PlayerController = World->GetFirstPlayerController();
	if (PlayerController == nullptr)
	{
		return;
	}
	Owner->EnableInput(PlayerController);
	UEnhancedInputComponent* const InputBinding = Cast<UEnhancedInputComponent>(Owner->InputComponent);
	if (InputBinding == nullptr || MovementAction == nullptr)
	{
		return;
	}
	InputBinding->BindAction(MovementAction, ETriggerEvent::Triggered, this, &UMovementInputComponent::HandleInput);
	InputBinding->BindAction(MovementAction, ETriggerEvent::Completed, this, &UMovementInputComponent::HandleInput);
	ULocalPlayer* const LocalPlayer = PlayerController->GetLocalPlayer();
	if (LocalPlayer == nullptr)
	{
		return;
	}
	UEnhancedInputLocalPlayerSubsystem* const InputSubsystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>();
	if (InputSubsystem == nullptr || MovementMapping == nullptr)
	{
		return;
	}
	InputSubsystem->AddMappingContext(MovementMapping, 0);

}

void UMovementInputComponent::HandleInput(const FInputActionValue& InputValue)
{
	
	const FVector2D MovementInput = InputValue.Get<FVector2D>();
	const FVector MovementDirection{ MovementInput.X, MovementInput.Y, 0 };
	if (RetrieveWalkComponent != nullptr) 
	{
		RetrieveWalkComponent->SetMovementDirection(MovementDirection);
	}
}
