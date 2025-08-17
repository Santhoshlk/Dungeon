// Fill out your copyright notice in the Description page of Project Settings.


#include "PDG/RB_DungeonRoom3.h"
#include "Components/ArrowComponent.h"

ARB_DungeonRoom3::ARB_DungeonRoom3()
{
	//creataing all the requird Components
	ClosingWall1 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ClosingWall1"));
	ClosingWall2 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ClosingWall2"));
	ExitArrowRight = CreateDefaultSubobject<UArrowComponent>(TEXT("ExitArrowRight"));

	//Attaching Everything to the required Folders
	ExitArrowRight->SetupAttachment(ExitPointsFolder);
	ClosingWall1->SetupAttachment(GeometryFolder);
	ClosingWall2->SetupAttachment(GeometryFolder);

	
}
