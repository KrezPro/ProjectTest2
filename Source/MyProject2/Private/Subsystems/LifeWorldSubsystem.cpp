#include "Subsystems/LifeWorldSubsystem.h"

void ULifeWorldSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
    Super::Initialize(Collection);
}

void ULifeWorldSubsystem::EndDay()
{
    CurrentDay++;
    CurrentAP = MaxAP;
    OnDayChanged.Broadcast(CurrentDay);
    OnAPChanged.Broadcast(CurrentAP, MaxAP);
}

bool ULifeWorldSubsystem::ConsumeAP(int32 Amount)
{
    if (CurrentAP >= Amount)
    {
        CurrentAP -= Amount;
        OnAPChanged.Broadcast(CurrentAP, MaxAP);
        return true;
    }
    return false;
}