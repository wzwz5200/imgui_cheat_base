
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Class /Script/CableComponent.CableActor
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class ACableActor : public AActor
{ 
public:
	class UCableComponent*                             CableComponent;                                             // 0x02A8   (0x0008)  
};

/// Class /Script/CableComponent.CableComponent
/// Size: 0x05D0 (1488 bytes) (0x000518 - 0x0005D0) align 16 MaxSize: 0x05D0
class UCableComponent : public UMeshComponent
{ 
public:
	bool                                               bAttachStart;                                               // 0x0518   (0x0001)  
	bool                                               bAttachEnd;                                                 // 0x0519   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x051A   (0x0006)  MISSED
	FComponentReference                                AttachEndTo;                                                // 0x0520   (0x0028)  
	FName                                              AttachEndToSocketName;                                      // 0x0548   (0x0008)  
	FVector                                            EndLocation;                                                // 0x0550   (0x0018)  
	float                                              CableLength;                                                // 0x0568   (0x0004)  
	int32_t                                            NumSegments;                                                // 0x056C   (0x0004)  
	float                                              SubstepTime;                                                // 0x0570   (0x0004)  
	int32_t                                            SolverIterations;                                           // 0x0574   (0x0004)  
	bool                                               bEnableStiffness;                                           // 0x0578   (0x0001)  
	bool                                               bUseSubstepping;                                            // 0x0579   (0x0001)  
	bool                                               bSkipCableUpdateWhenNotVisible;                             // 0x057A   (0x0001)  
	bool                                               bSkipCableUpdateWhenNotOwnerRecentlyRendered;               // 0x057B   (0x0001)  
	bool                                               bEnableCollision;                                           // 0x057C   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x057D   (0x0003)  MISSED
	float                                              CollisionFriction;                                          // 0x0580   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x0584   (0x0004)  MISSED
	FVector                                            CableForce;                                                 // 0x0588   (0x0018)  
	float                                              CableGravityScale;                                          // 0x05A0   (0x0004)  
	float                                              CableWidth;                                                 // 0x05A4   (0x0004)  
	int32_t                                            NumSides;                                                   // 0x05A8   (0x0004)  
	float                                              TileMaterial;                                               // 0x05AC   (0x0004)  
	unsigned char                                      UnknownData03_7[0x20];                                      // 0x05B0   (0x0020)  MISSED


	/// Functions
	// Function /Script/CableComponent.CableComponent.SetAttachEndToComponent
	// void SetAttachEndToComponent(class USceneComponent* Component, FName SocketName);                                        // [0x6aecd60] Final|Native|Public|BlueprintCallable 
	// Function /Script/CableComponent.CableComponent.SetAttachEndTo
	// void SetAttachEndTo(class AActor* Actor, FName ComponentProperty, FName SocketName);                                     // [0x6aecc50] Final|Native|Public|BlueprintCallable 
	// Function /Script/CableComponent.CableComponent.GetCableParticleLocations
	// void GetCableParticleLocations(TArray<FVector>& Locations);                                                              // [0x6aecb20] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CableComponent.CableComponent.GetAttachedComponent
	// class USceneComponent* GetAttachedComponent();                                                                           // [0x6aeca90] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CableComponent.CableComponent.GetAttachedActor
	// class AActor* GetAttachedActor();                                                                                        // [0x6aeca50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

#pragma pack(pop)


static_assert(sizeof(ACableActor) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(UCableComponent) == 0x05D0); // 1488 bytes (0x000518 - 0x0005D0)
static_assert(offsetof(ACableActor, CableComponent) == 0x02A8);
static_assert(offsetof(UCableComponent, AttachEndTo) == 0x0520);
static_assert(offsetof(UCableComponent, AttachEndToSocketName) == 0x0548);
static_assert(offsetof(UCableComponent, EndLocation) == 0x0550);
static_assert(offsetof(UCableComponent, CableForce) == 0x0588);
