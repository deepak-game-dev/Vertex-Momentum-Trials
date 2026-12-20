#include "KillZone.h"
#include "Checkpoint.h"
#include "Components/BoxComponent.h"
#include "GameFramework/Character.h"
#include "EngineUtils.h"

AKillZone::AKillZone()
{
    Box = CreateDefaultSubobject<UBoxComponent>(TEXT("Box"));
    RootComponent = Box;

    Box->SetCollisionProfileName(TEXT("OverlapAllDynamic"));

    Box->OnComponentBeginOverlap.AddDynamic(
        this, &AKillZone::OnOverlap
    );
}

void AKillZone::OnOverlap(
    UPrimitiveComponent* OverlappedComponent,
    AActor* OtherActor,
    UPrimitiveComponent* OtherComp,
    int32 OtherBodyIndex,
    bool bFromSweep,
    const FHitResult& SweepResult)
{
    if (!Cast<ACharacter>(OtherActor))
        return;

    FVector RespawnLocation(0, 0, 150);

    for (TActorIterator<ACheckpoint> It(GetWorld()); It; ++It)
    {
        if (It->Tags.Contains(FName("ActiveCheckpoint")))
        {
            RespawnLocation =
                It->GetActorLocation() + FVector(0, 0, 150);
            break;
        }
    }

    OtherActor->SetActorLocation(RespawnLocation);
}

