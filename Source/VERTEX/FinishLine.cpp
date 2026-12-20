#include "FinishLine.h"
#include "Components/BoxComponent.h"
#include "GameFramework/Character.h"
#include "VertexGameMode.h"

AFinishLine::AFinishLine()
{
    Box = CreateDefaultSubobject<UBoxComponent>(
        TEXT("FinishBox")
        );

    RootComponent = Box;

    Box->SetCollisionProfileName(TEXT("OverlapAllDynamic"));

    Box->OnComponentBeginOverlap.AddDynamic(
        this,
        &AFinishLine::OnOverlap
    );
}

void AFinishLine::OnOverlap(
    UPrimitiveComponent* OverlappedComponent,
    AActor* OtherActor,
    UPrimitiveComponent* OtherComp,
    int32 OtherBodyIndex,
    bool bFromSweep,
    const FHitResult& SweepResult)
{
    if (!Cast<ACharacter>(OtherActor))
        return;

    if (AVertexGameMode* GM =
        Cast<AVertexGameMode>(GetWorld()->GetAuthGameMode()))
    {
        GM->CompleteLevel();
    }
}

