
#include "MovementInputComponent.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "GameFramework/Pawn.h"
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
	if (Owner != nullptr)
	{
		RetrieveWalkComponent = Owner->FindComponentByClass<UWalkingComponent>();
	}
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

void UMovementInputComponent::SetupInputBindings( UInputComponent* PlayerInputComponent)
{
	UEnhancedInputComponent* const InputBinding = Cast<UEnhancedInputComponent>(PlayerInputComponent);

	if (InputBinding == nullptr || MovementAction == nullptr)
	{
		return;
	}
	InputBinding->BindAction(MovementAction, ETriggerEvent::Triggered, this, &UMovementInputComponent::HandleInput);
	InputBinding->BindAction(MovementAction, ETriggerEvent::Completed, this, &UMovementInputComponent::HandleInput);
	APawn* const OwnerPawn = Cast<APawn>(GetOwner());
	if (OwnerPawn == nullptr)
	{
		return;

	}
	APlayerController* const PlayerController = Cast<APlayerController>(OwnerPawn->GetController());
	if (PlayerController == nullptr)
	{
		return;
	}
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
