


#include "PDG/DungeonGenerator.h"
#include "PDG/RoomBase.h"
#include "PDG/RB_DungeonRoom1.h"
#include "Components/StaticMeshComponent.h"


ADungeonGenerator::ADungeonGenerator()
{
 	
	PrimaryActorTick.bCanEverTick = true;

    StaticActor = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SSS"));
    SetRootComponent(StaticActor);

}

void ADungeonGenerator::SpawnStarterRoom()
{
    FVector DungeonLocation = GetActorLocation();
    FString LocationString = DungeonLocation.ToString();
    if (GEngine)
    {
       

        GEngine->AddOnScreenDebugMessage(
            -1,                     // Key (-1 means new message each time)
            5.f,                    // Time on screen
            FColor::Green,          // Text color
            FString::Printf(TEXT("Dungeon Generator Location: %s"), *LocationString)
        );
    }
    FActorSpawnParameters SpawnParams;
    SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

    UE_LOG(LogTemp, Warning, TEXT("Attempting to spawn starter room..."));
    if (GetWorld())
    {

        ARB_DungeonRoom1* SpawnedStarterRoom = GetWorld()->SpawnActor<ARB_DungeonRoom1>(
            StarterRoom,
            DungeonLocation,
            FRotator::ZeroRotator,
            SpawnParams
        );
        if (SpawnedStarterRoom)
        {
            UE_LOG(LogTemp, Warning, TEXT("Room spawned successfully!"));
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("Room spawn FAILED"));
        }
    }
    

    
}



void ADungeonGenerator::BeginPlay()
{
	Super::BeginPlay();

	SpawnStarterRoom();
	
}


void ADungeonGenerator::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

