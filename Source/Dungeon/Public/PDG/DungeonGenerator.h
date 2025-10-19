// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DungeonGenerator.generated.h"

class ARB_DungeonRoom1;
class ARoomBase;

UCLASS()
class DUNGEON_API ADungeonGenerator : public AActor
{
	GENERATED_BODY()
	
public:	
	
	ADungeonGenerator();

	virtual void Tick(float DeltaTime) override;
   
	UPROPERTY(EditAnywhere,Category = "Rooms")
	TSubclassOf<ARB_DungeonRoom1> StarterRoom;


	UPROPERTY(EditAnywhere, Category = "Rooms")
	TArray<TSubclassOf<ARoomBase>> RoomsToBeSpanned;

	UFUNCTION()
	void SpawnStarterRoom();

	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UStaticMeshComponent* StaticActor;

	UPROPERTY(EditAnywhere ,Category="Exits")
	TArray<USceneComponent*> Exits;

	UPROPERTY(EditAnywhere, Category = "Entrance")

	TArray<USceneComponent*> Entrance;

	void spawnNextRoom();
protected:
	
	virtual void BeginPlay() override;


	
	

};
