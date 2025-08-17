
#include "PDG/RoomBase.h"
#include  "Components/StaticMeshComponent.h"
#include "Components/BoxComponent.h"
#include "Components/ArrowComponent.h"


ARoomBase::ARoomBase()
{
	PrimaryActorTick.bCanEverTick = true;

	//Overall the main folder
	DefaultScene = CreateDefaultSubobject<USceneComponent>(TEXT("Main folder"));

	//the folder which contains all the walls etc
	GeometryFolder = CreateDefaultSubobject<USceneComponent>(TEXT("Geometry Folder"));

	//the folder which contains all the folders required for overlapping
	OverlapFolder = CreateDefaultSubobject<USceneComponent>(TEXT("Overlap Folder"));

	//cretaing the exit points folder
	ExitPointsFolder = CreateDefaultSubobject<USceneComponent>(TEXT("Exit Points"));


	//creating all the cubes required for room
	FloorBase_1 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_1"));
	FloorBase_2 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_2"));
    FloorBase_3 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_3"));
	FloorBase_4 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_4"));
	FloorBase_5 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_5"));
	FloorBase_6 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_6"));
	FloorBase_7 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_7"));
	FloorBase_8 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_8"));
	FloorBase_9= CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_9"));
	FloorBase_10= CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_10"));
    FloorBase_11= CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_11"));
	FloorBase_12= CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube_12"));
		//creating the floor for the room
	Floor = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Floor"));

	//creating the box collision for the safety of the room
	BoxCollision = CreateDefaultSubobject<UBoxComponent>((TEXT("BoxCollision")));

	//creating the arrow component for direction int the room
	ArrowDirection = CreateDefaultSubobject<UArrowComponent>(TEXT("Direction of room"));

	//creating ExitArrows
	

	SetRootComponent(DefaultScene);

	GeometryFolder->SetupAttachment(DefaultScene);
	OverlapFolder->SetupAttachment(DefaultScene);
	ExitPointsFolder->SetupAttachment(DefaultScene);
	
	ArrowDirection->SetupAttachment(DefaultScene);
	FloorBase_1->SetupAttachment(GeometryFolder);
	FloorBase_2->SetupAttachment(GeometryFolder);
	FloorBase_3->SetupAttachment(GeometryFolder);
	FloorBase_4->SetupAttachment(GeometryFolder);
	FloorBase_5->SetupAttachment(GeometryFolder);
	FloorBase_6->SetupAttachment(GeometryFolder);
	FloorBase_7->SetupAttachment(GeometryFolder);
	FloorBase_8->SetupAttachment(GeometryFolder);
	FloorBase_9->SetupAttachment(GeometryFolder);
	FloorBase_10->SetupAttachment(GeometryFolder);
	FloorBase_11->SetupAttachment(GeometryFolder);
	FloorBase_12->SetupAttachment(GeometryFolder);
	Floor->SetupAttachment(GeometryFolder); 

	BoxCollision->SetupAttachment(OverlapFolder);

	//attach the exit arrow to exit points folder
     

	ArrowDirection->bHiddenInGame = false;
}


void ARoomBase::BeginPlay()
{
	Super::BeginPlay();
	
}


void ARoomBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

