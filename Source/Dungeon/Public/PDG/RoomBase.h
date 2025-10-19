
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RoomBase.generated.h"


UCLASS()
class DUNGEON_API ARoomBase : public AActor
{
	GENERATED_BODY()
	
public:	
	
	ARoomBase();
	virtual void Tick(float DeltaTime) override;


	UPROPERTY(VisibleAnywhere, Category = "Components")
	USceneComponent* ExitPointsFolder;

protected:
	
	virtual void BeginPlay() override;

	//main folder to attach everything
	UPROPERTY(VisibleAnywhere,Category = "Components")
	USceneComponent* DefaultScene;

	//Geometry folder to attcah walls
	UPROPERTY(VisibleAnywhere, Category = "Components")
	USceneComponent* GeometryFolder;

	//BoxComponent storing folder
	UPROPERTY(VisibleAnywhere, Category = "Components")
	USceneComponent* OverlapFolder;


	UPROPERTY(VisibleAnywhere,category = "Components")
	class UStaticMeshComponent* FloorBase_1;
	
	UPROPERTY(VisibleAnywhere, category = "Components")
	class UStaticMeshComponent* FloorBase_2;

	UPROPERTY(VisibleAnywhere, category = "Components")
	  UStaticMeshComponent* FloorBase_3;

	UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_4;

	UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_5;

	UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_6;

	UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_7;

	UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_8;
	 

 

	 UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_9;


	 UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_10;


	 UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_11;


	 UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* FloorBase_12;

    

	UPROPERTY(VisibleAnywhere, category = "Components")
	 UStaticMeshComponent* Floor;

	UPROPERTY(VisibleAnywhere, category = "Components")
	class UBoxComponent* BoxCollision;

	UPROPERTY(VisibleAnywhere,Category="Components")
	class UArrowComponent* ArrowDirection;

	


};
