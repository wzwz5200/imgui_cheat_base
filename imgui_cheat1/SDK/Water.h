
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: AIModule
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: Engine
/// dependency: Niagara
/// dependency: NiagaraCore
/// dependency: PhysicsCore

#pragma pack(push, 0x1)

/// Enum /Script/Water.EBuoyancyEvent
/// Size: 0x01 (1 bytes)
enum class EBuoyancyEvent : uint8_t
{
	EBuoyancyEvent__EnteredWaterBody                                                 = 0,
	EBuoyancyEvent__ExitedWaterBody                                                  = 1
};

/// Enum /Script/Water.EWaveSpectrumType
/// Size: 0x01 (1 bytes)
enum class EWaveSpectrumType : uint8_t
{
	EWaveSpectrumType__Phillips                                                      = 0,
	EWaveSpectrumType__PiersonMoskowitz                                              = 1,
	EWaveSpectrumType__JONSWAP                                                       = 2
};

/// Enum /Script/Water.EWaterExclusionMode
/// Size: 0x04 (4 bytes)
enum class EWaterExclusionMode : uint32_t
{
	EWaterExclusionMode__AddWaterBodiesListToExclusion                               = 0,
	EWaterExclusionMode__RemoveWaterBodiesListFromExclusion                          = 1
};

/// Enum /Script/Water.EWaterBrushBlendType
/// Size: 0x01 (1 bytes)
enum class EWaterBrushBlendType : uint8_t
{
	EWaterBrushBlendType__AlphaBlend                                                 = 0,
	EWaterBrushBlendType__Min                                                        = 1,
	EWaterBrushBlendType__Max                                                        = 2,
	EWaterBrushBlendType__Additive                                                   = 3
};

/// Enum /Script/Water.EWaterBodyType
/// Size: 0x01 (1 bytes)
enum class EWaterBodyType : uint8_t
{
	EWaterBodyType__River                                                            = 0,
	EWaterBodyType__Lake                                                             = 1,
	EWaterBodyType__Ocean                                                            = 2,
	EWaterBodyType__Transition                                                       = 3,
	EWaterBodyType__Num                                                              = 4
};

/// Enum /Script/Water.EWaterBrushFalloffMode
/// Size: 0x01 (1 bytes)
enum class EWaterBrushFalloffMode : uint8_t
{
	EWaterBrushFalloffMode__Angle                                                    = 0,
	EWaterBrushFalloffMode__Width                                                    = 1
};

/// Struct /Script/Water.ShallowWaterSimulationGrid
/// Size: 0x0058 (88 bytes) (0x000000 - 0x000058) align 8 MaxSize: 0x0058
struct FShallowWaterSimulationGrid
{ 
	TArray<FVector4>                                   ArrayValues;                                                // 0x0000   (0x0010)  
	FIntVector2                                        NumCells;                                                   // 0x0010   (0x0008)  
	FVector                                            Position;                                                   // 0x0018   (0x0018)  
	FVector2D                                          Size;                                                       // 0x0030   (0x0010)  
	FVector2D                                          Dx;                                                         // 0x0040   (0x0010)  
	class UTexture2D*                                  BakedTexture;                                               // 0x0050   (0x0008)  
};

/// Class /Script/Water.BakedShallowWaterSimulationComponent
/// Size: 0x0540 (1344 bytes) (0x0004E8 - 0x000540) align 16 MaxSize: 0x0540
class UBakedShallowWaterSimulationComponent : public UPrimitiveComponent
{ 
public:
	FShallowWaterSimulationGrid                        SimulationData;                                             // 0x04E8   (0x0058)  
};

/// Class /Script/Water.WaterBodyMeshComponent
/// Size: 0x05C0 (1472 bytes) (0x0005B8 - 0x0005C0) align 16 MaxSize: 0x05B8
class UWaterBodyMeshComponent : public UStaticMeshComponent
{ 
public:
};

/// Class /Script/Water.WaterBodyStaticMeshComponent
/// Size: 0x05C0 (1472 bytes) (0x0005B8 - 0x0005C0) align 16 MaxSize: 0x05C0
class UWaterBodyStaticMeshComponent : public UWaterBodyMeshComponent
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x05B8   (0x0008)  MISSED
};

/// Class /Script/Water.WaterTerrainComponent
/// Size: 0x00C8 (200 bytes) (0x0000A0 - 0x0000C8) align 8 MaxSize: 0x00C8
class UWaterTerrainComponent : public UActorComponent
{ 
public:
	TWeakObjectPtr<class AWaterZone*>                  WaterZoneOverride;                                          // 0x00A0   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x00A8   (0x0020)  MISSED
};

/// Struct /Script/Water.SphericalPontoon
/// Size: 0x02D0 (720 bytes) (0x000000 - 0x0002D0) align 16 MaxSize: 0x02D0
struct FSphericalPontoon
{ 
	FName                                              CenterSocket;                                               // 0x0000   (0x0008)  
	FVector                                            RelativeLocation;                                           // 0x0008   (0x0018)  
	float                                              Radius;                                                     // 0x0020   (0x0004)  
	bool                                               bFXEnabled;                                                 // 0x0024   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0025   (0x0003)  MISSED
	FVector                                            LocalForce;                                                 // 0x0028   (0x0018)  
	FVector                                            CenterLocation;                                             // 0x0040   (0x0018)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0058   (0x0008)  MISSED
	FQuat                                              SocketRotation;                                             // 0x0060   (0x0020)  
	FVector                                            Offset;                                                     // 0x0080   (0x0018)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x0098   (0x0004)  MISSED
	float                                              WaterHeight;                                                // 0x009C   (0x0004)  
	float                                              WaterDepth;                                                 // 0x00A0   (0x0004)  
	float                                              ImmersionDepth;                                             // 0x00A4   (0x0004)  
	FVector                                            WaterPlaneLocation;                                         // 0x00A8   (0x0018)  
	FVector                                            WaterPlaneNormal;                                           // 0x00C0   (0x0018)  
	FVector                                            WaterSurfacePosition;                                       // 0x00D8   (0x0018)  
	FVector                                            WaterVelocity;                                              // 0x00F0   (0x0018)  
	int32_t                                            WaterBodyIndex;                                             // 0x0108   (0x0004)  
	bool                                               bIsInWater;                                                 // 0x010C   (0x0001)  
	unsigned char                                      UnknownData03_6[0x1AB];                                     // 0x010D   (0x01AB)  MISSED
	class UWaterBodyComponent*                         CurrentWaterBodyComponent;                                  // 0x02B8   (0x0008)  
	unsigned char                                      UnknownData04_7[0x10];                                      // 0x02C0   (0x0010)  MISSED
};

/// Struct /Script/Water.BuoyancyData
/// Size: 0x0090 (144 bytes) (0x000000 - 0x000090) align 8 MaxSize: 0x0090
struct FBuoyancyData
{ 
	TArray<FSphericalPontoon>                          Pontoons;                                                   // 0x0000   (0x0010)  
	bool                                               bCenterPontoonsOnCOM;                                       // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0011   (0x0003)  MISSED
	float                                              BuoyancyCoefficient;                                        // 0x0014   (0x0004)  
	float                                              BuoyancyDamp;                                               // 0x0018   (0x0004)  
	float                                              BuoyancyDamp2;                                              // 0x001C   (0x0004)  
	float                                              BuoyancyRampMinVelocity;                                    // 0x0020   (0x0004)  
	float                                              BuoyancyRampMaxVelocity;                                    // 0x0024   (0x0004)  
	float                                              BuoyancyRampMax;                                            // 0x0028   (0x0004)  
	float                                              MaxBuoyantForce;                                            // 0x002C   (0x0004)  
	bool                                               bApplyDragForcesInWater;                                    // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0031   (0x0003)  MISSED
	float                                              DragCoefficient;                                            // 0x0034   (0x0004)  
	float                                              DragCoefficient2;                                           // 0x0038   (0x0004)  
	float                                              AngularDragCoefficient;                                     // 0x003C   (0x0004)  
	float                                              MaxDragSpeed;                                               // 0x0040   (0x0004)  
	bool                                               bApplyRiverForces;                                          // 0x0044   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0045   (0x0003)  MISSED
	int32_t                                            RiverPontoonIndex;                                          // 0x0048   (0x0004)  
	float                                              WaterShorePushFactor;                                       // 0x004C   (0x0004)  
	float                                              RiverTraversalPathWidth;                                    // 0x0050   (0x0004)  
	float                                              MaxShorePushForce;                                          // 0x0054   (0x0004)  
	float                                              WaterVelocityStrength;                                      // 0x0058   (0x0004)  
	float                                              MaxWaterForce;                                              // 0x005C   (0x0004)  
	bool                                               bAlwaysAllowLateralPush;                                    // 0x0060   (0x0001)  
	bool                                               bAllowCurrentWhenMovingFastUpstream;                        // 0x0061   (0x0001)  
	bool                                               bApplyDownstreamAngularRotation;                            // 0x0062   (0x0001)  
	unsigned char                                      UnknownData03_6[0x5];                                       // 0x0063   (0x0005)  MISSED
	FVector                                            DownstreamAxisOfRotation;                                   // 0x0068   (0x0018)  
	float                                              DownstreamRotationStrength;                                 // 0x0080   (0x0004)  
	float                                              DownstreamRotationStiffness;                                // 0x0084   (0x0004)  
	float                                              DownstreamRotationAngularDamping;                           // 0x0088   (0x0004)  
	float                                              DownstreamMaxAcceleration;                                  // 0x008C   (0x0004)  
};

/// Class /Script/Water.BuoyancyComponent
/// Size: 0x0208 (520 bytes) (0x0000A0 - 0x000208) align 8 MaxSize: 0x0208
class UBuoyancyComponent : public UActorComponent
{ 
public:
	TArray<FSphericalPontoon>                          Pontoons;                                                   // 0x00A0   (0x0010)  
	SDK_UNDEFINED(16,618) /* FMulticastInlineDelegate */ __um(OnEnteredWaterDelegate);                             // 0x00B0   (0x0010)  
	SDK_UNDEFINED(16,619) /* FMulticastInlineDelegate */ __um(OnExitedWaterDelegate);                              // 0x00C0   (0x0010)  
	FBuoyancyData                                      BuoyancyData;                                               // 0x00D0   (0x0090)  
	TArray<class UWaterBodyComponent*>                 CurrentWaterBodyComponents;                                 // 0x0160   (0x0010)  
	class UPrimitiveComponent*                         SimulatingComponent;                                        // 0x0170   (0x0008)  
	unsigned char                                      UnknownData00_7[0x90];                                      // 0x0178   (0x0090)  MISSED


	/// Functions
	// Function /Script/Water.BuoyancyComponent.OnPontoonExitedWater
	// void OnPontoonExitedWater(FSphericalPontoon& Pontoon);                                                                   // [0x4a9e550] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Water.BuoyancyComponent.OnPontoonEnteredWater
	// void OnPontoonEnteredWater(FSphericalPontoon& Pontoon);                                                                  // [0x4a9e480] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Water.BuoyancyComponent.IsOverlappingWaterBody
	// bool IsOverlappingWaterBody();                                                                                           // [0x4a9e450] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.BuoyancyComponent.IsInWaterBody
	// bool IsInWaterBody();                                                                                                    // [0x4a9e420] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.BuoyancyComponent.GetLastWaterSurfaceInfo
	// void GetLastWaterSurfaceInfo(FVector& OutWaterPlaneLocation, FVector& OutWaterPlaneNormal, FVector& OutWaterSurfacePosition, float& OutWaterDepth, int32_t& OutWaterBodyIdx, FVector& OutWaterVelocity); // [0x4a9d780] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/Water.BuoyancyComponent.GetCurrentWaterBodyComponents
	// TArray<UWaterBodyComponent*> GetCurrentWaterBodyComponents();                                                            // [0x4a9d530] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Water.BuoyancyManager
/// Size: 0x0370 (880 bytes) (0x0002A8 - 0x000370) align 8 MaxSize: 0x0370
class ABuoyancyManager : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x50];                                      // 0x02A8   (0x0050)  MISSED
	TArray<class UBuoyancyComponent*>                  BuoyancyComponents;                                         // 0x02F8   (0x0010)  
	unsigned char                                      UnknownData01_7[0x68];                                      // 0x0308   (0x0068)  MISSED


	/// Functions
	// Function /Script/Water.BuoyancyManager.GetBuoyancyComponentManager
	// bool GetBuoyancyComponentManager(class UObject* WorldContextObject, class ABuoyancyManager*& Manager);                   // [0x4a9d330] Final|Native|Static|Public|HasOutParms 
};

/// Class /Script/Water.EnvQueryTest_InsideWaterBody
/// Size: 0x0200 (512 bytes) (0x0001F8 - 0x000200) align 8 MaxSize: 0x0200
class UEnvQueryTest_InsideWaterBody : public UEnvQueryTest
{ 
public:
	bool                                               bIncludeWaves;                                              // 0x01F8   (0x0001)  
	bool                                               bSimpleWaves;                                               // 0x01F9   (0x0001)  
	bool                                               bIgnoreExclusionVolumes;                                    // 0x01FA   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x01FB   (0x0005)  MISSED
};

/// Class /Script/Water.GerstnerWaterWaveGeneratorBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGerstnerWaterWaveGeneratorBase : public UObject
{ 
public:


	/// Functions
	// Function /Script/Water.GerstnerWaterWaveGeneratorBase.GenerateGerstnerWaves
	// void GenerateGerstnerWaves(TArray<FGerstnerWave>& OutWaves);                                                             // [0x4a9d1e0] Native|Event|Public|HasOutParms|BlueprintEvent|Const 
};

/// Class /Script/Water.GerstnerWaterWaveGeneratorSimple
/// Size: 0x0060 (96 bytes) (0x000028 - 0x000060) align 8 MaxSize: 0x0060
class UGerstnerWaterWaveGeneratorSimple : public UGerstnerWaterWaveGeneratorBase
{ 
public:
	int32_t                                            NumWaves;                                                   // 0x0028   (0x0004)  
	int32_t                                            Seed;                                                       // 0x002C   (0x0004)  
	float                                              Randomness;                                                 // 0x0030   (0x0004)  
	float                                              MinWavelength;                                              // 0x0034   (0x0004)  
	float                                              MaxWavelength;                                              // 0x0038   (0x0004)  
	float                                              WavelengthFalloff;                                          // 0x003C   (0x0004)  
	float                                              MinAmplitude;                                               // 0x0040   (0x0004)  
	float                                              MaxAmplitude;                                               // 0x0044   (0x0004)  
	float                                              AmplitudeFalloff;                                           // 0x0048   (0x0004)  
	float                                              WindAngleDeg;                                               // 0x004C   (0x0004)  
	float                                              DirectionAngularSpreadDeg;                                  // 0x0050   (0x0004)  
	float                                              SmallWaveSteepness;                                         // 0x0054   (0x0004)  
	float                                              LargeWaveSteepness;                                         // 0x0058   (0x0004)  
	float                                              SteepnessFalloff;                                           // 0x005C   (0x0004)  
};

/// Struct /Script/Water.GerstnerWaveOctave
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FGerstnerWaveOctave
{ 
	int32_t                                            NumWaves;                                                   // 0x0000   (0x0004)  
	float                                              AmplitudeScale;                                             // 0x0004   (0x0004)  
	float                                              MainDirection;                                              // 0x0008   (0x0004)  
	float                                              SpreadAngle;                                                // 0x000C   (0x0004)  
	bool                                               bUniformSpread;                                             // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0011   (0x0003)  MISSED
};

/// Class /Script/Water.GerstnerWaterWaveGeneratorSpectrum
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UGerstnerWaterWaveGeneratorSpectrum : public UGerstnerWaterWaveGeneratorBase
{ 
public:
	EWaveSpectrumType                                  SpectrumType;                                               // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	TArray<FGerstnerWaveOctave>                        Octaves;                                                    // 0x0030   (0x0010)  
};

/// Class /Script/Water.WaterWavesBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWaterWavesBase : public UObject
{ 
public:
};

/// Class /Script/Water.WaterWaves
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWaterWaves : public UWaterWavesBase
{ 
public:
};

/// Struct /Script/Water.GerstnerWave
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FGerstnerWave
{ 
	float                                              WaveLength;                                                 // 0x0000   (0x0004)  
	float                                              Amplitude;                                                  // 0x0004   (0x0004)  
	float                                              Steepness;                                                  // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	FVector                                            Direction;                                                  // 0x0010   (0x0018)  
	FVector2D                                          WaveVector;                                                 // 0x0028   (0x0010)  
	float                                              WaveSpeed;                                                  // 0x0038   (0x0004)  
	float                                              WKA;                                                        // 0x003C   (0x0004)  
	float                                              Q;                                                          // 0x0040   (0x0004)  
	float                                              PhaseOffset;                                                // 0x0044   (0x0004)  
};

/// Class /Script/Water.GerstnerWaterWaves
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UGerstnerWaterWaves : public UWaterWaves
{ 
public:
	class UGerstnerWaterWaveGeneratorBase*             GerstnerWaveGenerator;                                      // 0x0028   (0x0008)  
	TArray<FGerstnerWave>                              GerstnerWaves;                                              // 0x0030   (0x0010)  
	float                                              MaxWaveHeight;                                              // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Class /Script/Water.GerstnerWaterWaveSubsystem
/// Size: 0x0048 (72 bytes) (0x000030 - 0x000048) align 8 MaxSize: 0x0048
class UGerstnerWaterWaveSubsystem : public UEngineSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x0030   (0x0018)  MISSED
};

/// Class /Script/Water.LakeCollisionComponent
/// Size: 0x0510 (1296 bytes) (0x0004E8 - 0x000510) align 16 MaxSize: 0x0510
class ULakeCollisionComponent : public UPrimitiveComponent
{ 
public:
	class UBodySetup*                                  CachedBodySetup;                                            // 0x04E8   (0x0008)  
	FVector                                            BoxExtent;                                                  // 0x04F0   (0x0018)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0508   (0x0008)  MISSED
};

/// Class /Script/Water.NiagaraDataInterfaceWater
/// Size: 0x0050 (80 bytes) (0x000038 - 0x000050) align 8 MaxSize: 0x0050
class UNiagaraDataInterfaceWater : public UNiagaraDataInterface
{ 
public:
	bool                                               bFindWaterBodyOnSpawn;                                      // 0x0038   (0x0001)  
	bool                                               bEvaluateSystemDepth;                                       // 0x0039   (0x0001)  
	bool                                               bEvaluateSystemDepthPerFrame;                               // 0x003A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x003B   (0x0005)  MISSED
	class UObject*                                     SourceBodyComponent;                                        // 0x0040   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0048   (0x0008)  MISSED
};

/// Class /Script/Water.NiagaraWaterFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UNiagaraWaterFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/Water.NiagaraWaterFunctionLibrary.SetWaterBodyComponent
	// void SetWaterBodyComponent(class UNiagaraComponent* NiagaraSystem, FString OverrideName, class UWaterBodyComponent* WaterBodyComponent); // [0x4a9eac0] Final|Native|Static|Private|BlueprintCallable 
	// Function /Script/Water.NiagaraWaterFunctionLibrary.SetWaterBody
	// void SetWaterBody(class UNiagaraComponent* NiagaraSystem, FString OverrideName, class AWaterBody* WaterBody);            // [0x4a9e9c0] Final|Native|Static|Private|BlueprintCallable 
};

/// Class /Script/Water.OceanCollisionComponent
/// Size: 0x0530 (1328 bytes) (0x0004E8 - 0x000530) align 16 MaxSize: 0x0530
class UOceanCollisionComponent : public UPrimitiveComponent
{ 
public:
	class UBodySetup*                                  CachedBodySetup;                                            // 0x04E8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x40];                                      // 0x04F0   (0x0040)  MISSED
};

/// Class /Script/Water.OceanBoxCollisionComponent
/// Size: 0x0520 (1312 bytes) (0x000520 - 0x000520) align 16 MaxSize: 0x0520
class UOceanBoxCollisionComponent : public UBoxComponent
{ 
public:
};

/// Class /Script/Water.WaterBody
/// Size: 0x0318 (792 bytes) (0x0002A8 - 0x000318) align 8 MaxSize: 0x0318
class AWaterBody : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	class UWaterSplineComponent*                       SplineComp;                                                 // 0x02B0   (0x0008)  
	class UWaterSplineMetadata*                        WaterSplineMetadata;                                        // 0x02B8   (0x0008)  
	class UWaterBodyComponent*                         WaterBodyComponent;                                         // 0x02C0   (0x0008)  
	int32_t                                            WaterBodyIndex;                                             // 0x02C8   (0x0004)  
	EWaterBodyType                                     WaterBodyType;                                              // 0x02CC   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x02CD   (0x0003)  MISSED
	class UWaterWavesBase*                             WaterWaves;                                                 // 0x02D0   (0x0008)  
	class UWaterBodyInfoMeshComponent*                 WaterInfoMeshComponent;                                     // 0x02D8   (0x0008)  
	class UWaterBodyInfoMeshComponent*                 DilatedWaterInfoMeshComponent;                              // 0x02E0   (0x0008)  
	TArray<class UWaterBodyStaticMeshComponent*>       WaterBodyStaticMeshComponents;                              // 0x02E8   (0x0010)  
	class UClass*                                      WaterBodyRiverComponentClass;                               // 0x02F8   (0x0008)  
	class UClass*                                      WaterBodyLakeComponentClass;                                // 0x0300   (0x0008)  
	class UClass*                                      WaterBodyOceanComponentClass;                               // 0x0308   (0x0008)  
	class UClass*                                      WaterBodyCustomComponentClass;                              // 0x0310   (0x0008)  


	/// Functions
	// Function /Script/Water.WaterBody.SetWaterWaves
	// void SetWaterWaves(class UWaterWavesBase* InWaterWaves);                                                                 // [0x4a9f0f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBody.SetWaterMaterial
	// void SetWaterMaterial(class UMaterialInterface* InMaterial);                                                             // [0x4a9eea0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBody.OnWaterBodyChanged
	// void OnWaterBodyChanged(bool bShapeOrPositionChanged, bool bWeightmapSettingsChanged);                                   // [0x4a9e620] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBody.GetWaterVelocityVectorAtSplineInputKey
	// FVector GetWaterVelocityVectorAtSplineInputKey(float InKey);                                                             // [0x4a9e320] Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBody.GetWaterVelocityAtSplineInputKey
	// float GetWaterVelocityAtSplineInputKey(float InKey);                                                                     // [0x4a9e1e0] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBody.GetWaterSpline
	// class UWaterSplineComponent* GetWaterSpline();                                                                           // [0x34765b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBody.GetWaterMaterialInstance
	// class UMaterialInstanceDynamic* GetWaterMaterialInstance();                                                              // [0x4a9de00] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBody.GetWaterBodyType
	// EWaterBodyType GetWaterBodyType();                                                                                       // [0x4a9dd30] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBody.GetWaterBodyComponent
	// class UWaterBodyComponent* GetWaterBodyComponent();                                                                      // [0x4a9dd10] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBody.GetRiverToOceanTransitionMaterialInstance
	// class UMaterialInstanceDynamic* GetRiverToOceanTransitionMaterialInstance();                                             // [0x4a9dbb0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBody.GetRiverToLakeTransitionMaterialInstance
	// class UMaterialInstanceDynamic* GetRiverToLakeTransitionMaterialInstance();                                              // [0x4a9db10] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBody.GetIslands
	// TArray<AWaterBodyIsland*> GetIslands();                                                                                  // [0x4a9d670] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBody.GetExclusionVolumes
	// TArray<AWaterBodyExclusionVolume*> GetExclusionVolumes();                                                                // [0x4a9d560] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBody.GetAudioIntensityAtSplineInputKey
	// float GetAudioIntensityAtSplineInputKey(float InKey);                                                                    // [0x4a9d290] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Water.WaterBodyGenerator
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWaterBodyGenerator : public UObject
{ 
public:
};

/// Struct /Script/Water.UnderwaterPostProcessSettings
/// Size: 0x0720 (1824 bytes) (0x000000 - 0x000720) align 16 MaxSize: 0x0720
struct FUnderwaterPostProcessSettings
{ 
	bool                                               bEnabled;                                                   // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	float                                              Priority;                                                   // 0x0004   (0x0004)  
	float                                              BlendRadius;                                                // 0x0008   (0x0004)  
	float                                              BlendWeight;                                                // 0x000C   (0x0004)  
	FPostProcessSettings                               PostProcessSettings;                                        // 0x0010   (0x0700)  
	class UMaterialInterface*                          UnderwaterPostProcessMaterial;                              // 0x0710   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0718   (0x0008)  MISSED
};

/// Struct /Script/Water.WaterCurveSettings
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FWaterCurveSettings
{ 
	bool                                               bUseCurveChannel;                                           // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	class UCurveFloat*                                 ElevationCurveAsset;                                        // 0x0008   (0x0008)  
	float                                              ChannelEdgeOffset;                                          // 0x0010   (0x0004)  
	float                                              ChannelDepth;                                               // 0x0014   (0x0004)  
	float                                              CurveRampWidth;                                             // 0x0018   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x001C   (0x0004)  MISSED
};

/// Struct /Script/Water.WaterFalloffSettings
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FWaterFalloffSettings
{ 
	EWaterBrushFalloffMode                             FalloffMode;                                                // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	float                                              FalloffAngle;                                               // 0x0004   (0x0004)  
	float                                              FalloffWidth;                                               // 0x0008   (0x0004)  
	float                                              EdgeOffset;                                                 // 0x000C   (0x0004)  
	float                                              ZOffset;                                                    // 0x0010   (0x0004)  
};

/// Struct /Script/Water.WaterBrushEffectBlurring
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FWaterBrushEffectBlurring
{ 
	bool                                               bBlurShape;                                                 // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	int32_t                                            Radius;                                                     // 0x0004   (0x0004)  
};

/// Struct /Script/Water.WaterBrushEffectCurlNoise
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FWaterBrushEffectCurlNoise
{ 
	float                                              Curl1Amount;                                                // 0x0000   (0x0004)  
	float                                              Curl2Amount;                                                // 0x0004   (0x0004)  
	float                                              Curl1Tiling;                                                // 0x0008   (0x0004)  
	float                                              Curl2Tiling;                                                // 0x000C   (0x0004)  
};

/// Struct /Script/Water.WaterBrushEffectDisplacement
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FWaterBrushEffectDisplacement
{ 
	float                                              DisplacementHeight;                                         // 0x0000   (0x0004)  
	float                                              DisplacementTiling;                                         // 0x0004   (0x0004)  
	TWeakObjectPtr<class UTexture2D*>                  Texture;                                                    // 0x0008   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0010   (0x0020)  MISSED
	float                                              Midpoint;                                                   // 0x0030   (0x0004)  
	FLinearColor                                       Channel;                                                    // 0x0034   (0x0010)  
	float                                              WeightmapInfluence;                                         // 0x0044   (0x0004)  
};

/// Struct /Script/Water.WaterBrushEffectSmoothBlending
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FWaterBrushEffectSmoothBlending
{ 
	float                                              InnerSmoothDistance;                                        // 0x0000   (0x0004)  
	float                                              OuterSmoothDistance;                                        // 0x0004   (0x0004)  
};

/// Struct /Script/Water.WaterBrushEffectTerracing
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FWaterBrushEffectTerracing
{ 
	float                                              TerraceAlpha;                                               // 0x0000   (0x0004)  
	float                                              TerraceSpacing;                                             // 0x0004   (0x0004)  
	float                                              TerraceSmoothness;                                          // 0x0008   (0x0004)  
	float                                              MaskLength;                                                 // 0x000C   (0x0004)  
	float                                              MaskStartOffset;                                            // 0x0010   (0x0004)  
};

/// Struct /Script/Water.WaterBrushEffects
/// Size: 0x0080 (128 bytes) (0x000000 - 0x000080) align 8 MaxSize: 0x0080
struct FWaterBrushEffects
{ 
	FWaterBrushEffectBlurring                          Blurring;                                                   // 0x0000   (0x0008)  
	FWaterBrushEffectCurlNoise                         CurlNoise;                                                  // 0x0008   (0x0010)  
	FWaterBrushEffectDisplacement                      Displacement;                                               // 0x0018   (0x0048)  
	FWaterBrushEffectSmoothBlending                    SmoothBlending;                                             // 0x0060   (0x0008)  
	FWaterBrushEffectTerracing                         Terracing;                                                  // 0x0068   (0x0014)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x007C   (0x0004)  MISSED
};

/// Struct /Script/Water.WaterBodyHeightmapSettings
/// Size: 0x00A0 (160 bytes) (0x000000 - 0x0000A0) align 8 MaxSize: 0x00A0
struct FWaterBodyHeightmapSettings
{ 
	EWaterBrushBlendType                               BlendMode;                                                  // 0x0000   (0x0001)  
	bool                                               bInvertShape;                                               // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	FWaterFalloffSettings                              FalloffSettings;                                            // 0x0004   (0x0014)  
	FWaterBrushEffects                                 Effects;                                                    // 0x0018   (0x0080)  
	int32_t                                            Priority;                                                   // 0x0098   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x009C   (0x0004)  MISSED
};

/// Struct /Script/Water.WaterBodyWeightmapSettings
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FWaterBodyWeightmapSettings
{ 
	float                                              FalloffWidth;                                               // 0x0000   (0x0004)  
	float                                              EdgeOffset;                                                 // 0x0004   (0x0004)  
	TWeakObjectPtr<class UTexture2D*>                  ModulationTexture;                                          // 0x0008   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0010   (0x0020)  MISSED
	float                                              TextureTiling;                                              // 0x0030   (0x0004)  
	float                                              TextureInfluence;                                           // 0x0034   (0x0004)  
	float                                              Midpoint;                                                   // 0x0038   (0x0004)  
	float                                              FinalOpacity;                                               // 0x003C   (0x0004)  
};

/// Struct /Script/Water.WaterBodyStaticMeshSettings
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FWaterBodyStaticMeshSettings
{ 
	bool                                               bEnableWaterBodyStaticMesh;                                 // 0x0000   (0x0001)  
	bool                                               bSectionWaterBodyStaticMesh;                                // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x0002   (0x0006)  MISSED
	double                                             SectionSize;                                                // 0x0008   (0x0008)  
};

/// Class /Script/Water.WaterBodyComponent
/// Size: 0x1550 (5456 bytes) (0x0004E8 - 0x001550) align 16 MaxSize: 0x1550
class UWaterBodyComponent : public UPrimitiveComponent
{ 
public:
	class UPhysicalMaterial*                           PhysicalMaterial;                                           // 0x04E8   (0x0008)  
	float                                              TargetWaveMaskDepth;                                        // 0x04F0   (0x0004)  
	float                                              MaxWaveHeightOffset;                                        // 0x04F4   (0x0004)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x04F8   (0x0008)  MISSED
	FUnderwaterPostProcessSettings                     UnderwaterPostProcessSettings;                              // 0x0500   (0x0720)  
	FWaterCurveSettings                                CurveSettings;                                              // 0x0C20   (0x0020)  
	class UMaterialInterface*                          WaterMaterial;                                              // 0x0C40   (0x0008)  
	class UMaterialInterface*                          WaterHLODMaterial;                                          // 0x0C48   (0x0008)  
	class UMaterialInterface*                          WaterStaticMeshMaterial;                                    // 0x0C50   (0x0008)  
	class UMaterialInterface*                          UnderwaterPostProcessMaterial;                              // 0x0C58   (0x0008)  
	class UMaterialInterface*                          WaterInfoMaterial;                                          // 0x0C60   (0x0008)  
	FWaterBodyHeightmapSettings                        WaterHeightmapSettings;                                     // 0x0C68   (0x00A0)  
	TMap<FName, FWaterBodyWeightmapSettings>           LayerWeightmapSettings;                                     // 0x0D08   (0x0050)  
	float                                              ShapeDilation;                                              // 0x0D58   (0x0004)  
	float                                              CollisionHeightOffset;                                      // 0x0D5C   (0x0004)  
	bool                                               bAffectsLandscape;                                          // 0x0D60   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0D61   (0x0007)  MISSED
	FWaterBodyStaticMeshSettings                       StaticMeshSettings;                                         // 0x0D68   (0x0010)  
	int32_t                                            WaterBodyIndex;                                             // 0x0D78   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x0D7C   (0x0004)  MISSED
	class UStaticMesh*                                 WaterMeshOverride;                                          // 0x0D80   (0x0008)  
	bool                                               bAlwaysGenerateWaterMeshTiles;                              // 0x0D88   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x0D89   (0x0003)  MISSED
	int32_t                                            OverlapMaterialPriority;                                    // 0x0D8C   (0x0004)  
	class UWaterSplineMetadata*                        WaterSplineMetadata;                                        // 0x0D90   (0x0008)  
	class UMaterialInstanceDynamic*                    WaterMID;                                                   // 0x0D98   (0x0008)  
	class UMaterialInstanceDynamic*                    WaterStaticMeshMID;                                         // 0x0DA0   (0x0008)  
	class UMaterialInstanceDynamic*                    UnderwaterPostProcessMID;                                   // 0x0DA8   (0x0008)  
	class UMaterialInstanceDynamic*                    WaterInfoMID;                                               // 0x0DB0   (0x0008)  
	SDK_UNDEFINED(16,620) /* TArray<TWeakObjectPtr<AWaterBodyIsland*>> */ __um(WaterBodyIslands);                  // 0x0DB8   (0x0010)  
	SDK_UNDEFINED(16,621) /* TArray<TWeakObjectPtr<AWaterBodyExclusionVolume*>> */ __um(WaterBodyExclusionVolumes); // 0x0DC8   (0x0010)  
	TWeakObjectPtr<class ALandscapeProxy*>             Landscape;                                                  // 0x0DD8   (0x0008)  
	TWeakObjectPtr<class AWaterZone*>                  OwningWaterZone;                                            // 0x0DE0   (0x0008)  
	unsigned char                                      UnknownData04_6[0x20];                                      // 0x0DE8   (0x0020)  MISSED
	TWeakObjectPtr<class AWaterZone*>                  WaterZoneOverride;                                          // 0x0E08   (0x0008)  
	unsigned char                                      UnknownData05_6[0x20];                                      // 0x0E10   (0x0020)  MISSED
	FPostProcessSettings                               CurrentPostProcessSettings;                                 // 0x0E30   (0x0700)  
	class UClass*                                      WaterNavAreaClass;                                          // 0x1530   (0x0008)  
	double                                             FixedWaterDepth;                                            // 0x1538   (0x0008)  
	TWeakObjectPtr<class UBakedShallowWaterSimulationComponent*> BakedShallowWaterSim;                             // 0x1540   (0x0008)  
	bool                                               bUseBakedSimForQueriesAndPhysics;                           // 0x1548   (0x0001)  
	unsigned char                                      UnknownData06_7[0x7];                                       // 0x1549   (0x0007)  MISSED


	/// Functions
	// Function /Script/Water.WaterBodyComponent.SetWaterZoneOverride
	// void SetWaterZoneOverride(TWeakObjectPtr<AWaterZone*>& InWaterZoneOverride);                                             // [0x4a9f180] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.SetWaterStaticMeshMaterial
	// void SetWaterStaticMeshMaterial(class UMaterialInterface* InMaterial);                                                   // [0x4a9f030] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.SetWaterMaterial
	// void SetWaterMaterial(class UMaterialInterface* InMaterial);                                                             // [0x4a9ef70] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.SetWaterAndUnderWaterPostProcessMaterial
	// void SetWaterAndUnderWaterPostProcessMaterial(class UMaterialInterface* InWaterMaterial, class UMaterialInterface* InUnderWaterPostProcessMaterial); // [0x4a9e870] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.SetUnderwaterPostProcessMaterial
	// void SetUnderwaterPostProcessMaterial(class UMaterialInterface* InMaterial);                                             // [0x4a9e7c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.OnWaterBodyChanged
	// void OnWaterBodyChanged(bool bShapeOrPositionChanged, bool bWeightmapSettingsChanged, bool bUserTriggeredChanged);       // [0x4a9e6d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.GetWaterWaves
	// class UWaterWavesBase* GetWaterWaves();                                                                                  // [0x4a9e3d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetWaterVelocityAtSplineInputKey
	// float GetWaterVelocityAtSplineInputKey(float InKey);                                                                     // [0x4a9e280] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetWaterSurfaceInfoAtLocation
	// void GetWaterSurfaceInfoAtLocation(FVector& InLocation, FVector& OutWaterSurfaceLocation, FVector& OutWaterSurfaceNormal, FVector& OutWaterVelocity, float& OutWaterDepth, bool bIncludeDepth); // [0x4a9df10] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetWaterStaticMeshMaterialInstance
	// class UMaterialInstanceDynamic* GetWaterStaticMeshMaterialInstance();                                                    // [0x4a9dda0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.GetWaterSpline
	// class UWaterSplineComponent* GetWaterSpline();                                                                           // [0x4a9dec0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetWaterMaterialInstance
	// class UMaterialInstanceDynamic* GetWaterMaterialInstance();                                                              // [0x4a9de50] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.GetWaterMaterial
	// class UMaterialInterface* GetWaterMaterial();                                                                            // [0x4a9dde0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetWaterLODMaterialInstance
	// class UMaterialInstanceDynamic* GetWaterLODMaterialInstance();                                                           // [0x4a9dda0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.GetWaterInfoMaterialInstance
	// class UMaterialInstanceDynamic* GetWaterInfoMaterialInstance();                                                          // [0x4a9dd60] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.GetWaterBodyActor
	// class AWaterBody* GetWaterBodyActor();                                                                                   // [0x4a9dce0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetUnderwaterPostProcessMaterialInstance
	// class UMaterialInstanceDynamic* GetUnderwaterPostProcessMaterialInstance();                                              // [0x4a9dca0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.GetStandardRenderableComponents
	// TArray<UPrimitiveComponent*> GetStandardRenderableComponents();                                                          // [0x4a9dc20] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetRiverToOceanTransitionMaterialInstance
	// class UMaterialInstanceDynamic* GetRiverToOceanTransitionMaterialInstance();                                             // [0x4a9dbf0] Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.GetRiverToOceanTransitionMaterial
	// class UMaterialInterface* GetRiverToOceanTransitionMaterial();                                                           // [0x4a9db80] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetRiverToLakeTransitionMaterialInstance
	// class UMaterialInstanceDynamic* GetRiverToLakeTransitionMaterialInstance();                                              // [0x4a9db50] Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyComponent.GetRiverToLakeTransitionMaterial
	// class UMaterialInterface* GetRiverToLakeTransitionMaterial();                                                            // [0x4a9dae0] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetMaxWaveHeight
	// float GetMaxWaveHeight();                                                                                                // [0x4a9dab0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetIslands
	// TArray<AWaterBodyIsland*> GetIslands();                                                                                  // [0x4a9d700] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetExclusionVolumes
	// TArray<AWaterBodyExclusionVolume*> GetExclusionVolumes();                                                                // [0x4a9d5f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterBodyComponent.GetCollisionComponents
	// TArray<UPrimitiveComponent*> GetCollisionComponents(bool bInOnlyEnabledComponents);                                      // [0x4a9d450] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Water.CustomMeshGenerator
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UCustomMeshGenerator : public UWaterBodyGenerator
{ 
public:
	class UStaticMeshComponent*                        MeshComp;                                                   // 0x0028   (0x0008)  
};

/// Class /Script/Water.WaterBodyCustom
/// Size: 0x0318 (792 bytes) (0x000318 - 0x000318) align 8 MaxSize: 0x0318
class AWaterBodyCustom : public AWaterBody
{ 
public:
};

/// Class /Script/Water.WaterBodyCustomComponent
/// Size: 0x1560 (5472 bytes) (0x001550 - 0x001560) align 16 MaxSize: 0x1560
class UWaterBodyCustomComponent : public UWaterBodyComponent
{ 
public:
	class UStaticMeshComponent*                        MeshComp;                                                   // 0x1550   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x1558   (0x0008)  MISSED
};

/// Class /Script/Water.WaterBodyExclusionVolume
/// Size: 0x0308 (776 bytes) (0x0002F0 - 0x000308) align 8 MaxSize: 0x0308
class AWaterBodyExclusionVolume : public APhysicsVolume
{ 
public:
	EWaterExclusionMode                                ExclusionMode;                                              // 0x02F0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02F4   (0x0004)  MISSED
	SDK_UNDEFINED(16,622) /* TArray<TWeakObjectPtr<AWaterBody*>> */ __um(WaterBodies);                             // 0x02F8   (0x0010)  
};

/// Class /Script/Water.WaterBodyHLODBuilder
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWaterBodyHLODBuilder : public UHLODBuilder
{ 
public:
};

/// Class /Script/Water.WaterBodyInfoMeshComponent
/// Size: 0x05C0 (1472 bytes) (0x0005B8 - 0x0005C0) align 16 MaxSize: 0x05C0
class UWaterBodyInfoMeshComponent : public UWaterBodyMeshComponent
{ 
public:
	bool                                               bIsDilatedMesh;                                             // 0x05B8   (0x0001)  
	bool                                               bIsConservativeRasterCompatible;                            // 0x05B9   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x05BA   (0x0006)  MISSED
};

/// Class /Script/Water.WaterBodyIsland
/// Size: 0x03C8 (968 bytes) (0x0002A8 - 0x0003C8) align 8 MaxSize: 0x03C8
class AWaterBodyIsland : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	FWaterCurveSettings                                WaterCurveSettings;                                         // 0x02B0   (0x0020)  
	FWaterBodyHeightmapSettings                        WaterHeightmapSettings;                                     // 0x02D0   (0x00A0)  
	TMap<FName, FWaterBodyWeightmapSettings>           WaterWeightmapSettings;                                     // 0x0370   (0x0050)  
	class UWaterSplineComponent*                       SplineComp;                                                 // 0x03C0   (0x0008)  


	/// Functions
	// Function /Script/Water.WaterBodyIsland.GetWaterSpline
	// class UWaterSplineComponent* GetWaterSpline();                                                                           // [0x4a9dea0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Water.LakeGenerator
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class ULakeGenerator : public UWaterBodyGenerator
{ 
public:
	class UStaticMeshComponent*                        LakeMeshComp;                                               // 0x0028   (0x0008)  
	class UBoxComponent*                               LakeCollisionComp;                                          // 0x0030   (0x0008)  
	class ULakeCollisionComponent*                     LakeCollision;                                              // 0x0038   (0x0008)  
};

/// Class /Script/Water.WaterBodyLake
/// Size: 0x0318 (792 bytes) (0x000318 - 0x000318) align 8 MaxSize: 0x0318
class AWaterBodyLake : public AWaterBody
{ 
public:
};

/// Class /Script/Water.WaterBodyLakeComponent
/// Size: 0x1560 (5472 bytes) (0x001550 - 0x001560) align 16 MaxSize: 0x1560
class UWaterBodyLakeComponent : public UWaterBodyComponent
{ 
public:
	class UStaticMeshComponent*                        LakeMeshComp;                                               // 0x1550   (0x0008)  
	class ULakeCollisionComponent*                     LakeCollision;                                              // 0x1558   (0x0008)  
};

/// Class /Script/Water.OceanGenerator
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UOceanGenerator : public UWaterBodyGenerator
{ 
public:
	TArray<class UOceanBoxCollisionComponent*>         CollisionBoxes;                                             // 0x0028   (0x0010)  
	TArray<class UOceanCollisionComponent*>            CollisionHullSets;                                          // 0x0038   (0x0010)  
};

/// Class /Script/Water.WaterBodyOcean
/// Size: 0x0318 (792 bytes) (0x000318 - 0x000318) align 8 MaxSize: 0x0318
class AWaterBodyOcean : public AWaterBody
{ 
public:
};

/// Class /Script/Water.WaterBodyOceanComponent
/// Size: 0x15B0 (5552 bytes) (0x001550 - 0x0015B0) align 16 MaxSize: 0x15B0
class UWaterBodyOceanComponent : public UWaterBodyComponent
{ 
public:
	TArray<class UOceanBoxCollisionComponent*>         CollisionBoxes;                                             // 0x1550   (0x0010)  
	TArray<class UOceanCollisionComponent*>            CollisionHullSets;                                          // 0x1560   (0x0010)  
	FVector                                            CollisionExtents;                                           // 0x1570   (0x0018)  
	FVector2D                                          OceanExtents;                                               // 0x1588   (0x0010)  
	FVector2D                                          SavedZoneLocation;                                          // 0x1598   (0x0010)  
	bool                                               bCenterOnWaterZone;                                         // 0x15A8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x15A9   (0x0003)  MISSED
	float                                              HeightOffset;                                               // 0x15AC   (0x0004)  
};

/// Class /Script/Water.RiverGenerator
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class URiverGenerator : public UWaterBodyGenerator
{ 
public:
	TArray<class USplineMeshComponent*>                SplineMeshComponents;                                       // 0x0028   (0x0010)  
};

/// Class /Script/Water.WaterBodyRiver
/// Size: 0x0318 (792 bytes) (0x000318 - 0x000318) align 8 MaxSize: 0x0318
class AWaterBodyRiver : public AWaterBody
{ 
public:
};

/// Class /Script/Water.WaterBodyRiverComponent
/// Size: 0x1580 (5504 bytes) (0x001550 - 0x001580) align 16 MaxSize: 0x1580
class UWaterBodyRiverComponent : public UWaterBodyComponent
{ 
public:
	TArray<class USplineMeshComponent*>                SplineMeshComponents;                                       // 0x1550   (0x0010)  
	class UMaterialInterface*                          LakeTransitionMaterial;                                     // 0x1560   (0x0008)  
	class UMaterialInstanceDynamic*                    LakeTransitionMID;                                          // 0x1568   (0x0008)  
	class UMaterialInterface*                          OceanTransitionMaterial;                                    // 0x1570   (0x0008)  
	class UMaterialInstanceDynamic*                    OceanTransitionMID;                                         // 0x1578   (0x0008)  


	/// Functions
	// Function /Script/Water.WaterBodyRiverComponent.SetOceanTransitionMaterial
	// void SetOceanTransitionMaterial(class UMaterialInterface* InMat);                                                        // [0x4ad5d90] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyRiverComponent.SetLakeTransitionMaterial
	// void SetLakeTransitionMaterial(class UMaterialInterface* InMat);                                                         // [0x4ad5ce0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterBodyRiverComponent.SetLakeAndOceanTransitionMaterials
	// void SetLakeAndOceanTransitionMaterials(class UMaterialInterface* InLakeTransition, class UMaterialInterface* InOceanTransition); // [0x4ad5b90] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/Water.WaterBrushActorInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWaterBrushActorInterface : public UInterface
{ 
public:
};

/// Class /Script/Water.WaterMeshComponent
/// Size: 0x0740 (1856 bytes) (0x000518 - 0x000740) align 16 MaxSize: 0x0740
class UWaterMeshComponent : public UMeshComponent
{ 
public:
	int32_t                                            ForceCollapseDensityLevel;                                  // 0x0518   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x051C   (0x0004)  MISSED
	class UMaterialInterface*                          FarDistanceMaterial;                                        // 0x0520   (0x0008)  
	float                                              FarDistanceMeshExtent;                                      // 0x0528   (0x0004)  
	float                                              TileSize;                                                   // 0x052C   (0x0004)  
	FIntPoint                                          QuadTreeResolution;                                         // 0x0530   (0x0008)  
	unsigned char                                      UnknownData01_6[0x148];                                     // 0x0538   (0x0148)  MISSED
	SDK_UNDEFINED(80,623) /* TSet<UMaterialInterface*> */ __um(UsedMaterials);                                     // 0x0680   (0x0050)  
	TMap<class UMaterialInterface*, class UMaterialInstanceDynamic*> MaterialToMID;                                // 0x06D0   (0x0050)  
	bool                                               bUseFarMeshWithoutOcean;                                    // 0x0720   (0x0001)  
	unsigned char                                      UnknownData02_6[0xF];                                       // 0x0721   (0x000F)  MISSED
	int32_t                                            TessellationFactor;                                         // 0x0730   (0x0004)  
	float                                              LODScale;                                                   // 0x0734   (0x0004)  
	unsigned char                                      UnknownData03_7[0x8];                                       // 0x0738   (0x0008)  MISSED


	/// Functions
	// Function /Script/Water.WaterMeshComponent.IsEnabled
	// bool IsEnabled();                                                                                                        // [0x4ad5b70] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Water.WaterRuntimeSettings
/// Size: 0x00C8 (200 bytes) (0x000038 - 0x0000C8) align 8 MaxSize: 0x00C8
class UWaterRuntimeSettings : public UDeveloperSettings
{ 
public:
	TEnumAsByte<ECollisionChannel>                     CollisionChannelForWaterTraces;                             // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0039   (0x0007)  MISSED
	TWeakObjectPtr<class UMaterialParameterCollection*> MaterialParameterCollection;                               // 0x0040   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0048   (0x0020)  MISSED
	float                                              WaterBodyIconWorldZOffset;                                  // 0x0068   (0x0004)  
	FName                                              DefaultWaterCollisionProfileName;                           // 0x006C   (0x0008)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x0074   (0x0004)  MISSED
	TWeakObjectPtr<class UMaterialInterface*>          DefaultWaterInfoMaterial;                                   // 0x0078   (0x0008)  
	unsigned char                                      UnknownData03_6[0x20];                                      // 0x0080   (0x0020)  MISSED
	class UClass*                                      WaterBodyRiverComponentClass;                               // 0x00A0   (0x0008)  
	class UClass*                                      WaterBodyLakeComponentClass;                                // 0x00A8   (0x0008)  
	class UClass*                                      WaterBodyOceanComponentClass;                               // 0x00B0   (0x0008)  
	class UClass*                                      WaterBodyCustomComponentClass;                              // 0x00B8   (0x0008)  
	bool                                               bWarnOnMismatchOceanExtent;                                 // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData04_7[0x7];                                       // 0x00C1   (0x0007)  MISSED
};

/// Struct /Script/Water.WaterSplineCurveDefaults
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FWaterSplineCurveDefaults
{ 
	float                                              DefaultDepth;                                               // 0x0000   (0x0004)  
	float                                              DefaultWidth;                                               // 0x0004   (0x0004)  
	float                                              DefaultVelocity;                                            // 0x0008   (0x0004)  
	float                                              DefaultAudioIntensity;                                      // 0x000C   (0x0004)  
};

/// Class /Script/Water.WaterSplineComponent
/// Size: 0x05A0 (1440 bytes) (0x000580 - 0x0005A0) align 16 MaxSize: 0x05A0
class UWaterSplineComponent : public USplineComponent
{ 
public:
	FWaterSplineCurveDefaults                          WaterSplineDefaults;                                        // 0x0580   (0x0010)  
	FWaterSplineCurveDefaults                          PreviousWaterSplineDefaults;                                // 0x0590   (0x0010)  


	/// Functions
	// Function /Script/Water.WaterSplineComponent.K2_SynchronizeAndBroadcastDataChange
	// void K2_SynchronizeAndBroadcastDataChange();                                                                             // [0x335c340] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/Water.WaterSplineMetadata
/// Size: 0x00A0 (160 bytes) (0x000028 - 0x0000A0) align 8 MaxSize: 0x00A0
class UWaterSplineMetadata : public USplineMetadata
{ 
public:
	FInterpCurveFloat                                  Depth;                                                      // 0x0028   (0x0018)  
	FInterpCurveFloat                                  WaterVelocityScalar;                                        // 0x0040   (0x0018)  
	FInterpCurveFloat                                  RiverWidth;                                                 // 0x0058   (0x0018)  
	FInterpCurveFloat                                  AudioIntensity;                                             // 0x0070   (0x0018)  
	FInterpCurveVector                                 WaterVelocity;                                              // 0x0088   (0x0018)  
};

/// Class /Script/Water.WaterSubsystem
/// Size: 0x01D0 (464 bytes) (0x000040 - 0x0001D0) align 8 MaxSize: 0x01D0
class UWaterSubsystem : public UTickableWorldSubsystem
{ 
public:
	class ABuoyancyManager*                            BuoyancyManager;                                            // 0x0040   (0x0008)  
	SDK_UNDEFINED(16,624) /* FMulticastInlineDelegate */ __um(OnCameraUnderwaterStateChanged);                     // 0x0048   (0x0010)  
	SDK_UNDEFINED(16,625) /* FMulticastInlineDelegate */ __um(OnWaterScalabilityChanged);                          // 0x0058   (0x0010)  
	class UStaticMesh*                                 DefaultRiverMesh;                                           // 0x0068   (0x0008)  
	class UStaticMesh*                                 DefaultLakeMesh;                                            // 0x0070   (0x0008)  
	unsigned char                                      UnknownData00_6[0x28];                                      // 0x0078   (0x0028)  MISSED
	class UMaterialParameterCollection*                MaterialParameterCollection;                                // 0x00A0   (0x0008)  
	unsigned char                                      UnknownData01_7[0x128];                                     // 0x00A8   (0x0128)  MISSED


	/// Functions
	// Function /Script/Water.WaterSubsystem.SetOceanFloodHeight
	// void SetOceanFloodHeight(float InFloodHeight);                                                                           // [0x4aee5c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterSubsystem.PrintToWaterLog
	// void PrintToWaterLog(FString Message, bool bWarning);                                                                    // [0x4aee3b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterSubsystem.IsWaterRenderingEnabled
	// bool IsWaterRenderingEnabled();                                                                                          // [0x4aee380] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterSubsystem.IsUnderwaterPostProcessEnabled
	// bool IsUnderwaterPostProcessEnabled();                                                                                   // [0x4aee350] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterSubsystem.IsShallowWaterSimulationEnabled
	// bool IsShallowWaterSimulationEnabled();                                                                                  // [0x4aee320] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterSubsystem.GetWaterTimeSeconds
	// float GetWaterTimeSeconds();                                                                                             // [0x4aee2d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterSubsystem.GetSmoothedWorldTimeSeconds
	// float GetSmoothedWorldTimeSeconds();                                                                                     // [0x4aee290] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterSubsystem.GetShallowWaterSimulationRenderTargetSize
	// int32_t GetShallowWaterSimulationRenderTargetSize();                                                                     // [0x4aee270] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Water.WaterSubsystem.GetShallowWaterMaxImpulseForces
	// int32_t GetShallowWaterMaxImpulseForces();                                                                               // [0x4aee250] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Water.WaterSubsystem.GetShallowWaterMaxDynamicForces
	// int32_t GetShallowWaterMaxDynamicForces();                                                                               // [0x4aee230] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Water.WaterSubsystem.GetOceanTotalHeight
	// float GetOceanTotalHeight();                                                                                             // [0x4aee1b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterSubsystem.GetOceanFloodHeight
	// float GetOceanFloodHeight();                                                                                             // [0x4aee190] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterSubsystem.GetOceanBaseHeight
	// float GetOceanBaseHeight();                                                                                              // [0x4aee120] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Water.WaterSubsystem.GetCameraUnderwaterDepth
	// float GetCameraUnderwaterDepth();                                                                                        // [0x224b820] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Water.WaterWavesAsset
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UWaterWavesAsset : public UObject
{ 
public:
	class UWaterWaves*                                 WaterWaves;                                                 // 0x0028   (0x0008)  
};

/// Class /Script/Water.WaterWavesAssetReference
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UWaterWavesAssetReference : public UWaterWavesBase
{ 
public:
	class UWaterWavesAsset*                            WaterWavesAsset;                                            // 0x0028   (0x0008)  
};

/// Class /Script/Water.WaterZone
/// Size: 0x0340 (832 bytes) (0x0002A8 - 0x000340) align 8 MaxSize: 0x0340
class AWaterZone : public AActor
{ 
public:
	class UTextureRenderTarget2DArray*                 WaterInfoTextureArray;                                      // 0x02A8   (0x0008)  
	int32_t                                            WaterInfoTextureArrayNumSlices;                             // 0x02B0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02B4   (0x0004)  MISSED
	SDK_UNDEFINED(16,626) /* TArray<TWeakObjectPtr<UWaterBodyComponent*>> */ __um(OwnedWaterBodies);               // 0x02B8   (0x0010)  
	FIntPoint                                          RenderTargetResolution;                                     // 0x02C8   (0x0008)  
	class UWaterMeshComponent*                         WaterMesh;                                                  // 0x02D0   (0x0008)  
	FVector2D                                          ZoneExtent;                                                 // 0x02D8   (0x0010)  
	float                                              CaptureZOffset;                                             // 0x02E8   (0x0004)  
	bool                                               bHalfPrecisionTexture;                                      // 0x02EC   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x02ED   (0x0003)  MISSED
	int32_t                                            VelocityBlurRadius;                                         // 0x02F0   (0x0004)  
	int32_t                                            OverlapPriority;                                            // 0x02F4   (0x0004)  
	bool                                               bEnableLocalOnlyTessellation;                               // 0x02F8   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x02F9   (0x0007)  MISSED
	FVector                                            LocalTessellationExtent;                                    // 0x0300   (0x0018)  
	bool                                               bAutoIncludeLandscapesAsTerrain;                            // 0x0318   (0x0001)  
	unsigned char                                      UnknownData03_6[0xF];                                       // 0x0319   (0x000F)  MISSED
	int32_t                                            WaterZoneIndex;                                             // 0x0328   (0x0004)  
	unsigned char                                      UnknownData04_6[0x4];                                       // 0x032C   (0x0004)  MISSED
	SDK_UNDEFINED(16,627) /* FMulticastInlineDelegate */ __um(OnWaterInfoTextureArrayCreated);                     // 0x0330   (0x0010)  


	/// Functions
	// Function /Script/Water.WaterZone.SetFarMeshMaterial
	// void SetFarMeshMaterial(class UMaterialInterface* InFarMaterial);                                                        // [0x4aee4d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Water.WaterZone.GetWaterZoneIndex
	// int32_t GetWaterZoneIndex();                                                                                             // [0x4aee300] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/Water.WaterBrushEffectCurves
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FWaterBrushEffectCurves
{ 
	bool                                               bUseCurveChannel;                                           // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	class UCurveFloat*                                 ElevationCurveAsset;                                        // 0x0008   (0x0008)  
	float                                              ChannelEdgeOffset;                                          // 0x0010   (0x0004)  
	float                                              ChannelDepth;                                               // 0x0014   (0x0004)  
	float                                              CurveRampWidth;                                             // 0x0018   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x001C   (0x0004)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(FShallowWaterSimulationGrid) == 0x0058); // 88 bytes (0x000000 - 0x000058)
static_assert(sizeof(UBakedShallowWaterSimulationComponent) == 0x0540); // 1344 bytes (0x0004E8 - 0x000540)
static_assert(sizeof(UWaterBodyMeshComponent) == 0x05B8); // 1464 bytes (0x0005B8 - 0x0005B8)
static_assert(sizeof(UWaterBodyStaticMeshComponent) == 0x05C0); // 1472 bytes (0x0005B8 - 0x0005C0)
static_assert(sizeof(UWaterTerrainComponent) == 0x00C8); // 200 bytes (0x0000A0 - 0x0000C8)
static_assert(sizeof(FSphericalPontoon) == 0x02D0); // 720 bytes (0x000000 - 0x0002D0)
static_assert(sizeof(FBuoyancyData) == 0x0090); // 144 bytes (0x000000 - 0x000090)
static_assert(sizeof(UBuoyancyComponent) == 0x0208); // 520 bytes (0x0000A0 - 0x000208)
static_assert(sizeof(ABuoyancyManager) == 0x0370); // 880 bytes (0x0002A8 - 0x000370)
static_assert(sizeof(UEnvQueryTest_InsideWaterBody) == 0x0200); // 512 bytes (0x0001F8 - 0x000200)
static_assert(sizeof(UGerstnerWaterWaveGeneratorBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGerstnerWaterWaveGeneratorSimple) == 0x0060); // 96 bytes (0x000028 - 0x000060)
static_assert(sizeof(FGerstnerWaveOctave) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(UGerstnerWaterWaveGeneratorSpectrum) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UWaterWavesBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UWaterWaves) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FGerstnerWave) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(UGerstnerWaterWaves) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UGerstnerWaterWaveSubsystem) == 0x0048); // 72 bytes (0x000030 - 0x000048)
static_assert(sizeof(ULakeCollisionComponent) == 0x0510); // 1296 bytes (0x0004E8 - 0x000510)
static_assert(sizeof(UNiagaraDataInterfaceWater) == 0x0050); // 80 bytes (0x000038 - 0x000050)
static_assert(sizeof(UNiagaraWaterFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOceanCollisionComponent) == 0x0530); // 1328 bytes (0x0004E8 - 0x000530)
static_assert(sizeof(UOceanBoxCollisionComponent) == 0x0520); // 1312 bytes (0x000520 - 0x000520)
static_assert(sizeof(AWaterBody) == 0x0318); // 792 bytes (0x0002A8 - 0x000318)
static_assert(sizeof(UWaterBodyGenerator) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FUnderwaterPostProcessSettings) == 0x0720); // 1824 bytes (0x000000 - 0x000720)
static_assert(sizeof(FWaterCurveSettings) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FWaterFalloffSettings) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FWaterBrushEffectBlurring) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FWaterBrushEffectCurlNoise) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FWaterBrushEffectDisplacement) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(FWaterBrushEffectSmoothBlending) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FWaterBrushEffectTerracing) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FWaterBrushEffects) == 0x0080); // 128 bytes (0x000000 - 0x000080)
static_assert(sizeof(FWaterBodyHeightmapSettings) == 0x00A0); // 160 bytes (0x000000 - 0x0000A0)
static_assert(sizeof(FWaterBodyWeightmapSettings) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FWaterBodyStaticMeshSettings) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UWaterBodyComponent) == 0x1550); // 5456 bytes (0x0004E8 - 0x001550)
static_assert(sizeof(UCustomMeshGenerator) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(AWaterBodyCustom) == 0x0318); // 792 bytes (0x000318 - 0x000318)
static_assert(sizeof(UWaterBodyCustomComponent) == 0x1560); // 5472 bytes (0x001550 - 0x001560)
static_assert(sizeof(AWaterBodyExclusionVolume) == 0x0308); // 776 bytes (0x0002F0 - 0x000308)
static_assert(sizeof(UWaterBodyHLODBuilder) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UWaterBodyInfoMeshComponent) == 0x05C0); // 1472 bytes (0x0005B8 - 0x0005C0)
static_assert(sizeof(AWaterBodyIsland) == 0x03C8); // 968 bytes (0x0002A8 - 0x0003C8)
static_assert(sizeof(ULakeGenerator) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(AWaterBodyLake) == 0x0318); // 792 bytes (0x000318 - 0x000318)
static_assert(sizeof(UWaterBodyLakeComponent) == 0x1560); // 5472 bytes (0x001550 - 0x001560)
static_assert(sizeof(UOceanGenerator) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(AWaterBodyOcean) == 0x0318); // 792 bytes (0x000318 - 0x000318)
static_assert(sizeof(UWaterBodyOceanComponent) == 0x15B0); // 5552 bytes (0x001550 - 0x0015B0)
static_assert(sizeof(URiverGenerator) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(AWaterBodyRiver) == 0x0318); // 792 bytes (0x000318 - 0x000318)
static_assert(sizeof(UWaterBodyRiverComponent) == 0x1580); // 5504 bytes (0x001550 - 0x001580)
static_assert(sizeof(UWaterBrushActorInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UWaterMeshComponent) == 0x0740); // 1856 bytes (0x000518 - 0x000740)
static_assert(sizeof(UWaterRuntimeSettings) == 0x00C8); // 200 bytes (0x000038 - 0x0000C8)
static_assert(sizeof(FWaterSplineCurveDefaults) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UWaterSplineComponent) == 0x05A0); // 1440 bytes (0x000580 - 0x0005A0)
static_assert(sizeof(UWaterSplineMetadata) == 0x00A0); // 160 bytes (0x000028 - 0x0000A0)
static_assert(sizeof(UWaterSubsystem) == 0x01D0); // 464 bytes (0x000040 - 0x0001D0)
static_assert(sizeof(UWaterWavesAsset) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UWaterWavesAssetReference) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(AWaterZone) == 0x0340); // 832 bytes (0x0002A8 - 0x000340)
static_assert(sizeof(FWaterBrushEffectCurves) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(offsetof(FShallowWaterSimulationGrid, ArrayValues) == 0x0000);
static_assert(offsetof(FShallowWaterSimulationGrid, NumCells) == 0x0010);
static_assert(offsetof(FShallowWaterSimulationGrid, Position) == 0x0018);
static_assert(offsetof(FShallowWaterSimulationGrid, Size) == 0x0030);
static_assert(offsetof(FShallowWaterSimulationGrid, Dx) == 0x0040);
static_assert(offsetof(FShallowWaterSimulationGrid, BakedTexture) == 0x0050);
static_assert(offsetof(UBakedShallowWaterSimulationComponent, SimulationData) == 0x04E8);
static_assert(offsetof(UWaterTerrainComponent, WaterZoneOverride) == 0x00A0);
static_assert(offsetof(FSphericalPontoon, CenterSocket) == 0x0000);
static_assert(offsetof(FSphericalPontoon, RelativeLocation) == 0x0008);
static_assert(offsetof(FSphericalPontoon, LocalForce) == 0x0028);
static_assert(offsetof(FSphericalPontoon, CenterLocation) == 0x0040);
static_assert(offsetof(FSphericalPontoon, SocketRotation) == 0x0060);
static_assert(offsetof(FSphericalPontoon, Offset) == 0x0080);
static_assert(offsetof(FSphericalPontoon, WaterPlaneLocation) == 0x00A8);
static_assert(offsetof(FSphericalPontoon, WaterPlaneNormal) == 0x00C0);
static_assert(offsetof(FSphericalPontoon, WaterSurfacePosition) == 0x00D8);
static_assert(offsetof(FSphericalPontoon, WaterVelocity) == 0x00F0);
static_assert(offsetof(FSphericalPontoon, CurrentWaterBodyComponent) == 0x02B8);
static_assert(offsetof(FBuoyancyData, Pontoons) == 0x0000);
static_assert(offsetof(FBuoyancyData, DownstreamAxisOfRotation) == 0x0068);
static_assert(offsetof(UBuoyancyComponent, Pontoons) == 0x00A0);
static_assert(offsetof(UBuoyancyComponent, BuoyancyData) == 0x00D0);
static_assert(offsetof(UBuoyancyComponent, CurrentWaterBodyComponents) == 0x0160);
static_assert(offsetof(UBuoyancyComponent, SimulatingComponent) == 0x0170);
static_assert(offsetof(ABuoyancyManager, BuoyancyComponents) == 0x02F8);
static_assert(offsetof(UGerstnerWaterWaveGeneratorSpectrum, SpectrumType) == 0x0028);
static_assert(offsetof(UGerstnerWaterWaveGeneratorSpectrum, Octaves) == 0x0030);
static_assert(offsetof(FGerstnerWave, Direction) == 0x0010);
static_assert(offsetof(FGerstnerWave, WaveVector) == 0x0028);
static_assert(offsetof(UGerstnerWaterWaves, GerstnerWaveGenerator) == 0x0028);
static_assert(offsetof(UGerstnerWaterWaves, GerstnerWaves) == 0x0030);
static_assert(offsetof(ULakeCollisionComponent, CachedBodySetup) == 0x04E8);
static_assert(offsetof(ULakeCollisionComponent, BoxExtent) == 0x04F0);
static_assert(offsetof(UNiagaraDataInterfaceWater, SourceBodyComponent) == 0x0040);
static_assert(offsetof(UOceanCollisionComponent, CachedBodySetup) == 0x04E8);
static_assert(offsetof(AWaterBody, SplineComp) == 0x02B0);
static_assert(offsetof(AWaterBody, WaterSplineMetadata) == 0x02B8);
static_assert(offsetof(AWaterBody, WaterBodyComponent) == 0x02C0);
static_assert(offsetof(AWaterBody, WaterBodyType) == 0x02CC);
static_assert(offsetof(AWaterBody, WaterWaves) == 0x02D0);
static_assert(offsetof(AWaterBody, WaterInfoMeshComponent) == 0x02D8);
static_assert(offsetof(AWaterBody, DilatedWaterInfoMeshComponent) == 0x02E0);
static_assert(offsetof(AWaterBody, WaterBodyStaticMeshComponents) == 0x02E8);
static_assert(offsetof(AWaterBody, WaterBodyRiverComponentClass) == 0x02F8);
static_assert(offsetof(AWaterBody, WaterBodyLakeComponentClass) == 0x0300);
static_assert(offsetof(AWaterBody, WaterBodyOceanComponentClass) == 0x0308);
static_assert(offsetof(AWaterBody, WaterBodyCustomComponentClass) == 0x0310);
static_assert(offsetof(FUnderwaterPostProcessSettings, PostProcessSettings) == 0x0010);
static_assert(offsetof(FUnderwaterPostProcessSettings, UnderwaterPostProcessMaterial) == 0x0710);
static_assert(offsetof(FWaterCurveSettings, ElevationCurveAsset) == 0x0008);
static_assert(offsetof(FWaterFalloffSettings, FalloffMode) == 0x0000);
static_assert(offsetof(FWaterBrushEffectDisplacement, Texture) == 0x0008);
static_assert(offsetof(FWaterBrushEffectDisplacement, Channel) == 0x0034);
static_assert(offsetof(FWaterBrushEffects, Blurring) == 0x0000);
static_assert(offsetof(FWaterBrushEffects, CurlNoise) == 0x0008);
static_assert(offsetof(FWaterBrushEffects, Displacement) == 0x0018);
static_assert(offsetof(FWaterBrushEffects, SmoothBlending) == 0x0060);
static_assert(offsetof(FWaterBrushEffects, Terracing) == 0x0068);
static_assert(offsetof(FWaterBodyHeightmapSettings, BlendMode) == 0x0000);
static_assert(offsetof(FWaterBodyHeightmapSettings, FalloffSettings) == 0x0004);
static_assert(offsetof(FWaterBodyHeightmapSettings, Effects) == 0x0018);
static_assert(offsetof(FWaterBodyWeightmapSettings, ModulationTexture) == 0x0008);
static_assert(offsetof(UWaterBodyComponent, PhysicalMaterial) == 0x04E8);
static_assert(offsetof(UWaterBodyComponent, UnderwaterPostProcessSettings) == 0x0500);
static_assert(offsetof(UWaterBodyComponent, CurveSettings) == 0x0C20);
static_assert(offsetof(UWaterBodyComponent, WaterMaterial) == 0x0C40);
static_assert(offsetof(UWaterBodyComponent, WaterHLODMaterial) == 0x0C48);
static_assert(offsetof(UWaterBodyComponent, WaterStaticMeshMaterial) == 0x0C50);
static_assert(offsetof(UWaterBodyComponent, UnderwaterPostProcessMaterial) == 0x0C58);
static_assert(offsetof(UWaterBodyComponent, WaterInfoMaterial) == 0x0C60);
static_assert(offsetof(UWaterBodyComponent, WaterHeightmapSettings) == 0x0C68);
static_assert(offsetof(UWaterBodyComponent, LayerWeightmapSettings) == 0x0D08);
static_assert(offsetof(UWaterBodyComponent, StaticMeshSettings) == 0x0D68);
static_assert(offsetof(UWaterBodyComponent, WaterMeshOverride) == 0x0D80);
static_assert(offsetof(UWaterBodyComponent, WaterSplineMetadata) == 0x0D90);
static_assert(offsetof(UWaterBodyComponent, WaterMID) == 0x0D98);
static_assert(offsetof(UWaterBodyComponent, WaterStaticMeshMID) == 0x0DA0);
static_assert(offsetof(UWaterBodyComponent, UnderwaterPostProcessMID) == 0x0DA8);
static_assert(offsetof(UWaterBodyComponent, WaterInfoMID) == 0x0DB0);
static_assert(offsetof(UWaterBodyComponent, Landscape) == 0x0DD8);
static_assert(offsetof(UWaterBodyComponent, OwningWaterZone) == 0x0DE0);
static_assert(offsetof(UWaterBodyComponent, WaterZoneOverride) == 0x0E08);
static_assert(offsetof(UWaterBodyComponent, CurrentPostProcessSettings) == 0x0E30);
static_assert(offsetof(UWaterBodyComponent, WaterNavAreaClass) == 0x1530);
static_assert(offsetof(UWaterBodyComponent, BakedShallowWaterSim) == 0x1540);
static_assert(offsetof(UCustomMeshGenerator, MeshComp) == 0x0028);
static_assert(offsetof(UWaterBodyCustomComponent, MeshComp) == 0x1550);
static_assert(offsetof(AWaterBodyExclusionVolume, ExclusionMode) == 0x02F0);
static_assert(offsetof(AWaterBodyIsland, WaterCurveSettings) == 0x02B0);
static_assert(offsetof(AWaterBodyIsland, WaterHeightmapSettings) == 0x02D0);
static_assert(offsetof(AWaterBodyIsland, WaterWeightmapSettings) == 0x0370);
static_assert(offsetof(AWaterBodyIsland, SplineComp) == 0x03C0);
static_assert(offsetof(ULakeGenerator, LakeMeshComp) == 0x0028);
static_assert(offsetof(ULakeGenerator, LakeCollisionComp) == 0x0030);
static_assert(offsetof(ULakeGenerator, LakeCollision) == 0x0038);
static_assert(offsetof(UWaterBodyLakeComponent, LakeMeshComp) == 0x1550);
static_assert(offsetof(UWaterBodyLakeComponent, LakeCollision) == 0x1558);
static_assert(offsetof(UOceanGenerator, CollisionBoxes) == 0x0028);
static_assert(offsetof(UOceanGenerator, CollisionHullSets) == 0x0038);
static_assert(offsetof(UWaterBodyOceanComponent, CollisionBoxes) == 0x1550);
static_assert(offsetof(UWaterBodyOceanComponent, CollisionHullSets) == 0x1560);
static_assert(offsetof(UWaterBodyOceanComponent, CollisionExtents) == 0x1570);
static_assert(offsetof(UWaterBodyOceanComponent, OceanExtents) == 0x1588);
static_assert(offsetof(UWaterBodyOceanComponent, SavedZoneLocation) == 0x1598);
static_assert(offsetof(URiverGenerator, SplineMeshComponents) == 0x0028);
static_assert(offsetof(UWaterBodyRiverComponent, SplineMeshComponents) == 0x1550);
static_assert(offsetof(UWaterBodyRiverComponent, LakeTransitionMaterial) == 0x1560);
static_assert(offsetof(UWaterBodyRiverComponent, LakeTransitionMID) == 0x1568);
static_assert(offsetof(UWaterBodyRiverComponent, OceanTransitionMaterial) == 0x1570);
static_assert(offsetof(UWaterBodyRiverComponent, OceanTransitionMID) == 0x1578);
static_assert(offsetof(UWaterMeshComponent, FarDistanceMaterial) == 0x0520);
static_assert(offsetof(UWaterMeshComponent, QuadTreeResolution) == 0x0530);
static_assert(offsetof(UWaterMeshComponent, MaterialToMID) == 0x06D0);
static_assert(offsetof(UWaterRuntimeSettings, CollisionChannelForWaterTraces) == 0x0038);
static_assert(offsetof(UWaterRuntimeSettings, MaterialParameterCollection) == 0x0040);
static_assert(offsetof(UWaterRuntimeSettings, DefaultWaterCollisionProfileName) == 0x006C);
static_assert(offsetof(UWaterRuntimeSettings, DefaultWaterInfoMaterial) == 0x0078);
static_assert(offsetof(UWaterRuntimeSettings, WaterBodyRiverComponentClass) == 0x00A0);
static_assert(offsetof(UWaterRuntimeSettings, WaterBodyLakeComponentClass) == 0x00A8);
static_assert(offsetof(UWaterRuntimeSettings, WaterBodyOceanComponentClass) == 0x00B0);
static_assert(offsetof(UWaterRuntimeSettings, WaterBodyCustomComponentClass) == 0x00B8);
static_assert(offsetof(UWaterSplineComponent, WaterSplineDefaults) == 0x0580);
static_assert(offsetof(UWaterSplineComponent, PreviousWaterSplineDefaults) == 0x0590);
static_assert(offsetof(UWaterSplineMetadata, Depth) == 0x0028);
static_assert(offsetof(UWaterSplineMetadata, WaterVelocityScalar) == 0x0040);
static_assert(offsetof(UWaterSplineMetadata, RiverWidth) == 0x0058);
static_assert(offsetof(UWaterSplineMetadata, AudioIntensity) == 0x0070);
static_assert(offsetof(UWaterSplineMetadata, WaterVelocity) == 0x0088);
static_assert(offsetof(UWaterSubsystem, BuoyancyManager) == 0x0040);
static_assert(offsetof(UWaterSubsystem, DefaultRiverMesh) == 0x0068);
static_assert(offsetof(UWaterSubsystem, DefaultLakeMesh) == 0x0070);
static_assert(offsetof(UWaterSubsystem, MaterialParameterCollection) == 0x00A0);
static_assert(offsetof(UWaterWavesAsset, WaterWaves) == 0x0028);
static_assert(offsetof(UWaterWavesAssetReference, WaterWavesAsset) == 0x0028);
static_assert(offsetof(AWaterZone, WaterInfoTextureArray) == 0x02A8);
static_assert(offsetof(AWaterZone, RenderTargetResolution) == 0x02C8);
static_assert(offsetof(AWaterZone, WaterMesh) == 0x02D0);
static_assert(offsetof(AWaterZone, ZoneExtent) == 0x02D8);
static_assert(offsetof(AWaterZone, LocalTessellationExtent) == 0x0300);
static_assert(offsetof(FWaterBrushEffectCurves, ElevationCurveAsset) == 0x0008);
