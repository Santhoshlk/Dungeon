// Fill out your copyright notice in the Description page of Project Settings.


#include "PDG/RB_DungeonRoomBase5.h"
#include "Components/ArrowComponent.h"

ARB_DungeonRoomBase5::ARB_DungeonRoomBase5()
{
	//creataing all the requird Components
	ClosingWall1 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ClosingWall1"));
	ClosingWall2 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ClosingWall2"));
	ExitArrowStraight = CreateDefaultSubobject<UArrowComponent>(TEXT("ExitArrowStraight"));

	//Attaching Everything to the required Folders
	ExitArrowStraight->SetupAttachment(ExitPointsFolder);
	ClosingWall1->SetupAttachment(GeometryFolder);
	ClosingWall2->SetupAttachment(GeometryFolder);
}
