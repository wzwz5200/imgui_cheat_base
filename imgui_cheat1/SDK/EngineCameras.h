
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: TemplateSequence

#pragma pack(push, 0x1)

/// Enum /Script/EngineCameras.EOscillatorWaveform
/// Size: 0x01 (1 bytes)
enum class EOscillatorWaveform : uint8_t
{
	EOscillatorWaveform__SineWave                                                    = 0,
	EOscillatorWaveform__PerlinNoise                                                 = 1
};

/// Enum /Script/EngineCameras.EInitialOscillatorOffset
/// Size: 0x01 (1 bytes)
enum class EInitialOscillatorOffset : uint8_t
{
	EOO_OffsetRandom                                                                 = 0,
	EOO_OffsetZero                                                                   = 1
};

/// Enum /Script/EngineCameras.ECameraAnimationPlaySpace
/// Size: 0x01 (1 bytes)
enum class ECameraAnimationPlaySpace : uint8_t
{
	ECameraAnimationPlaySpace__CameraLocal                                           = 0,
	ECameraAnimationPlaySpace__World                                                 = 1,
	ECameraAnimationPlaySpace__UserDefined                                           = 2
};

/// Enum /Script/EngineCameras.ECameraAnimationEasingType
/// Size: 0x01 (1 bytes)
enum class ECameraAnimationEasingType : uint8_t
{
	ECameraAnimationEasingType__Linear                                               = 0,
	ECameraAnimationEasingType__Sinusoidal                                           = 1,
	ECameraAnimationEasingType__Quadratic                                            = 2,
	ECameraAnimationEasingType__Cubic                                                = 3,
	ECameraAnimationEasingType__Quartic                                              = 4,
	ECameraAnimationEasingType__Quintic                                              = 5,
	ECameraAnimationEasingType__Exponential                                          = 6,
	ECameraAnimationEasingType__Circular                                             = 7
};

/// Enum /Script/EngineCameras.EInitialWaveOscillatorOffsetType
/// Size: 0x01 (1 bytes)
enum class EInitialWaveOscillatorOffsetType : uint8_t
{
	EInitialWaveOscillatorOffsetType__Random                                         = 0,
	EInitialWaveOscillatorOffsetType__Zero                                           = 1
};

/// Struct /Script/EngineCameras.FOscillator
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FFOscillator
{ 
	float                                              Amplitude;                                                  // 0x0000   (0x0004)  
	float                                              Frequency;                                                  // 0x0004   (0x0004)  
	TEnumAsByte<EInitialOscillatorOffset>              InitialOffset;                                              // 0x0008   (0x0001)  
	EOscillatorWaveform                                Waveform;                                                   // 0x0009   (0x0001)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x000A   (0x0002)  MISSED
};

/// Struct /Script/EngineCameras.ROscillator
/// Size: 0x0024 (36 bytes) (0x000000 - 0x000024) align 4 MaxSize: 0x0024
struct FROscillator
{ 
	FFOscillator                                       Pitch;                                                      // 0x0000   (0x000C)  
	FFOscillator                                       Yaw;                                                        // 0x000C   (0x000C)  
	FFOscillator                                       Roll;                                                       // 0x0018   (0x000C)  
};

/// Struct /Script/EngineCameras.VOscillator
/// Size: 0x0024 (36 bytes) (0x000000 - 0x000024) align 4 MaxSize: 0x0024
struct FVOscillator
{ 
	FFOscillator                                       X;                                                          // 0x0000   (0x000C)  
	FFOscillator                                       Y;                                                          // 0x000C   (0x000C)  
	FFOscillator                                       Z;                                                          // 0x0018   (0x000C)  
};

/// Class /Script/EngineCameras.LegacyCameraShake
/// Size: 0x01F0 (496 bytes) (0x0000D8 - 0x0001F0) align 16 MaxSize: 0x01F0
class ULegacyCameraShake : public UCameraShakeBase
{ 
public:
	float                                              OscillationDuration;                                        // 0x00D8   (0x0004)  
	float                                              OscillationBlendInTime;                                     // 0x00DC   (0x0004)  
	float                                              OscillationBlendOutTime;                                    // 0x00E0   (0x0004)  
	FROscillator                                       RotOscillation;                                             // 0x00E4   (0x0024)  
	FVOscillator                                       LocOscillation;                                             // 0x0108   (0x0024)  
	FFOscillator                                       FOVOscillation;                                             // 0x012C   (0x000C)  
	float                                              AnimPlayRate;                                               // 0x0138   (0x0004)  
	float                                              AnimScale;                                                  // 0x013C   (0x0004)  
	float                                              AnimBlendInTime;                                            // 0x0140   (0x0004)  
	float                                              AnimBlendOutTime;                                           // 0x0144   (0x0004)  
	float                                              RandomAnimSegmentDuration;                                  // 0x0148   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x014C   (0x0004)  MISSED
	class UCameraAnimationSequence*                    AnimSequence;                                               // 0x0150   (0x0008)  
	bool                                               bRandomAnimSegment : 1;                                     // 0x0158:0 (0x0001)  
	unsigned char                                      UnknownData01_5[0x3];                                       // 0x0159   (0x0003)  MISSED
	float                                              OscillatorTimeRemaining;                                    // 0x015C   (0x0004)  
	unsigned char                                      UnknownData02_6[0x78];                                      // 0x0160   (0x0078)  MISSED
	class USequenceCameraShakePattern*                 SequenceShakePattern;                                       // 0x01D8   (0x0008)  
	unsigned char                                      UnknownData03_7[0x10];                                      // 0x01E0   (0x0010)  MISSED


	/// Functions
	// Function /Script/EngineCameras.LegacyCameraShake.StartLegacyCameraShakeFromSource
	// class ULegacyCameraShake* StartLegacyCameraShakeFromSource(class APlayerCameraManager* PlayerCameraManager, class UClass* ShakeClass, class UCameraShakeSourceComponent* SourceComponent, float Scale, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot); // [0x65fbad0] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/EngineCameras.LegacyCameraShake.StartLegacyCameraShake
	// class ULegacyCameraShake* StartLegacyCameraShake(class APlayerCameraManager* PlayerCameraManager, class UClass* ShakeClass, float Scale, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot); // [0x65fb890] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/EngineCameras.LegacyCameraShake.ReceiveStopShake
	// void ReceiveStopShake(bool bImmediately);                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/EngineCameras.LegacyCameraShake.ReceivePlayShake
	// void ReceivePlayShake(float Scale);                                                                                      // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/EngineCameras.LegacyCameraShake.ReceiveIsFinished
	// bool ReceiveIsFinished();                                                                                                // [0x2eb6510] Native|Event|Public|BlueprintEvent|Const 
	// Function /Script/EngineCameras.LegacyCameraShake.BlueprintUpdateCameraShake
	// void BlueprintUpdateCameraShake(float DeltaTime, float Alpha, FMinimalViewInfo& POV, FMinimalViewInfo& ModifiedPOV);     // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
};

/// Class /Script/EngineCameras.LegacyCameraShakePattern
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class ULegacyCameraShakePattern : public UCameraShakePattern
{ 
public:
};

/// Class /Script/EngineCameras.LegacyCameraShakeFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class ULegacyCameraShakeFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/EngineCameras.LegacyCameraShakeFunctionLibrary.Conv_LegacyCameraShake
	// class ULegacyCameraShake* Conv_LegacyCameraShake(class UCameraShakeBase* CameraShake);                                   // [0x65fa890] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
};

/// Struct /Script/EngineCameras.CameraAnimationParams
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FCameraAnimationParams
{ 
	float                                              PlayRate;                                                   // 0x0000   (0x0004)  
	float                                              Scale;                                                      // 0x0004   (0x0004)  
	ECameraAnimationEasingType                         EaseInType;                                                 // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0009   (0x0003)  MISSED
	float                                              EaseInDuration;                                             // 0x000C   (0x0004)  
	ECameraAnimationEasingType                         EaseOutType;                                                // 0x0010   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0011   (0x0003)  MISSED
	float                                              EaseOutDuration;                                            // 0x0014   (0x0004)  
	bool                                               bLoop;                                                      // 0x0018   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0019   (0x0003)  MISSED
	int32_t                                            StartOffset;                                                // 0x001C   (0x0004)  
	bool                                               bRandomStartTime;                                           // 0x0020   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x0021   (0x0003)  MISSED
	float                                              DurationOverride;                                           // 0x0024   (0x0004)  
	ECameraAnimationPlaySpace                          PlaySpace;                                                  // 0x0028   (0x0001)  
	unsigned char                                      UnknownData04_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	FRotator                                           UserPlaySpaceRot;                                           // 0x0030   (0x0018)  
};

/// Struct /Script/EngineCameras.CameraAnimationHandle
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 2 MaxSize: 0x0004
struct FCameraAnimationHandle
{ 
	unsigned char                                      UnknownData00_2[0x4];                                       // 0x0000   (0x0004)  MISSED
};

/// Struct /Script/EngineCameras.ActiveCameraAnimationInfo
/// Size: 0x0078 (120 bytes) (0x000000 - 0x000078) align 8 MaxSize: 0x0078
struct FActiveCameraAnimationInfo
{ 
	class UCameraAnimationSequence*                    Sequence;                                                   // 0x0000   (0x0008)  
	FCameraAnimationParams                             Params;                                                     // 0x0008   (0x0048)  
	FCameraAnimationHandle                             Handle;                                                     // 0x0050   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0054   (0x0004)  MISSED
	class UCameraAnimationSequencePlayer*              Player;                                                     // 0x0058   (0x0008)  
	class UCameraAnimationSequenceCameraStandIn*       CameraStandIn;                                              // 0x0060   (0x0008)  
	float                                              EaseInCurrentTime;                                          // 0x0068   (0x0004)  
	float                                              EaseOutCurrentTime;                                         // 0x006C   (0x0004)  
	bool                                               bIsEasingIn;                                                // 0x0070   (0x0001)  
	bool                                               bIsEasingOut;                                               // 0x0071   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x0072   (0x0006)  MISSED
};

/// Class /Script/EngineCameras.CameraAnimationCameraModifier
/// Size: 0x0060 (96 bytes) (0x000048 - 0x000060) align 8 MaxSize: 0x0060
class UCameraAnimationCameraModifier : public UCameraModifier
{ 
public:
	TArray<FActiveCameraAnimationInfo>                 ActiveAnimations;                                           // 0x0048   (0x0010)  
	uint16_t                                           NextInstanceSerialNumber;                                   // 0x0058   (0x0002)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x005A   (0x0006)  MISSED


	/// Functions
	// Function /Script/EngineCameras.CameraAnimationCameraModifier.StopCameraAnimation
	// void StopCameraAnimation(FCameraAnimationHandle& Handle, bool bImmediate);                                               // [0x65fc1f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/EngineCameras.CameraAnimationCameraModifier.StopAllCameraAnimationsOf
	// void StopAllCameraAnimationsOf(class UCameraAnimationSequence* Sequence, bool bImmediate);                               // [0x65fbf10] Final|Native|Public|BlueprintCallable 
	// Function /Script/EngineCameras.CameraAnimationCameraModifier.StopAllCameraAnimations
	// void StopAllCameraAnimations(bool bImmediate);                                                                           // [0x65fbd40] Native|Public|BlueprintCallable 
	// Function /Script/EngineCameras.CameraAnimationCameraModifier.PlayCameraAnimation
	// FCameraAnimationHandle PlayCameraAnimation(class UCameraAnimationSequence* Sequence, FCameraAnimationParams Params);     // [0x65fae90] Final|Native|Public|BlueprintCallable 
	// Function /Script/EngineCameras.CameraAnimationCameraModifier.IsCameraAnimationActive
	// bool IsCameraAnimationActive(FCameraAnimationHandle& Handle);                                                            // [0x65fac10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/EngineCameras.CameraAnimationCameraModifier.GetCameraAnimationCameraModifierFromPlayerController
	// class UCameraAnimationCameraModifier* GetCameraAnimationCameraModifierFromPlayerController(class APlayerController* PlayerController); // [0x65fab30] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/EngineCameras.CameraAnimationCameraModifier.GetCameraAnimationCameraModifierFromID
	// class UCameraAnimationCameraModifier* GetCameraAnimationCameraModifierFromID(class UObject* WorldContextObject, int32_t ControllerId); // [0x65faa20] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/EngineCameras.CameraAnimationCameraModifier.GetCameraAnimationCameraModifier
	// class UCameraAnimationCameraModifier* GetCameraAnimationCameraModifier(class UObject* WorldContextObject, int32_t PlayerIndex); // [0x65fa910] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
};

/// Class /Script/EngineCameras.EngineCameraAnimationFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UEngineCameraAnimationFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/EngineCameras.EngineCameraAnimationFunctionLibrary.Conv_CameraShakePlaySpace
	// ECameraShakePlaySpace Conv_CameraShakePlaySpace(ECameraAnimationPlaySpace CameraAnimationPlaySpace);                     // [0x65fa7e0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/EngineCameras.EngineCameraAnimationFunctionLibrary.Conv_CameraAnimationPlaySpace
	// ECameraAnimationPlaySpace Conv_CameraAnimationPlaySpace(ECameraShakePlaySpace CameraShakePlaySpace);                     // [0x65fa7e0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/EngineCameras.EngineCameraAnimationFunctionLibrary.Conv_CameraAnimationCameraModifier
	// class UCameraAnimationCameraModifier* Conv_CameraAnimationCameraModifier(class APlayerCameraManager* PlayerCameraManager); // [0x65fa6e0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
};

/// Class /Script/EngineCameras.EngineCamerasSubsystem
/// Size: 0x0030 (48 bytes) (0x000030 - 0x000030) align 8 MaxSize: 0x0030
class UEngineCamerasSubsystem : public UWorldSubsystem
{ 
public:


	/// Functions
	// Function /Script/EngineCameras.EngineCamerasSubsystem.StopCameraAnimation
	// void StopCameraAnimation(class APlayerController* PlayerController, FCameraAnimationHandle& Handle, bool bImmediate);    // [0x65fc2d0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/EngineCameras.EngineCamerasSubsystem.StopAllCameraAnimationsOf
	// void StopAllCameraAnimationsOf(class APlayerController* PlayerController, class UCameraAnimationSequence* Sequence, bool bImmediate); // [0x65fc030] Final|Native|Public|BlueprintCallable 
	// Function /Script/EngineCameras.EngineCamerasSubsystem.StopAllCameraAnimations
	// void StopAllCameraAnimations(class APlayerController* PlayerController, bool bImmediate);                                // [0x65fbdd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/EngineCameras.EngineCamerasSubsystem.PlayCameraAnimation
	// FCameraAnimationHandle PlayCameraAnimation(class APlayerController* PlayerController, class UCameraAnimationSequence* Sequence, FCameraAnimationParams Params); // [0x65fb340] Final|Native|Public|BlueprintCallable 
	// Function /Script/EngineCameras.EngineCamerasSubsystem.IsCameraAnimationActive
	// bool IsCameraAnimationActive(class APlayerController* PlayerController, FCameraAnimationHandle& Handle);                 // [0x65fad00] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/EngineCameras.CompositeCameraShakePattern
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UCompositeCameraShakePattern : public UCameraShakePattern
{ 
public:
	TArray<class UCameraShakePattern*>                 ChildPatterns;                                              // 0x0028   (0x0010)  
};

/// Class /Script/EngineCameras.DefaultCameraShakeBase
/// Size: 0x00E0 (224 bytes) (0x0000D8 - 0x0000E0) align 16 MaxSize: 0x00E0
class UDefaultCameraShakeBase : public UCameraShakeBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x00D8   (0x0008)  MISSED
};

/// Class /Script/EngineCameras.SimpleCameraShakePattern
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class USimpleCameraShakePattern : public UCameraShakePattern
{ 
public:
	float                                              Duration;                                                   // 0x0028   (0x0004)  
	float                                              BlendInTime;                                                // 0x002C   (0x0004)  
	float                                              BlendOutTime;                                               // 0x0030   (0x0004)  
	unsigned char                                      UnknownData00_7[0x24];                                      // 0x0034   (0x0024)  MISSED
};

/// Struct /Script/EngineCameras.PerlinNoiseShaker
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FPerlinNoiseShaker
{ 
	float                                              Amplitude;                                                  // 0x0000   (0x0004)  
	float                                              Frequency;                                                  // 0x0004   (0x0004)  
};

/// Class /Script/EngineCameras.PerlinNoiseCameraShakePattern
/// Size: 0x00D8 (216 bytes) (0x000058 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPerlinNoiseCameraShakePattern : public USimpleCameraShakePattern
{ 
public:
	float                                              LocationAmplitudeMultiplier;                                // 0x0058   (0x0004)  
	float                                              LocationFrequencyMultiplier;                                // 0x005C   (0x0004)  
	FPerlinNoiseShaker                                 X;                                                          // 0x0060   (0x0008)  
	FPerlinNoiseShaker                                 Y;                                                          // 0x0068   (0x0008)  
	FPerlinNoiseShaker                                 Z;                                                          // 0x0070   (0x0008)  
	float                                              RotationAmplitudeMultiplier;                                // 0x0078   (0x0004)  
	float                                              RotationFrequencyMultiplier;                                // 0x007C   (0x0004)  
	FPerlinNoiseShaker                                 Pitch;                                                      // 0x0080   (0x0008)  
	FPerlinNoiseShaker                                 Yaw;                                                        // 0x0088   (0x0008)  
	FPerlinNoiseShaker                                 Roll;                                                       // 0x0090   (0x0008)  
	FPerlinNoiseShaker                                 FOV;                                                        // 0x0098   (0x0008)  
	unsigned char                                      UnknownData00_7[0x38];                                      // 0x00A0   (0x0038)  MISSED
};

/// Struct /Script/EngineCameras.WaveOscillator
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FWaveOscillator
{ 
	float                                              Amplitude;                                                  // 0x0000   (0x0004)  
	float                                              Frequency;                                                  // 0x0004   (0x0004)  
	EInitialWaveOscillatorOffsetType                   InitialOffsetType;                                          // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0009   (0x0003)  MISSED
};

/// Class /Script/EngineCameras.WaveOscillatorCameraShakePattern
/// Size: 0x00F8 (248 bytes) (0x000058 - 0x0000F8) align 8 MaxSize: 0x00F8
class UWaveOscillatorCameraShakePattern : public USimpleCameraShakePattern
{ 
public:
	float                                              LocationAmplitudeMultiplier;                                // 0x0058   (0x0004)  
	float                                              LocationFrequencyMultiplier;                                // 0x005C   (0x0004)  
	FWaveOscillator                                    X;                                                          // 0x0060   (0x000C)  
	FWaveOscillator                                    Y;                                                          // 0x006C   (0x000C)  
	FWaveOscillator                                    Z;                                                          // 0x0078   (0x000C)  
	float                                              RotationAmplitudeMultiplier;                                // 0x0084   (0x0004)  
	float                                              RotationFrequencyMultiplier;                                // 0x0088   (0x0004)  
	FWaveOscillator                                    Pitch;                                                      // 0x008C   (0x000C)  
	FWaveOscillator                                    Yaw;                                                        // 0x0098   (0x000C)  
	FWaveOscillator                                    Roll;                                                       // 0x00A4   (0x000C)  
	FWaveOscillator                                    FOV;                                                        // 0x00B0   (0x000C)  
	unsigned char                                      UnknownData00_7[0x3C];                                      // 0x00BC   (0x003C)  MISSED
};

/// Class /Script/EngineCameras.TestCameraShake
/// Size: 0x00E0 (224 bytes) (0x0000D8 - 0x0000E0) align 16 MaxSize: 0x00E0
class UTestCameraShake : public UCameraShakeBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x00D8   (0x0008)  MISSED
};

/// Class /Script/EngineCameras.ConstantCameraShakePattern
/// Size: 0x0088 (136 bytes) (0x000058 - 0x000088) align 8 MaxSize: 0x0088
class UConstantCameraShakePattern : public USimpleCameraShakePattern
{ 
public:
	FVector                                            LocationOffset;                                             // 0x0058   (0x0018)  
	FRotator                                           RotationOffset;                                             // 0x0070   (0x0018)  
};

#pragma pack(pop)


static_assert(sizeof(FFOscillator) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FROscillator) == 0x0024); // 36 bytes (0x000000 - 0x000024)
static_assert(sizeof(FVOscillator) == 0x0024); // 36 bytes (0x000000 - 0x000024)
static_assert(sizeof(ULegacyCameraShake) == 0x01F0); // 496 bytes (0x0000D8 - 0x0001F0)
static_assert(sizeof(ULegacyCameraShakePattern) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(ULegacyCameraShakeFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FCameraAnimationParams) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(FCameraAnimationHandle) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FActiveCameraAnimationInfo) == 0x0078); // 120 bytes (0x000000 - 0x000078)
static_assert(sizeof(UCameraAnimationCameraModifier) == 0x0060); // 96 bytes (0x000048 - 0x000060)
static_assert(sizeof(UEngineCameraAnimationFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UEngineCamerasSubsystem) == 0x0030); // 48 bytes (0x000030 - 0x000030)
static_assert(sizeof(UCompositeCameraShakePattern) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UDefaultCameraShakeBase) == 0x00E0); // 224 bytes (0x0000D8 - 0x0000E0)
static_assert(sizeof(USimpleCameraShakePattern) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(FPerlinNoiseShaker) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UPerlinNoiseCameraShakePattern) == 0x00D8); // 216 bytes (0x000058 - 0x0000D8)
static_assert(sizeof(FWaveOscillator) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(UWaveOscillatorCameraShakePattern) == 0x00F8); // 248 bytes (0x000058 - 0x0000F8)
static_assert(sizeof(UTestCameraShake) == 0x00E0); // 224 bytes (0x0000D8 - 0x0000E0)
static_assert(sizeof(UConstantCameraShakePattern) == 0x0088); // 136 bytes (0x000058 - 0x000088)
static_assert(offsetof(FFOscillator, InitialOffset) == 0x0008);
static_assert(offsetof(FFOscillator, Waveform) == 0x0009);
static_assert(offsetof(FROscillator, Pitch) == 0x0000);
static_assert(offsetof(FROscillator, Yaw) == 0x000C);
static_assert(offsetof(FROscillator, Roll) == 0x0018);
static_assert(offsetof(FVOscillator, X) == 0x0000);
static_assert(offsetof(FVOscillator, Y) == 0x000C);
static_assert(offsetof(FVOscillator, Z) == 0x0018);
static_assert(offsetof(ULegacyCameraShake, RotOscillation) == 0x00E4);
static_assert(offsetof(ULegacyCameraShake, LocOscillation) == 0x0108);
static_assert(offsetof(ULegacyCameraShake, FOVOscillation) == 0x012C);
static_assert(offsetof(ULegacyCameraShake, AnimSequence) == 0x0150);
static_assert(offsetof(ULegacyCameraShake, SequenceShakePattern) == 0x01D8);
static_assert(offsetof(FCameraAnimationParams, EaseInType) == 0x0008);
static_assert(offsetof(FCameraAnimationParams, EaseOutType) == 0x0010);
static_assert(offsetof(FCameraAnimationParams, PlaySpace) == 0x0028);
static_assert(offsetof(FCameraAnimationParams, UserPlaySpaceRot) == 0x0030);
static_assert(offsetof(FActiveCameraAnimationInfo, Sequence) == 0x0000);
static_assert(offsetof(FActiveCameraAnimationInfo, Params) == 0x0008);
static_assert(offsetof(FActiveCameraAnimationInfo, Handle) == 0x0050);
static_assert(offsetof(FActiveCameraAnimationInfo, Player) == 0x0058);
static_assert(offsetof(FActiveCameraAnimationInfo, CameraStandIn) == 0x0060);
static_assert(offsetof(UCameraAnimationCameraModifier, ActiveAnimations) == 0x0048);
static_assert(offsetof(UCompositeCameraShakePattern, ChildPatterns) == 0x0028);
static_assert(offsetof(UPerlinNoiseCameraShakePattern, X) == 0x0060);
static_assert(offsetof(UPerlinNoiseCameraShakePattern, Y) == 0x0068);
static_assert(offsetof(UPerlinNoiseCameraShakePattern, Z) == 0x0070);
static_assert(offsetof(UPerlinNoiseCameraShakePattern, Pitch) == 0x0080);
static_assert(offsetof(UPerlinNoiseCameraShakePattern, Yaw) == 0x0088);
static_assert(offsetof(UPerlinNoiseCameraShakePattern, Roll) == 0x0090);
static_assert(offsetof(UPerlinNoiseCameraShakePattern, FOV) == 0x0098);
static_assert(offsetof(FWaveOscillator, InitialOffsetType) == 0x0008);
static_assert(offsetof(UWaveOscillatorCameraShakePattern, X) == 0x0060);
static_assert(offsetof(UWaveOscillatorCameraShakePattern, Y) == 0x006C);
static_assert(offsetof(UWaveOscillatorCameraShakePattern, Z) == 0x0078);
static_assert(offsetof(UWaveOscillatorCameraShakePattern, Pitch) == 0x008C);
static_assert(offsetof(UWaveOscillatorCameraShakePattern, Yaw) == 0x0098);
static_assert(offsetof(UWaveOscillatorCameraShakePattern, Roll) == 0x00A4);
static_assert(offsetof(UWaveOscillatorCameraShakePattern, FOV) == 0x00B0);
static_assert(offsetof(UConstantCameraShakePattern, LocationOffset) == 0x0058);
static_assert(offsetof(UConstantCameraShakePattern, RotationOffset) == 0x0070);
