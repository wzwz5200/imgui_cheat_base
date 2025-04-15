
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: AudioExtensions
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Enum /Script/SteamAudio.EReverbSimulationType
/// Size: 0x01 (1 bytes)
enum class EReverbSimulationType : uint8_t
{
	EReverbSimulationType__REALTIME                                                  = 0,
	EReverbSimulationType__BAKED                                                     = 1
};

/// Enum /Script/SteamAudio.ETransmissionType
/// Size: 0x01 (1 bytes)
enum class ETransmissionType : uint8_t
{
	ETransmissionType__FREQUENCY_INDEPENDENT                                         = 0,
	ETransmissionType__FREQUENCY_DEPENDENT                                           = 1
};

/// Enum /Script/SteamAudio.EProbeGenerationType
/// Size: 0x01 (1 bytes)
enum class EProbeGenerationType : uint8_t
{
	EProbeGenerationType__CENTROID                                                   = 0,
	EProbeGenerationType__UNIFORM_FLOOR                                              = 1
};

/// Enum /Script/SteamAudio.EAudioEngineType
/// Size: 0x01 (1 bytes)
enum class EAudioEngineType : uint8_t
{
	EAudioEngineType__UNREAL                                                         = 0,
	EAudioEngineType__FMODSTUDIO                                                     = 1,
	EAudioEngineType__WWISE                                                          = 2
};

/// Enum /Script/SteamAudio.ESceneType
/// Size: 0x01 (1 bytes)
enum class ESceneType : uint8_t
{
	ESceneType__DEFAULT                                                              = 0,
	ESceneType__EMBREE                                                               = 1,
	ESceneType__RADEONRAYS                                                           = 2
};

/// Enum /Script/SteamAudio.EReflectionEffectType
/// Size: 0x01 (1 bytes)
enum class EReflectionEffectType : uint8_t
{
	EReflectionEffectType__CONVOLUTION                                               = 0,
	EReflectionEffectType__PARAMETRIC                                                = 1,
	EReflectionEffectType__HYBRID                                                    = 2,
	EReflectionEffectType__TRUEAUDIONEXT                                             = 3
};

/// Enum /Script/SteamAudio.EOpenCLDeviceType
/// Size: 0x01 (1 bytes)
enum class EOpenCLDeviceType : uint8_t
{
	EOpenCLDeviceType__ANY                                                           = 0,
	EOpenCLDeviceType__CPU                                                           = 1,
	EOpenCLDeviceType__GPU                                                           = 2
};

/// Enum /Script/SteamAudio.EHRTFNormType
/// Size: 0x01 (1 bytes)
enum class EHRTFNormType : uint8_t
{
	EHRTFNormType__NONE                                                              = 0,
	EHRTFNormType__RMS                                                               = 1
};

/// Enum /Script/SteamAudio.EOcclusionType
/// Size: 0x01 (1 bytes)
enum class EOcclusionType : uint8_t
{
	EOcclusionType__RAYCAST                                                          = 0,
	EOcclusionType__VOLUMETRIC                                                       = 1
};

/// Enum /Script/SteamAudio.EReflectionSimulationType
/// Size: 0x01 (1 bytes)
enum class EReflectionSimulationType : uint8_t
{
	EReflectionSimulationType__REALTIME                                              = 0,
	EReflectionSimulationType__BAKED_STATIC_SOURCE                                   = 1,
	EReflectionSimulationType__BAKED_STATIC_LISTENER                                 = 2
};

/// Enum /Script/SteamAudio.EHRTFInterpolation
/// Size: 0x01 (1 bytes)
enum class EHRTFInterpolation : uint8_t
{
	EHRTFInterpolation__NEAREST                                                      = 0,
	EHRTFInterpolation__BILINEAR                                                     = 1
};

/// Class /Script/SteamAudio.SOFAFile
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class USOFAFile : public UObject
{ 
public:
	FString                                            Name;                                                       // 0x0028   (0x0010)  
	TArray<char>                                       Data;                                                       // 0x0038   (0x0010)  
	float                                              Volume;                                                     // 0x0048   (0x0004)  
	EHRTFNormType                                      NormalizationType;                                          // 0x004C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x004D   (0x0003)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioBakedListenerComponent
/// Size: 0x00A8 (168 bytes) (0x0000A0 - 0x0000A8) align 8 MaxSize: 0x00A8
class USteamAudioBakedListenerComponent : public UActorComponent
{ 
public:
	float                                              InfluenceRadius;                                            // 0x00A0   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00A4   (0x0004)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioBakedSourceComponent
/// Size: 0x00A8 (168 bytes) (0x0000A0 - 0x0000A8) align 8 MaxSize: 0x00A8
class USteamAudioBakedSourceComponent : public UActorComponent
{ 
public:
	float                                              InfluenceRadius;                                            // 0x00A0   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00A4   (0x0004)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioDynamicObjectComponent
/// Size: 0x00D0 (208 bytes) (0x0000A0 - 0x0000D0) align 8 MaxSize: 0x00D0
class USteamAudioDynamicObjectComponent : public UActorComponent
{ 
public:
	FSoftObjectPath                                    Asset;                                                      // 0x00A0   (0x0020)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x00C0   (0x0010)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioGeometryComponent
/// Size: 0x00D0 (208 bytes) (0x0000A0 - 0x0000D0) align 8 MaxSize: 0x00D0
class USteamAudioGeometryComponent : public UActorComponent
{ 
public:
	FSoftObjectPath                                    Material;                                                   // 0x00A0   (0x0020)  
	bool                                               bExportAllChildren;                                         // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00C1   (0x0003)  MISSED
	int32_t                                            NumVertices;                                                // 0x00C4   (0x0004)  
	int32_t                                            NumTriangles;                                               // 0x00C8   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x00CC   (0x0004)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioListenerComponent
/// Size: 0x00E8 (232 bytes) (0x0000A0 - 0x0000E8) align 8 MaxSize: 0x00E8
class USteamAudioListenerComponent : public UActorComponent
{ 
public:
	TWeakObjectPtr<class AActor*>                      CurrentBakedListener;                                       // 0x00A0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x00A8   (0x0020)  MISSED
	bool                                               bSimulateReverb;                                            // 0x00C8   (0x0001)  
	EReverbSimulationType                              ReverbType;                                                 // 0x00C9   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1E];                                      // 0x00CA   (0x001E)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioMaterial
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class USteamAudioMaterial : public UObject
{ 
public:
	float                                              AbsorptionLow;                                              // 0x0028   (0x0004)  
	float                                              AbsorptionMid;                                              // 0x002C   (0x0004)  
	float                                              AbsorptionHigh;                                             // 0x0030   (0x0004)  
	float                                              Scattering;                                                 // 0x0034   (0x0004)  
	float                                              TransmissionLow;                                            // 0x0038   (0x0004)  
	float                                              TransmissionMid;                                            // 0x003C   (0x0004)  
	float                                              TransmissionHigh;                                           // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioOcclusionSettings
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USteamAudioOcclusionSettings : public UOcclusionPluginSourceSettingsBase
{ 
public:
	bool                                               bApplyDistanceAttenuation;                                  // 0x0028   (0x0001)  
	bool                                               bApplyAirAbsorption;                                        // 0x0029   (0x0001)  
	bool                                               bApplyDirectivity;                                          // 0x002A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x002B   (0x0001)  MISSED
	float                                              DipoleWeight;                                               // 0x002C   (0x0004)  
	float                                              DipolePower;                                                // 0x0030   (0x0004)  
	bool                                               bApplyOcclusion;                                            // 0x0034   (0x0001)  
	bool                                               bApplyTransmission;                                         // 0x0035   (0x0001)  
	ETransmissionType                                  TransmissionType;                                           // 0x0036   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1];                                       // 0x0037   (0x0001)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioProbeComponent
/// Size: 0x00D8 (216 bytes) (0x0000A0 - 0x0000D8) align 8 MaxSize: 0x00D8
class USteamAudioProbeComponent : public UActorComponent
{ 
public:
	TArray<FVector>                                    ProbePositions;                                             // 0x00A0   (0x0010)  
	unsigned char                                      UnknownData00_7[0x28];                                      // 0x00B0   (0x0028)  MISSED
};

/// Struct /Script/SteamAudio.SteamAudioBakedDataInfo
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FSteamAudioBakedDataInfo
{ 
	FString                                            Name;                                                       // 0x0000   (0x0010)  
	int32_t                                            Type;                                                       // 0x0010   (0x0004)  
	int32_t                                            Variation;                                                  // 0x0014   (0x0004)  
	FVector                                            EndpointCenter;                                             // 0x0018   (0x0018)  
	float                                              EndpointRadius;                                             // 0x0030   (0x0004)  
	int32_t                                            Size;                                                       // 0x0034   (0x0004)  
};

/// Class /Script/SteamAudio.SteamAudioProbeVolume
/// Size: 0x0340 (832 bytes) (0x0002E0 - 0x000340) align 8 MaxSize: 0x0340
class ASteamAudioProbeVolume : public AVolume
{ 
public:
	FSoftObjectPath                                    Asset;                                                      // 0x02E0   (0x0020)  
	EProbeGenerationType                               GenerationType;                                             // 0x0300   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0301   (0x0003)  MISSED
	float                                              HorizontalSpacing;                                          // 0x0304   (0x0004)  
	float                                              HeightAboveFloor;                                           // 0x0308   (0x0004)  
	int32_t                                            NumProbes;                                                  // 0x030C   (0x0004)  
	int32_t                                            DataSize;                                                   // 0x0310   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0314   (0x0004)  MISSED
	TArray<FSteamAudioBakedDataInfo>                   DetailedStats;                                              // 0x0318   (0x0010)  
	class USteamAudioProbeComponent*                   ProbeComponent;                                             // 0x0328   (0x0008)  
	unsigned char                                      UnknownData02_7[0x10];                                      // 0x0330   (0x0010)  MISSED
};

/// Struct /Script/SteamAudio.SteamAudioReverbSubmixPluginSettings
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 1 MaxSize: 0x0002
struct FSteamAudioReverbSubmixPluginSettings
{ 
	bool                                               bApplyReverb;                                               // 0x0000   (0x0001)  
	bool                                               bApplyHRTF;                                                 // 0x0001   (0x0001)  
};

/// Class /Script/SteamAudio.SteamAudioReverbSubmixPluginPreset
/// Size: 0x0098 (152 bytes) (0x000068 - 0x000098) align 8 MaxSize: 0x0098
class USteamAudioReverbSubmixPluginPreset : public USoundEffectSubmixPreset
{ 
public:
	unsigned char                                      UnknownData00_8[0x2A];                                      // 0x0068   (0x002A)  MISSED
	FSteamAudioReverbSubmixPluginSettings              Settings;                                                   // 0x0092   (0x0002)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x0094   (0x0004)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioReverbSettings
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class USteamAudioReverbSettings : public UReverbPluginSourceSettingsBase
{ 
public:
	bool                                               bApplyReflections;                                          // 0x0028   (0x0001)  
	bool                                               bApplyHRTFToReflections;                                    // 0x0029   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x002A   (0x0002)  MISSED
	float                                              ReflectionsMixLevel;                                        // 0x002C   (0x0004)  
};

/// Class /Script/SteamAudio.SteamAudioRuntimeGenerationComponent
/// Size: 0x00D0 (208 bytes) (0x0000D0 - 0x0000D0) align 8 MaxSize: 0x00D0
class USteamAudioRuntimeGenerationComponent : public USteamAudioDynamicObjectComponent
{ 
public:
};

/// Class /Script/SteamAudio.SteamAudioSerializedObject
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USteamAudioSerializedObject : public UObject
{ 
public:
	TArray<char>                                       Data;                                                       // 0x0028   (0x0010)  
};

/// Class /Script/SteamAudio.SteamAudioSettings
/// Size: 0x0168 (360 bytes) (0x000028 - 0x000168) align 8 MaxSize: 0x0168
class USteamAudioSettings : public UObject
{ 
public:
	EAudioEngineType                                   AudioEngine;                                                // 0x0028   (0x0001)  
	bool                                               bExportLandscapeGeometry;                                   // 0x0029   (0x0001)  
	bool                                               bExportBSPGeometry;                                         // 0x002A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x002B   (0x0005)  MISSED
	FSoftObjectPath                                    DefaultMeshMaterial;                                        // 0x0030   (0x0020)  
	FSoftObjectPath                                    DefaultLandscapeMaterial;                                   // 0x0050   (0x0020)  
	FSoftObjectPath                                    DefaultBSPMaterial;                                         // 0x0070   (0x0020)  
	ESceneType                                         SceneType;                                                  // 0x0090   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0091   (0x0003)  MISSED
	int32_t                                            MaxOcclusionSamples;                                        // 0x0094   (0x0004)  
	int32_t                                            RealTimeRays;                                               // 0x0098   (0x0004)  
	int32_t                                            RealTimeBounces;                                            // 0x009C   (0x0004)  
	float                                              RealTimeDuration;                                           // 0x00A0   (0x0004)  
	int32_t                                            RealTimeAmbisonicOrder;                                     // 0x00A4   (0x0004)  
	int32_t                                            RealTimeMaxSources;                                         // 0x00A8   (0x0004)  
	int32_t                                            RealTimeCPUCoresPercentage;                                 // 0x00AC   (0x0004)  
	float                                              RealTimeIrradianceMinDistance;                              // 0x00B0   (0x0004)  
	bool                                               bBakeConvolution;                                           // 0x00B4   (0x0001)  
	bool                                               bBakeParametric;                                            // 0x00B5   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x00B6   (0x0002)  MISSED
	int32_t                                            BakingRays;                                                 // 0x00B8   (0x0004)  
	int32_t                                            BakingBounces;                                              // 0x00BC   (0x0004)  
	float                                              BakingDuration;                                             // 0x00C0   (0x0004)  
	int32_t                                            BakingAmbisonicOrder;                                       // 0x00C4   (0x0004)  
	int32_t                                            BakingCPUCoresPercentage;                                   // 0x00C8   (0x0004)  
	float                                              BakingIrradianceMinDistance;                                // 0x00CC   (0x0004)  
	FSoftObjectPath                                    ReverbSubmix;                                               // 0x00D0   (0x0020)  
	int32_t                                            BakingVisibilitySamples;                                    // 0x00F0   (0x0004)  
	float                                              BakingVisibilityRadius;                                     // 0x00F4   (0x0004)  
	float                                              BakingVisibilityThreshold;                                  // 0x00F8   (0x0004)  
	float                                              BakingVisibilityRange;                                      // 0x00FC   (0x0004)  
	float                                              BakingPathRange;                                            // 0x0100   (0x0004)  
	int32_t                                            BakedPathingCPUCoresPercentage;                             // 0x0104   (0x0004)  
	float                                              SimulationUpdateInterval;                                   // 0x0108   (0x0004)  
	EReflectionEffectType                              ReflectionEffectType;                                       // 0x010C   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x010D   (0x0003)  MISSED
	float                                              HybridReverbTransitionTime;                                 // 0x0110   (0x0004)  
	int32_t                                            HybridReverbOverlapPercent;                                 // 0x0114   (0x0004)  
	EOpenCLDeviceType                                  DeviceType;                                                 // 0x0118   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x0119   (0x0003)  MISSED
	int32_t                                            MaxReservedComputeUnits;                                    // 0x011C   (0x0004)  
	float                                              FractionComputeUnitsForIRUpdate;                            // 0x0120   (0x0004)  
	int32_t                                            BakingBatchSize;                                            // 0x0124   (0x0004)  
	float                                              TANDuration;                                                // 0x0128   (0x0004)  
	int32_t                                            TANAmbisonicOrder;                                          // 0x012C   (0x0004)  
	int32_t                                            TANMaxSources;                                              // 0x0130   (0x0004)  
	float                                              HRTFVolume;                                                 // 0x0134   (0x0004)  
	EHRTFNormType                                      HRTFNormalizationType;                                      // 0x0138   (0x0001)  
	unsigned char                                      UnknownData05_6[0x7];                                       // 0x0139   (0x0007)  MISSED
	FSoftObjectPath                                    SOFAFile;                                                   // 0x0140   (0x0020)  
	bool                                               EnableValidation;                                           // 0x0160   (0x0001)  
	unsigned char                                      UnknownData06_7[0x7];                                       // 0x0161   (0x0007)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioSourceComponent
/// Size: 0x0128 (296 bytes) (0x0000A0 - 0x000128) align 8 MaxSize: 0x0128
class USteamAudioSourceComponent : public UActorComponent
{ 
public:
	bool                                               bSimulateOcclusion;                                         // 0x00A0   (0x0001)  
	EOcclusionType                                     OcclusionType;                                              // 0x00A1   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x00A2   (0x0002)  MISSED
	float                                              OcclusionRadius;                                            // 0x00A4   (0x0004)  
	int32_t                                            OcclusionSamples;                                           // 0x00A8   (0x0004)  
	float                                              OcclusionValue;                                             // 0x00AC   (0x0004)  
	bool                                               bSimulateTransmission;                                      // 0x00B0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x00B1   (0x0003)  MISSED
	float                                              TransmissionLowValue;                                       // 0x00B4   (0x0004)  
	float                                              TransmissionMidValue;                                       // 0x00B8   (0x0004)  
	float                                              TransmissionHighValue;                                      // 0x00BC   (0x0004)  
	int32_t                                            MaxTransmissionSurfaces;                                    // 0x00C0   (0x0004)  
	bool                                               bSimulateReflections;                                       // 0x00C4   (0x0001)  
	EReflectionSimulationType                          ReflectionsType;                                            // 0x00C5   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x00C6   (0x0002)  MISSED
	TWeakObjectPtr<class AActor*>                      CurrentBakedSource;                                         // 0x00C8   (0x0008)  
	unsigned char                                      UnknownData03_6[0x20];                                      // 0x00D0   (0x0020)  MISSED
	bool                                               bSimulatePathing;                                           // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData04_6[0x7];                                       // 0x00F1   (0x0007)  MISSED
	class ASteamAudioProbeVolume*                      PathingProbeBatch;                                          // 0x00F8   (0x0008)  
	bool                                               bPathValidation;                                            // 0x0100   (0x0001)  
	bool                                               bFindAlternatePaths;                                        // 0x0101   (0x0001)  
	unsigned char                                      UnknownData05_7[0x26];                                      // 0x0102   (0x0026)  MISSED
};

/// Class /Script/SteamAudio.SteamAudioSpatializationSettings
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class USteamAudioSpatializationSettings : public USpatializationPluginSourceSettingsBase
{ 
public:
	bool                                               bBinaural;                                                  // 0x0028   (0x0001)  
	EHRTFInterpolation                                 Interpolation;                                              // 0x0029   (0x0001)  
	bool                                               bApplyPathing;                                              // 0x002A   (0x0001)  
	bool                                               bApplyHRTFToPathing;                                        // 0x002B   (0x0001)  
	float                                              PathingMixLevel;                                            // 0x002C   (0x0004)  
};

/// Class /Script/SteamAudio.SteamAudioStaticMeshActor
/// Size: 0x02D8 (728 bytes) (0x0002A8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ASteamAudioStaticMeshActor : public AActor
{ 
public:
	FSoftObjectPath                                    Asset;                                                      // 0x02A8   (0x0020)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x02C8   (0x0010)  MISSED
};

/// Struct /Script/SteamAudio.LightWeightISM
/// Size: 0x0090 (144 bytes) (0x000000 - 0x000090) align 8 MaxSize: 0x0090
struct FLightWeightISM
{ 
	unsigned char                                      UnknownData00_2[0x90];                                      // 0x0000   (0x0090)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(USOFAFile) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(USteamAudioBakedListenerComponent) == 0x00A8); // 168 bytes (0x0000A0 - 0x0000A8)
static_assert(sizeof(USteamAudioBakedSourceComponent) == 0x00A8); // 168 bytes (0x0000A0 - 0x0000A8)
static_assert(sizeof(USteamAudioDynamicObjectComponent) == 0x00D0); // 208 bytes (0x0000A0 - 0x0000D0)
static_assert(sizeof(USteamAudioGeometryComponent) == 0x00D0); // 208 bytes (0x0000A0 - 0x0000D0)
static_assert(sizeof(USteamAudioListenerComponent) == 0x00E8); // 232 bytes (0x0000A0 - 0x0000E8)
static_assert(sizeof(USteamAudioMaterial) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(USteamAudioOcclusionSettings) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USteamAudioProbeComponent) == 0x00D8); // 216 bytes (0x0000A0 - 0x0000D8)
static_assert(sizeof(FSteamAudioBakedDataInfo) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(ASteamAudioProbeVolume) == 0x0340); // 832 bytes (0x0002E0 - 0x000340)
static_assert(sizeof(FSteamAudioReverbSubmixPluginSettings) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(USteamAudioReverbSubmixPluginPreset) == 0x0098); // 152 bytes (0x000068 - 0x000098)
static_assert(sizeof(USteamAudioReverbSettings) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(USteamAudioRuntimeGenerationComponent) == 0x00D0); // 208 bytes (0x0000D0 - 0x0000D0)
static_assert(sizeof(USteamAudioSerializedObject) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USteamAudioSettings) == 0x0168); // 360 bytes (0x000028 - 0x000168)
static_assert(sizeof(USteamAudioSourceComponent) == 0x0128); // 296 bytes (0x0000A0 - 0x000128)
static_assert(sizeof(USteamAudioSpatializationSettings) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(ASteamAudioStaticMeshActor) == 0x02D8); // 728 bytes (0x0002A8 - 0x0002D8)
static_assert(sizeof(FLightWeightISM) == 0x0090); // 144 bytes (0x000000 - 0x000090)
static_assert(offsetof(USOFAFile, Name) == 0x0028);
static_assert(offsetof(USOFAFile, Data) == 0x0038);
static_assert(offsetof(USOFAFile, NormalizationType) == 0x004C);
static_assert(offsetof(USteamAudioDynamicObjectComponent, Asset) == 0x00A0);
static_assert(offsetof(USteamAudioGeometryComponent, Material) == 0x00A0);
static_assert(offsetof(USteamAudioListenerComponent, CurrentBakedListener) == 0x00A0);
static_assert(offsetof(USteamAudioListenerComponent, ReverbType) == 0x00C9);
static_assert(offsetof(USteamAudioOcclusionSettings, TransmissionType) == 0x0036);
static_assert(offsetof(USteamAudioProbeComponent, ProbePositions) == 0x00A0);
static_assert(offsetof(FSteamAudioBakedDataInfo, Name) == 0x0000);
static_assert(offsetof(FSteamAudioBakedDataInfo, EndpointCenter) == 0x0018);
static_assert(offsetof(ASteamAudioProbeVolume, Asset) == 0x02E0);
static_assert(offsetof(ASteamAudioProbeVolume, GenerationType) == 0x0300);
static_assert(offsetof(ASteamAudioProbeVolume, DetailedStats) == 0x0318);
static_assert(offsetof(ASteamAudioProbeVolume, ProbeComponent) == 0x0328);
static_assert(offsetof(USteamAudioReverbSubmixPluginPreset, Settings) == 0x0092);
static_assert(offsetof(USteamAudioSerializedObject, Data) == 0x0028);
static_assert(offsetof(USteamAudioSettings, AudioEngine) == 0x0028);
static_assert(offsetof(USteamAudioSettings, DefaultMeshMaterial) == 0x0030);
static_assert(offsetof(USteamAudioSettings, DefaultLandscapeMaterial) == 0x0050);
static_assert(offsetof(USteamAudioSettings, DefaultBSPMaterial) == 0x0070);
static_assert(offsetof(USteamAudioSettings, SceneType) == 0x0090);
static_assert(offsetof(USteamAudioSettings, ReverbSubmix) == 0x00D0);
static_assert(offsetof(USteamAudioSettings, ReflectionEffectType) == 0x010C);
static_assert(offsetof(USteamAudioSettings, DeviceType) == 0x0118);
static_assert(offsetof(USteamAudioSettings, HRTFNormalizationType) == 0x0138);
static_assert(offsetof(USteamAudioSettings, SOFAFile) == 0x0140);
static_assert(offsetof(USteamAudioSourceComponent, OcclusionType) == 0x00A1);
static_assert(offsetof(USteamAudioSourceComponent, ReflectionsType) == 0x00C5);
static_assert(offsetof(USteamAudioSourceComponent, CurrentBakedSource) == 0x00C8);
static_assert(offsetof(USteamAudioSourceComponent, PathingProbeBatch) == 0x00F8);
static_assert(offsetof(USteamAudioSpatializationSettings, Interpolation) == 0x0029);
static_assert(offsetof(ASteamAudioStaticMeshActor, Asset) == 0x02A8);
