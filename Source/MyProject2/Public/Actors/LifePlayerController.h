#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "LifePlayerController.generated.h"

UCLASS()
class MYPROJECT2_API ALifePlayerController : public APlayerController
{
    GENERATED_BODY()

public:
    virtual void BeginPlay() override;

protected:
    UPROPERTY(EditAnywhere, Category = "UI")
    TSubclassOf<class UUserWidget> HUDWidgetClass;

    UPROPERTY()
    class UUserWidget* HUDInstance;
};