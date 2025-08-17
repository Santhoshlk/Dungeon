// Fill out your copyright notice in the Description page of Project Settings.


#include "PDG/RB_DungeonRoom4.h"
#include "Components/ArrowComponent.h"

ARB_DungeonRoom4::ARB_DungeonRoom4()
{
	//creataing all the requird Components
	ClosingWall1 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ClosingWall1"));
	ClosingWall2 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ClosingWall2"));
	ExitArrowLeft = CreateDefaultSubobject<UArrowComponent>(TEXT("ExitArrowLeft"));

	//Attaching Everything to the required Folders
	ExitArrowLeft->SetupAttachment(ExitPointsFolder);
	ClosingWall1->SetupAttachment(GeometryFolder);
	ClosingWall2->SetupAttachment(GeometryFolder);
}
