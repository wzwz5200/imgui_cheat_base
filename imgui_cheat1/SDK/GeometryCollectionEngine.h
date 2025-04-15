
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: Chaos
/// dependency: ChaosSolverEngine
/// dependency: CoreUObject
/// dependency: DataflowEngine
/// dependency: Engine
/// dependency: FieldSystemEngine
/// dependency: PhysicsCore

#pragma pack(push, 0x1)

/// Enum /Script/GeometryCollectionEngine.ECollectionAttributeEnum
/// Size: 0x01 (1 bytes)
enum class ECollectionAttributeEnum : uint8_t
{
	ECollectionAttributeEnum__Chaos_Active                                           = 0,
	ECollectionAttributeEnum__Chaos_DynamicState                                     = 1,
	ECollectionAttributeEnum__Chaos_CollisionGroup                                   = 2,
	ECollectionAttributeEnum__Chaos_Max                                              = 3
};

/// Enum /Script/GeometryCollectionEngine.ECollectionGroupEnum
/// Size: 0x01 (1 bytes)
enum class ECollectionGroupEnum : uint8_t
{
	ECollectionGroupEnum__Chaos_Traansform                                           = 0,
	ECollectionGroupEnum__Chaos_Max                                                  = 1
};

/// Enum /Script/GeometryCollectionEngine.EChaosBreakingSortMethod
/// Size: 0x01 (1 bytes)
enum class EChaosBreakingSortMethod : uint8_t
{
	EChaosBreakingSortMethod__SortNone                                               = 0,
	EChaosBreakingSortMethod__SortByHighestMass                                      = 1,
	EChaosBreakingSortMethod__SortByHighestSpeed                                     = 2,
	EChaosBreakingSortMethod__SortByNearestFirst                                     = 3,
	EChaosBreakingSortMethod__Count                                                  = 4
};

/// Enum /Script/GeometryCollectionEngine.EChaosCollisionSortMethod
/// Size: 0x01 (1 bytes)
enum class EChaosCollisionSortMethod : uint8_t
{
	EChaosCollisionSortMethod__SortNone                                              = 0,
	EChaosCollisionSortMethod__SortByHighestMass                                     = 1,
	EChaosCollisionSortMethod__SortByHighestSpeed                                    = 2,
	EChaosCollisionSortMethod__SortByHighestImpulse                                  = 3,
	EChaosCollisionSortMethod__SortByNearestFirst                                    = 4,
	EChaosCollisionSortMethod__Count                                                 = 5
};

/// Enum /Script/GeometryCollectionEngine.EChaosRemovalSortMethod
/// Size: 0x01 (1 bytes)
enum class EChaosRemovalSortMethod : uint8_t
{
	EChaosRemovalSortMethod__SortNone                                                = 0,
	EChaosRemovalSortMethod__SortByHighestMass                                       = 1,
	EChaosRemovalSortMethod__SortByNearestFirst                                      = 2,
	EChaosRemovalSortMethod__Count                                                   = 3
};

/// Enum /Script/GeometryCollectionEngine.EChaosTrailingSortMethod
/// Size: 0x01 (1 bytes)
enum class EChaosTrailingSortMethod : uint8_t
{
	EChaosTrailingSortMethod__SortNone                                               = 0,
	EChaosTrailingSortMethod__SortByHighestMass                                      = 1,
	EChaosTrailingSortMethod__SortByHighestSpeed                                     = 2,
	EChaosTrailingSortMethod__SortByNearestFirst                                     = 3,
	EChaosTrailingSortMethod__Count                                                  = 4
};

/// Enum /Script/GeometryCollectionEngine.EGeometryCollectionDebugDrawActorHideGeometry
/// Size: 0x01 (1 bytes)
enum class EGeometryCollectionDebugDrawActorHideGeometry : uint8_t
{
	EGeometryCollectionDebugDrawActorHideGeometry__HideNone                          = 0,
	EGeometryCollectionDebugDrawActorHideGeometry__HideWithCollision                 = 1,
	EGeometryCollectionDebugDrawActorHideGeometry__HideSelected                      = 2,
	EGeometryCollectionDebugDrawActorHideGeometry__HideWholeCollection               = 3,
	EGeometryCollectionDebugDrawActorHideGeometry__HideAll                           = 4
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionBlueprintLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGeometryCollectionBlueprintLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/GeometryCollectionEngine.GeometryCollectionBlueprintLibrary.SetISMPoolCustomInstanceData
	// void SetISMPoolCustomInstanceData(class UGeometryCollectionComponent* GeometryCollectionComponent, int32_t CustomDataIndex, float CustomDataValue); // [0x30053f0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionBlueprintLibrary.SetCustomInstanceDataByName
	// void SetCustomInstanceDataByName(class UGeometryCollectionComponent* GeometryCollectionComponent, FName CustomDataName, float CustomDataValue); // [0x3005540] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionBlueprintLibrary.SetCustomInstanceDataByIndex
	// void SetCustomInstanceDataByIndex(class UGeometryCollectionComponent* GeometryCollectionComponent, int32_t CustomDataIndex, float CustomDataValue); // [0x30053f0] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionExternalRenderInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGeometryCollectionExternalRenderInterface : public UInterface
{ 
public:
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionCustomDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGeometryCollectionCustomDataInterface : public UInterface
{ 
public:
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionISMPoolSubSystem
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UGeometryCollectionISMPoolSubSystem : public UWorldSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x50];                                      // 0x0030   (0x0050)  MISSED


	/// Functions
	// Function /Script/GeometryCollectionEngine.GeometryCollectionISMPoolSubSystem.OnActorEndPlay
	// void OnActorEndPlay(class AActor* InSource, TEnumAsByte<EEndPlayReason> Reason);                                         // [0x30046b0] Final|Native|Protected 
};

/// Struct /Script/GeometryCollectionEngine.ChaosCollisionEventRequestSettings
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 4 MaxSize: 0x0018
struct FChaosCollisionEventRequestSettings
{ 
	int32_t                                            MaxNumberResults;                                           // 0x0000   (0x0004)  
	float                                              MinMass;                                                    // 0x0004   (0x0004)  
	float                                              MinSpeed;                                                   // 0x0008   (0x0004)  
	float                                              MinImpulse;                                                 // 0x000C   (0x0004)  
	float                                              MaxDistance;                                                // 0x0010   (0x0004)  
	EChaosCollisionSortMethod                          SortMethod;                                                 // 0x0014   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0015   (0x0003)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.ChaosBreakingEventRequestSettings
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 4 MaxSize: 0x0018
struct FChaosBreakingEventRequestSettings
{ 
	int32_t                                            MaxNumberOfResults;                                         // 0x0000   (0x0004)  
	float                                              MinRadius;                                                  // 0x0004   (0x0004)  
	float                                              MinSpeed;                                                   // 0x0008   (0x0004)  
	float                                              MinMass;                                                    // 0x000C   (0x0004)  
	float                                              MaxDistance;                                                // 0x0010   (0x0004)  
	EChaosBreakingSortMethod                           SortMethod;                                                 // 0x0014   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0015   (0x0003)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.ChaosTrailingEventRequestSettings
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 4 MaxSize: 0x0018
struct FChaosTrailingEventRequestSettings
{ 
	int32_t                                            MaxNumberOfResults;                                         // 0x0000   (0x0004)  
	float                                              MinMass;                                                    // 0x0004   (0x0004)  
	float                                              MinSpeed;                                                   // 0x0008   (0x0004)  
	float                                              MinAngularSpeed;                                            // 0x000C   (0x0004)  
	float                                              MaxDistance;                                                // 0x0010   (0x0004)  
	EChaosTrailingSortMethod                           SortMethod;                                                 // 0x0014   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0015   (0x0003)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.ChaosRemovalEventRequestSettings
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FChaosRemovalEventRequestSettings
{ 
	int32_t                                            MaxNumberOfResults;                                         // 0x0000   (0x0004)  
	float                                              MinMass;                                                    // 0x0004   (0x0004)  
	float                                              MaxDistance;                                                // 0x0008   (0x0004)  
	EChaosRemovalSortMethod                            SortMethod;                                                 // 0x000C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x000D   (0x0003)  MISSED
};

/// Class /Script/GeometryCollectionEngine.ChaosDestructionListener
/// Size: 0x04E0 (1248 bytes) (0x000230 - 0x0004E0) align 16 MaxSize: 0x04E0
class UChaosDestructionListener : public USceneComponent
{ 
public:
	bool                                               bIsCollisionEventListeningEnabled : 1;                      // 0x0230:0 (0x0001)  
	bool                                               bIsBreakingEventListeningEnabled : 1;                       // 0x0230:1 (0x0001)  
	bool                                               bIsTrailingEventListeningEnabled : 1;                       // 0x0230:2 (0x0001)  
	bool                                               bIsRemovalEventListeningEnabled : 1;                        // 0x0230:3 (0x0001)  
	unsigned char                                      UnknownData00_5[0x3];                                       // 0x0231   (0x0003)  MISSED
	FChaosCollisionEventRequestSettings                CollisionEventRequestSettings;                              // 0x0234   (0x0018)  
	FChaosBreakingEventRequestSettings                 BreakingEventRequestSettings;                               // 0x024C   (0x0018)  
	FChaosTrailingEventRequestSettings                 TrailingEventRequestSettings;                               // 0x0264   (0x0018)  
	FChaosRemovalEventRequestSettings                  RemovalEventRequestSettings;                                // 0x027C   (0x0010)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x028C   (0x0004)  MISSED
	SDK_UNDEFINED(80,681) /* TSet<AChaosSolverActor*> */ __um(ChaosSolverActors);                                  // 0x0290   (0x0050)  
	SDK_UNDEFINED(80,682) /* TSet<AGeometryCollectionActor*> */ __um(GeometryCollectionActors);                    // 0x02E0   (0x0050)  
	SDK_UNDEFINED(16,683) /* FMulticastInlineDelegate */ __um(OnCollisionEvents);                                  // 0x0330   (0x0010)  
	SDK_UNDEFINED(16,684) /* FMulticastInlineDelegate */ __um(OnBreakingEvents);                                   // 0x0340   (0x0010)  
	SDK_UNDEFINED(16,685) /* FMulticastInlineDelegate */ __um(OnTrailingEvents);                                   // 0x0350   (0x0010)  
	SDK_UNDEFINED(16,686) /* FMulticastInlineDelegate */ __um(OnRemovalEvents);                                    // 0x0360   (0x0010)  
	unsigned char                                      UnknownData02_7[0x170];                                     // 0x0370   (0x0170)  MISSED


	/// Functions
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SortTrailingEvents
	// void SortTrailingEvents(TArray<FChaosTrailingEventData>& TrailingEvents, EChaosTrailingSortMethod SortMethod);           // [0x3007190] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SortRemovalEvents
	// void SortRemovalEvents(TArray<FChaosRemovalEventData>& RemovalEvents, EChaosRemovalSortMethod SortMethod);               // [0x3007080] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SortCollisionEvents
	// void SortCollisionEvents(TArray<FChaosCollisionEventData>& CollisionEvents, EChaosCollisionSortMethod SortMethod);       // [0x3006f70] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SortBreakingEvents
	// void SortBreakingEvents(TArray<FChaosBreakingEventData>& BreakingEvents, EChaosBreakingSortMethod SortMethod);           // [0x3006e60] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SetTrailingEventRequestSettings
	// void SetTrailingEventRequestSettings(FChaosTrailingEventRequestSettings& InSettings);                                    // [0x3006c50] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SetTrailingEventEnabled
	// void SetTrailingEventEnabled(bool bIsEnabled);                                                                           // [0x3006bb0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SetRemovalEventRequestSettings
	// void SetRemovalEventRequestSettings(FChaosRemovalEventRequestSettings& InSettings);                                      // [0x3006510] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SetRemovalEventEnabled
	// void SetRemovalEventEnabled(bool bIsEnabled);                                                                            // [0x3006470] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SetCollisionEventRequestSettings
	// void SetCollisionEventRequestSettings(FChaosCollisionEventRequestSettings& InSettings);                                  // [0x3005330] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SetCollisionEventEnabled
	// void SetCollisionEventEnabled(bool bIsEnabled);                                                                          // [0x3005290] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SetBreakingEventRequestSettings
	// void SetBreakingEventRequestSettings(FChaosBreakingEventRequestSettings& InSettings);                                    // [0x30051d0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.SetBreakingEventEnabled
	// void SetBreakingEventEnabled(bool bIsEnabled);                                                                           // [0x3005130] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.RemoveGeometryCollectionActor
	// void RemoveGeometryCollectionActor(class AGeometryCollectionActor* GeometryCollectionActor);                             // [0x3004b20] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.RemoveChaosSolverActor
	// void RemoveChaosSolverActor(class AChaosSolverActor* ChaosSolverActor);                                                  // [0x3004ab0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.IsEventListening
	// bool IsEventListening();                                                                                                 // [0x3004660] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.AddGeometryCollectionActor
	// void AddGeometryCollectionActor(class AGeometryCollectionActor* GeometryCollectionActor);                                // [0x3002eb0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.ChaosDestructionListener.AddChaosSolverActor
	// void AddChaosSolverActor(class AChaosSolverActor* ChaosSolverActor);                                                     // [0x3002e40] Final|RequiredAPI|Native|Public|BlueprintCallable 
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionActor
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class AGeometryCollectionActor : public AActor
{ 
public:
	class UGeometryCollectionComponent*                GeometryCollectionComponent;                                // 0x02A8   (0x0008)  
	class UGeometryCollectionDebugDrawComponent*       GeometryCollectionDebugDrawComponent;                       // 0x02B0   (0x0008)  


	/// Functions
	// Function /Script/GeometryCollectionEngine.GeometryCollectionActor.RaycastSingle
	// bool RaycastSingle(FVector Start, FVector End, FHitResult& OutHit);                                                      // [0x30047e0] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionCache
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UGeometryCollectionCache : public UObject
{ 
public:
	FRecordedTransformTrack                            RecordedData;                                               // 0x0028   (0x0010)  
	class UGeometryCollection*                         SupportedCollection;                                        // 0x0038   (0x0008)  
	FGuid                                              CompatibleCollectionState;                                  // 0x0040   (0x0010)  
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionDamagePropagationData
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FGeometryCollectionDamagePropagationData
{ 
	bool                                               bEnabled;                                                   // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	float                                              BreakDamagePropagationFactor;                               // 0x0004   (0x0004)  
	float                                              ShockDamagePropagationFactor;                               // 0x0008   (0x0004)  
};

/// Struct /Script/GeometryCollectionEngine.GeomComponentCacheParameters
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FGeomComponentCacheParameters
{ 
	EGeometryCollectionCacheType                       CacheMode;                                                  // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	class UGeometryCollectionCache*                    TargetCache;                                                // 0x0008   (0x0008)  
	float                                              ReverseCacheBeginTime;                                      // 0x0010   (0x0004)  
	bool                                               SaveCollisionData;                                          // 0x0014   (0x0001)  
	bool                                               DoGenerateCollisionData;                                    // 0x0015   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x0016   (0x0002)  MISSED
	int32_t                                            CollisionDataSizeMax;                                       // 0x0018   (0x0004)  
	bool                                               DoCollisionDataSpatialHash;                                 // 0x001C   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x001D   (0x0003)  MISSED
	float                                              CollisionDataSpatialHashRadius;                             // 0x0020   (0x0004)  
	int32_t                                            MaxCollisionPerCell;                                        // 0x0024   (0x0004)  
	bool                                               SaveBreakingData;                                           // 0x0028   (0x0001)  
	bool                                               DoGenerateBreakingData;                                     // 0x0029   (0x0001)  
	unsigned char                                      UnknownData03_6[0x2];                                       // 0x002A   (0x0002)  MISSED
	int32_t                                            BreakingDataSizeMax;                                        // 0x002C   (0x0004)  
	bool                                               DoBreakingDataSpatialHash;                                  // 0x0030   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x0031   (0x0003)  MISSED
	float                                              BreakingDataSpatialHashRadius;                              // 0x0034   (0x0004)  
	int32_t                                            MaxBreakingPerCell;                                         // 0x0038   (0x0004)  
	bool                                               SaveTrailingData;                                           // 0x003C   (0x0001)  
	bool                                               DoGenerateTrailingData;                                     // 0x003D   (0x0001)  
	unsigned char                                      UnknownData05_6[0x2];                                       // 0x003E   (0x0002)  MISSED
	int32_t                                            TrailingDataSizeMax;                                        // 0x0040   (0x0004)  
	float                                              TrailingMinSpeedThreshold;                                  // 0x0044   (0x0004)  
	float                                              TrailingMinVolumeThreshold;                                 // 0x0048   (0x0004)  
	unsigned char                                      UnknownData06_7[0x4];                                       // 0x004C   (0x0004)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionRepData
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FGeometryCollectionRepData
{ 
	unsigned char                                      UnknownData00_2[0x38];                                      // 0x0000   (0x0038)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionRepStateData
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FGeometryCollectionRepStateData
{ 
	unsigned char                                      UnknownData00_2[0x40];                                      // 0x0000   (0x0040)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionRepDynamicData
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FGeometryCollectionRepDynamicData
{ 
	unsigned char                                      UnknownData00_2[0x18];                                      // 0x0000   (0x0018)  MISSED
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionComponent
/// Size: 0x09C0 (2496 bytes) (0x000518 - 0x0009C0) align 16 MaxSize: 0x09C0
class UGeometryCollectionComponent : public UMeshComponent
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0518   (0x0008)  MISSED
	class AChaosSolverActor*                           ChaosSolverActor;                                           // 0x0520   (0x0008)  
	class UGeometryCollection*                         RestCollection;                                             // 0x0528   (0x0008)  
	TArray<class AFieldSystemActor*>                   InitializationFields;                                       // 0x0530   (0x0010)  
	bool                                               Simulating;                                                 // 0x0540   (0x0001)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x0541   (0x0001)  MISSED
	EObjectStateTypeEnum                               ObjectType;                                                 // 0x0542   (0x0001)  
	unsigned char                                      UnknownData02_6[0x1];                                       // 0x0543   (0x0001)  MISSED
	int32_t                                            GravityGroupIndex;                                          // 0x0544   (0x0004)  
	int32_t                                            OneWayInteractionLevel;                                     // 0x0548   (0x0004)  
	bool                                               bDensityFromPhysicsMaterial;                                // 0x054C   (0x0001)  
	bool                                               bForceMotionBlur;                                           // 0x054D   (0x0001)  
	bool                                               EnableClustering;                                           // 0x054E   (0x0001)  
	unsigned char                                      UnknownData03_6[0x1];                                       // 0x054F   (0x0001)  MISSED
	int32_t                                            ClusterGroupIndex;                                          // 0x0550   (0x0004)  
	int32_t                                            MaxClusterLevel;                                            // 0x0554   (0x0004)  
	int32_t                                            MaxSimulatedLevel;                                          // 0x0558   (0x0004)  
	EDamageModelTypeEnum                               DamageModel;                                                // 0x055C   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x055D   (0x0003)  MISSED
	TArray<float>                                      DamageThreshold;                                            // 0x0560   (0x0010)  
	bool                                               bUseSizeSpecificDamageThreshold;                            // 0x0570   (0x0001)  
	bool                                               bUseMaterialDamageModifiers;                                // 0x0571   (0x0001)  
	unsigned char                                      UnknownData05_6[0x2];                                       // 0x0572   (0x0002)  MISSED
	FGeometryCollectionDamagePropagationData           DamagePropagationData;                                      // 0x0574   (0x000C)  
	bool                                               bEnableDamageFromCollision;                                 // 0x0580   (0x0001)  
	bool                                               bAllowRemovalOnSleep;                                       // 0x0581   (0x0001)  
	bool                                               bAllowRemovalOnBreak;                                       // 0x0582   (0x0001)  
	bool                                               bForceUpdateActiveTransforms;                               // 0x0583   (0x0001)  
	EClusterConnectionTypeEnum                         ClusterConnectionType;                                      // 0x0584   (0x0001)  
	unsigned char                                      UnknownData06_6[0x3];                                       // 0x0585   (0x0003)  MISSED
	int32_t                                            CollisionGroup;                                             // 0x0588   (0x0004)  
	float                                              CollisionSampleFraction;                                    // 0x058C   (0x0004)  
	float                                              LinearEtherDrag;                                            // 0x0590   (0x0004)  
	unsigned char                                      UnknownData07_6[0x4];                                       // 0x0594   (0x0004)  MISSED
	class UChaosPhysicalMaterial*                      PhysicalMaterial;                                           // 0x0598   (0x0008)  
	EInitialVelocityTypeEnum                           InitialVelocityType;                                        // 0x05A0   (0x0001)  
	unsigned char                                      UnknownData08_6[0x7];                                       // 0x05A1   (0x0007)  MISSED
	FVector                                            InitialLinearVelocity;                                      // 0x05A8   (0x0018)  
	FVector                                            InitialAngularVelocity;                                     // 0x05C0   (0x0018)  
	class UPhysicalMaterial*                           PhysicalMaterialOverride;                                   // 0x05D8   (0x0008)  
	FGeomComponentCacheParameters                      CacheParameters;                                            // 0x05E0   (0x0050)  
	TArray<FTransform>                                 RestTransforms;                                             // 0x0630   (0x0010)  
	SDK_UNDEFINED(16,687) /* FMulticastInlineDelegate */ __um(NotifyGeometryCollectionPhysicsStateChange);         // 0x0640   (0x0010)  
	SDK_UNDEFINED(16,688) /* FMulticastInlineDelegate */ __um(NotifyGeometryCollectionPhysicsLoadingStateChange);  // 0x0650   (0x0010)  
	unsigned char                                      UnknownData09_6[0x18];                                      // 0x0660   (0x0018)  MISSED
	SDK_UNDEFINED(16,689) /* FMulticastInlineDelegate */ __um(OnChaosBreakEvent);                                  // 0x0678   (0x0010)  
	SDK_UNDEFINED(16,690) /* FMulticastInlineDelegate */ __um(OnChaosRemovalEvent);                                // 0x0688   (0x0010)  
	SDK_UNDEFINED(16,691) /* FMulticastInlineDelegate */ __um(OnChaosCrumblingEvent);                              // 0x0698   (0x0010)  
	unsigned char                                      UnknownData10_6[0x48];                                      // 0x06A8   (0x0048)  MISSED
	float                                              DesiredCacheTime;                                           // 0x06F0   (0x0004)  
	bool                                               CachePlayback;                                              // 0x06F4   (0x0001)  
	unsigned char                                      UnknownData11_6[0x3];                                       // 0x06F5   (0x0003)  MISSED
	SDK_UNDEFINED(16,692) /* FMulticastInlineDelegate */ __um(OnChaosPhysicsCollision);                            // 0x06F8   (0x0010)  
	bool                                               bNotifyBreaks;                                              // 0x0708   (0x0001)  
	bool                                               bNotifyCollisions;                                          // 0x0709   (0x0001)  
	bool                                               bNotifyTrailing;                                            // 0x070A   (0x0001)  
	bool                                               bNotifyRemovals;                                            // 0x070B   (0x0001)  
	bool                                               bNotifyCrumblings;                                          // 0x070C   (0x0001)  
	bool                                               bCrumblingEventIncludesChildren;                            // 0x070D   (0x0001)  
	bool                                               bNotifyGlobalBreaks;                                        // 0x070E   (0x0001)  
	bool                                               bNotifyGlobalCollisions;                                    // 0x070F   (0x0001)  
	bool                                               bNotifyGlobalRemovals;                                      // 0x0710   (0x0001)  
	bool                                               bNotifyGlobalCrumblings;                                    // 0x0711   (0x0001)  
	bool                                               bGlobalCrumblingEventIncludesChildren;                      // 0x0712   (0x0001)  
	bool                                               bStoreVelocities;                                           // 0x0713   (0x0001)  
	bool                                               bIsCurrentlyNavigationRelevant;                             // 0x0714   (0x0001)  
	bool                                               bShowBoneColors;                                            // 0x0715   (0x0001)  
	bool                                               bUpdateComponentTransformToRootBone;                        // 0x0716   (0x0001)  
	bool                                               bUseRootProxyForNavigation;                                 // 0x0717   (0x0001)  
	bool                                               bUpdateNavigationInTick;                                    // 0x0718   (0x0001)  
	unsigned char                                      UnknownData12_6[0x1];                                       // 0x0719   (0x0001)  MISSED
	bool                                               bEnableReplication;                                         // 0x071A   (0x0001)  
	bool                                               bEnableAbandonAfterLevel;                                   // 0x071B   (0x0001)  
	FName                                              AbandonedCollisionProfileName;                              // 0x071C   (0x0008)  
	unsigned char                                      UnknownData13_6[0x4];                                       // 0x0724   (0x0004)  MISSED
	class AGeometryCollectionISMPoolActor*             ISMPool;                                                    // 0x0728   (0x0008)  
	class UClass*                                      CustomRendererType;                                         // 0x0730   (0x0008)  
	bool                                               bOverrideCustomRenderer;                                    // 0x0738   (0x0001)  
	bool                                               bAutoAssignISMPool;                                         // 0x0739   (0x0001)  
	unsigned char                                      UnknownData14_6[0x1];                                       // 0x073A   (0x0001)  MISSED
	bool                                               bUseStaticMeshCollisionForTraces;                           // 0x073B   (0x0001)  
	int32_t                                            ReplicationAbandonClusterLevel;                             // 0x073C   (0x0004)  
	SDK_UNDEFINED(16,693) /* TScriptInterface<Class> */ __um(CustomRenderer);                                      // 0x0740   (0x0010)  
	TArray<FName>                                      CollisionProfilePerLevel;                                   // 0x0750   (0x0010)  
	unsigned char                                      UnknownData15_6[0x10];                                      // 0x0760   (0x0010)  MISSED
	int32_t                                            ReplicationAbandonAfterLevel;                               // 0x0770   (0x0004)  
	int32_t                                            ReplicationMaxPositionAndVelocityCorrectionLevel;           // 0x0774   (0x0004)  
	FGeometryCollectionRepData                         RepData;                                                    // 0x0778   (0x0038)  
	FGeometryCollectionRepStateData                    RepStateData;                                               // 0x07B0   (0x0040)  
	FGeometryCollectionRepDynamicData                  RepDynamicData;                                             // 0x07F0   (0x0018)  
	unsigned char                                      UnknownData16_6[0x110];                                     // 0x0808   (0x0110)  MISSED
	class UBodySetup*                                  DummyBodySetup;                                             // 0x0918   (0x0008)  
	class UChaosGameplayEventDispatcher*               EventDispatcher;                                            // 0x0920   (0x0008)  
	TArray<class UInstancedStaticMeshComponent*>       EmbeddedGeometryComponents;                                 // 0x0928   (0x0010)  
	unsigned char                                      UnknownData17_6[0x14];                                      // 0x0938   (0x0014)  MISSED
	float                                              AngularEtherDrag;                                           // 0x094C   (0x0004)  
	unsigned char                                      UnknownData18_7[0x70];                                      // 0x0950   (0x0070)  MISSED


	/// Functions
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetUseStaticMeshCollisionForTraces
	// void SetUseStaticMeshCollisionForTraces(bool bInUseStaticMeshCollisionForTraces);                                        // [0x3006db0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetUseMaterialDamageModifiers
	// void SetUseMaterialDamageModifiers(bool bInUseMaterialDamageModifiers);                                                  // [0x3006d10] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetSolverActor
	// void SetSolverActor(class AChaosSolverActor* InSolverActor);                                                             // [0x3006b00] Final|RequiredAPI|Native|Private|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetRootProxyComponentSpaceTransform
	// void SetRootProxyComponentSpaceTransform(int32_t Index, FTransform& RootProxyTransform);                                 // [0x3006890] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetRestCollection
	// void SetRestCollection(class UGeometryCollection* RestCollectionIn, bool bApplyAssetDefaults);                           // [0x30065c0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetPerParticleCollisionProfileName
	// void SetPerParticleCollisionProfileName(TArray<int32_t>& BoneIds, FName ProfileName);                                    // [0x3006360] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetPerLevelCollisionProfileNames
	// void SetPerLevelCollisionProfileNames(TArray<FName>& ProfileNames);                                                      // [0x3006250] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetOneWayInteractionLevel
	// void SetOneWayInteractionLevel(int32_t InOneWayInteractionLevel);                                                        // [0x30061b0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetNotifyRemovals
	// void SetNotifyRemovals(bool bNewNotifyRemovals);                                                                         // [0x30060f0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetNotifyGlobalRemovals
	// void SetNotifyGlobalRemovals(bool bNewNotifyGlobalRemovals);                                                             // [0x3006010] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetNotifyGlobalCrumblings
	// void SetNotifyGlobalCrumblings(bool bNewNotifyGlobalCrumblings, bool bGlobalNewCrumblingEventIncludesChildren);          // [0x3005f10] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetNotifyGlobalCollision
	// void SetNotifyGlobalCollision(bool bNewNotifyGlobalCollisions);                                                          // [0x3005e40] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetNotifyGlobalBreaks
	// void SetNotifyGlobalBreaks(bool bNewNotifyGlobalBreaks);                                                                 // [0x3005d90] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetNotifyCrumblings
	// void SetNotifyCrumblings(bool bNewNotifyCrumblings, bool bNewCrumblingEventIncludesChildren);                            // [0x3005c80] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetNotifyBreaks
	// void SetNotifyBreaks(bool bNewNotifyBreaks);                                                                             // [0x3005bc0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetLocalRestTransforms
	// void SetLocalRestTransforms(TArray<FTransform>& Transforms, bool bOnlyLeaves);                                           // [0x3005ac0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetGravityGroupIndex
	// void SetGravityGroupIndex(int32_t InGravityGroupIndex);                                                                  // [0x3005a20] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetEnableDamageFromCollision
	// void SetEnableDamageFromCollision(bool bValue);                                                                          // [0x3005980] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetDensityFromPhysicsMaterial
	// void SetDensityFromPhysicsMaterial(bool bInDensityFromPhysicsMaterial);                                                  // [0x30058d0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetDamageThreshold
	// void SetDamageThreshold(TArray<float>& InDamageThreshold);                                                               // [0x3005800] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetDamagePropagationData
	// void SetDamagePropagationData(FGeometryCollectionDamagePropagationData& InDamagePropagationData);                        // [0x3005720] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetDamageModel
	// void SetDamageModel(EDamageModelTypeEnum InDamageModel);                                                                 // [0x3005690] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetAnchoredByTransformedBox
	// void SetAnchoredByTransformedBox(FBox Box, FTransform Transform, bool bAnchored, int32_t MaxLevel);                      // [0x3004f00] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetAnchoredByIndex
	// void SetAnchoredByIndex(int32_t Index, bool bAnchored);                                                                  // [0x3004e20] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetAnchoredByBox
	// void SetAnchoredByBox(FBox WorldSpaceBox, bool bAnchored, int32_t MaxLevel);                                             // [0x3004c80] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.SetAbandonedParticleCollisionProfileName
	// void SetAbandonedParticleCollisionProfileName(FName CollisionProfile);                                                   // [0x3004be0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.RemoveAllAnchors
	// void RemoveAllAnchors();                                                                                                 // [0x3004a80] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ReceivePhysicsCollision
	// void ReceivePhysicsCollision(FChaosPhysicsCollisionInfo& CollisionInfo);                                                 // [0x14c8bd0] RequiredAPI|Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.OnRep_RepStateData
	// void OnRep_RepStateData();                                                                                               // [0x30047c0] Final|RequiredAPI|Native|Protected 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.OnRep_RepDynamicData
	// void OnRep_RepDynamicData();                                                                                             // [0x30047a0] Final|RequiredAPI|Native|Protected 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.OnRep_RepData
	// void OnRep_RepData();                                                                                                    // [0x3004780] Final|RequiredAPI|Native|Protected 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.NotifyGeometryCollectionPhysicsStateChange__DelegateSignature
	// void NotifyGeometryCollectionPhysicsStateChange__DelegateSignature(class UGeometryCollectionComponent* FracturedComponent); // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature
	// void NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature(class UGeometryCollectionComponent* FracturedComponent); // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.IsRootBroken
	// bool IsRootBroken();                                                                                                     // [0x3004690] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetUseStaticMeshCollisionForTraces
	// bool GetUseStaticMeshCollisionForTraces();                                                                               // [0x3004640] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetSolverActor
	// class AChaosSolverActor* GetSolverActor();                                                                               // [0x3004620] Final|RequiredAPI|Native|Private|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetRootInitialTransform
	// FTransform GetRootInitialTransform();                                                                                    // [0x30045b0] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetRootIndex
	// int32_t GetRootIndex();                                                                                                  // [0x3004570] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetRootCurrentTransform
	// FTransform GetRootCurrentTransform();                                                                                    // [0x3004500] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetMassAndExtents
	// void GetMassAndExtents(int32_t ItemIndex, float& OutMass, FBox& OutExtents);                                             // [0x30043c0] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetLocalRestTransforms
	// TArray<FTransform> GetLocalRestTransforms(bool bInitialTransforms);                                                      // [0x30042e0] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetLocalBounds
	// FBox GetLocalBounds();                                                                                                   // [0x3004290] Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetInitialLocalRestTransforms
	// TArray<FTransform> GetInitialLocalRestTransforms();                                                                      // [0x3004210] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetInitialLevel
	// int32_t GetInitialLevel(int32_t ItemIndex);                                                                              // [0x3004170] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetDebugInfo
	// FString GetDebugInfo();                                                                                                  // [0x30040f0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.GetDamageThreshold
	// TArray<float> GetDamageThreshold();                                                                                      // [0x3004020] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ForceBrokenForCustomRenderer
	// void ForceBrokenForCustomRenderer(bool bForceBroken);                                                                    // [0x3003f80] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.EnableRootProxyForCustomRenderer
	// void EnableRootProxyForCustomRenderer(bool bEnable);                                                                     // [0x3003ee0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.CrumbleCluster
	// void CrumbleCluster(int32_t ItemIndex);                                                                                  // [0x3003e00] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.CrumbleActiveClusters
	// void CrumbleActiveClusters();                                                                                            // [0x3003dd0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyPhysicsField
	// void ApplyPhysicsField(bool Enabled, EGeometryCollectionPhysicsTypeEnum Target, class UFieldSystemMetaData* MetaData, class UFieldNodeBase* Field); // [0x3003970] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyLinearVelocity
	// void ApplyLinearVelocity(int32_t ItemIndex, FVector& LinearVelocity);                                                    // [0x3003880] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyKinematicField
	// void ApplyKinematicField(float Radius, FVector Position);                                                                // [0x30036e0] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyInternalStrain
	// void ApplyInternalStrain(int32_t ItemIndex, FVector& Location, float Radius, int32_t PropagationDepth, float PropagationFactor, float Strain); // [0x30034f0] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyExternalStrain
	// void ApplyExternalStrain(int32_t ItemIndex, FVector& Location, float Radius, int32_t PropagationDepth, float PropagationFactor, float Strain); // [0x3003300] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyBreakingLinearVelocity
	// void ApplyBreakingLinearVelocity(int32_t ItemIndex, FVector& LinearVelocity);                                            // [0x3003210] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyBreakingAngularVelocity
	// void ApplyBreakingAngularVelocity(int32_t ItemIndex, FVector& AngularVelocity);                                          // [0x3003120] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyAssetDefaults
	// void ApplyAssetDefaults();                                                                                               // [0x3003100] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollectionComponent.ApplyAngularVelocity
	// void ApplyAngularVelocity(int32_t ItemIndex, FVector& AngularVelocity);                                                  // [0x3003010] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionDebugDrawWarningMessage
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FGeometryCollectionDebugDrawWarningMessage
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionDebugDrawActorSelectedRigidBody
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FGeometryCollectionDebugDrawActorSelectedRigidBody
{ 
	int32_t                                            ID;                                                         // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class AChaosSolverActor*                           Solver;                                                     // 0x0008   (0x0008)  
	class AGeometryCollectionActor*                    GeometryCollection;                                         // 0x0010   (0x0008)  
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionDebugDrawActor
/// Size: 0x0368 (872 bytes) (0x0002A8 - 0x000368) align 8 MaxSize: 0x0368
class AGeometryCollectionDebugDrawActor : public AActor
{ 
public:
	FGeometryCollectionDebugDrawWarningMessage         WarningMessage;                                             // 0x02A8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x02A9   (0x0007)  MISSED
	FGeometryCollectionDebugDrawActorSelectedRigidBody SelectedRigidBody;                                          // 0x02B0   (0x0018)  
	bool                                               bDebugDrawWholeCollection;                                  // 0x02C8   (0x0001)  
	bool                                               bDebugDrawHierarchy;                                        // 0x02C9   (0x0001)  
	bool                                               bDebugDrawClustering;                                       // 0x02CA   (0x0001)  
	EGeometryCollectionDebugDrawActorHideGeometry      HideGeometry;                                               // 0x02CB   (0x0001)  
	bool                                               bShowRigidBodyId;                                           // 0x02CC   (0x0001)  
	bool                                               bShowRigidBodyCollision;                                    // 0x02CD   (0x0001)  
	bool                                               bCollisionAtOrigin;                                         // 0x02CE   (0x0001)  
	bool                                               bShowRigidBodyTransform;                                    // 0x02CF   (0x0001)  
	bool                                               bShowRigidBodyInertia;                                      // 0x02D0   (0x0001)  
	bool                                               bShowRigidBodyVelocity;                                     // 0x02D1   (0x0001)  
	bool                                               bShowRigidBodyForce;                                        // 0x02D2   (0x0001)  
	bool                                               bShowRigidBodyInfos;                                        // 0x02D3   (0x0001)  
	bool                                               bShowTransformIndex;                                        // 0x02D4   (0x0001)  
	bool                                               bShowTransform;                                             // 0x02D5   (0x0001)  
	bool                                               bShowParent;                                                // 0x02D6   (0x0001)  
	bool                                               bShowLevel;                                                 // 0x02D7   (0x0001)  
	bool                                               bShowConnectivityEdges;                                     // 0x02D8   (0x0001)  
	bool                                               bShowGeometryIndex;                                         // 0x02D9   (0x0001)  
	bool                                               bShowGeometryTransform;                                     // 0x02DA   (0x0001)  
	bool                                               bShowBoundingBox;                                           // 0x02DB   (0x0001)  
	bool                                               bShowFaces;                                                 // 0x02DC   (0x0001)  
	bool                                               bShowFaceIndices;                                           // 0x02DD   (0x0001)  
	bool                                               bShowFaceNormals;                                           // 0x02DE   (0x0001)  
	bool                                               bShowSingleFace;                                            // 0x02DF   (0x0001)  
	int32_t                                            SingleFaceIndex;                                            // 0x02E0   (0x0004)  
	bool                                               bShowVertices;                                              // 0x02E4   (0x0001)  
	bool                                               bShowVertexIndices;                                         // 0x02E5   (0x0001)  
	bool                                               bShowVertexNormals;                                         // 0x02E6   (0x0001)  
	bool                                               bUseActiveVisualization;                                    // 0x02E7   (0x0001)  
	float                                              PointThickness;                                             // 0x02E8   (0x0004)  
	float                                              LineThickness;                                              // 0x02EC   (0x0004)  
	bool                                               bTextShadow;                                                // 0x02F0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x02F1   (0x0003)  MISSED
	float                                              TextScale;                                                  // 0x02F4   (0x0004)  
	float                                              NormalScale;                                                // 0x02F8   (0x0004)  
	float                                              AxisScale;                                                  // 0x02FC   (0x0004)  
	float                                              ArrowScale;                                                 // 0x0300   (0x0004)  
	FColor                                             RigidBodyIdColor;                                           // 0x0304   (0x0004)  
	float                                              RigidBodyTransformScale;                                    // 0x0308   (0x0004)  
	FColor                                             RigidBodyCollisionColor;                                    // 0x030C   (0x0004)  
	FColor                                             RigidBodyInertiaColor;                                      // 0x0310   (0x0004)  
	FColor                                             RigidBodyVelocityColor;                                     // 0x0314   (0x0004)  
	FColor                                             RigidBodyForceColor;                                        // 0x0318   (0x0004)  
	FColor                                             RigidBodyInfoColor;                                         // 0x031C   (0x0004)  
	FColor                                             TransformIndexColor;                                        // 0x0320   (0x0004)  
	float                                              TransformScale;                                             // 0x0324   (0x0004)  
	FColor                                             LevelColor;                                                 // 0x0328   (0x0004)  
	FColor                                             ParentColor;                                                // 0x032C   (0x0004)  
	float                                              ConnectivityEdgeThickness;                                  // 0x0330   (0x0004)  
	FColor                                             GeometryIndexColor;                                         // 0x0334   (0x0004)  
	float                                              GeometryTransformScale;                                     // 0x0338   (0x0004)  
	FColor                                             BoundingBoxColor;                                           // 0x033C   (0x0004)  
	FColor                                             FaceColor;                                                  // 0x0340   (0x0004)  
	FColor                                             FaceIndexColor;                                             // 0x0344   (0x0004)  
	FColor                                             FaceNormalColor;                                            // 0x0348   (0x0004)  
	FColor                                             SingleFaceColor;                                            // 0x034C   (0x0004)  
	FColor                                             VertexColor;                                                // 0x0350   (0x0004)  
	FColor                                             VertexIndexColor;                                           // 0x0354   (0x0004)  
	FColor                                             VertexNormalColor;                                          // 0x0358   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x035C   (0x0004)  MISSED
	class UBillboardComponent*                         SpriteComponent;                                            // 0x0360   (0x0008)  
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionDebugDrawComponent
/// Size: 0x00B8 (184 bytes) (0x0000A0 - 0x0000B8) align 8 MaxSize: 0x00B8
class UGeometryCollectionDebugDrawComponent : public UActorComponent
{ 
public:
	class AGeometryCollectionDebugDrawActor*           GeometryCollectionDebugDrawActor;                           // 0x00A0   (0x0008)  
	class AGeometryCollectionRenderLevelSetActor*      GeometryCollectionRenderLevelSetActor;                      // 0x00A8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x00B0   (0x0008)  MISSED
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionISMPoolActor
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class AGeometryCollectionISMPoolActor : public AActor
{ 
public:
	class UGeometryCollectionISMPoolComponent*         ISMPoolComp;                                                // 0x02A8   (0x0008)  
	class UGeometryCollectionISMPoolDebugDrawComponent* ISMPoolDebugDrawComp;                                      // 0x02B0   (0x0008)  
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionISMPoolComponent
/// Size: 0x0360 (864 bytes) (0x000230 - 0x000360) align 16 MaxSize: 0x0360
class UGeometryCollectionISMPoolComponent : public USceneComponent
{ 
public:
	unsigned char                                      UnknownData00_1[0x130];                                     // 0x0230   (0x0130)  MISSED
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionISMPoolRenderer
/// Size: 0x00E0 (224 bytes) (0x000028 - 0x0000E0) align 16 MaxSize: 0x00E0
class UGeometryCollectionISMPoolRenderer : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class UGeometryCollectionISMPoolComponent*         CachedISMPoolComponent;                                     // 0x0030   (0x0008)  
	class UGeometryCollectionISMPoolComponent*         LocalISMPoolComponent;                                      // 0x0038   (0x0008)  
	unsigned char                                      UnknownData01_7[0xA0];                                      // 0x0040   (0x00A0)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionEmbeddedExemplar
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FGeometryCollectionEmbeddedExemplar
{ 
	FSoftObjectPath                                    StaticMeshExemplar;                                         // 0x0000   (0x0020)  
	float                                              StartCullDistance;                                          // 0x0020   (0x0004)  
	float                                              EndCullDistance;                                            // 0x0024   (0x0004)  
	int32_t                                            InstanceCount;                                              // 0x0028   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x002C   (0x0004)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionProxyMeshData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FGeometryCollectionProxyMeshData
{ 
	TArray<class UStaticMesh*>                         ProxyMeshes;                                                // 0x0000   (0x0010)  
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionAutoInstanceMesh
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FGeometryCollectionAutoInstanceMesh
{ 
	class UStaticMesh*                                 Mesh;                                                       // 0x0000   (0x0008)  
	TArray<class UMaterialInterface*>                  Materials;                                                  // 0x0008   (0x0010)  
	int32_t                                            NumInstances;                                               // 0x0018   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	TArray<float>                                      CustomData;                                                 // 0x0020   (0x0010)  
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionLevelSetData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FGeometryCollectionLevelSetData
{ 
	int32_t                                            MinLevelSetResolution;                                      // 0x0000   (0x0004)  
	int32_t                                            MaxLevelSetResolution;                                      // 0x0004   (0x0004)  
	int32_t                                            MinClusterLevelSetResolution;                               // 0x0008   (0x0004)  
	int32_t                                            MaxClusterLevelSetResolution;                               // 0x000C   (0x0004)  
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionCollisionParticleData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FGeometryCollectionCollisionParticleData
{ 
	float                                              CollisionParticlesFraction;                                 // 0x0000   (0x0004)  
	int32_t                                            MaximumCollisionParticles;                                  // 0x0004   (0x0004)  
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionCollisionTypeData
/// Size: 0x0024 (36 bytes) (0x000000 - 0x000024) align 4 MaxSize: 0x0024
struct FGeometryCollectionCollisionTypeData
{ 
	ECollisionTypeEnum                                 CollisionType;                                              // 0x0000   (0x0001)  
	EImplicitTypeEnum                                  ImplicitType;                                               // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	FGeometryCollectionLevelSetData                    LevelSet;                                                   // 0x0004   (0x0010)  
	FGeometryCollectionCollisionParticleData           CollisionParticles;                                         // 0x0014   (0x0008)  
	float                                              CollisionObjectReductionPercentage;                         // 0x001C   (0x0004)  
	float                                              CollisionMarginFraction;                                    // 0x0020   (0x0004)  
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionSizeSpecificData
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FGeometryCollectionSizeSpecificData
{ 
	float                                              MaxSize;                                                    // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	TArray<FGeometryCollectionCollisionTypeData>       CollisionShapes;                                            // 0x0008   (0x0010)  
	int32_t                                            DamageThreshold;                                            // 0x0018   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x001C   (0x0004)  MISSED
};

/// Class /Script/GeometryCollectionEngine.GeometryCollection
/// Size: 0x0230 (560 bytes) (0x000028 - 0x000230) align 8 MaxSize: 0x0230
class UGeometryCollection : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x30];                                      // 0x0028   (0x0030)  MISSED
	bool                                               EnableClustering;                                           // 0x0058   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0059   (0x0003)  MISSED
	int32_t                                            ClusterGroupIndex;                                          // 0x005C   (0x0004)  
	int32_t                                            MaxClusterLevel;                                            // 0x0060   (0x0004)  
	EDamageModelTypeEnum                               DamageModel;                                                // 0x0064   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0065   (0x0003)  MISSED
	TArray<float>                                      DamageThreshold;                                            // 0x0068   (0x0010)  
	bool                                               bUseSizeSpecificDamageThreshold;                            // 0x0078   (0x0001)  
	bool                                               bUseMaterialDamageModifiers;                                // 0x0079   (0x0001)  
	bool                                               PerClusterOnlyDamageThreshold;                              // 0x007A   (0x0001)  
	unsigned char                                      UnknownData03_6[0x1];                                       // 0x007B   (0x0001)  MISSED
	FGeometryCollectionDamagePropagationData           DamagePropagationData;                                      // 0x007C   (0x000C)  
	EClusterConnectionTypeEnum                         ClusterConnectionType;                                      // 0x0088   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x0089   (0x0003)  MISSED
	float                                              ConnectionGraphBoundsFilteringMargin;                       // 0x008C   (0x0004)  
	TArray<class UMaterialInterface*>                  Materials;                                                  // 0x0090   (0x0010)  
	TArray<FGeometryCollectionEmbeddedExemplar>        EmbeddedGeometryExemplar;                                   // 0x00A0   (0x0010)  
	bool                                               bUseFullPrecisionUVs;                                       // 0x00B0   (0x0001)  
	bool                                               bStripOnCook;                                               // 0x00B1   (0x0001)  
	bool                                               bStripRenderDataOnCook;                                     // 0x00B2   (0x0001)  
	unsigned char                                      UnknownData05_6[0x5];                                       // 0x00B3   (0x0005)  MISSED
	class UClass*                                      CustomRendererType;                                         // 0x00B8   (0x0008)  
	FGeometryCollectionProxyMeshData                   RootProxyData;                                              // 0x00C0   (0x0010)  
	TArray<FGeometryCollectionAutoInstanceMesh>        AutoInstanceMeshes;                                         // 0x00D0   (0x0010)  
	bool                                               EnableNanite;                                               // 0x00E0   (0x0001)  
	bool                                               bEnableNaniteFallback;                                      // 0x00E1   (0x0001)  
	bool                                               bConvertVertexColorsToSRGB;                                 // 0x00E2   (0x0001)  
	unsigned char                                      UnknownData06_6[0x5];                                       // 0x00E3   (0x0005)  MISSED
	class UPhysicalMaterial*                           PhysicsMaterial;                                            // 0x00E8   (0x0008)  
	bool                                               bDensityFromPhysicsMaterial;                                // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData07_6[0x3];                                       // 0x00F1   (0x0003)  MISSED
	float                                              CachedDensityFromPhysicsMaterialInGCm3;                     // 0x00F4   (0x0004)  
	bool                                               bMassAsDensity;                                             // 0x00F8   (0x0001)  
	unsigned char                                      UnknownData08_6[0x3];                                       // 0x00F9   (0x0003)  MISSED
	float                                              Mass;                                                       // 0x00FC   (0x0004)  
	float                                              MinimumMassClamp;                                           // 0x0100   (0x0004)  
	bool                                               bImportCollisionFromSource;                                 // 0x0104   (0x0001)  
	bool                                               bOptimizeConvexes;                                          // 0x0105   (0x0001)  
	bool                                               bScaleOnRemoval;                                            // 0x0106   (0x0001)  
	bool                                               bRemoveOnMaxSleep;                                          // 0x0107   (0x0001)  
	FVector2D                                          MaximumSleepTime;                                           // 0x0108   (0x0010)  
	FVector2D                                          RemovalDuration;                                            // 0x0118   (0x0010)  
	bool                                               bSlowMovingAsSleeping;                                      // 0x0128   (0x0001)  
	unsigned char                                      UnknownData09_6[0x3];                                       // 0x0129   (0x0003)  MISSED
	float                                              SlowMovingVelocityThreshold;                                // 0x012C   (0x0004)  
	TArray<FGeometryCollectionSizeSpecificData>        SizeSpecificData;                                           // 0x0130   (0x0010)  
	bool                                               EnableRemovePiecesOnFracture;                               // 0x0140   (0x0001)  
	unsigned char                                      UnknownData10_6[0x7];                                       // 0x0141   (0x0007)  MISSED
	TArray<class UMaterialInterface*>                  RemoveOnFractureMaterials;                                  // 0x0148   (0x0010)  
	class UDataflow*                                   DataflowAsset;                                              // 0x0158   (0x0008)  
	FString                                            DataflowTerminal;                                           // 0x0160   (0x0010)  
	TMap<FString, FString>                             Overrides;                                                  // 0x0170   (0x0050)  
	FGuid                                              PersistentGuid;                                             // 0x01C0   (0x0010)  
	FGuid                                              StateGuid;                                                  // 0x01D0   (0x0010)  
	int32_t                                            RootIndex;                                                  // 0x01E0   (0x0004)  
	unsigned char                                      UnknownData11_6[0x4];                                       // 0x01E4   (0x0004)  MISSED
	TArray<int32_t>                                    BreadthFirstTransformIndices;                               // 0x01E8   (0x0010)  
	TArray<int32_t>                                    AutoInstanceTransformRemapIndices;                          // 0x01F8   (0x0010)  
	int32_t                                            BoneSelectedMaterialIndex;                                  // 0x0208   (0x0004)  
	unsigned char                                      UnknownData12_6[0x14];                                      // 0x020C   (0x0014)  MISSED
	TArray<class UAssetUserData*>                      AssetUserData;                                              // 0x0220   (0x0010)  


	/// Functions
	// Function /Script/GeometryCollectionEngine.GeometryCollection.SetEnableNanite
	// void SetEnableNanite(bool bValue);                                                                                       // [0x30218f0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCollectionEngine.GeometryCollection.SetConvertVertexColorsToSRGB
	// void SetConvertVertexColorsToSRGB(bool bValue);                                                                          // [0x3021860] Final|RequiredAPI|Native|Public|BlueprintCallable 
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionRenderLevelSetActor
/// Size: 0x03A0 (928 bytes) (0x0002A8 - 0x0003A0) align 16 MaxSize: 0x03A0
class AGeometryCollectionRenderLevelSetActor : public AActor
{ 
public:
	class UVolumeTexture*                              TargetVolumeTexture;                                        // 0x02A8   (0x0008)  
	class UMaterial*                                   RayMarchMaterial;                                           // 0x02B0   (0x0008)  
	float                                              SurfaceTolerance;                                           // 0x02B8   (0x0004)  
	float                                              Isovalue;                                                   // 0x02BC   (0x0004)  
	bool                                               Enabled;                                                    // 0x02C0   (0x0001)  
	bool                                               RenderVolumeBoundingBox;                                    // 0x02C1   (0x0001)  
	unsigned char                                      UnknownData00_7[0xDE];                                      // 0x02C2   (0x00DE)  MISSED
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionRootProxyRenderer
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UGeometryCollectionRootProxyRenderer : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TArray<class UStaticMeshComponent*>                StaticMeshComponents;                                       // 0x0030   (0x0010)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0040   (0x0008)  MISSED
};

/// Class /Script/GeometryCollectionEngine.GeometryCollectionISMPoolDebugDrawComponent
/// Size: 0x0550 (1360 bytes) (0x000538 - 0x000550) align 16 MaxSize: 0x0550
class UGeometryCollectionISMPoolDebugDrawComponent : public UDebugDrawComponent
{ 
public:
	bool                                               bShowGlobalStats;                                           // 0x0538   (0x0001)  
	bool                                               bShowStats;                                                 // 0x0539   (0x0001)  
	bool                                               bShowBounds;                                                // 0x053A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x053B   (0x0005)  MISSED
	class UInstancedStaticMeshComponent*               SelectedComponent;                                          // 0x0540   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0548   (0x0008)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.ChaosBreakingEventData
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FChaosBreakingEventData
{ 
	FVector                                            Location;                                                   // 0x0000   (0x0018)  
	FVector                                            Velocity;                                                   // 0x0018   (0x0018)  
	float                                              Mass;                                                       // 0x0030   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0034   (0x0004)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.ChaosCollisionEventData
/// Size: 0x0080 (128 bytes) (0x000000 - 0x000080) align 8 MaxSize: 0x0080
struct FChaosCollisionEventData
{ 
	FVector                                            Location;                                                   // 0x0000   (0x0018)  
	FVector                                            Normal;                                                     // 0x0018   (0x0018)  
	FVector                                            Velocity1;                                                  // 0x0030   (0x0018)  
	FVector                                            Velocity2;                                                  // 0x0048   (0x0018)  
	float                                              Mass1;                                                      // 0x0060   (0x0004)  
	float                                              Mass2;                                                      // 0x0064   (0x0004)  
	FVector                                            Impulse;                                                    // 0x0068   (0x0018)  
};

/// Struct /Script/GeometryCollectionEngine.ChaosRemovalEventData
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FChaosRemovalEventData
{ 
	FVector                                            Location;                                                   // 0x0000   (0x0018)  
	float                                              Mass;                                                       // 0x0018   (0x0004)  
	int32_t                                            ParticleIndex;                                              // 0x001C   (0x0004)  
};

/// Struct /Script/GeometryCollectionEngine.ChaosTrailingEventData
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FChaosTrailingEventData
{ 
	FVector                                            Location;                                                   // 0x0000   (0x0018)  
	FVector                                            Velocity;                                                   // 0x0018   (0x0018)  
	FVector                                            AngularVelocity;                                            // 0x0030   (0x0018)  
	float                                              Mass;                                                       // 0x0048   (0x0004)  
	int32_t                                            ParticleIndex;                                              // 0x004C   (0x0004)  
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionSource
/// Size: 0x00B0 (176 bytes) (0x000000 - 0x0000B0) align 16 MaxSize: 0x00B0
struct FGeometryCollectionSource
{ 
	FSoftObjectPath                                    SourceGeometryObject;                                       // 0x0000   (0x0020)  
	FTransform                                         LocalTransform;                                             // 0x0020   (0x0060)  
	TArray<class UMaterialInterface*>                  SourceMaterial;                                             // 0x0080   (0x0010)  
	TArray<float>                                      InstanceCustomData;                                         // 0x0090   (0x0010)  
	bool                                               bAddInternalMaterials;                                      // 0x00A0   (0x0001)  
	bool                                               bSplitComponents;                                           // 0x00A1   (0x0001)  
	bool                                               bSetInternalFromMaterialIndex;                              // 0x00A2   (0x0001)  
	unsigned char                                      UnknownData00_7[0xD];                                       // 0x00A3   (0x000D)  MISSED
};

/// Struct /Script/GeometryCollectionEngine.GeometryCollectionRenderResourceSizeInfo
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FGeometryCollectionRenderResourceSizeInfo
{ 
	uint64_t                                           MeshResourcesSize;                                          // 0x0000   (0x0008)  
	uint64_t                                           NaniteResourcesSize;                                        // 0x0008   (0x0008)  
};

#pragma pack(pop)


static_assert(sizeof(UGeometryCollectionBlueprintLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGeometryCollectionExternalRenderInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGeometryCollectionCustomDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGeometryCollectionISMPoolSubSystem) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(FChaosCollisionEventRequestSettings) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FChaosBreakingEventRequestSettings) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FChaosTrailingEventRequestSettings) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FChaosRemovalEventRequestSettings) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UChaosDestructionListener) == 0x04E0); // 1248 bytes (0x000230 - 0x0004E0)
static_assert(sizeof(AGeometryCollectionActor) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(sizeof(UGeometryCollectionCache) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(FGeometryCollectionDamagePropagationData) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FGeomComponentCacheParameters) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FGeometryCollectionRepData) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FGeometryCollectionRepStateData) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FGeometryCollectionRepDynamicData) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(UGeometryCollectionComponent) == 0x09C0); // 2496 bytes (0x000518 - 0x0009C0)
static_assert(sizeof(FGeometryCollectionDebugDrawWarningMessage) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FGeometryCollectionDebugDrawActorSelectedRigidBody) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(AGeometryCollectionDebugDrawActor) == 0x0368); // 872 bytes (0x0002A8 - 0x000368)
static_assert(sizeof(UGeometryCollectionDebugDrawComponent) == 0x00B8); // 184 bytes (0x0000A0 - 0x0000B8)
static_assert(sizeof(AGeometryCollectionISMPoolActor) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(sizeof(UGeometryCollectionISMPoolComponent) == 0x0360); // 864 bytes (0x000230 - 0x000360)
static_assert(sizeof(UGeometryCollectionISMPoolRenderer) == 0x00E0); // 224 bytes (0x000028 - 0x0000E0)
static_assert(sizeof(FGeometryCollectionEmbeddedExemplar) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FGeometryCollectionProxyMeshData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FGeometryCollectionAutoInstanceMesh) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FGeometryCollectionLevelSetData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FGeometryCollectionCollisionParticleData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FGeometryCollectionCollisionTypeData) == 0x0024); // 36 bytes (0x000000 - 0x000024)
static_assert(sizeof(FGeometryCollectionSizeSpecificData) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UGeometryCollection) == 0x0230); // 560 bytes (0x000028 - 0x000230)
static_assert(sizeof(AGeometryCollectionRenderLevelSetActor) == 0x03A0); // 928 bytes (0x0002A8 - 0x0003A0)
static_assert(sizeof(UGeometryCollectionRootProxyRenderer) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UGeometryCollectionISMPoolDebugDrawComponent) == 0x0550); // 1360 bytes (0x000538 - 0x000550)
static_assert(sizeof(FChaosBreakingEventData) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FChaosCollisionEventData) == 0x0080); // 128 bytes (0x000000 - 0x000080)
static_assert(sizeof(FChaosRemovalEventData) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FChaosTrailingEventData) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FGeometryCollectionSource) == 0x00B0); // 176 bytes (0x000000 - 0x0000B0)
static_assert(sizeof(FGeometryCollectionRenderResourceSizeInfo) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(offsetof(FChaosCollisionEventRequestSettings, SortMethod) == 0x0014);
static_assert(offsetof(FChaosBreakingEventRequestSettings, SortMethod) == 0x0014);
static_assert(offsetof(FChaosTrailingEventRequestSettings, SortMethod) == 0x0014);
static_assert(offsetof(FChaosRemovalEventRequestSettings, SortMethod) == 0x000C);
static_assert(offsetof(UChaosDestructionListener, CollisionEventRequestSettings) == 0x0234);
static_assert(offsetof(UChaosDestructionListener, BreakingEventRequestSettings) == 0x024C);
static_assert(offsetof(UChaosDestructionListener, TrailingEventRequestSettings) == 0x0264);
static_assert(offsetof(UChaosDestructionListener, RemovalEventRequestSettings) == 0x027C);
static_assert(offsetof(AGeometryCollectionActor, GeometryCollectionComponent) == 0x02A8);
static_assert(offsetof(AGeometryCollectionActor, GeometryCollectionDebugDrawComponent) == 0x02B0);
static_assert(offsetof(UGeometryCollectionCache, RecordedData) == 0x0028);
static_assert(offsetof(UGeometryCollectionCache, SupportedCollection) == 0x0038);
static_assert(offsetof(UGeometryCollectionCache, CompatibleCollectionState) == 0x0040);
static_assert(offsetof(FGeomComponentCacheParameters, CacheMode) == 0x0000);
static_assert(offsetof(FGeomComponentCacheParameters, TargetCache) == 0x0008);
static_assert(offsetof(UGeometryCollectionComponent, ChaosSolverActor) == 0x0520);
static_assert(offsetof(UGeometryCollectionComponent, RestCollection) == 0x0528);
static_assert(offsetof(UGeometryCollectionComponent, InitializationFields) == 0x0530);
static_assert(offsetof(UGeometryCollectionComponent, ObjectType) == 0x0542);
static_assert(offsetof(UGeometryCollectionComponent, DamageModel) == 0x055C);
static_assert(offsetof(UGeometryCollectionComponent, DamageThreshold) == 0x0560);
static_assert(offsetof(UGeometryCollectionComponent, DamagePropagationData) == 0x0574);
static_assert(offsetof(UGeometryCollectionComponent, ClusterConnectionType) == 0x0584);
static_assert(offsetof(UGeometryCollectionComponent, PhysicalMaterial) == 0x0598);
static_assert(offsetof(UGeometryCollectionComponent, InitialVelocityType) == 0x05A0);
static_assert(offsetof(UGeometryCollectionComponent, InitialLinearVelocity) == 0x05A8);
static_assert(offsetof(UGeometryCollectionComponent, InitialAngularVelocity) == 0x05C0);
static_assert(offsetof(UGeometryCollectionComponent, PhysicalMaterialOverride) == 0x05D8);
static_assert(offsetof(UGeometryCollectionComponent, CacheParameters) == 0x05E0);
static_assert(offsetof(UGeometryCollectionComponent, RestTransforms) == 0x0630);
static_assert(offsetof(UGeometryCollectionComponent, AbandonedCollisionProfileName) == 0x071C);
static_assert(offsetof(UGeometryCollectionComponent, ISMPool) == 0x0728);
static_assert(offsetof(UGeometryCollectionComponent, CustomRendererType) == 0x0730);
static_assert(offsetof(UGeometryCollectionComponent, CollisionProfilePerLevel) == 0x0750);
static_assert(offsetof(UGeometryCollectionComponent, RepData) == 0x0778);
static_assert(offsetof(UGeometryCollectionComponent, RepStateData) == 0x07B0);
static_assert(offsetof(UGeometryCollectionComponent, RepDynamicData) == 0x07F0);
static_assert(offsetof(UGeometryCollectionComponent, DummyBodySetup) == 0x0918);
static_assert(offsetof(UGeometryCollectionComponent, EventDispatcher) == 0x0920);
static_assert(offsetof(UGeometryCollectionComponent, EmbeddedGeometryComponents) == 0x0928);
static_assert(offsetof(FGeometryCollectionDebugDrawActorSelectedRigidBody, Solver) == 0x0008);
static_assert(offsetof(FGeometryCollectionDebugDrawActorSelectedRigidBody, GeometryCollection) == 0x0010);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, WarningMessage) == 0x02A8);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, SelectedRigidBody) == 0x02B0);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, HideGeometry) == 0x02CB);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, RigidBodyIdColor) == 0x0304);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, RigidBodyCollisionColor) == 0x030C);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, RigidBodyInertiaColor) == 0x0310);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, RigidBodyVelocityColor) == 0x0314);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, RigidBodyForceColor) == 0x0318);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, RigidBodyInfoColor) == 0x031C);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, TransformIndexColor) == 0x0320);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, LevelColor) == 0x0328);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, ParentColor) == 0x032C);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, GeometryIndexColor) == 0x0334);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, BoundingBoxColor) == 0x033C);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, FaceColor) == 0x0340);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, FaceIndexColor) == 0x0344);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, FaceNormalColor) == 0x0348);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, SingleFaceColor) == 0x034C);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, VertexColor) == 0x0350);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, VertexIndexColor) == 0x0354);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, VertexNormalColor) == 0x0358);
static_assert(offsetof(AGeometryCollectionDebugDrawActor, SpriteComponent) == 0x0360);
static_assert(offsetof(UGeometryCollectionDebugDrawComponent, GeometryCollectionDebugDrawActor) == 0x00A0);
static_assert(offsetof(UGeometryCollectionDebugDrawComponent, GeometryCollectionRenderLevelSetActor) == 0x00A8);
static_assert(offsetof(AGeometryCollectionISMPoolActor, ISMPoolComp) == 0x02A8);
static_assert(offsetof(AGeometryCollectionISMPoolActor, ISMPoolDebugDrawComp) == 0x02B0);
static_assert(offsetof(UGeometryCollectionISMPoolRenderer, CachedISMPoolComponent) == 0x0030);
static_assert(offsetof(UGeometryCollectionISMPoolRenderer, LocalISMPoolComponent) == 0x0038);
static_assert(offsetof(FGeometryCollectionEmbeddedExemplar, StaticMeshExemplar) == 0x0000);
static_assert(offsetof(FGeometryCollectionProxyMeshData, ProxyMeshes) == 0x0000);
static_assert(offsetof(FGeometryCollectionAutoInstanceMesh, Mesh) == 0x0000);
static_assert(offsetof(FGeometryCollectionAutoInstanceMesh, Materials) == 0x0008);
static_assert(offsetof(FGeometryCollectionAutoInstanceMesh, CustomData) == 0x0020);
static_assert(offsetof(FGeometryCollectionCollisionTypeData, CollisionType) == 0x0000);
static_assert(offsetof(FGeometryCollectionCollisionTypeData, ImplicitType) == 0x0001);
static_assert(offsetof(FGeometryCollectionCollisionTypeData, LevelSet) == 0x0004);
static_assert(offsetof(FGeometryCollectionCollisionTypeData, CollisionParticles) == 0x0014);
static_assert(offsetof(FGeometryCollectionSizeSpecificData, CollisionShapes) == 0x0008);
static_assert(offsetof(UGeometryCollection, DamageModel) == 0x0064);
static_assert(offsetof(UGeometryCollection, DamageThreshold) == 0x0068);
static_assert(offsetof(UGeometryCollection, DamagePropagationData) == 0x007C);
static_assert(offsetof(UGeometryCollection, ClusterConnectionType) == 0x0088);
static_assert(offsetof(UGeometryCollection, Materials) == 0x0090);
static_assert(offsetof(UGeometryCollection, EmbeddedGeometryExemplar) == 0x00A0);
static_assert(offsetof(UGeometryCollection, CustomRendererType) == 0x00B8);
static_assert(offsetof(UGeometryCollection, RootProxyData) == 0x00C0);
static_assert(offsetof(UGeometryCollection, AutoInstanceMeshes) == 0x00D0);
static_assert(offsetof(UGeometryCollection, PhysicsMaterial) == 0x00E8);
static_assert(offsetof(UGeometryCollection, MaximumSleepTime) == 0x0108);
static_assert(offsetof(UGeometryCollection, RemovalDuration) == 0x0118);
static_assert(offsetof(UGeometryCollection, SizeSpecificData) == 0x0130);
static_assert(offsetof(UGeometryCollection, RemoveOnFractureMaterials) == 0x0148);
static_assert(offsetof(UGeometryCollection, DataflowAsset) == 0x0158);
static_assert(offsetof(UGeometryCollection, DataflowTerminal) == 0x0160);
static_assert(offsetof(UGeometryCollection, Overrides) == 0x0170);
static_assert(offsetof(UGeometryCollection, PersistentGuid) == 0x01C0);
static_assert(offsetof(UGeometryCollection, StateGuid) == 0x01D0);
static_assert(offsetof(UGeometryCollection, BreadthFirstTransformIndices) == 0x01E8);
static_assert(offsetof(UGeometryCollection, AutoInstanceTransformRemapIndices) == 0x01F8);
static_assert(offsetof(UGeometryCollection, AssetUserData) == 0x0220);
static_assert(offsetof(AGeometryCollectionRenderLevelSetActor, TargetVolumeTexture) == 0x02A8);
static_assert(offsetof(AGeometryCollectionRenderLevelSetActor, RayMarchMaterial) == 0x02B0);
static_assert(offsetof(UGeometryCollectionRootProxyRenderer, StaticMeshComponents) == 0x0030);
static_assert(offsetof(UGeometryCollectionISMPoolDebugDrawComponent, SelectedComponent) == 0x0540);
static_assert(offsetof(FChaosBreakingEventData, Location) == 0x0000);
static_assert(offsetof(FChaosBreakingEventData, Velocity) == 0x0018);
static_assert(offsetof(FChaosCollisionEventData, Location) == 0x0000);
static_assert(offsetof(FChaosCollisionEventData, Normal) == 0x0018);
static_assert(offsetof(FChaosCollisionEventData, Velocity1) == 0x0030);
static_assert(offsetof(FChaosCollisionEventData, Velocity2) == 0x0048);
static_assert(offsetof(FChaosCollisionEventData, Impulse) == 0x0068);
static_assert(offsetof(FChaosRemovalEventData, Location) == 0x0000);
static_assert(offsetof(FChaosTrailingEventData, Location) == 0x0000);
static_assert(offsetof(FChaosTrailingEventData, Velocity) == 0x0018);
static_assert(offsetof(FChaosTrailingEventData, AngularVelocity) == 0x0030);
static_assert(offsetof(FGeometryCollectionSource, SourceGeometryObject) == 0x0000);
static_assert(offsetof(FGeometryCollectionSource, LocalTransform) == 0x0020);
static_assert(offsetof(FGeometryCollectionSource, SourceMaterial) == 0x0080);
static_assert(offsetof(FGeometryCollectionSource, InstanceCustomData) == 0x0090);
