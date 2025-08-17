// Fill out your copyright notice in the Description page of Project Settings.


#include "PDG/RB_DungeonRoom2.h"
#include "Components/ArrowComponent.h"

ARB_DungeonRoom2::ARB_DungeonRoom2()
{
	//creating the two exit arrows for the exit rooms

	ExitArrow1 = CreateDefaultSubobject<UArrowComponent>(TEXT("ExitArrow1"));
	ExitArrow2 = CreateDefaultSubobject<UArrowComponent>(TEXT("ExitArrow2"));
    
	//creating the closing wall

	ClosingWall = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Closing Wall"));

   //Attaching them to their reespective folders
	ClosingWall->SetupAttachment(GeometryFolder);
	ExitArrow1->SetupAttachment(ExitPointsFolder);
	ExitArrow2->SetupAttachment(ExitPointsFolder);


}
