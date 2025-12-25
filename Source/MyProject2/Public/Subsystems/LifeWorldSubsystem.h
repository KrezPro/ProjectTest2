#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "LifeWorldSubsystem.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDayChanged, int32, NewDay);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnAPChanged, int32, CurrentAP, int32, MaxAP);

UCLASS()
class MYPROJECT2_API ULifeWorldSubsystem : public UWorldSubsystem
{
    GENERATED_BODY()

public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;

    UFUNCTION(BlueprintCallable, Category = "Life|World")
    void EndDay();

    UFUNCTION(BlueprintCallable, Category = "Life|World")
    bool ConsumeAP(int32 Amount);

    UFUNCTION(BlueprintPure, Category = "Life|World")
    int32 GetCurrentDay() const { return CurrentDay; }

    UPROPERTY(BlueprintAssignable, Category = "Life|Events")
    FOnDayChanged OnDayChanged;

    UPROPERTY(BlueprintAssignable, Category = "Life|Events")
    FOnAPChanged OnAPChanged;

private:
    int32 CurrentDay = 1;
    int32 CurrentAP = 10;
    int32 MaxAP = 10;
};