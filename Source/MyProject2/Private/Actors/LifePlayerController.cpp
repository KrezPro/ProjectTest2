#include "Actors/LifePlayerController.h"
#include "Blueprint/UserWidget.h"

void ALifePlayerController::BeginPlay()
{
    Super::BeginPlay();

    if (HUDWidgetClass)
    {
        HUDInstance = CreateWidget<UUserWidget>(this, HUDWidgetClass);
        if (HUDInstance)
        {
            HUDInstance->AddToViewport();
            bShowMouseCursor = true;
            FInputModeGameAndUI InputMode;
            SetInputMode(InputMode);
        }
    }
}