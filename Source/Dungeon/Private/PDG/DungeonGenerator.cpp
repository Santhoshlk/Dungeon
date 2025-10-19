


#include "PDG/DungeonGenerator.h"
#include "PDG/RoomBase.h"
#include "PDG/RB_DungeonRoom1.h"
#include "Components/StaticMeshComponent.h"
#include "Kismet/KismetMathLibrary.h"


ADungeonGenerator::ADungeonGenerator()
{
 	
	PrimaryActorTick.bCanEverTick = true;

    StaticActor = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SSS"));
    SetRootComponent(StaticActor);

}

void ADungeonGenerator::SpawnStarterRoom()
{
    FVector DungeonLocation = GetActorLocation();
    FRotator DungeonRotation = GetActorRotation();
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
   

        ARB_DungeonRoom1* SpawnedStarterRoom = GetWorld()->SpawnActor<ARB_DungeonRoom1>(
            StarterRoom,
            DungeonLocation,
            DungeonRotation,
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
        SpawnedStarterRoom->ExitPointsFolder->GetChildrenComponents(false, Exits);
   

    
}



void ADungeonGenerator::spawnNextRoom()
{
    ARoomBase* LatestRoom = this->GetWorld()->SpawnActor<ARoomBase>(RoomsToBeSpanned[rand() % RoomsToBeSpanned.Num()]);
    USceneComponent* SelectedExit = Exits[rand() % Exits.Num()];
    LatestRoom->ExitPointsFolder->GetChildrenComponents(false, Entrance);
    USceneComponent* SelectedEntrance = Entrance[rand() % Entrance.Num()];
    if (SelectedEntrance && SelectedExit)
    {
        AActor* RoomToMove = SelectedEntrance->GetOwner();
        if (RoomToMove)
        {
            FTransform ExitT = SelectedExit->GetComponentTransform();
            FTransform EntranceT = SelectedEntrance->GetComponentTransform();

            UE_LOG(LogTemp, Warning, TEXT("=== Room Attach Debug ==="));
            UE_LOG(LogTemp, Warning, TEXT("Room: %s"), *RoomToMove->GetName());
            UE_LOG(LogTemp, Warning, TEXT("Entrance: %s"), *EntranceT.ToHumanReadableString());
            UE_LOG(LogTemp, Warning, TEXT("Exit: %s"), *ExitT.ToHumanReadableString());

            // Step 1: rotate entrance so it faces opposite the exit
            FQuat Flip180 = FQuat(FVector::UpVector, PI); // rotate 180° around Z
            FQuat TargetRot = ExitT.GetRotation() * Flip180;
            FQuat DeltaRot = TargetRot * EntranceT.GetRotation().Inverse();
            RoomToMove->AddActorWorldRotation(DeltaRot);

            // Step 2: move entrance to exit position
            EntranceT = SelectedEntrance->GetComponentTransform(); // refresh after rotation
            FVector DeltaLoc = ExitT.GetLocation() - EntranceT.GetLocation();
            RoomToMove->AddActorWorldOffset(DeltaLoc);

            UE_LOG(LogTemp, Warning, TEXT("Applied DeltaLoc: %s"), *DeltaLoc.ToString());
            UE_LOG(LogTemp, Warning, TEXT("Applied DeltaRot: %s"), *DeltaRot.Rotator().ToString());
            UE_LOG(LogTemp, Warning, TEXT("Final Room Transform: %s"), *RoomToMove->GetActorTransform().ToHumanReadableString());
        }
    }
}

void ADungeonGenerator::BeginPlay()
{
	Super::BeginPlay();

	SpawnStarterRoom();
    spawnNextRoom();
	
}


void ADungeonGenerator::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

