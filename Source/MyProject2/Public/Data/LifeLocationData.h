#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "LifeActionData.h"
#include "LifeLocationData.generated.h"

UCLASS(BlueprintType)
class MYPROJECT2_API ULifeLocationData : public UPrimaryDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Location")
    FText LocationName;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Actions")
    TArray<ULifeActionData*> AvailableActions;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Visual")
    TSoftObjectPtr<UTexture2D> BackgroundImage;
};