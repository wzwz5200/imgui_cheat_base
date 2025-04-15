
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: AIModule
/// dependency: AudioCapture
/// dependency: CinematicCamera
/// dependency: CommonInput
/// dependency: CommonUI
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: Engine
/// dependency: EnhancedInput
/// dependency: GameplayAbilities
/// dependency: GameplayTags
/// dependency: GameplayTasks
/// dependency: InputCore
/// dependency: ModularGameplay
/// dependency: NavigationSystem
/// dependency: NetCore
/// dependency: Niagara
/// dependency: OnlineSubsystemUtils
/// dependency: PCG
/// dependency: SlateCore
/// dependency: UMG
/// dependency: Water

#pragma pack(push, 0x1)

/// Enum /Script/BETGame.EObjectiveType
/// Size: 0x01 (1 bytes)
enum class EObjectiveType : uint8_t
{
	OT_Action                                                                        = 0,
	OT_Record                                                                        = 1,
	OT_Collect                                                                       = 2
};

/// Enum /Script/BETGame.EWireState
/// Size: 0x01 (1 bytes)
enum class EWireState : uint8_t
{
	EWireState__WireState                                                            = 0,
	EWireState__TapeState                                                            = 1,
	EWireState__CompleteState                                                        = 2
};

/// Enum /Script/BETGame.ESurvivorAbilityInputID
/// Size: 0x01 (1 bytes)
enum class ESurvivorAbilityInputID : uint8_t
{
	ESurvivorAbilityInputID__Confirm                                                 = 0,
	ESurvivorAbilityInputID__Cancel                                                  = 1,
	ESurvivorAbilityInputID__Sprint                                                  = 2,
	ESurvivorAbilityInputID__Jump                                                    = 3,
	ESurvivorAbilityInputID__Interact                                                = 4,
	ESurvivorAbilityInputID__Whistle                                                 = 5,
	ESurvivorAbilityInputID__Crouch                                                  = 6,
	ESurvivorAbilityInputID__Camera                                                  = 7,
	ESurvivorAbilityInputID__Pause                                                   = 8,
	ESurvivorAbilityInputID__Inventory                                               = 9,
	ESurvivorAbilityInputID__Talk                                                    = 10,
	ESurvivorAbilityInputID__Flashlight                                              = 11,
	ESurvivorAbilityInputID__EquipmentPrimary                                        = 12,
	ESurvivorAbilityInputID__EquipmentSecondary                                      = 13,
	ESurvivorAbilityInputID__EquipmentTertiary                                       = 14,
	ESurvivorAbilityInputID__Look                                                    = 15,
	ESurvivorAbilityInputID__Movement                                                = 16,
	ESurvivorAbilityInputID__LookBack                                                = 17,
	ESurvivorAbilityInputID__EmoteOne                                                = 18,
	ESurvivorAbilityInputID__EmoteTwo                                                = 19,
	ESurvivorAbilityInputID__None                                                    = 20
};

/// Enum /Script/BETGame.ERandomEventName
/// Size: 0x01 (1 bytes)
enum class ERandomEventName : uint8_t
{
	LightsOut                                                                        = 0,
	Alarm                                                                            = 1
};

/// Enum /Script/BETGame.ManagerName
/// Size: 0x01 (1 bytes)
enum class ManagerName : uint8_t
{
	ChunkManager                                                                     = 0,
	HallucinationManager                                                             = 1
};

/// Enum /Script/BETGame.ELevelState
/// Size: 0x01 (1 bytes)
enum class ELevelState : uint8_t
{
	ELevelState__Default                                                             = 0,
	ELevelState__State1                                                              = 1,
	ELevelState__State2                                                              = 2,
	ELevelState__State3                                                              = 3,
	ELevelState__State4                                                              = 4,
	ELevelState__State5                                                              = 5
};

/// Enum /Script/BETGame.ELightSpawnAxis
/// Size: 0x01 (1 bytes)
enum class ELightSpawnAxis : uint8_t
{
	ELightSpawnAxis__X                                                               = 0,
	ELightSpawnAxis__Y                                                               = 1,
	ELightSpawnAxis__Z                                                               = 2
};

/// Enum /Script/BETGame.EChunkState
/// Size: 0x01 (1 bytes)
enum class EChunkState : uint8_t
{
	EChunkState__DefaultState                                                        = 0,
	EChunkState__LockdownState                                                       = 1,
	EChunkState__CompleteState                                                       = 2
};

/// Enum /Script/BETGame.ETrophyType
/// Size: 0x01 (1 bytes)
enum class ETrophyType : uint8_t
{
	hazman                                                                           = 0,
	BACTERIA                                                                         = 1,
	SCRATCHER                                                                        = 2,
	None                                                                             = 3
};

/// Class /Script/BETGame.AbilityTask_BleedOut
/// Size: 0x0080 (128 bytes) (0x000080 - 0x000080) align 8 MaxSize: 0x0080
class UAbilityTask_BleedOut : public UAbilityTask
{ 
public:
};

/// Class /Script/BETGame.AbilityTask_DynamicFov
/// Size: 0x00B8 (184 bytes) (0x000080 - 0x0000B8) align 8 MaxSize: 0x00B8
class UAbilityTask_DynamicFov : public UAbilityTask
{ 
public:
	SDK_UNDEFINED(16,628) /* FDelegateProperty */      __um(OnMoveToFOVDelegate);                                  // 0x0080   (0x0010)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0090   (0x0004)  MISSED
	float                                              StartFOV;                                                   // 0x0094   (0x0004)  
	float                                              TargetFOV;                                                  // 0x0098   (0x0004)  
	float                                              DurationOfMovement;                                         // 0x009C   (0x0004)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x00A0   (0x0008)  MISSED
	class UCurveFloat*                                 LerpCurve;                                                  // 0x00A8   (0x0008)  
	class UCurveVector*                                LerpCurveVector;                                            // 0x00B0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.AbilityTask_DynamicFov.DynamicFov
	// class UAbilityTask_DynamicFov* DynamicFov(class UGameplayAbility* OwningAbility, FName TaskInstanceName, float FOV, float Duration, class UCurveFloat* OptionalInterpolationCurve, class UCurveVector* OptionalVectorInterpolationCurve); // [0x50582e0] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/BETGame.AISuspicionComponent
/// Size: 0x00D0 (208 bytes) (0x0000A0 - 0x0000D0) align 8 MaxSize: 0x00D0
class UAISuspicionComponent : public UActorComponent
{ 
public:
	float                                              SuspicionLevel;                                             // 0x00A0   (0x0004)  
	float                                              MaxSuspicionLevel;                                          // 0x00A4   (0x0004)  
	float                                              SuspicionDecayRate;                                         // 0x00A8   (0x0004)  
	float                                              AlertThreshold;                                             // 0x00AC   (0x0004)  
	float                                              SuspicionThreshold;                                         // 0x00B0   (0x0004)  
	FGameplayTag                                       AlertedTag;                                                 // 0x00B4   (0x0008)  
	FGameplayTag                                       SuspiciousTag;                                              // 0x00BC   (0x0008)  
	FGameplayTag                                       DefaultTag;                                                 // 0x00C4   (0x0008)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00CC   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.AISuspicionComponent.OnTargetPerceptionUpdated
	// void OnTargetPerceptionUpdated(class AActor* Actor, FAIStimulus Stimulus);                                               // [0x5058680] Final|Native|Protected 
};

/// Class /Script/BETGame.AIVisibilityComponent
/// Size: 0x00C8 (200 bytes) (0x0000A0 - 0x0000C8) align 8 MaxSize: 0x00C8
class UAIVisibilityComponent : public UActorComponent
{ 
public:
	float                                              AnimSpeed;                                                  // 0x00A0   (0x0004)  
	FGameplayTag                                       DefaultTag;                                                 // 0x00A4   (0x0008)  
	FGameplayTag                                       IdleTag;                                                    // 0x00AC   (0x0008)  
	FGameplayTag                                       PatrolTag;                                                  // 0x00B4   (0x0008)  
	FGameplayTag                                       ChaseTag;                                                   // 0x00BC   (0x0008)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00C4   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.AIVisibilityComponent.OnTargetPerceptionUpdated
	// void OnTargetPerceptionUpdated(class AActor* Actor, FAIStimulus Stimulus);                                               // [0x5058a10] Final|Native|Protected 
	// Function /Script/BETGame.AIVisibilityComponent.OnTargetPerceptionForgotten
	// void OnTargetPerceptionForgotten(class AActor* Actor, FAIStimulus Stimulus);                                             // [0x5058a10] Final|Native|Protected 
};

/// Class /Script/BETGame.AlarmLight
/// Size: 0x0300 (768 bytes) (0x0002A8 - 0x000300) align 8 MaxSize: 0x0300
class AAlarmLight : public AActor
{ 
public:
	TArray<class UStaticMeshComponent*>                StaticMeshes;                                               // 0x02A8   (0x0010)  
	class UStaticMeshComponent*                        AlarmBase;                                                  // 0x02B8   (0x0008)  
	class UStaticMeshComponent*                        AlarmGlass;                                                 // 0x02C0   (0x0008)  
	class UPointLightComponent*                        PointLight;                                                 // 0x02C8   (0x0008)  
	class USpotLightComponent*                         SpotLightL;                                                 // 0x02D0   (0x0008)  
	class USpotLightComponent*                         SpotLightR;                                                 // 0x02D8   (0x0008)  
	class USceneComponent*                             Root;                                                       // 0x02E0   (0x0008)  
	class USceneComponent*                             LightRoot;                                                  // 0x02E8   (0x0008)  
	TArray<class USpotLightComponent*>                 SpotLights;                                                 // 0x02F0   (0x0010)  
};

/// Class /Script/BETGame.AlarmLightManager
/// Size: 0x02D0 (720 bytes) (0x0002A8 - 0x0002D0) align 8 MaxSize: 0x02D0
class AAlarmLightManager : public AActor
{ 
public:
	TArray<class AAlarmLight*>                         AlarmLights;                                                // 0x02A8   (0x0010)  
	class ALevelRunChunkManager*                       LevelRunChunkManager;                                       // 0x02B8   (0x0008)  
	class USceneComponent*                             Rotator;                                                    // 0x02C0   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x02C8   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.AlarmLightManager.TogglePointLights
	// void TogglePointLights(bool bOn);                                                                                        // [0x5058ef0] Final|Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.ALevel2ValveSolutionIndicator
/// Size: 0x0308 (776 bytes) (0x0002A8 - 0x000308) align 8 MaxSize: 0x0308
class AALevel2ValveSolutionIndicator : public AActor
{ 
public:
	char                                               LetterIndex;                                                // 0x02A8   (0x0001)  
	char                                               DisplayNumber;                                              // 0x02A9   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x02AA   (0x0006)  MISSED
	class USceneComponent*                             Root;                                                       // 0x02B0   (0x0008)  
	class UDecalComponent*                             HallLetter;                                                 // 0x02B8   (0x0008)  
	class UStaticMeshComponent*                        TensPlace;                                                  // 0x02C0   (0x0008)  
	class UStaticMeshComponent*                        OnesPlace;                                                  // 0x02C8   (0x0008)  
	class UStaticMeshComponent*                        Colon;                                                      // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        FirstZero;                                                  // 0x02D8   (0x0008)  
	class UStaticMeshComponent*                        SecondZero;                                                 // 0x02E0   (0x0008)  
	TArray<class UStaticMesh*>                         Meshes;                                                     // 0x02E8   (0x0010)  
	TArray<class UMaterialInstance*>                   Letters;                                                    // 0x02F8   (0x0010)  


	/// Functions
	// Function /Script/BETGame.ALevel2ValveSolutionIndicator.OnRep_LetterIndex
	// void OnRep_LetterIndex();                                                                                                // [0x5059270] Final|Native|Public  
	// Function /Script/BETGame.ALevel2ValveSolutionIndicator.OnRep_DisplayNumber
	// void OnRep_DisplayNumber();                                                                                              // [0x5059250] Final|Native|Public  
};

/// Class /Script/BETGame.BETChunkBase
/// Size: 0x02B0 (688 bytes) (0x000028 - 0x0002B0) align 8 MaxSize: 0x02B0
class UBETChunkBase : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0028   (0x0020)  MISSED
	class USceneComponent*                             SceneRoot;                                                  // 0x0048   (0x0008)  
	unsigned char                                      UnknownData01_6[0x1A0];                                     // 0x0050   (0x01A0)  MISSED
	int32_t                                            ClutterSpawnChance;                                         // 0x01F0   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x01F4   (0x0004)  MISSED
	FGameplayTagContainer                              RoomTypeTags;                                               // 0x01F8   (0x0020)  
	unsigned char                                      UnknownData03_6[0x10];                                      // 0x0218   (0x0010)  MISSED
	class ABETChunkManagerBase*                        ChunkManager;                                               // 0x0228   (0x0008)  
	unsigned char                                      UnknownData04_6[0x40];                                      // 0x0230   (0x0040)  MISSED
	TArray<class UBETLightComponent*>                  LightComponents;                                            // 0x0270   (0x0010)  
	FIntVector                                         ChunkSize;                                                  // 0x0280   (0x000C)  
	FIntVector                                         ChunkOrigin;                                                // 0x028C   (0x000C)  
	FRotator                                           ChunkRotation;                                              // 0x0298   (0x0018)  


	/// Functions
	// Function /Script/BETGame.BETChunkBase.ToggleLights
	// void ToggleLights(bool bOn);                                                                                             // [0x3a3b540] Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.ObliqueChunk
/// Size: 0x0348 (840 bytes) (0x0002B0 - 0x000348) align 8 MaxSize: 0x0348
class UObliqueChunk : public UBETChunkBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x98];                                      // 0x02B0   (0x0098)  MISSED
};

/// Class /Script/BETGame.Level33Chunk
/// Size: 0x03A8 (936 bytes) (0x000348 - 0x0003A8) align 8 MaxSize: 0x03A8
class ULevel33Chunk : public UObliqueChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x0348   (0x0060)  MISSED
};

/// Class /Script/BETGame.ALevel33ExitChunk
/// Size: 0x03A8 (936 bytes) (0x0003A8 - 0x0003A8) align 8 MaxSize: 0x03A8
class UALevel33ExitChunk : public ULevel33Chunk
{ 
public:
};

/// Class /Script/BETGame.BETPuzzleManagerBase
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class ABETPuzzleManagerBase : public AActor
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x02A8   (0x0008)  MISSED
};

/// Class /Script/BETGame.ALevel4PuzzleManager
/// Size: 0x02F8 (760 bytes) (0x0002B0 - 0x0002F8) align 8 MaxSize: 0x02F8
class AALevel4PuzzleManager : public ABETPuzzleManagerBase
{ 
public:
	class UClass*                                      MonitorClass;                                               // 0x02B0   (0x0008)  
	class UClass*                                      ExitDoorwayClass;                                           // 0x02B8   (0x0008)  
	class AElectricalClosetDoorway*                    ExitDoorway;                                                // 0x02C0   (0x0008)  
	class UClass*                                      KeypadClass;                                                // 0x02C8   (0x0008)  
	class ULevel4ClosedHallwayChunk*                   ClosedHallwayChunk;                                         // 0x02D0   (0x0008)  
	class UBETChunkBase*                               EndChunk;                                                   // 0x02D8   (0x0008)  
	class ALevel4ChunkManager*                         L4ChunkManager;                                             // 0x02E0   (0x0008)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x02E8   (0x0010)  MISSED
};

/// Class /Script/BETGame.AlmondWater
/// Size: 0x02E8 (744 bytes) (0x0002A8 - 0x0002E8) align 8 MaxSize: 0x02E8
class AAlmondWater : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	FGameplayTagContainer                              ContextTags;                                                // 0x02B0   (0x0020)  
	class UStaticMesh*                                 PickupMesh;                                                 // 0x02D0   (0x0008)  
	class USoundBase*                                  PickupSound;                                                // 0x02D8   (0x0008)  
	class UStaticMeshComponent*                        MeshComp;                                                   // 0x02E0   (0x0008)  
};

/// Class /Script/BETGame.AudioInputSetupWidget
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class UAudioInputSetupWidget : public UUserWidget
{ 
public:
	class UTextBlock*                                  AmplitudeText;                                              // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.SettingsWidget
/// Size: 0x0308 (776 bytes) (0x0002F8 - 0x000308) align 8 MaxSize: 0x0308
class USettingsWidget : public UCommonUserWidget
{ 
public:
	FText                                              MenuName;                                                   // 0x02F8   (0x0018)  


	/// Functions
	// Function /Script/BETGame.SettingsWidget.ShouldDisplaySettingsWidget
	// bool ShouldDisplaySettingsWidget();                                                                                      // [0x50b4a90] Native|Event|Public|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
};

/// Class /Script/BETGame.AudioSettingsWidget
/// Size: 0x0338 (824 bytes) (0x000308 - 0x000338) align 8 MaxSize: 0x0338
class UAudioSettingsWidget : public USettingsWidget
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0308   (0x0020)  MISSED
	TArray<FAudioInputDeviceInfo>                      AvailableInputDevices;                                      // 0x0328   (0x0010)  


	/// Functions
	// Function /Script/BETGame.AudioSettingsWidget.UpdateAudioDevices
	// void UpdateAudioDevices(TArray<FAudioInputDeviceInfo> Devices);                                                          // [0x505a010] Final|Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.AudioSettingsWidget.OnInputModeChanged
	// void OnInputModeChanged();                                                                                               // [0x5059ff0] Final|Native|Protected 
	// Function /Script/BETGame.AudioSettingsWidget.OnAudioDevicesUpdated
	// void OnAudioDevicesUpdated();                                                                                            // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.AudioSettingsWidget.OnAmplitudeChanged
	// void OnAmplitudeChanged(float Amplitude);                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.AudioSettingsWidget.ChangeCaptureDevice
	// void ChangeCaptureDevice(FString InDevice);                                                                              // [0x5059f00] Final|Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.BacteriaAIController
/// Size: 0x03D0 (976 bytes) (0x0003D0 - 0x0003D0) align 8 MaxSize: 0x03D0
class ABacteriaAIController : public AAIController
{ 
public:


	/// Functions
	// Function /Script/BETGame.BacteriaAIController.SetChaseActor
	// void SetChaseActor(class AActor* Actor);                                                                                 // [0x505a520] Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.BacteriaAIController.OnTargetPerceptionUpdated
	// void OnTargetPerceptionUpdated(class AActor* Actor, FAIStimulus Stimulus);                                               // [0x505a390] Native|Protected     
	// Function /Script/BETGame.BacteriaAIController.AlertBacteria
	// void AlertBacteria(float AlertDuration);                                                                                 // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Struct /Script/BETGame.BETEntityStateData
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FBETEntityStateData
{ 
	TWeakObjectPtr<class USoundBase*>                  SoundOnStateEntry;                                          // 0x0000   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0008   (0x0020)  MISSED
	float                                              NewMovementSpeed;                                           // 0x0028   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x002C   (0x0004)  MISSED
};

/// Class /Script/BETGame.BETCharacterEntityBase
/// Size: 0x06D0 (1744 bytes) (0x000650 - 0x0006D0) align 16 MaxSize: 0x06D0
class ABETCharacterEntityBase : public ACharacter
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0650   (0x0008)  MISSED
	FGameplayTagContainer                              DefaultTags;                                                // 0x0658   (0x0020)  
	TMap<FGameplayTag, FBETEntityStateData>            EntityStateMappings;                                        // 0x0678   (0x0050)  
	class UBETAbilitySystemComponent*                  AbilitySystemComponent;                                     // 0x06C8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.BETCharacterEntityBase.SetAIState
	// void SetAIState(FGameplayTag& NewState);                                                                                 // [0x505bb10] Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.BETCharacterEntityBase.OnGameplayTagChange
	// void OnGameplayTagChange(FGameplayTag CallbackTag, int32_t NewCount);                                                    // [0x505ba40] Native|Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.BETCharacterEntityBase.GetClosestPlayer
	// class AActor* GetClosestPlayer();                                                                                        // [0x505ba10] Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.BETCharacterEntityBase.GetAIState
	// FGameplayTag GetAIState();                                                                                               // [0x505b990] Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.BETCharacterEntityBase.GetAbilitySystemComponent
	// class UAbilitySystemComponent* GetAbilitySystemComponent();                                                              // [0x505b9d0] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.HostileCharacterEntity
/// Size: 0x0710 (1808 bytes) (0x0006D0 - 0x000710) align 16 MaxSize: 0x0708
class AHostileCharacterEntity : public ABETCharacterEntityBase
{ 
public:
	bool                                               bIsInMontage;                                               // 0x06D0   (0x0001)  
	unsigned char                                      UnknownData00_6[0xF];                                       // 0x06D1   (0x000F)  MISSED
	FGameplayTagContainer                              IgnoredTags;                                                // 0x06E0   (0x0020)  
	class UDrawSphereComponent*                        GrabRangeSphere;                                            // 0x0700   (0x0008)  


	/// Functions
	// Function /Script/BETGame.HostileCharacterEntity.TryToGrabPlayer
	// void TryToGrabPlayer();                                                                                                  // [0x5086e90] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.HostileCharacterEntity.ReconcileFailedGrab
	// void ReconcileFailedGrab(class ASurvivorCharacter* Survivor);                                                            // [0x5086e00] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.HostileCharacterEntity.OnPlayerOverlap
	// void OnPlayerOverlap(class AActor* Player);                                                                              // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.HostileCharacterEntity.OnBeginOverlap
	// void OnBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult); // [0x5086ba0] Final|Native|Protected|HasOutParms 
	// Function /Script/BETGame.HostileCharacterEntity.HideCharacterForJumpScare
	// void HideCharacterForJumpScare(class AActor* CharacterToHide);                                                           // [0x5086b10] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.HostileCharacterEntity.CanGrabPlayer
	// bool CanGrabPlayer(class AActor* Player);                                                                                // [0x5086a70] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.BacteriaCharacter
/// Size: 0x0710 (1808 bytes) (0x000708 - 0x000710) align 16 MaxSize: 0x0710
class ABacteriaCharacter : public AHostileCharacterEntity
{ 
public:
	bool                                               bIsAlerted;                                                 // 0x0708   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0709   (0x0003)  MISSED
	float                                              Rage;                                                       // 0x070C   (0x0004)  


	/// Functions
	// Function /Script/BETGame.BacteriaCharacter.OnCurrentObjectivesUpdated
	// void OnCurrentObjectivesUpdated();                                                                                       // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.BacteriaFootstepNotify
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UBacteriaFootstepNotify : public UAnimNotify
{ 
public:
	class USoundBase*                                  FootstepSound;                                              // 0x0038   (0x0008)  
	class UClass*                                      FootstepShake;                                              // 0x0040   (0x0008)  
};

/// Class /Script/BETGame.Bacteria_Task_CheckForPlayerVis
/// Size: 0x0098 (152 bytes) (0x000098 - 0x000098) align 8 MaxSize: 0x0098
class UBacteria_Task_CheckForPlayerVis : public UBTTask_BlackboardBase
{ 
public:
};

/// Struct /Script/BETGame.BETAbilitySet_GameplayAbility
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FBETAbilitySet_GameplayAbility
{ 
	class UClass*                                      Ability;                                                    // 0x0000   (0x0008)  
	int32_t                                            AbilityLevel;                                               // 0x0008   (0x0004)  
	FGameplayTag                                       InputTag;                                                   // 0x000C   (0x0008)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0014   (0x0004)  MISSED
};

/// Struct /Script/BETGame.BETAbilitySet_GameplayEffect
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FBETAbilitySet_GameplayEffect
{ 
	class UClass*                                      GameplayEffect;                                             // 0x0000   (0x0008)  
	float                                              EffectLevel;                                                // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x000C   (0x0004)  MISSED
};

/// Struct /Script/BETGame.BETAbilitySet_AttributeSet
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FBETAbilitySet_AttributeSet
{ 
	class UClass*                                      AttributeSet;                                               // 0x0000   (0x0008)  
};

/// Class /Script/BETGame.BETAbilitySet
/// Size: 0x0060 (96 bytes) (0x000030 - 0x000060) align 8 MaxSize: 0x0060
class UBETAbilitySet : public UPrimaryDataAsset
{ 
public:
	TArray<FBETAbilitySet_GameplayAbility>             GrantedGameplayAbilities;                                   // 0x0030   (0x0010)  
	TArray<FBETAbilitySet_GameplayEffect>              GrantedGameplayEffects;                                     // 0x0040   (0x0010)  
	TArray<FBETAbilitySet_AttributeSet>                GrantedAttributes;                                          // 0x0050   (0x0010)  
};

/// Class /Script/BETGame.BETAbilitySystemComponent
/// Size: 0x1248 (4680 bytes) (0x001240 - 0x001248) align 8 MaxSize: 0x1248
class UBETAbilitySystemComponent : public UAbilitySystemComponent
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x1240   (0x0008)  MISSED
};

/// Class /Script/BETGame.BETCheatManager
/// Size: 0x0090 (144 bytes) (0x000088 - 0x000090) align 8 MaxSize: 0x0090
class UBETCheatManager : public UCheatManager
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0088   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.BETCheatManager.SpawnItem
	// void SpawnItem(FString ItemName, int32_t Quantity);                                                                      // [0x505bde0] Final|Exec|Native|Public 
	// Function /Script/BETGame.BETCheatManager.DownImmunity
	// void DownImmunity();                                                                                                     // [0x505bdc0] Final|Exec|Native|Public 
};

/// Class /Script/BETGame.BETChracterEntityBaseController
/// Size: 0x03D0 (976 bytes) (0x0003D0 - 0x0003D0) align 8 MaxSize: 0x03D0
class ABETChracterEntityBaseController : public AAIController
{ 
public:
};

/// Class /Script/BETGame.BETChunkManagerBase
/// Size: 0x0648 (1608 bytes) (0x0002A8 - 0x000648) align 8 MaxSize: 0x0648
class ABETChunkManagerBase : public AActor
{ 
public:
	bool                                               bApplyMeshBoundsToPCG;                                      // 0x02A8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x02A9   (0x0007)  MISSED
	SDK_UNDEFINED(16,629) /* FMulticastInlineDelegate */ __um(OnGenerationComplete);                               // 0x02B0   (0x0010)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x02C0   (0x0008)  MISSED
	SDK_UNDEFINED(16,630) /* FMulticastInlineDelegate */ __um(OnPCGGenerationComplete);                            // 0x02C8   (0x0010)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x02D8   (0x0008)  MISSED
	TArray<class UBETChunkBase*>                       GeneratedChunks;                                            // 0x02E0   (0x0010)  
	SDK_UNDEFINED(80,631) /* TSet<FIntVector> */       __um(OccupiedGridCells);                                    // 0x02F0   (0x0050)  
	TArray<class UClass*>                              ChunksToSpawn;                                              // 0x0340   (0x0010)  
	unsigned char                                      UnknownData03_6[0x78];                                      // 0x0350   (0x0078)  MISSED
	FPCGDataCollection                                 PCG_GridPoints;                                             // 0x03C8   (0x0030)  
	FPCGDataCollection                                 PCG_MeshPoints;                                             // 0x03F8   (0x0030)  
	FPCGDataCollection                                 PCG_PartitionedMeshPoints;                                  // 0x0428   (0x0030)  
	FPCGDataCollection                                 PCG_PointsOfInterest;                                       // 0x0458   (0x0030)  
	unsigned char                                      UnknownData04_6[0x8];                                       // 0x0488   (0x0008)  MISSED
	bool                                               bLightsOn;                                                  // 0x0490   (0x0001)  
	unsigned char                                      UnknownData05_6[0x3];                                       // 0x0491   (0x0003)  MISSED
	float                                              LightEmissiveBrightness;                                    // 0x0494   (0x0004)  
	TMap<FName, class UClass*>                         LightMap;                                                   // 0x0498   (0x0050)  
	class UClass*                                      PointLightTemplate;                                         // 0x04E8   (0x0008)  
	class UClass*                                      SpotLightTemplate;                                          // 0x04F0   (0x0008)  
	unsigned char                                      UnknownData06_6[0x8];                                       // 0x04F8   (0x0008)  MISSED
	TWeakObjectPtr<class USoundBase*>                  LightBuzz;                                                  // 0x0500   (0x0008)  
	unsigned char                                      UnknownData07_6[0x20];                                      // 0x0508   (0x0020)  MISSED
	TWeakObjectPtr<class USoundBase*>                  LightShutOffSound;                                          // 0x0528   (0x0008)  
	unsigned char                                      UnknownData08_6[0x20];                                      // 0x0530   (0x0020)  MISSED
	class UAudioBus*                                   LightSoundBus;                                              // 0x0550   (0x0008)  
	class UAudioComponent*                             SourceLightSound;                                           // 0x0558   (0x0008)  
	class UMaterialInstanceDynamic*                    LightMaterialInstance;                                      // 0x0560   (0x0008)  
	int32_t                                            NumberOfChunks;                                             // 0x0568   (0x0004)  
	int32_t                                            SpawnPointsPerChunk;                                        // 0x056C   (0x0004)  
	int32_t                                            ChunkSize;                                                  // 0x0570   (0x0004)  
	bool                                               bIsLowScalability;                                          // 0x0574   (0x0001)  
	unsigned char                                      UnknownData09_6[0xB];                                       // 0x0575   (0x000B)  MISSED
	FVector                                            GridCellSize;                                               // 0x0580   (0x0018)  
	TWeakObjectPtr<class UGenerationMeshes*>           GenerationMeshesToUse;                                      // 0x0598   (0x0008)  
	unsigned char                                      UnknownData10_6[0x20];                                      // 0x05A0   (0x0020)  MISSED
	TWeakObjectPtr<class UBETLevelLootTable*>          LevelLootTable;                                             // 0x05C0   (0x0008)  
	unsigned char                                      UnknownData11_6[0x20];                                      // 0x05C8   (0x0020)  MISSED
	class UPCGComponent*                               PCGComponent;                                               // 0x05E8   (0x0008)  
	TMap<FName, FVector>                               CachedWallDimensions;                                       // 0x05F0   (0x0050)  
	unsigned char                                      UnknownData12_7[0x8];                                       // 0x0640   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.BETChunkManagerBase.UpdateInstanceData
	// void UpdateInstanceData(FName& MeshKey, int32_t StartIndex, int32_t EndIndex, TArray<float>& InstanceData);              // [0x505cd70] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.BETChunkManagerBase.OnRep_bLightsOn
	// void OnRep_bLightsOn();                                                                                                  // [0x4608030] Native|Public        
	// Function /Script/BETGame.BETChunkManagerBase.OnPCGComplete
	// void OnPCGComplete(FPCGDataCollection& Data);                                                                            // [0x505cc90] Native|Protected|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.BETChunkManagerBase.GlobalToggleLights
	// void GlobalToggleLights(bool bOn);                                                                                       // [0x505cc00] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETChunkManagerBase.GetRandomSeed
	// int32_t GetRandomSeed();                                                                                                 // [0x505cbd0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETChunkManagerBase.GetRandomNumFromStream
	// int32_t GetRandomNumFromStream();                                                                                        // [0x505cb60] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETChunkManagerBase.GenerateChunks
	// void GenerateChunks();                                                                                                   // [0x34f2b50] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETChunkManagerBase.CleanupChunks
	// void CleanupChunks();                                                                                                    // [0x3544030] Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETDemoSettings
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UBETDemoSettings : public UDeveloperSettings
{ 
public:
	bool                                               bEnableDemo;                                                // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0039   (0x0007)  MISSED
};

/// Class /Script/BETGame.BETDemoSubsystem
/// Size: 0x0030 (48 bytes) (0x000030 - 0x000030) align 8 MaxSize: 0x0030
class UBETDemoSubsystem : public UWorldSubsystem
{ 
public:
};

/// Struct /Script/BETGame.BETDifficulty
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FBETDifficulty
{ 
	FText                                              Name;                                                       // 0x0000   (0x0018)  
	FText                                              Summary;                                                    // 0x0010   (0x0018)  
	TArray<FText>                                      Details;                                                    // 0x0020   (0x0010)  
	FGameplayTagContainer                              Modifiers;                                                  // 0x0030   (0x0020)  
};

/// Class /Script/BETGame.BETDifficultyDefinitions
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UBETDifficultyDefinitions : public UDataAsset
{ 
public:
	TMap<FGameplayTag, FBETDifficulty>                 Difficulties;                                               // 0x0030   (0x0050)  
};

/// Struct /Script/BETGame.BETEquipmentObjectToSpawn
/// Size: 0x0090 (144 bytes) (0x000000 - 0x000090) align 16 MaxSize: 0x0090
struct FBETEquipmentObjectToSpawn
{ 
	class UClass*                                      ObjectToSpawn;                                              // 0x0000   (0x0008)  
	FGameplayTag                                       AttachSlot;                                                 // 0x0008   (0x0008)  
	FTransform                                         AttachTransform;                                            // 0x0010   (0x0060)  
	FGameplayTagContainer                              Tags;                                                       // 0x0070   (0x0020)  
};

/// Class /Script/BETGame.BETEquipmentDefinition
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UBETEquipmentDefinition : public UObject
{ 
public:
	class UClass*                                      InstanceType;                                               // 0x0028   (0x0008)  
	TArray<class UBETAbilitySet*>                      AbilitySetsToGrant;                                         // 0x0030   (0x0010)  
	TArray<FBETEquipmentObjectToSpawn>                 ActorsToSpawn;                                              // 0x0040   (0x0010)  
};

/// Class /Script/BETGame.BETEquipmentInstance
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UBETEquipmentInstance : public UObject
{ 
public:
	class UObject*                                     Instigator;                                                 // 0x0028   (0x0008)  
	TArray<class UObject*>                             SpawnedObjects;                                             // 0x0030   (0x0010)  


	/// Functions
	// Function /Script/BETGame.BETEquipmentInstance.OnRep_Instigator
	// void OnRep_Instigator();                                                                                                 // [0x505e2c0] Final|Native|Private 
	// Function /Script/BETGame.BETEquipmentInstance.K2_OnUnequipped
	// void K2_OnUnequipped();                                                                                                  // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.BETEquipmentInstance.K2_OnEquipped
	// void K2_OnEquipped();                                                                                                    // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.BETEquipmentInstance.GetTypedPawn
	// class APawn* GetTypedPawn(class UClass* PawnType);                                                                       // [0x505e210] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETEquipmentInstance.GetSpawnedObjects
	// TArray<UObject*> GetSpawnedObjects();                                                                                    // [0x505e150] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETEquipmentInstance.GetPawn
	// class APawn* GetPawn();                                                                                                  // [0x505e120] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETEquipmentInstance.GetInstigator
	// class UObject* GetInstigator();                                                                                          // [0x4114e20] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/BETGame.BETAbilitySet_GrantedHandles
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FBETAbilitySet_GrantedHandles
{ 
	TArray<FGameplayAbilitySpecHandle>                 AbilitySpecHandles;                                         // 0x0000   (0x0010)  
	TArray<FActiveGameplayEffectHandle>                GameplayEffectHandles;                                      // 0x0010   (0x0010)  
	TArray<class UAttributeSet*>                       GrantedAttributeSets;                                       // 0x0020   (0x0010)  
};

/// Struct /Script/BETGame.BETAppliedEquipmentEntry
/// Size: 0x0050 (80 bytes) (0x00000C - 0x000050) align 8 MaxSize: 0x0050
struct FBETAppliedEquipmentEntry : FFastArraySerializerItem
{ 
	unsigned char                                      UnknownData00_8[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UClass*                                      EquipmentDefinition;                                        // 0x0010   (0x0008)  
	class UBETEquipmentInstance*                       Instance;                                                   // 0x0018   (0x0008)  
	FBETAbilitySet_GrantedHandles                      GrantedHandles;                                             // 0x0020   (0x0030)  
};

/// Struct /Script/BETGame.BETEquipmentList
/// Size: 0x0120 (288 bytes) (0x000108 - 0x000120) align 8 MaxSize: 0x0120
struct FBETEquipmentList : FFastArraySerializer
{ 
	TArray<FBETAppliedEquipmentEntry>                  Entries;                                                    // 0x0108   (0x0010)  
	class UActorComponent*                             OwnerComponent;                                             // 0x0118   (0x0008)  
};

/// Class /Script/BETGame.BETEquipmentManagerComponent
/// Size: 0x01C0 (448 bytes) (0x0000A0 - 0x0001C0) align 8 MaxSize: 0x01C0
class UBETEquipmentManagerComponent : public UPawnComponent
{ 
public:
	FBETEquipmentList                                  EquipmentList;                                              // 0x00A0   (0x0120)  


	/// Functions
	// Function /Script/BETGame.BETEquipmentManagerComponent.UnequipItem
	// void UnequipItem(class UBETEquipmentInstance* ItemInstance);                                                             // [0x5064590] Final|BlueprintAuthorityOnly|Native|Public|BlueprintCallable|Const 
	// Function /Script/BETGame.BETEquipmentManagerComponent.GetFirstInstanceOfType
	// class UBETEquipmentInstance* GetFirstInstanceOfType(class UClass* InstanceType);                                         // [0x50644e0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETEquipmentManagerComponent.GetEquipmentInstancesOfType
	// TArray<UBETEquipmentInstance*> GetEquipmentInstancesOfType(class UClass* InstanceType);                                  // [0x50643f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETEquipmentManagerComponent.EquipItem
	// class UBETEquipmentInstance* EquipItem(class UClass* EquipmentDefinition);                                               // [0x5064340] Final|BlueprintAuthorityOnly|Native|Public|BlueprintCallable|Const 
};

/// Class /Script/BETGame.BETGameInstance
/// Size: 0x0300 (768 bytes) (0x0001C0 - 0x000300) align 8 MaxSize: 0x0300
class UBETGameInstance : public UGameInstance
{ 
public:
	TWeakObjectPtr<class UBETDifficultyDefinitions*>   DifficultyDefinitions;                                      // 0x01C0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x01C8   (0x0020)  MISSED
	bool                                               bLoadingScreenShown;                                        // 0x01E8   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x01E9   (0x0007)  MISSED
	TWeakObjectPtr<class UBETLevel*>                   StartLevel;                                                 // 0x01F0   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x01F8   (0x0020)  MISSED
	TWeakObjectPtr<class UBETLevel*>                   EndLevel;                                                   // 0x0218   (0x0008)  
	unsigned char                                      UnknownData03_6[0x28];                                      // 0x0220   (0x0028)  MISSED
	int32_t                                            MaxSaveSlots;                                               // 0x0248   (0x0004)  
	unsigned char                                      UnknownData04_6[0x4];                                       // 0x024C   (0x0004)  MISSED
	TWeakObjectPtr<class UWorld*>                      MainMenu;                                                   // 0x0250   (0x0008)  
	unsigned char                                      UnknownData05_7[0xA8];                                      // 0x0258   (0x00A8)  MISSED


	/// Functions
	// Function /Script/BETGame.BETGameInstance.UnlockLevelAchievement
	// void UnlockLevelAchievement(FGameplayTag& LevelTag);                                                                     // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.BETGameInstance.SetSelectedSaveName
	// void SetSelectedSaveName(FString SaveName);                                                                              // [0x5065b80] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameInstance.OnSessionInviteAccepted
	// void OnSessionInviteAccepted(bool bWasSuccessful, int32_t ControllerId, FString UserIdString, FBlueprintSessionResult& InviteResult); // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/BETGame.BETGameInstance.LoadJourneySave
	// class UBETSaveGame* LoadJourneySave(FString SaveName);                                                                   // [0x5065ad0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameInstance.K2_GetFirstLocalPlayerController
	// class APlayerController* K2_GetFirstLocalPlayerController();                                                             // [0x5065aa0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameInstance.GetSelectedSaveName
	// FString GetSelectedSaveName();                                                                                           // [0x50659d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameInstance.GetDifficultyModifiers
	// FGameplayTagContainer GetDifficultyModifiers(FGameplayTag& DifficultyTag);                                               // [0x5065900] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameInstance.GetCurrentDifficulty
	// FGameplayTag GetCurrentDifficulty();                                                                                     // [0x50658c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameInstance.GetAllLevels
	// TMap<FGameplayTag, TWeakObjectPtr<UBETLevel*>> GetAllLevels();                                                           // [0x50657d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameInstance.FormatLevelTagAsAchievement
	// FName FormatLevelTagAsAchievement(FGameplayTag& LevelTag, FString Suffix);                                               // [0x50656d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.BETGameInstance.ExpandLevelTree
	// void ExpandLevelTree(TArray<TWeakObjectPtr<UBETLevel*>>& OutLevels);                                                     // [0x5065610] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameInstance.DisconnectFromSession
	// void DisconnectFromSession();                                                                                            // [0x50655f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameInstance.DeleteJourneySave
	// bool DeleteJourneySave(FString SaveName);                                                                                // [0x5065540] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameInstance.CreateNewGame
	// class UBETSaveGame* CreateNewGame(FString SaveName, FGameplayTag& Difficulty);                                           // [0x5065440] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.BETGameInstance.CanCreateSave
	// bool CanCreateSave();                                                                                                    // [0x5065410] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameInstance.BETServerTravel
	// void BETServerTravel(TWeakObjectPtr<UBETLevel*> LevelToTravelTo);                                                        // [0x5065260] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameInstance.BeginLoadingScreen
	// void BeginLoadingScreen(FString MapName);                                                                                // [0x5065370] Native|Public        
	// Function /Script/BETGame.BETGameInstance.ApplySaveHotfixes
	// void ApplySaveHotfixes(class UBETSaveGame* Save, FString SaveName);                                                      // [0x5065180] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameInstance.AdvanceLevel
	// void AdvanceLevel(TWeakObjectPtr<UBETLevel*> LevelToAdvanceTo);                                                          // [0x5065070] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETGameModeBase
/// Size: 0x0378 (888 bytes) (0x000340 - 0x000378) align 8 MaxSize: 0x0378
class ABETGameModeBase : public AGameModeBase
{ 
public:
	TWeakObjectPtr<class UBETLevel*>                   MainMenuLevel;                                              // 0x0340   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0348   (0x0020)  MISSED
	bool                                               bDeveloperMode;                                             // 0x0368   (0x0001)  
	unsigned char                                      UnknownData01_7[0xF];                                       // 0x0369   (0x000F)  MISSED
};

/// Class /Script/BETGame.BETGameplayAbility
/// Size: 0x03B0 (944 bytes) (0x0003A8 - 0x0003B0) align 8 MaxSize: 0x03B0
class UBETGameplayAbility : public UGameplayAbility
{ 
public:
	ESurvivorAbilityInputID                            AbilityInputID;                                             // 0x03A8   (0x0001)  
	ESurvivorAbilityInputID                            AbilityID;                                                  // 0x03A9   (0x0001)  
	bool                                               bActivateAbilityOnGranted;                                  // 0x03AA   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x03AB   (0x0005)  MISSED
};

/// Class /Script/BETGame.BETGameplayAbility_FromEquipment
/// Size: 0x03B0 (944 bytes) (0x0003B0 - 0x0003B0) align 8 MaxSize: 0x03B0
class UBETGameplayAbility_FromEquipment : public UBETGameplayAbility
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETGameplayAbility_FromEquipment.GetAssociatedEquipment
	// class UBETEquipmentInstance* GetAssociatedEquipment();                                                                   // [0x5066280] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.BETGameStateBase
/// Size: 0x0308 (776 bytes) (0x000300 - 0x000308) align 8 MaxSize: 0x0308
class ABETGameStateBase : public AGameStateBase
{ 
public:
	int32_t                                            LobbyCode;                                                  // 0x0300   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0304   (0x0004)  MISSED
};

/// Class /Script/BETGame.BETGameUserSettings
/// Size: 0x01C8 (456 bytes) (0x000148 - 0x0001C8) align 8 MaxSize: 0x01C8
class UBETGameUserSettings : public UGameUserSettings
{ 
public:
	unsigned char                                      UnknownData00_8[0x30];                                      // 0x0148   (0x0030)  MISSED
	bool                                               bSettingsInited;                                            // 0x0178   (0x0001)  
	bool                                               bTutorialComplete;                                          // 0x0179   (0x0001)  
	bool                                               bAudioInputSetup;                                           // 0x017A   (0x0001)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x017B   (0x0001)  MISSED
	FName                                              ChangeLogVersionShown;                                      // 0x017C   (0x0008)  
	float                                              MouseSensitivity;                                           // 0x0184   (0x0004)  
	bool                                               bInvertMouse;                                               // 0x0188   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0189   (0x0003)  MISSED
	float                                              MasterVolume;                                               // 0x018C   (0x0004)  
	float                                              AmbienceVolume;                                             // 0x0190   (0x0004)  
	float                                              EffectsVolume;                                              // 0x0194   (0x0004)  
	float                                              UserInterfaceVolume;                                        // 0x0198   (0x0004)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x019C   (0x0004)  MISSED
	FString                                            InputCaptureDevice;                                         // 0x01A0   (0x0010)  
	bool                                               bPushToTalkEnabled;                                         // 0x01B0   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x01B1   (0x0003)  MISSED
	float                                              MicrophoneVolume;                                           // 0x01B4   (0x0004)  
	float                                              CameraShakeStrength;                                        // 0x01B8   (0x0004)  
	bool                                               bCameraTiltEnabled;                                         // 0x01BC   (0x0001)  
	bool                                               bPlayerNamesDisplayed;                                      // 0x01BD   (0x0001)  
	unsigned char                                      UnknownData05_6[0x2];                                       // 0x01BE   (0x0002)  MISSED
	float                                              FOV;                                                        // 0x01C0   (0x0004)  
	bool                                               bMotionBlurEnabled;                                         // 0x01C4   (0x0001)  
	bool                                               bDlssFGEnabled;                                             // 0x01C5   (0x0001)  
	bool                                               bDlssSREnabled;                                             // 0x01C6   (0x0001)  
	bool                                               bHardwareRaytracingEnabled;                                 // 0x01C7   (0x0001)  


	/// Functions
	// Function /Script/BETGame.BETGameUserSettings.TogglePlayerNamesDisplayed
	// void TogglePlayerNamesDisplayed(bool bDisplayed);                                                                        // [0x50678b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetTutorialComplete
	// void SetTutorialComplete(bool bComplete);                                                                                // [0x5067820] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetPushToTalkEnabled
	// void SetPushToTalkEnabled(bool bEnabled);                                                                                // [0x5067790] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetPlayerNamesDisplayed
	// void SetPlayerNamesDisplayed(bool bDisplayed);                                                                           // [0x5067700] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetMouseSensitivity
	// void SetMouseSensitivity(float Sensitivity);                                                                             // [0x5067680] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetMouseInverted
	// void SetMouseInverted(bool bInverted);                                                                                   // [0x50675f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetMotionBlurEnabled
	// void SetMotionBlurEnabled(bool bEnabled);                                                                                // [0x5067560] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetMicrophoneVolume
	// void SetMicrophoneVolume(float Volume);                                                                                  // [0x50674e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetInputCaptureDevice
	// void SetInputCaptureDevice(FString DeviceName);                                                                          // [0x5067440] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetHasBeenLaunched
	// void SetHasBeenLaunched();                                                                                               // [0x5067420] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetHardwareRaytracingEnabled
	// void SetHardwareRaytracingEnabled(bool bEnabled);                                                                        // [0x5067390] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetFOV
	// void SetFOV(float NewFOV);                                                                                               // [0x5067310] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetDlssSREnabled
	// void SetDlssSREnabled(bool bEnabled);                                                                                    // [0x5067280] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetDlssFGEnabled
	// void SetDlssFGEnabled(bool bEnabled);                                                                                    // [0x50671f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetCameraTiltEnabled
	// void SetCameraTiltEnabled(bool bEnabled);                                                                                // [0x5067160] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetCameraShakeStrength
	// void SetCameraShakeStrength(float Strength);                                                                             // [0x50670e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.SetAudioInputSetup
	// void SetAudioInputSetup(bool bSetup);                                                                                    // [0x5067050] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETGameUserSettings.IsTutorialComplete
	// bool IsTutorialComplete();                                                                                               // [0x5067030] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.IsPushToTalkEnabled
	// bool IsPushToTalkEnabled();                                                                                              // [0x5067010] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.IsMouseInverted
	// bool IsMouseInverted();                                                                                                  // [0x5066fe0] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.BETGameUserSettings.IsMotionBlurEnabled
	// bool IsMotionBlurEnabled();                                                                                              // [0x5066fc0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.IsHardwareRaytracingSupported
	// bool IsHardwareRaytracingSupported();                                                                                    // [0x5066f90] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.IsHardwareRaytracingEnabled
	// bool IsHardwareRaytracingEnabled();                                                                                      // [0x5066f70] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.IsCameraTiltEnabled
	// bool IsCameraTiltEnabled();                                                                                              // [0x5066f50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.IsAudioInputSetup
	// bool IsAudioInputSetup();                                                                                                // [0x5066f30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.HasBeenLaunched
	// bool HasBeenLaunched();                                                                                                  // [0x5066f00] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.BETGameUserSettings.GetMouseSensitivity
	// float GetMouseSensitivity();                                                                                             // [0x5066ed0] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.BETGameUserSettings.GetMicrophoneVolume
	// float GetMicrophoneVolume();                                                                                             // [0x37fec60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.GetInputCaptureDevice
	// FString GetInputCaptureDevice();                                                                                         // [0x5066e50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.GetFOV
	// float GetFOV();                                                                                                          // [0x5066e30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.GetCameraShakeStrength
	// float GetCameraShakeStrength();                                                                                          // [0x37fec80] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETGameUserSettings.ArePlayerNamesDisplayed
	// bool ArePlayerNamesDisplayed();                                                                                          // [0x5066e10] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.BETGenerationHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBETGenerationHelpers : public UBlueprintFunctionLibrary
{ 
public:
};

/// Class /Script/BETGame.BETGenerationSpawners
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBETGenerationSpawners : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETGenerationSpawners.SpawnAudioVolume
	// class AAudioVolume* SpawnAudioVolume(class AActor* WorldContextObject, FTransform SpawnTransform, FAudioVolumeData& Data); // [0x50682c0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
};

/// Class /Script/BETGame.BETHallwayChunkBase
/// Size: 0x0300 (768 bytes) (0x0002B0 - 0x000300) align 8 MaxSize: 0x0300
class UBETHallwayChunkBase : public UBETChunkBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x28];                                      // 0x02B0   (0x0028)  MISSED
	class ABETHallwayManagerBase*                      HallwayManager;                                             // 0x02D8   (0x0008)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x02E0   (0x0020)  MISSED
};

/// Class /Script/BETGame.BETHallwayManagerBase
/// Size: 0x0318 (792 bytes) (0x0002A8 - 0x000318) align 8 MaxSize: 0x0318
class ABETHallwayManagerBase : public AActor
{ 
public:
	int32_t                                            HallwayWidth;                                               // 0x02A8   (0x0004)  
	int32_t                                            HallwayHeight;                                              // 0x02AC   (0x0004)  
	class ABETChunkManagerBase*                        ChunkManager;                                               // 0x02B0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x02B8   (0x0008)  MISSED
	FIntPoint                                          HallwayLengthRange;                                         // 0x02C0   (0x0008)  
	TArray<class UBETHallwayChunkBase*>                HallwayChunks;                                              // 0x02C8   (0x0010)  
	unsigned char                                      UnknownData01_6[0x10];                                      // 0x02D8   (0x0010)  MISSED
	class UClass*                                      HallwayChunkClass;                                          // 0x02E8   (0x0008)  
	unsigned char                                      UnknownData02_7[0x28];                                      // 0x02F0   (0x0028)  MISSED
};

/// Class /Script/BETGame.BETInputAction
/// Size: 0x0078 (120 bytes) (0x000078 - 0x000078) align 8 MaxSize: 0x0078
class UBETInputAction : public UInputAction
{ 
public:
};

/// Class /Script/BETGame.BETInputMappingContext
/// Size: 0x0050 (80 bytes) (0x000050 - 0x000050) align 8 MaxSize: 0x0050
class UBETInputMappingContext : public UInputMappingContext
{ 
public:
};

/// Class /Script/BETGame.BETInteractHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBETInteractHelpers : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETInteractHelpers.FormatTextWithMapping
	// FText FormatTextWithMapping(FText& InText, class APlayerController* Controller);                                         // [0x5069520] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/BETGame.BETInteractTooltipWidget
/// Size: 0x0300 (768 bytes) (0x0002D0 - 0x000300) align 8 MaxSize: 0x0300
class UBETInteractTooltipWidget : public UUserWidget
{ 
public:
	class UTextBlock*                                  TipText;                                                    // 0x02D0   (0x0008)  
	class UImage*                                      TooltipTint;                                                // 0x02D8   (0x0008)  
	class UProgressBar*                                ProgressBar;                                                // 0x02E0   (0x0008)  
	class UControlIconWidget*                          ControlIconWidget;                                          // 0x02E8   (0x0008)  
	class UCurveFloat*                                 ProgressBarCurve;                                           // 0x02F0   (0x0008)  
	float                                              ProgressBarInterpSpeed;                                     // 0x02F8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x02FC   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.BETInteractTooltipWidget.SetInteractBarPercent
	// void SetInteractBarPercent(float Percent);                                                                               // [0x5069880] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETInteractWidget
/// Size: 0x02D0 (720 bytes) (0x0002D0 - 0x0002D0) align 8 MaxSize: 0x02D0
class UBETInteractWidget : public UUserWidget
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETInteractWidget.ResetInteract
	// void ResetInteract(bool bHide);                                                                                          // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.BETInventoryItemFragment
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBETInventoryItemFragment : public UObject
{ 
public:
};

/// Class /Script/BETGame.BETInventoryItemDefinition
/// Size: 0x01F0 (496 bytes) (0x000030 - 0x0001F0) align 16 MaxSize: 0x01F0
class UBETInventoryItemDefinition : public UPrimaryDataAsset
{ 
public:
	FText                                              FullName;                                                   // 0x0030   (0x0018)  
	FText                                              AbbreviatedName;                                            // 0x0040   (0x0018)  
	FText                                              ItemDescription;                                            // 0x0050   (0x0018)  
	TWeakObjectPtr<class UTexture2D*>                  Icon;                                                       // 0x0060   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0068   (0x0020)  MISSED
	TWeakObjectPtr<class USoundBase*>                  MoveSound;                                                  // 0x0088   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0090   (0x0020)  MISSED
	TWeakObjectPtr<class USoundBase*>                  UseSound;                                                   // 0x00B0   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x00B8   (0x0020)  MISSED
	int32_t                                            MaxStack;                                                   // 0x00D8   (0x0004)  
	FIntPoint                                          ItemSize;                                                   // 0x00DC   (0x0008)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x00E4   (0x0004)  MISSED
	FGameplayTagContainer                              ItemTags;                                                   // 0x00E8   (0x0020)  
	TArray<class UClass*>                              ConsumeEffects;                                             // 0x0108   (0x0010)  
	bool                                               bCanDrop;                                                   // 0x0118   (0x0001)  
	unsigned char                                      UnknownData04_6[0x7];                                       // 0x0119   (0x0007)  MISSED
	TWeakObjectPtr<class UStaticMesh*>                 PickupMesh;                                                 // 0x0120   (0x0008)  
	unsigned char                                      UnknownData05_6[0x20];                                      // 0x0128   (0x0020)  MISSED
	TWeakObjectPtr<class USoundBase*>                  PickupSound;                                                // 0x0148   (0x0008)  
	unsigned char                                      UnknownData06_6[0x20];                                      // 0x0150   (0x0020)  MISSED
	FTransform                                         PickupMeshOffset;                                           // 0x0170   (0x0060)  
	float                                              PickupHitboxScaleMultiplier;                                // 0x01D0   (0x0004)  
	unsigned char                                      UnknownData07_6[0x4];                                       // 0x01D4   (0x0004)  MISSED
	TArray<class UBETInventoryItemFragment*>           Fragments;                                                  // 0x01D8   (0x0010)  
	unsigned char                                      UnknownData08_7[0x8];                                       // 0x01E8   (0x0008)  MISSED
};

/// Class /Script/BETGame.BETInventoryFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBETInventoryFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETInventoryFunctionLibrary.FindItemDefinitionFragment
	// class UBETInventoryItemFragment* FindItemDefinitionFragment(class UClass* ItemDef, class UClass* FragmentClass);         // [0x5069f50] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETItemDefinition
/// Size: 0x0180 (384 bytes) (0x000028 - 0x000180) align 16 MaxSize: 0x0180
class UBETItemDefinition : public UObject
{ 
public:
	FText                                              ItemName;                                                   // 0x0028   (0x0018)  
	FIntPoint                                          ItemSize;                                                   // 0x0038   (0x0008)  
	FText                                              ItemDescription;                                            // 0x0040   (0x0018)  
	TWeakObjectPtr<class UTexture2D*>                  ItemIcon;                                                   // 0x0050   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0058   (0x0020)  MISSED
	TWeakObjectPtr<class USoundBase*>                  MoveSound;                                                  // 0x0078   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0080   (0x0020)  MISSED
	FGameplayTagContainer                              ItemTags;                                                   // 0x00A0   (0x0020)  
	class UClass*                                      ConsumeEffect;                                              // 0x00C0   (0x0008)  
	bool                                               bCanDrop;                                                   // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x00C9   (0x0003)  MISSED
	int32_t                                            MaxStackCount;                                              // 0x00CC   (0x0004)  
	TWeakObjectPtr<class UStaticMesh*>                 PickupMesh;                                                 // 0x00D0   (0x0008)  
	unsigned char                                      UnknownData03_6[0x20];                                      // 0x00D8   (0x0020)  MISSED
	TWeakObjectPtr<class USoundBase*>                  PickupSound;                                                // 0x00F8   (0x0008)  
	unsigned char                                      UnknownData04_6[0x20];                                      // 0x0100   (0x0020)  MISSED
	FTransform                                         PickupMeshOffset;                                           // 0x0120   (0x0060)  
};

/// Class /Script/BETGame.BETInventoryItems
/// Size: 0x0040 (64 bytes) (0x000030 - 0x000040) align 8 MaxSize: 0x0040
class UBETInventoryItems : public UDataAsset
{ 
public:
	TArray<class UBETItemDefinition*>                  Items;                                                      // 0x0030   (0x0010)  
};

/// Struct /Script/BETGame.BETInventoryEntry
/// Size: 0x0030 (48 bytes) (0x00000C - 0x000030) align 8 MaxSize: 0x0030
struct FBETInventoryEntry : FFastArraySerializerItem
{ 
	unsigned char                                      UnknownData00_8[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UClass*                                      ItemDef;                                                    // 0x0010   (0x0008)  
	class UActorComponent*                             OwnerComponent;                                             // 0x0018   (0x0008)  
	FIntPoint                                          Location;                                                   // 0x0020   (0x0008)  
	int32_t                                            StackCount;                                                 // 0x0028   (0x0004)  
	int32_t                                            LastObservedCount;                                          // 0x002C   (0x0004)  
};

/// Struct /Script/BETGame.BETInventoryList
/// Size: 0x0120 (288 bytes) (0x000108 - 0x000120) align 8 MaxSize: 0x0120
struct FBETInventoryList : FFastArraySerializer
{ 
	TArray<FBETInventoryEntry>                         Entries;                                                    // 0x0108   (0x0010)  
	class UActorComponent*                             OwnerComponent;                                             // 0x0118   (0x0008)  
};

/// Class /Script/BETGame.BETInventoryManagerComponent
/// Size: 0x01D0 (464 bytes) (0x0000A0 - 0x0001D0) align 8 MaxSize: 0x01D0
class UBETInventoryManagerComponent : public UControllerComponent
{ 
public:
	FBETInventoryList                                  InventoryList;                                              // 0x00A0   (0x0120)  
	FIntPoint                                          InventorySize;                                              // 0x01C0   (0x0008)  
	FGameplayTag                                       InventoryTag;                                               // 0x01C8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.BETInventoryManagerComponent.TryMoveItemEntry
	// bool TryMoveItemEntry(class UBETInventoryManagerComponent* FromInv, FBETInventoryEntry& Entry, FIntPoint PlacementLocation, int32_t StackCount); // [0x5071330] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/BETGame.BETInventoryManagerComponent.TryDropItemEntry
	// bool TryDropItemEntry(FBETInventoryEntry& Entry, int32_t StackCount);                                                    // [0x5071220] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.BETInventoryManagerComponent.TryConsumeItemEntry
	// bool TryConsumeItemEntry(FBETInventoryEntry& Entry, int32_t StackCount);                                                 // [0x5071110] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.BETInventoryManagerComponent.SetInventorySize
	// void SetInventorySize(FIntPoint NewSize);                                                                                // [0x5071090] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/BETGame.BETInventoryManagerComponent.OnUseItemFail
	// void OnUseItemFail(FBETInventoryEntry Entry, int32_t StackCount);                                                        // [0x5070f90] Net|NetReliableNative|Event|Protected|NetClient|BlueprintCallable 
	// Function /Script/BETGame.BETInventoryManagerComponent.MoveItemEntry
	// void MoveItemEntry(class UBETInventoryManagerComponent* FromInv, FBETInventoryEntry Entry, FIntPoint PlacementLocation, int32_t StackCount); // [0x5070de0] Net|NetReliableNative|Event|Protected|NetServer|HasDefaults|BlueprintCallable|NetValidate 
	// Function /Script/BETGame.BETInventoryManagerComponent.GetInventoryTag
	// FGameplayTag GetInventoryTag();                                                                                          // [0x5070dc0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETInventoryManagerComponent.GetInventorySize
	// FIntPoint GetInventorySize();                                                                                            // [0x5070da0] Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETInventoryManagerComponent.DropItemEntry
	// void DropItemEntry(FBETInventoryEntry Entry, int32_t StackCount);                                                        // [0x5070c70] Net|NetReliableNative|Event|Protected|NetServer|BlueprintCallable|NetValidate 
	// Function /Script/BETGame.BETInventoryManagerComponent.ConsumeItemEntry
	// void ConsumeItemEntry(FBETInventoryEntry Entry, int32_t StackCount);                                                     // [0x5070b40] Net|NetReliableNative|Event|Protected|NetServer|BlueprintCallable|NetValidate 
	// Function /Script/BETGame.BETInventoryManagerComponent.CanAddItemDefinition
	// bool CanAddItemDefinition(class UClass* ItemDef, int32_t StackCount);                                                    // [0x5070a50] Final|BlueprintAuthorityOnly|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.BETInventoryManagerComponent.AddItemDefinition
	// bool AddItemDefinition(class UClass* ItemDef, int32_t StackCount, FIntPoint PlaceLocation);                              // [0x5070920] Final|BlueprintAuthorityOnly|Native|Public|HasDefaults|BlueprintCallable 
};

/// Class /Script/BETGame.BETLevelLootTable
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UBETLevelLootTable : public UDataAsset
{ 
public:
	TMap<class UClass*, float>                         ProbabilityMappings;                                        // 0x0030   (0x0050)  
};

/// Struct /Script/BETGame.RandomEvent
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FRandomEvent
{ 
	TEnumAsByte<ERandomEventName>                      EventName;                                                  // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	float                                              EventChance;                                                // 0x0004   (0x0004)  
	float                                              EventDuration;                                              // 0x0008   (0x0004)  
	float                                              DurationVariance;                                           // 0x000C   (0x0004)  
};

/// Class /Script/BETGame.BETLevelManagerBase
/// Size: 0x0310 (784 bytes) (0x0002A8 - 0x000310) align 8 MaxSize: 0x0310
class ABETLevelManagerBase : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x02A8   (0x0018)  MISSED
	TArray<FRandomEvent>                               RandomEvents;                                               // 0x02C0   (0x0010)  
	FGameplayTagContainer                              LevelTags;                                                  // 0x02D0   (0x0020)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x02F0   (0x0008)  MISSED
	float                                              RandomEventRate;                                            // 0x02F8   (0x0004)  
	float                                              RandomEventVariance;                                        // 0x02FC   (0x0004)  
	float                                              InitialDelayOffset;                                         // 0x0300   (0x0004)  
	unsigned char                                      UnknownData02_7[0xC];                                       // 0x0304   (0x000C)  MISSED


	/// Functions
	// Function /Script/BETGame.BETLevelManagerBase.OnObjectiveStarted
	// void OnObjectiveStarted();                                                                                               // [0x34f2b50] Native|Event|Protected|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.BETLevelManagerBase.OnLightsOutEnd
	// void OnLightsOutEnd();                                                                                                   // [0x5071bd0] Final|Native|Protected 
};

/// Class /Script/BETGame.BETLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBETLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETLibrary.SetGameFeatureActive
	// void SetGameFeatureActive(FString Name, bool bNewActive);                                                                // [0x5071fa0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/BETGame.BETLibrary.GetGameVersion
	// FString GetGameVersion();                                                                                                // [0x5071ef0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.BETLibrary.FindSafeSpawnLocationInLookDirection
	// void FindSafeSpawnLocationInLookDirection(class ACharacter* Character, double Distance, TEnumAsByte<ECollisionChannel> TraceChannel); // [0x5071d90] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETLightComponent
/// Size: 0x02E0 (736 bytes) (0x000230 - 0x0002E0) align 16 MaxSize: 0x02E0
class UBETLightComponent : public USceneComponent
{ 
public:
	class UClass*                                      LightComponentClass;                                        // 0x0230   (0x0008)  
	class UPointLightComponent*                        LightComponent;                                             // 0x0238   (0x0008)  
	bool                                               bDebugGI;                                                   // 0x0240   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0241   (0x0007)  MISSED
	class UAudioComponent*                             AudioComponent;                                             // 0x0248   (0x0008)  
	TWeakObjectPtr<class USoundBase*>                  LightBuzzSourceBuss;                                        // 0x0250   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0258   (0x0020)  MISSED
	TWeakObjectPtr<class USoundAttenuation*>           LightBuzzAttenuation;                                       // 0x0278   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0280   (0x0020)  MISSED
	class UPointLightComponent*                        GIReplacementLight;                                         // 0x02A0   (0x0008)  
	class UBETGameUserSettings*                        UserSettings;                                               // 0x02A8   (0x0008)  
	float                                              GIIntensityOverride;                                        // 0x02B0   (0x0004)  
	float                                              GIRadiusOverride;                                           // 0x02B4   (0x0004)  
	FLinearColor                                       GIColorOverride;                                            // 0x02B8   (0x0010)  
	unsigned char                                      UnknownData03_7[0x18];                                      // 0x02C8   (0x0018)  MISSED


	/// Functions
	// Function /Script/BETGame.BETLightComponent.OnSettingsChanged
	// void OnSettingsChanged();                                                                                                // [0x5072270] Final|Native|Protected 
};

/// Class /Script/BETGame.BETLobbyWidget
/// Size: 0x02D0 (720 bytes) (0x0002D0 - 0x0002D0) align 8 MaxSize: 0x02D0
class UBETLobbyWidget : public UUserWidget
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETLobbyWidget.GetMainMenuWidget
	// class UMainMenuWidget* GetMainMenuWidget();                                                                              // [0x5072520] Native|Protected|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/BETGame.BETInventoryItemType
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FBETInventoryItemType
{ 
	FText                                              DisplayName;                                                // 0x0000   (0x0018)  
	FLinearColor                                       Color;                                                      // 0x0010   (0x0010)  
};

/// Class /Script/BETGame.BETInventoryItemTypes
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UBETInventoryItemTypes : public UPrimaryDataAsset
{ 
public:
	TMap<FName, FBETInventoryItemType>                 ItemTypes;                                                  // 0x0030   (0x0050)  
};

/// Struct /Script/BETGame.BETAttributeName
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FBETAttributeName
{ 
	FText                                              DisplayName;                                                // 0x0000   (0x0018)  
	float                                              GoodValue;                                                  // 0x0010   (0x0004)  
	float                                              BadValue;                                                   // 0x0014   (0x0004)  
	FGameplayAttribute                                 Attribute;                                                  // 0x0018   (0x0038)  
};

/// Class /Script/BETGame.SurvivorAttributeNames
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class USurvivorAttributeNames : public UPrimaryDataAsset
{ 
public:
	TMap<FName, FBETAttributeName>                     AttributeNames;                                             // 0x0030   (0x0050)  
};

/// Struct /Script/BETGame.LootInfo
/// Size: 0x0038 (56 bytes) (0x00000C - 0x000038) align 8 MaxSize: 0x0038
struct FLootInfo : FFastArraySerializerItem
{ 
	unsigned char                                      UnknownData00_8[0x4];                                       // 0x000C   (0x0004)  MISSED
	FVector                                            Location;                                                   // 0x0010   (0x0018)  
	class UClass*                                      ItemDefinition;                                             // 0x0028   (0x0008)  
	char                                               XRot;                                                       // 0x0030   (0x0001)  
	char                                               YRot;                                                       // 0x0031   (0x0001)  
	char                                               ZRot;                                                       // 0x0032   (0x0001)  
	bool                                               bIsFromDrop;                                                // 0x0033   (0x0001)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x0034   (0x0004)  MISSED
};

/// Struct /Script/BETGame.ManagedLootList
/// Size: 0x0120 (288 bytes) (0x000108 - 0x000120) align 8 MaxSize: 0x0120
struct FManagedLootList : FFastArraySerializer
{ 
	TArray<FLootInfo>                                  Entries;                                                    // 0x0108   (0x0010)  
	class UActorComponent*                             OwnerComponent;                                             // 0x0118   (0x0008)  
};

/// Class /Script/BETGame.BETLootManagerComponent
/// Size: 0x0218 (536 bytes) (0x0000A0 - 0x000218) align 8 MaxSize: 0x0218
class UBETLootManagerComponent : public UGameStateComponent
{ 
public:
	TMap<FLootInfo, class ABETPickup*>                 SpawnedLootPickups;                                         // 0x00A0   (0x0050)  
	FManagedLootList                                   ManagedLoot;                                                // 0x00F0   (0x0120)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0210   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.BETLootManagerComponent.SyncSpawnedLoot
	// void SyncSpawnedLoot();                                                                                                  // [0x5078860] Final|Native|Public  
};

/// Class /Script/BETGame.BETMultiplayerLobbyView
/// Size: 0x02D0 (720 bytes) (0x0002D0 - 0x0002D0) align 8 MaxSize: 0x02D0
class UBETMultiplayerLobbyView : public UUserWidget
{ 
public:
};

/// Class /Script/BETGame.BETProceduralActor
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class ABETProceduralActor : public AActor
{ 
public:
	TWeakObjectPtr<class ABETChunkManagerBase*>        ChunkManager;                                               // 0x02A8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x02B0   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.BETProceduralActor.OnActorInitialized
	// void OnActorInitialized();                                                                                               // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.BETProceduralActor.GetSeed
	// int32_t GetSeed();                                                                                                       // [0x507a6c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.BETMusicSystem
/// Size: 0x02D8 (728 bytes) (0x0002B8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ABETMusicSystem : public ABETProceduralActor
{ 
public:
	bool                                               bIsPlayingMusic;                                            // 0x02B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0xF];                                       // 0x02B9   (0x000F)  MISSED
	class UAudioComponent*                             MasterSound;                                                // 0x02C8   (0x0008)  
	class UAudioBus*                                   MusicBus;                                                   // 0x02D0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.BETMusicSystem.ToggleMusic
	// void ToggleMusic(bool bOn);                                                                                              // [0x5078cc0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETMusicSystem.StopMusic
	// void StopMusic();                                                                                                        // [0x5078ca0] Final|Native|Private|BlueprintCallable 
	// Function /Script/BETGame.BETMusicSystem.StartMusic
	// void StartMusic();                                                                                                       // [0x5078c80] Final|Native|Private|BlueprintCallable 
	// Function /Script/BETGame.BETMusicSystem.OnRep_bIsPlayingMusic
	// void OnRep_bIsPlayingMusic();                                                                                            // [0x5078c60] Final|Native|Public  
	// Function /Script/BETGame.BETMusicSystem.OnGenerationComplete
	// void OnGenerationComplete();                                                                                             // [0x3544030] Native|Public        
};

/// Struct /Script/BETGame.LevelObjective
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FLevelObjective
{ 
	TEnumAsByte<EObjectiveType>                        ObjectiveType;                                              // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	FText                                              ObjectiveDescription;                                       // 0x0008   (0x0018)  
	int32_t                                            ObjectiveAmount;                                            // 0x0018   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	FGameplayTagContainer                              ObjectiveContext;                                           // 0x0020   (0x0020)  
	bool                                               bScalesWithPlayers;                                         // 0x0040   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0041   (0x0003)  MISSED
	int32_t                                            ObjectiveProgress;                                          // 0x0044   (0x0004)  
	bool                                               bIsComplete;                                                // 0x0048   (0x0001)  
	unsigned char                                      UnknownData03_7[0x7];                                       // 0x0049   (0x0007)  MISSED
};

/// Class /Script/BETGame.LevelObjectiveData
/// Size: 0x0040 (64 bytes) (0x000030 - 0x000040) align 8 MaxSize: 0x0040
class ULevelObjectiveData : public UDataAsset
{ 
public:
	TArray<FLevelObjective>                            Objectives;                                                 // 0x0030   (0x0010)  
};

/// Class /Script/BETGame.BETOnlineLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBETOnlineLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETOnlineLibrary.IsInOnlineSession
	// bool IsInOnlineSession();                                                                                                // [0x50794a0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.BETOnlineLibrary.CopyIntToClipboard
	// void CopyIntToClipboard(int32_t InCode);                                                                                 // [0x5079420] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETPCGCreatePointsSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UBETPCGCreatePointsSettings : public UPCGSettings
{ 
public:
	FName                                              AttributeName;                                              // 0x00B8   (0x0008)  
	TArray<FPCGPoint>                                  PointsToCreate;                                             // 0x00C0   (0x0010)  
	bool                                               bRandomlySeedPoints;                                        // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00D1   (0x0007)  MISSED
};

/// Class /Script/BETGame.BETPCGPointData
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 16 MaxSize: 0x01B0
class UBETPCGPointData : public UPCGPointData
{ 
public:
};

/// Class /Script/BETGame.BETPCGPointMaskSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UBETPCGPointMaskSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/BETGame.BETPCGSpawnLootSettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UBETPCGSpawnLootSettings : public UPCGSettings
{ 
public:
	TWeakObjectPtr<class UBETLevelLootTable*>          LootTable;                                                  // 0x00B8   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x00C0   (0x0020)  MISSED
	class UClass*                                      SingleLoot;                                                 // 0x00E0   (0x0008)  
};

/// Class /Script/BETGame.BETPickup
/// Size: 0x0320 (800 bytes) (0x0002A8 - 0x000320) align 8 MaxSize: 0x0320
class ABETPickup : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02A8   (0x0010)  MISSED
	class UClass*                                      ItemDefinition;                                             // 0x02B8   (0x0008)  
	class UStaticMeshComponent*                        PickupMeshComponent;                                        // 0x02C0   (0x0008)  
	class UBoxComponent*                               PickupHitbox;                                               // 0x02C8   (0x0008)  
	float                                              PickupLoudness;                                             // 0x02D0   (0x0004)  
	unsigned char                                      UnknownData01_6[0xC];                                       // 0x02D4   (0x000C)  MISSED
	class UBETLootManagerComponent*                    LootManager;                                                // 0x02E0   (0x0008)  
	unsigned char                                      UnknownData02_7[0x38];                                      // 0x02E8   (0x0038)  MISSED
};

/// Class /Script/BETGame.BETPlayerCountWidget
/// Size: 0x0340 (832 bytes) (0x0002F8 - 0x000340) align 8 MaxSize: 0x0340
class UBETPlayerCountWidget : public UCommonUserWidget
{ 
public:
	class UTextBlock*                                  PlayerCountText;                                            // 0x02F8   (0x0008)  
	FDateTime                                          LastUpdateTime;                                             // 0x0300   (0x0008)  
	int32_t                                            CachedPlayerCount;                                          // 0x0308   (0x0004)  
	unsigned char                                      UnknownData00_7[0x34];                                      // 0x030C   (0x0034)  MISSED


	/// Functions
	// Function /Script/BETGame.BETPlayerCountWidget.UpdateCurrentPlayerCount
	// void UpdateCurrentPlayerCount();                                                                                         // [0x5079fe0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETPlayerMappableKeySettings
/// Size: 0x0080 (128 bytes) (0x000078 - 0x000080) align 8 MaxSize: 0x0080
class UBETPlayerMappableKeySettings : public UPlayerMappableKeySettings
{ 
public:
	bool                                               bShowInControlTooltip;                                      // 0x0078   (0x0001)  
	bool                                               bCanBeRemapped;                                             // 0x0079   (0x0001)  
	ESurvivorAbilityInputID                            InputID;                                                    // 0x007A   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x007B   (0x0005)  MISSED
};

/// Class /Script/BETGame.BETPlayerStart
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class ABETPlayerStart : public AActor
{ 
public:
	class USceneComponent*                             Root;                                                       // 0x02A8   (0x0008)  
};

/// Class /Script/BETGame.BETPostProcessVolume
/// Size: 0x0A00 (2560 bytes) (0x000A00 - 0x000A00) align 16 MaxSize: 0x0A00
class ABETPostProcessVolume : public APostProcessVolume
{ 
public:
};

/// Class /Script/BETGame.BETProceduralLight
/// Size: 0x02D8 (728 bytes) (0x0002B8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ABETProceduralLight : public ABETProceduralActor
{ 
public:
	class USceneComponent*                             SceneRoot;                                                  // 0x02B8   (0x0008)  
	class UStaticMeshComponent*                        LightMesh;                                                  // 0x02C0   (0x0008)  
	class UBETLightComponent*                          LightComponent;                                             // 0x02C8   (0x0008)  
	bool                                               bStartEnabled;                                              // 0x02D0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x02D1   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.BETProceduralLight.ToggleLight
	// void ToggleLight(bool bOn);                                                                                              // [0x507a8b0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETPSOCompilationBarWidget
/// Size: 0x02D0 (720 bytes) (0x0002D0 - 0x0002D0) align 8 MaxSize: 0x02D0
class UBETPSOCompilationBarWidget : public UUserWidget
{ 
public:
};

/// Class /Script/BETGame.CompilePSOBlueprintAction
/// Size: 0x0060 (96 bytes) (0x000030 - 0x000060) align 8 MaxSize: 0x0060
class UCompilePSOBlueprintAction : public UBlueprintAsyncActionBase
{ 
public:
	SDK_UNDEFINED(16,632) /* FMulticastInlineDelegate */ __um(Complete);                                           // 0x0030   (0x0010)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0040   (0x0020)  MISSED


	/// Functions
	// Function /Script/BETGame.CompilePSOBlueprintAction.WaitForBatch
	// void WaitForBatch();                                                                                                     // [0x507ae40] Final|Native|Protected 
	// Function /Script/BETGame.CompilePSOBlueprintAction.CompilePSOs
	// class UCompilePSOBlueprintAction* CompilePSOs(class UObject* WorldContextObject, int32_t InMaxShaders, FDelegateProperty InUpdateDelegate); // [0x507ad10] Final|Native|Static|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.BETPuzzlePieceBase
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class ABETPuzzlePieceBase : public AActor
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x02A8   (0x0008)  MISSED
};

/// Class /Script/BETGame.BETQuickBarComponent
/// Size: 0x00C8 (200 bytes) (0x0000A0 - 0x0000C8) align 8 MaxSize: 0x00C8
class UBETQuickBarComponent : public UControllerComponent
{ 
public:
	int32_t                                            NumSlots;                                                   // 0x00A0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00A4   (0x0004)  MISSED
	TArray<FBETInventoryEntry>                         Slots;                                                      // 0x00A8   (0x0010)  
	int32_t                                            ActiveSlotIndex;                                            // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x00BC   (0x0004)  MISSED
	class UBETEquipmentInstance*                       EquippedItem;                                               // 0x00C0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.BETQuickBarComponent.SetActiveSlotIndex
	// void SetActiveSlotIndex(int32_t NewIndex);                                                                               // [0x507bb40] Net|NetReliableNative|Event|Public|NetServer|BlueprintCallable 
	// Function /Script/BETGame.BETQuickBarComponent.RemoveItemFromSlot
	// FBETInventoryEntry RemoveItemFromSlot(int32_t SlotIndex);                                                                // [0x507ba90] Final|BlueprintAuthorityOnly|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETQuickBarComponent.OnRep_Slots
	// void OnRep_Slots();                                                                                                      // [0x505e2c0] Final|Native|Protected 
	// Function /Script/BETGame.BETQuickBarComponent.OnRep_ActiveSlotIndex
	// void OnRep_ActiveSlotIndex();                                                                                            // [0x505e2c0] Final|Native|Protected 
	// Function /Script/BETGame.BETQuickBarComponent.GetSlots
	// TArray<FBETInventoryEntry> GetSlots();                                                                                   // [0x507b9c0] Final|Native|Public|BlueprintCallable|Const 
	// Function /Script/BETGame.BETQuickBarComponent.GetNextFreeItemSlot
	// int32_t GetNextFreeItemSlot();                                                                                           // [0x507b990] Final|Native|Public|BlueprintCallable|Const 
	// Function /Script/BETGame.BETQuickBarComponent.GetActiveSlotItem
	// FBETInventoryEntry GetActiveSlotItem();                                                                                  // [0x507b950] Final|Native|Public|BlueprintCallable|Const 
	// Function /Script/BETGame.BETQuickBarComponent.GetActiveSlotIndex
	// int32_t GetActiveSlotIndex();                                                                                            // [0x2fa1340] Final|Native|Public|BlueprintCallable|Const 
	// Function /Script/BETGame.BETQuickBarComponent.CycleActiveSlotForward
	// void CycleActiveSlotForward();                                                                                           // [0x505e2c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETQuickBarComponent.CycleActiveSlotBackward
	// void CycleActiveSlotBackward();                                                                                          // [0x505e2c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BETQuickBarComponent.AddItemToSlot
	// void AddItemToSlot(int32_t SlotIndex, FBETInventoryEntry Item);                                                          // [0x507b7f0] Final|BlueprintAuthorityOnly|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.BETSanityComponent
/// Size: 0x00D8 (216 bytes) (0x0000A0 - 0x0000D8) align 8 MaxSize: 0x00D8
class UBETSanityComponent : public UPawnComponent
{ 
public:
	class UAudioComponent*                             HeartbeatAudioComponent;                                    // 0x00A0   (0x0008)  
	class USoundBase*                                  HeartbeatSound;                                             // 0x00A8   (0x0008)  
	float                                              SanityThreshold;                                            // 0x00B0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00B4   (0x0004)  MISSED
	class UClass*                                      DownGameplayEffect;                                         // 0x00B8   (0x0008)  
	FText                                              LowSanityNotificationText;                                  // 0x00C0   (0x0018)  
};

/// Struct /Script/BETGame.LevelData
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FLevelData
{ 
	TWeakObjectPtr<class UBETLevel*>                   Level;                                                      // 0x0000   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0008   (0x0020)  MISSED
	bool                                               bIsUnlocked;                                                // 0x0028   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Struct /Script/BETGame.PlayerInfo
/// Size: 0x00A0 (160 bytes) (0x000000 - 0x0000A0) align 8 MaxSize: 0x00A0
struct FPlayerInfo
{ 
	TMap<FGameplayTag, FBETInventoryList>              Inventories;                                                // 0x0000   (0x0050)  
	TMap<FName, float>                                 Attributes;                                                 // 0x0050   (0x0050)  
};

/// Class /Script/BETGame.BETSaveGame
/// Size: 0x00C0 (192 bytes) (0x000028 - 0x0000C0) align 8 MaxSize: 0x00C0
class UBETSaveGame : public USaveGame
{ 
public:
	TArray<FLevelData>                                 UnlockedLevels;                                             // 0x0028   (0x0010)  
	TWeakObjectPtr<class UBETLevel*>                   CurrentLevel;                                               // 0x0038   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0040   (0x0020)  MISSED
	FGameplayTag                                       CurrentDifficulty;                                          // 0x0060   (0x0008)  
	TMap<FString, FPlayerInfo>                         PlayerInfoArray;                                            // 0x0068   (0x0050)  
	float                                              TotalPlayTime;                                              // 0x00B8   (0x0004)  
	int32_t                                            LevelAttempts;                                              // 0x00BC   (0x0004)  


	/// Functions
	// Function /Script/BETGame.BETSaveGame.IsCompleted
	// bool IsCompleted(class UObject* WorldContextObject);                                                                     // [0x507cc30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/BETGame.InProgressLevelData
/// Size: 0x00A0 (160 bytes) (0x000000 - 0x0000A0) align 8 MaxSize: 0x00A0
struct FInProgressLevelData
{ 
	SDK_UNDEFINED(80,633) /* TSet<FLevelObjective> */  __um(SavedObjectives);                                      // 0x0000   (0x0050)  
	TMap<uint64_t, class USavedInteractObjectFragment*> InteractObjectData;                                        // 0x0050   (0x0050)  
};

/// Class /Script/BETGame.BETSaveGameSubsystem
/// Size: 0x00D0 (208 bytes) (0x000030 - 0x0000D0) align 8 MaxSize: 0x00D0
class UBETSaveGameSubsystem : public UGameInstanceSubsystem
{ 
public:
	FInProgressLevelData                               InProgressLevelData;                                        // 0x0030   (0x00A0)  
};

/// Class /Script/BETGame.BETServerCheatComponent
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class UBETServerCheatComponent : public UActorComponent
{ 
public:


	/// Functions
	// Function /Script/BETGame.BETServerCheatComponent.ServerSpawnItem
	// void ServerSpawnItem(FString ItemName, int32_t Quantity);                                                                // [0x507d830] Net|NetReliableNative|Event|Public|NetServer 
};

/// Struct /Script/BETGame.BETSlateStyle
/// Size: 0x02A0 (672 bytes) (0x000008 - 0x0002A0) align 16 MaxSize: 0x02A0
struct FBETSlateStyle : FSlateWidgetStyle
{ 
	FSlateFontInfo                                     MyFont;                                                     // 0x0008   (0x0060)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0068   (0x0008)  MISSED
	FProgressBarStyle                                  ProgressBarStyle;                                           // 0x0070   (0x0230)  
};

/// Class /Script/BETGame.BETSlateWidgetStyle
/// Size: 0x02D0 (720 bytes) (0x000030 - 0x0002D0) align 16 MaxSize: 0x02D0
class UBETSlateWidgetStyle : public USlateWidgetStyleContainerBase
{ 
public:
	FBETSlateStyle                                     WidgetStyle;                                                // 0x0030   (0x02A0)  
};

/// Class /Script/BETGame.BETTooltipWidget
/// Size: 0x02E0 (736 bytes) (0x0002D0 - 0x0002E0) align 8 MaxSize: 0x02E0
class UBETTooltipWidget : public UUserWidget
{ 
public:
	class UTextBlock*                                  TipText;                                                    // 0x02D0   (0x0008)  
	class UImage*                                      TipIcon;                                                    // 0x02D8   (0x0008)  
};

/// Struct /Script/BETGame.BioMarkerDisplay
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FBioMarkerDisplay
{ 
	FText                                              Name;                                                       // 0x0000   (0x0018)  
	FText                                              Unit;                                                       // 0x0010   (0x0018)  
	FVector2f                                          LowRange;                                                   // 0x0020   (0x0008)  
	FVector2f                                          HighRange;                                                  // 0x0028   (0x0008)  
	bool                                               bLowerIsBetter;                                             // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Class /Script/BETGame.BioDisplayWidget
/// Size: 0x0338 (824 bytes) (0x0002D0 - 0x000338) align 8 MaxSize: 0x0338
class UBioDisplayWidget : public UUserWidget
{ 
public:
	class UMultiModalValueMappings*                    ValueMappings;                                              // 0x02D0   (0x0008)  
	FBioMarkerDisplay                                  BioMarker;                                                  // 0x02D8   (0x0038)  
	class UTextBlock*                                  Name;                                                       // 0x0310   (0x0008)  
	class UTextBlock*                                  Unit;                                                       // 0x0318   (0x0008)  
	class UTextBlock*                                  BioValue;                                                   // 0x0320   (0x0008)  
	class UTextBlock*                                  OptimalValue;                                               // 0x0328   (0x0008)  
	class UTextBlock*                                  TerminalValue;                                              // 0x0330   (0x0008)  
};

/// Class /Script/BETGame.BrokenDoor
/// Size: 0x02E8 (744 bytes) (0x0002B8 - 0x0002E8) align 8 MaxSize: 0x02E8
class ABrokenDoor : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	bool                                               bIsDoorOpen;                                                // 0x02C0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x02C1   (0x0007)  MISSED
	class UStaticMeshComponent*                        KeyItemMesh;                                                // 0x02C8   (0x0008)  
	class UStaticMesh*                                 PreviewMesh;                                                // 0x02D0   (0x0008)  
	class UStaticMesh*                                 CompleteMesh;                                               // 0x02D8   (0x0008)  
	class UClass*                                      ItemDefinition;                                             // 0x02E0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.BrokenDoor.SetOpen
	// void SetOpen(bool bOpen);                                                                                                // [0x507e710] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.BrokenDoor.OnRep_IsOpen
	// void OnRep_IsOpen();                                                                                                     // [0x507e6f0] Final|Native|Protected 
	// Function /Script/BETGame.BrokenDoor.OnDoorStateChange
	// void OnDoorStateChange();                                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.BSPChunkManager
/// Size: 0x06A8 (1704 bytes) (0x000648 - 0x0006A8) align 8 MaxSize: 0x06A8
class ABSPChunkManager : public ABETChunkManagerBase
{ 
public:
	FIntPoint                                          LevelSize;                                                  // 0x0648   (0x0008)  
	int32_t                                            BSPDepth;                                                   // 0x0650   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0654   (0x0004)  MISSED
	double                                             WidthRatio;                                                 // 0x0658   (0x0008)  
	double                                             HeightRatio;                                                // 0x0660   (0x0008)  
	float                                              GrowRoomConstant;                                           // 0x0668   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x066C   (0x0004)  MISSED
	class UClass*                                      RoomChunkClass;                                             // 0x0670   (0x0008)  
	class UClass*                                      HallwayChunkClass;                                          // 0x0678   (0x0008)  
	FIntPoint                                          HallwaySize;                                                // 0x0680   (0x0008)  
	unsigned char                                      UnknownData02_7[0x20];                                      // 0x0688   (0x0020)  MISSED
};

/// Class /Script/BETGame.BTS_CheckAttackRange
/// Size: 0x0098 (152 bytes) (0x000070 - 0x000098) align 8 MaxSize: 0x0098
class UBTS_CheckAttackRange : public UBTService
{ 
public:
	FBlackboardKeySelector                             AttackRangeKey;                                             // 0x0070   (0x0028)  
};

/// Class /Script/BETGame.BTTaskListenForStimuli
/// Size: 0x0108 (264 bytes) (0x0000A8 - 0x000108) align 8 MaxSize: 0x0108
class UBTTaskListenForStimuli : public UBTTask_BlueprintBase
{ 
public:
	class UClass*                                      StimuliType;                                                // 0x00A8   (0x0008)  
	float                                              MaxStimuliStrength;                                         // 0x00B0   (0x0004)  
	unsigned char                                      UnknownData00_7[0x54];                                      // 0x00B4   (0x0054)  MISSED
};

/// Class /Script/BETGame.BTTPlayerObliviousCheck
/// Size: 0x0098 (152 bytes) (0x000070 - 0x000098) align 8 MaxSize: 0x0098
class UBTTPlayerObliviousCheck : public UBTService
{ 
public:
	class UBlackboardKeyType*                          Oblivious;                                                  // 0x0070   (0x0008)  
	class APawn*                                       AIRef;                                                      // 0x0078   (0x0008)  
	class ACharacter*                                  TempChar;                                                   // 0x0080   (0x0008)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0088   (0x0008)  MISSED
	class UBlackboardKeyType*                          Looking;                                                    // 0x0090   (0x0008)  
};

/// Class /Script/BETGame.BTT_AttackPlayer
/// Size: 0x0070 (112 bytes) (0x000070 - 0x000070) align 8 MaxSize: 0x0070
class UBTT_AttackPlayer : public UBTTaskNode
{ 
public:
};

/// Class /Script/BETGame.CameraModifier_VSmoothing
/// Size: 0x0058 (88 bytes) (0x000048 - 0x000058) align 8 MaxSize: 0x0058
class UCameraModifier_VSmoothing : public UCameraModifier
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0048   (0x0010)  MISSED
};

/// Class /Script/BETGame.CameraModifier_Crouch
/// Size: 0x0058 (88 bytes) (0x000058 - 0x000058) align 8 MaxSize: 0x0058
class UCameraModifier_Crouch : public UCameraModifier_VSmoothing
{ 
public:
};

/// Class /Script/BETGame.CameraModifier_Tilt
/// Size: 0x0060 (96 bytes) (0x000048 - 0x000060) align 8 MaxSize: 0x0060
class UCameraModifier_Tilt : public UCameraModifier
{ 
public:
	float                                              TiltRoll;                                                   // 0x0048   (0x0004)  
	float                                              TiltPitch;                                                  // 0x004C   (0x0004)  
	float                                              TiltSpeed;                                                  // 0x0050   (0x0004)  
	float                                              TargetFOV;                                                  // 0x0054   (0x0004)  
	bool                                               bAdjustFOV;                                                 // 0x0058   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0059   (0x0007)  MISSED
};

/// Class /Script/BETGame.CameraModifier_VHS
/// Size: 0x0048 (72 bytes) (0x000048 - 0x000048) align 8 MaxSize: 0x0048
class UCameraModifier_VHS : public UCameraModifier
{ 
public:
};

/// Class /Script/BETGame.Level0Chunk
/// Size: 0x02C0 (704 bytes) (0x0002B0 - 0x0002C0) align 8 MaxSize: 0x02C0
class ULevel0Chunk : public UBETChunkBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x02B0   (0x0010)  MISSED


	/// Functions
	// Function /Script/BETGame.Level0Chunk.ToggleAlarm
	// void ToggleAlarm(bool bOn);                                                                                              // [0x508e8a0] Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.ChairChunk
/// Size: 0x02D8 (728 bytes) (0x0002C0 - 0x0002D8) align 8 MaxSize: 0x02D8
class UChairChunk : public ULevel0Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x02C0   (0x0018)  MISSED
};

/// Class /Script/BETGame.CineCamcorderComponent
/// Size: 0x1390 (5008 bytes) (0x000B20 - 0x001390) align 16 MaxSize: 0x1390
class UCineCamcorderComponent : public UCineCameraComponent
{ 
public:
	bool                                               bIsRecording;                                               // 0x0B20   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0B21   (0x0007)  MISSED
	double                                             DefaultFocusDistance;                                       // 0x0B28   (0x0008)  
	double                                             MaxZoomFocusDistance;                                       // 0x0B30   (0x0008)  
	unsigned char                                      UnknownData01_7[0x858];                                     // 0x0B38   (0x0858)  MISSED


	/// Functions
	// Function /Script/BETGame.CineCamcorderComponent.IsCameraAtZoomLimit
	// bool IsCameraAtZoomLimit(bool bIsZoomIn);                                                                                // [0x50800b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.CineCamcorderComponent.CheckForActorLOS
	// bool CheckForActorLOS(class AActor* InActor, FVector Start);                                                             // [0x507ffb0] Native|Public|HasDefaults 
	// Function /Script/BETGame.CineCamcorderComponent.CheckCameraObjectives
	// void CheckCameraObjectives();                                                                                            // [0x507ff90] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.CineCamcorderComponent.AutoFocus
	// void AutoFocus(float DeltaTime);                                                                                         // [0x507ff00] Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.ClumpAIController
/// Size: 0x0418 (1048 bytes) (0x0003D0 - 0x000418) align 8 MaxSize: 0x0418
class AClumpAIController : public AAIController
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x03D0   (0x0008)  MISSED
	FGameplayTag                                       DefaultTag;                                                 // 0x03D8   (0x0008)  
	FGameplayTag                                       ScreamSequenceTag;                                          // 0x03E0   (0x0008)  
	FGameplayTag                                       PatrollingTag;                                              // 0x03E8   (0x0008)  
	FGameplayTag                                       SearchingTag;                                               // 0x03F0   (0x0008)  
	FGameplayTag                                       AlertedTag;                                                 // 0x03F8   (0x0008)  
	FGameplayTag                                       EnragedTag;                                                 // 0x0400   (0x0008)  
	class AActor*                                      TargetActor;                                                // 0x0408   (0x0008)  
	bool                                               bIsInRageSequence;                                          // 0x0410   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0411   (0x0007)  MISSED
};

/// Class /Script/BETGame.ClumpCharacter
/// Size: 0x0720 (1824 bytes) (0x000708 - 0x000720) align 16 MaxSize: 0x0720
class AClumpCharacter : public AHostileCharacterEntity
{ 
public:
	class ALevel3ChunkManager*                         ChunkManager;                                               // 0x0708   (0x0008)  
	bool                                               bIsEnraged;                                                 // 0x0710   (0x0001)  
	unsigned char                                      UnknownData00_7[0xF];                                       // 0x0711   (0x000F)  MISSED


	/// Functions
	// Function /Script/BETGame.ClumpCharacter.OnEnragedChanged
	// void OnEnragedChanged();                                                                                                 // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.ClumpCharacter.OnCurrentObjectivesUpdated
	// void OnCurrentObjectivesUpdated();                                                                                       // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Struct /Script/BETGame.ClutterObject
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FClutterObject
{ 
	class UStaticMesh*                                 ClutterClass;                                               // 0x0000   (0x0008)  
	FVector                                            MeshScale;                                                  // 0x0008   (0x0018)  
	FGameplayTagContainer                              Tags;                                                       // 0x0020   (0x0020)  
};

/// Class /Script/BETGame.ClutterDataAssetBase
/// Size: 0x0040 (64 bytes) (0x000030 - 0x000040) align 8 MaxSize: 0x0040
class UClutterDataAssetBase : public UDataAsset
{ 
public:
	TArray<FClutterObject>                             Clutter;                                                    // 0x0030   (0x0010)  
};

/// Struct /Script/BETGame.ClutterPrefabMesh
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FClutterPrefabMesh
{ 
	class UStaticMesh*                                 Mesh;                                                       // 0x0000   (0x0008)  
	float                                              Probability;                                                // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x000C   (0x0004)  MISSED
};

/// Class /Script/BETGame.ClutterPrefab_Base
/// Size: 0x02F0 (752 bytes) (0x0002A8 - 0x0002F0) align 8 MaxSize: 0x02F0
class AClutterPrefab_Base : public AActor
{ 
public:
	TArray<FClutterPrefabMesh>                         Meshes;                                                     // 0x02A8   (0x0010)  
	FIntPoint                                          TilesTaken;                                                 // 0x02B8   (0x0008)  
	int32_t                                            OverallWeight;                                              // 0x02C0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02C4   (0x0004)  MISSED
	class USceneComponent*                             Root;                                                       // 0x02C8   (0x0008)  
	TArray<class UStaticMeshComponent*>                MeshComponents;                                             // 0x02D0   (0x0010)  
	TArray<FString>                                    RoomTypes;                                                  // 0x02E0   (0x0010)  
};

/// Class /Script/BETGame.CoinGate
/// Size: 0x02F8 (760 bytes) (0x0002B8 - 0x0002F8) align 8 MaxSize: 0x02F8
class ACoinGate : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	bool                                               bIsOpen;                                                    // 0x02C0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x02C1   (0x0007)  MISSED
	class USceneComponent*                             SceneRoot;                                                  // 0x02C8   (0x0008)  
	class UStaticMeshComponent*                        Gate;                                                       // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        GateFrame;                                                  // 0x02D8   (0x0008)  
	class UStaticMeshComponent*                        CoinAcceptor;                                               // 0x02E0   (0x0008)  
	int32_t                                            CoinsRequired;                                              // 0x02E8   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x02EC   (0x0004)  MISSED
	class UClass*                                      CoinDefinition;                                             // 0x02F0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.CoinGate.OnRep_IsOpen
	// void OnRep_IsOpen();                                                                                                     // [0x3544030] Native|Protected     
	// Function /Script/BETGame.CoinGate.OnDoorStateChange
	// void OnDoorStateChange();                                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.ControlIconMappings
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UControlIconMappings : public UDataAsset
{ 
public:
	SDK_UNDEFINED(80,634) /* TMap<FKey, TWeakObjectPtr<UTexture2D*>> */ __um(ControlMappings);                     // 0x0030   (0x0050)  
};

/// Class /Script/BETGame.ControlIconWidget
/// Size: 0x0348 (840 bytes) (0x0002F8 - 0x000348) align 8 MaxSize: 0x0348
class UControlIconWidget : public UCommonUserWidget
{ 
public:
	FName                                              ControlName;                                                // 0x02F8   (0x0008)  
	FVector2D                                          IconSize;                                                   // 0x0300   (0x0010)  
	class UImage*                                      ControlIcon;                                                // 0x0310   (0x0008)  
	class UMaterialInstanceDynamic*                    IconMaterialInstance;                                       // 0x0318   (0x0008)  
	TWeakObjectPtr<class UControlIconMappings*>        IconMappings;                                               // 0x0320   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0328   (0x0020)  MISSED


	/// Functions
	// Function /Script/BETGame.ControlIconWidget.RefreshIcon
	// void RefreshIcon();                                                                                                      // [0x35a7b30] Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.ControlIconWidget.OnInputSettingsChanged
	// void OnInputSettingsChanged(class UEnhancedInputUserSettings* Settings);                                                 // [0x5081520] Final|Native|Protected 
	// Function /Script/BETGame.ControlIconWidget.OnInputMethodChanged
	// void OnInputMethodChanged(ECommonInputType NewType);                                                                     // [0x50814a0] Final|Native|Protected 
};

/// Class /Script/BETGame.CreateGameBaseWidget
/// Size: 0x02F0 (752 bytes) (0x0002D0 - 0x0002F0) align 8 MaxSize: 0x02F0
class UCreateGameBaseWidget : public UBETLobbyWidget
{ 
public:
	class UCreateGameBaseWidget*                       NextScreen;                                                 // 0x02D0   (0x0008)  
	class UCreateGameBaseWidget*                       PreviousScreen;                                             // 0x02D8   (0x0008)  
	class UButton*                                     NextButton;                                                 // 0x02E0   (0x0008)  
	class UButton*                                     BackButton;                                                 // 0x02E8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.CreateGameBaseWidget.OnNextClicked
	// void OnNextClicked();                                                                                                    // [0x5081a50] Native|Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.CreateGameBaseWidget.OnBackClicked
	// void OnBackClicked();                                                                                                    // [0x384ab00] Native|Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.CreateGameBaseWidget.K2_OnActiveScreen
	// void K2_OnActiveScreen();                                                                                                // [0x5081a30] Native|Event|Public|BlueprintEvent 
	// Function /Script/BETGame.CreateGameBaseWidget.GetOnboardingWidget
	// class UCreateGameOnboardingWidget* GetOnboardingWidget();                                                                // [0x5081a00] Native|Protected|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.CreateGameOnboardingWidget
/// Size: 0x02F8 (760 bytes) (0x0002D0 - 0x0002F8) align 8 MaxSize: 0x02F8
class UCreateGameOnboardingWidget : public UBETLobbyWidget
{ 
public:
	class UWidgetSwitcher*                             OnboardingSwitcher;                                         // 0x02D0   (0x0008)  
	class UCreateGameBaseWidget*                       WBP_SelectSave;                                             // 0x02D8   (0x0008)  
	class UCreateGameBaseWidget*                       WBP_SelectDifficulty;                                       // 0x02E0   (0x0008)  
	class UCreateGameBaseWidget*                       WBP_CreateSave;                                             // 0x02E8   (0x0008)  
	class UCreateGameBaseWidget*                       WBP_SelectMultiplayerOptions;                               // 0x02F0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.CreateGameOnboardingWidget.OnOnboardingEnded
	// void OnOnboardingEnded(bool bFinished);                                                                                  // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.CreateSaveWidget
/// Size: 0x02F8 (760 bytes) (0x0002F0 - 0x0002F8) align 8 MaxSize: 0x02F8
class UCreateSaveWidget : public UCreateGameBaseWidget
{ 
public:
	class UEditableText*                               SaveNameTextBox;                                            // 0x02F0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.CreateSaveWidget.OnSaveNameTextChanged
	// void OnSaveNameTextChanged(FText& Text);                                                                                 // [0x5081ed0] Final|Native|Public|HasOutParms 
};

/// Class /Script/BETGame.DifficultySelectWidget
/// Size: 0x0320 (800 bytes) (0x0002F0 - 0x000320) align 8 MaxSize: 0x0320
class UDifficultySelectWidget : public UCreateGameBaseWidget
{ 
public:
	TWeakObjectPtr<class UBETDifficultyDefinitions*>   DifficultyDefinitions;                                      // 0x02F0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x02F8   (0x0020)  MISSED
	FGameplayTag                                       SelectedDifficulty;                                         // 0x0318   (0x0008)  
};

/// Class /Script/BETGame.DownedAbility
/// Size: 0x03B0 (944 bytes) (0x0003B0 - 0x0003B0) align 8 MaxSize: 0x03B0
class UDownedAbility : public UBETGameplayAbility
{ 
public:
};

/// Class /Script/BETGame.ElectricalBox
/// Size: 0x02D0 (720 bytes) (0x0002A8 - 0x0002D0) align 8 MaxSize: 0x02D0
class AElectricalBox : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	class UStaticMeshComponent*                        ElectricalBoxMesh;                                          // 0x02B0   (0x0008)  
	class USceneComponent*                             SceneRoot;                                                  // 0x02B8   (0x0008)  
	class AALevel4PuzzleManager*                       PuzzleManager;                                              // 0x02C0   (0x0008)  
	bool                                               bIsOff;                                                     // 0x02C8   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x02C9   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.ElectricalBox.OnRep_IsOn
	// void OnRep_IsOn();                                                                                                       // [0x5082560] Final|Native|Public  
	// Function /Script/BETGame.ElectricalBox.OnElectricalBoxStateChange
	// void OnElectricalBoxStateChange();                                                                                       // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.ElectricalClosetDoorway
/// Size: 0x02C0 (704 bytes) (0x0002A8 - 0x0002C0) align 8 MaxSize: 0x02C0
class AElectricalClosetDoorway : public AActor
{ 
public:
	class USceneComponent*                             SceneRoot;                                                  // 0x02A8   (0x0008)  
	class USceneComponent*                             KeypadSpawnLocation;                                        // 0x02B0   (0x0008)  
	bool                                               bDoorOpen;                                                  // 0x02B8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x02B9   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.ElectricalClosetDoorway.OnRep_DoorOpen
	// void OnRep_DoorOpen();                                                                                                   // [0x5082830] Final|Native|Public  
	// Function /Script/BETGame.ElectricalClosetDoorway.OnDoorStateChange
	// void OnDoorStateChange(bool Open);                                                                                       // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Struct /Script/BETGame.ElevatorMoveData
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FElevatorMoveData
{ 
	float                                              MoveDistance;                                               // 0x0000   (0x0004)  
	float                                              MoveDuration;                                               // 0x0004   (0x0004)  
	float                                              MoveStartHeight;                                            // 0x0008   (0x0004)  
	float                                              MoveStartTime;                                              // 0x000C   (0x0004)  
	bool                                               bPlayElevatorAmbience;                                      // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0011   (0x0007)  MISSED
	TWeakObjectPtr<class UCurveFloat*>                 MoveCurve;                                                  // 0x0018   (0x0008)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x0020   (0x0020)  MISSED
};

/// Class /Script/BETGame.ElevatorMovementComponent
/// Size: 0x0170 (368 bytes) (0x000108 - 0x000170) align 8 MaxSize: 0x0170
class UElevatorMovementComponent : public UMovementComponent
{ 
public:
	SDK_UNDEFINED(16,635) /* FMulticastInlineDelegate */ __um(OnMoveStarted);                                      // 0x0108   (0x0010)  
	SDK_UNDEFINED(16,636) /* FMulticastInlineDelegate */ __um(OnMoveCompleted);                                    // 0x0118   (0x0010)  
	FElevatorMoveData                                  CurrentElevatorMoveData;                                    // 0x0128   (0x0040)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0168   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.ElevatorMovementComponent.StartElevatorMovement
	// void StartElevatorMovement();                                                                                            // [0x5082f40] Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.ElevatorMovementComponent.QueueElevatorMovement
	// void QueueElevatorMovement(FElevatorMoveData& MoveData);                                                                 // [0x5082e50] Final|Native|Protected|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.ElevatorMovementComponent.OnRep_CurrentElevatorMoveData
	// void OnRep_CurrentElevatorMoveData();                                                                                    // [0x5082e30] Native|Protected     
	// Function /Script/BETGame.ElevatorMovementComponent.OnMoveStarted__DelegateSignature
	// void OnMoveStarted__DelegateSignature(FElevatorMoveData& MoveData);                                                      // [0x14c8bd0] MulticastDelegate|Public|Delegate|HasOutParms 
	// Function /Script/BETGame.ElevatorMovementComponent.OnMoveCompleted__DelegateSignature
	// void OnMoveCompleted__DelegateSignature(FElevatorMoveData& MoveData);                                                    // [0x14c8bd0] MulticastDelegate|Public|Delegate|HasOutParms 
	// Function /Script/BETGame.ElevatorMovementComponent.GetMoveAlpha
	// float GetMoveAlpha();                                                                                                    // [0x5082e00] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.ElevatorMovementComponent.GetIsMoving
	// bool GetIsMoving();                                                                                                      // [0x35a3ca0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.ElevatorPanel_Base
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class AElevatorPanel_Base : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	bool                                               bIsLookingAtPanel;                                          // 0x02B0   (0x0001)  
	bool                                               bIsElevatorReady;                                           // 0x02B1   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x02B2   (0x0006)  MISSED


	/// Functions
	// Function /Script/BETGame.ElevatorPanel_Base.UpdatePanelNumber
	// void UpdatePanelNumber(int32_t FirstNum, int32_t SecondNum, int32_t ThirdNum);                                           // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.ElevatorPanel_Base.ButtonPressInteract
	// void ButtonPressInteract();                                                                                              // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.Elevator_Base
/// Size: 0x02C0 (704 bytes) (0x0002A8 - 0x0002C0) align 8 MaxSize: 0x02C0
class AElevator_Base : public AActor
{ 
public:
	class UBoxComponent*                               CollisionBox;                                               // 0x02A8   (0x0008)  
	int32_t                                            PlayersInElevator;                                          // 0x02B0   (0x0004)  
	int32_t                                            PlayersNeededToStartElevator;                               // 0x02B4   (0x0004)  
	class USceneComponent*                             Root;                                                       // 0x02B8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Elevator_Base.StartElevator
	// void StartElevator();                                                                                                    // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Elevator_Base.OnObjectiveCompleted
	// void OnObjectiveCompleted();                                                                                             // [0x3544050] Native|Protected     
	// Function /Script/BETGame.Elevator_Base.OnAllPlayersJoined
	// void OnAllPlayersJoined();                                                                                               // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.Elevator_Base.CheckForPlayersInElevator
	// bool CheckForPlayersInElevator();                                                                                        // [0x4a9dd30] Native|Public|BlueprintCallable|BlueprintPure 
};

/// Class /Script/BETGame.EndingPathBoardWidget
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class UEndingPathBoardWidget : public UUserWidget
{ 
public:
	class UUniformGridPanel*                           GridPanel;                                                  // 0x02D0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.EndingPathBoardWidget.OnBoardInitialized
	// void OnBoardInitialized(FBETEndingPathData& EndingPathData);                                                             // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/BETGame.EndingPathBoardWidget.InitializeBoard
	// void InitializeBoard(FBETEndingPathData EndingPathData);                                                                 // [0x5083a80] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.EndingPathLevelWidget
/// Size: 0x0300 (768 bytes) (0x0002D0 - 0x000300) align 8 MaxSize: 0x0300
class UEndingPathLevelWidget : public UUserWidget
{ 
public:
	TWeakObjectPtr<class UBETLevel*>                   Level;                                                      // 0x02D0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x02D8   (0x0020)  MISSED
	bool                                               bHasBeenVisited;                                            // 0x02F8   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x02F9   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.EndingPathLevelWidget.OnLevelVisitedSet
	// void OnLevelVisitedSet();                                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.EnvProgressIndicator
/// Size: 0x02E0 (736 bytes) (0x0002B8 - 0x0002E0) align 8 MaxSize: 0x02E0
class AEnvProgressIndicator : public ABETProceduralActor
{ 
public:
	ELevelState                                        LevelState;                                                 // 0x02B8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x27];                                      // 0x02B9   (0x0027)  MISSED


	/// Functions
	// Function /Script/BETGame.EnvProgressIndicator.OnRep_LevelStateChange
	// void OnRep_LevelStateChange();                                                                                           // [0x50840f0] Final|Native|Protected 
	// Function /Script/BETGame.EnvProgressIndicator.OnLevelStateChanged
	// void OnLevelStateChanged();                                                                                              // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.EnvSoundPlayer
/// Size: 0x02E8 (744 bytes) (0x0002B8 - 0x0002E8) align 8 MaxSize: 0x02E8
class AEnvSoundPlayer : public ABETProceduralActor
{ 
public:
	class USceneComponent*                             SceneRoot;                                                  // 0x02B8   (0x0008)  
	class UAudioComponent*                             EnvironmentSound;                                           // 0x02C0   (0x0008)  
	FGameplayTagContainer                              GameplayTags;                                               // 0x02C8   (0x0020)  
};

/// Class /Script/BETGame.EOSGameInstance
/// Size: 0x01C0 (448 bytes) (0x0001C0 - 0x0001C0) align 8 MaxSize: 0x01C0
class UEOSGameInstance : public UGameInstance
{ 
public:
};

/// Class /Script/BETGame.EquipmentAttachmentPoint
/// Size: 0x0240 (576 bytes) (0x000230 - 0x000240) align 16 MaxSize: 0x0240
class UEquipmentAttachmentPoint : public USceneComponent
{ 
public:
	FGameplayTag                                       EquipmentSlot;                                              // 0x0230   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0238   (0x0008)  MISSED
};

/// Class /Script/BETGame.EquipmentSlotWidget
/// Size: 0x02E8 (744 bytes) (0x0002D0 - 0x0002E8) align 8 MaxSize: 0x02E8
class UEquipmentSlotWidget : public UUserWidget
{ 
public:
	FText                                              SlotName;                                                   // 0x02D0   (0x0018)  
	class UTextBlock*                                  SlotNameText;                                               // 0x02E0   (0x0008)  
};

/// Class /Script/BETGame.ExitMatchWidget
/// Size: 0x02E0 (736 bytes) (0x0002D0 - 0x0002E0) align 8 MaxSize: 0x02E0
class UExitMatchWidget : public UUserWidget
{ 
public:
	class UButton*                                     MainMenuButton;                                             // 0x02D0   (0x0008)  
	class UButton*                                     HubLevelButton;                                             // 0x02D8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.ExitMatchWidget.OnMainMenuButtonClicked
	// void OnMainMenuButtonClicked();                                                                                          // [0x14c8bd0] Event|Protected|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.ExitMatchWidget.OnHubLevelButtonClicked
	// void OnHubLevelButtonClicked();                                                                                          // [0x505e2c0] Final|Native|Protected 
	// Function /Script/BETGame.ExitMatchWidget.NotifyWidgetActive
	// void NotifyWidgetActive();                                                                                               // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.FullScan
/// Size: 0x03B0 (944 bytes) (0x0003B0 - 0x0003B0) align 8 MaxSize: 0x03B0
class UFullScan : public UBETGameplayAbility_FromEquipment
{ 
public:


	/// Functions
	// Function /Script/BETGame.FullScan.GetPostProcessFromWorld
	// class APostProcessVolume* GetPostProcessFromWorld();                                                                     // [0x5084b90] Final|Native|Protected|BlueprintCallable|BlueprintPure 
};

/// Class /Script/BETGame.FuseBoard
/// Size: 0x0340 (832 bytes) (0x0002B8 - 0x000340) align 8 MaxSize: 0x0340
class AFuseBoard : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	bool                                               bIsRandomized;                                              // 0x02C0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x02C1   (0x0003)  MISSED
	int32_t                                            RequiredFusesMin;                                           // 0x02C4   (0x0004)  
	int32_t                                            RequiredFusesMax;                                           // 0x02C8   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x02CC   (0x0004)  MISSED
	class UCurveFloat*                                 PlayerCountFuseCurve;                                       // 0x02D0   (0x0008)  
	int32_t                                            RequiredFuseAmount;                                         // 0x02D8   (0x0004)  
	int32_t                                            CurrentFuseAmount;                                          // 0x02DC   (0x0004)  
	SDK_UNDEFINED(16,637) /* FMulticastInlineDelegate */ __um(OnBoardStateChange);                                 // 0x02E0   (0x0010)  
	SDK_UNDEFINED(16,638) /* FMulticastInlineDelegate */ __um(OnFuseAdded);                                        // 0x02F0   (0x0010)  
	class UBoxComponent*                               InteractBox;                                                // 0x0300   (0x0008)  
	class UStaticMeshComponent*                        InitialFuseMesh;                                            // 0x0308   (0x0008)  
	class UStaticMesh*                                 PlacedFuseMesh;                                             // 0x0310   (0x0008)  
	class UStaticMesh*                                 PreviewFuseMesh;                                            // 0x0318   (0x0008)  
	class UStaticMeshComponent*                        FuseDoorMesh;                                               // 0x0320   (0x0008)  
	TArray<class UStaticMeshComponent*>                FuseMeshes;                                                 // 0x0328   (0x0010)  
	class UClass*                                      ItemDefinition;                                             // 0x0338   (0x0008)  


	/// Functions
	// Function /Script/BETGame.FuseBoard.SetupFuseMeshes
	// void SetupFuseMeshes();                                                                                                  // [0x5084fc0] Final|Native|Protected 
	// Function /Script/BETGame.FuseBoard.OnRep_FuseAmountChanged
	// void OnRep_FuseAmountChanged();                                                                                          // [0x5084fa0] Final|Native|Protected 
	// Function /Script/BETGame.FuseBoard.OnFuseBoardInitialized
	// void OnFuseBoardInitialized();                                                                                           // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.FuseBoard.OnFuseAmountChanged
	// void OnFuseAmountChanged();                                                                                              // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.GA_ApplyLiDARGraphics
/// Size: 0x03B0 (944 bytes) (0x0003B0 - 0x0003B0) align 8 MaxSize: 0x03B0
class UGA_ApplyLiDARGraphics : public UBETGameplayAbility_FromEquipment
{ 
public:
};

/// Class /Script/BETGame.GA_CamcorderRecord
/// Size: 0x03B0 (944 bytes) (0x0003B0 - 0x0003B0) align 8 MaxSize: 0x03B0
class UGA_CamcorderRecord : public UBETGameplayAbility_FromEquipment
{ 
public:


	/// Functions
	// Function /Script/BETGame.GA_CamcorderRecord.ToggleMotionBlur
	// void ToggleMotionBlur(bool bOn);                                                                                         // [0x4a7e350] Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.GA_CamcorderRecord.HidePlayerMesh
	// void HidePlayerMesh(bool bHide);                                                                                         // [0x5085370] Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.GA_HideSelf
/// Size: 0x03B0 (944 bytes) (0x0003B0 - 0x0003B0) align 8 MaxSize: 0x03B0
class UGA_HideSelf : public UBETGameplayAbility_FromEquipment
{ 
public:


	/// Functions
	// Function /Script/BETGame.GA_HideSelf.HideAllActors
	// bool HideAllActors(bool bHide);                                                                                          // [0x50855f0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.GA_Level6Spectate
/// Size: 0x03B0 (944 bytes) (0x0003B0 - 0x0003B0) align 8 MaxSize: 0x03B0
class UGA_Level6Spectate : public UBETGameplayAbility
{ 
public:
};

/// Struct /Script/BETGame.GenerationMeshDefinition
/// Size: 0x0098 (152 bytes) (0x000000 - 0x000098) align 8 MaxSize: 0x0098
struct FGenerationMeshDefinition
{ 
	FName                                              MeshKey;                                                    // 0x0000   (0x0008)  
	FGameplayTagContainer                              MeshTags;                                                   // 0x0008   (0x0020)  
	TWeakObjectPtr<class UStaticMesh*>                 StaticMesh;                                                 // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0030   (0x0020)  MISSED
	TWeakObjectPtr<class UStaticMesh*>                 NaniteFallbackMesh;                                         // 0x0050   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0058   (0x0020)  MISSED
	SDK_UNDEFINED(16,639) /* TArray<TWeakObjectPtr<UMaterialInterface*>> */ __um(MaterialOverrides);               // 0x0078   (0x0010)  
	int32_t                                            NumCustomDataFloats;                                        // 0x0088   (0x0004)  
	bool                                               bIsEmissiveLight;                                           // 0x008C   (0x0001)  
	bool                                               bCastsShadows;                                              // 0x008D   (0x0001)  
	bool                                               bShowInLumenScene;                                          // 0x008E   (0x0001)  
	TEnumAsByte<ECollisionEnabled>                     CollisionType;                                              // 0x008F   (0x0001)  
	TEnumAsByte<EComponentMobility>                    Mobility;                                                   // 0x0090   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0091   (0x0003)  MISSED
	float                                              CullDistance;                                               // 0x0094   (0x0004)  
};

/// Class /Script/BETGame.GenerationMeshes
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UGenerationMeshes : public UDataAsset
{ 
public:
	TMap<FName, FGenerationMeshDefinition>             GenerationMeshesMap;                                        // 0x0030   (0x0050)  
};

/// Class /Script/BETGame.GenericButton
/// Size: 0x02D8 (728 bytes) (0x0002A8 - 0x0002D8) align 8 MaxSize: 0x02D8
class AGenericButton : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	class USceneComponent*                             SceneRoot;                                                  // 0x02B0   (0x0008)  
	class UStaticMeshComponent*                        ButtonMesh;                                                 // 0x02B8   (0x0008)  
	class UBoxComponent*                               HitBox;                                                     // 0x02C0   (0x0008)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x02C8   (0x0010)  MISSED


	/// Functions
	// Function /Script/BETGame.GenericButton.OnButtonPressed
	// void OnButtonPressed();                                                                                                  // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.HallucinationCharacter
/// Size: 0x0710 (1808 bytes) (0x000708 - 0x000710) align 16 MaxSize: 0x0710
class AHallucinationCharacter : public AHostileCharacterEntity
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0708   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.HallucinationCharacter.OnCurrentObjectivesUpdated
	// void OnCurrentObjectivesUpdated();                                                                                       // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.HallucinationManager
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class AHallucinationManager : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	float                                              HallucinationRate;                                          // 0x02B0   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x02B4   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.HallucinationManager.TurnOnHallucinations
	// void TurnOnHallucinations(bool bTurnOn);                                                                                 // [0x5086600] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.HallucinationManager.HallucinationHandler
	// void HallucinationHandler();                                                                                             // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.HUDStaminaWidget
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class UHUDStaminaWidget : public UUserWidget
{ 
public:
	class UProgressBar*                                StaminaBar;                                                 // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.HUDWidget
/// Size: 0x0308 (776 bytes) (0x0002D0 - 0x000308) align 8 MaxSize: 0x0308
class UHUDWidget : public UUserWidget
{ 
public:
	class UTextBlock*                                  ObjectiveText;                                              // 0x02D0   (0x0008)  
	float                                              InterpSpeed;                                                // 0x02D8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02DC   (0x0004)  MISSED
	class UWidgetSwitcher*                             WidgetSwitcher;                                             // 0x02E0   (0x0008)  
	class UPauseMenuWidget*                            PauseMenu;                                                  // 0x02E8   (0x0008)  
	class UBETInteractTooltipWidget*                   InteractTooltip;                                            // 0x02F0   (0x0008)  
	class UUserWidget*                                 CrosshairWidget;                                            // 0x02F8   (0x0008)  
	class UCanvasPanel*                                MainPanel;                                                  // 0x0300   (0x0008)  


	/// Functions
	// Function /Script/BETGame.HUDWidget.UpdateInteractProgress
	// void UpdateInteractProgress(float TimeHeld, float Duration);                                                             // [0x5087700] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.HUDWidget.ShowToolTip
	// void ShowToolTip(FText& InText);                                                                                         // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.HUDWidget.ShowObjective
	// void ShowObjective(FText NewObjectiveText, float Duration);                                                              // [0x50875f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.HUDWidget.ResetInteractProgress
	// void ResetInteractProgress();                                                                                            // [0x50875d0] Final|Native|Public  
	// Function /Script/BETGame.HUDWidget.OnObjectivesUpdated
	// void OnObjectivesUpdated();                                                                                              // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.HUDWidget.OnObjectiveStarted
	// void OnObjectiveStarted();                                                                                               // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.HUDWidget.OnObjectiveCompleted
	// void OnObjectiveCompleted();                                                                                             // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.HUDWidget.DisplayWinScreen
	// void DisplayWinScreen(FBETEndingPathData& EndingPathData);                                                               // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.HUDWidget.DisplayInteract
	// void DisplayInteract(class AActor* InteractActor, class ASurvivorCharacter* Instigator);                                 // [0x5087500] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.IndicatorLightArrayBase
/// Size: 0x02D8 (728 bytes) (0x0002A8 - 0x0002D8) align 8 MaxSize: 0x02D8
class AIndicatorLightArrayBase : public AActor
{ 
public:
	int32_t                                            LightCount;                                                 // 0x02A8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02AC   (0x0004)  MISSED
	TArray<class AIndicatorLightBase*>                 IndicatorLights;                                            // 0x02B0   (0x0010)  
	class UClass*                                      IndicatorLightClass;                                        // 0x02C0   (0x0008)  
	class UStaticMeshComponent*                        Mesh;                                                       // 0x02C8   (0x0008)  
	float                                              SpaceBetweenLights;                                         // 0x02D0   (0x0004)  
	char                                               LightSpawnAxis;                                             // 0x02D4   (0x0001)  
	unsigned char                                      UnknownData01_7[0x3];                                       // 0x02D5   (0x0003)  MISSED


	/// Functions
	// Function /Script/BETGame.IndicatorLightArrayBase.SetLightStateByIndex
	// void SetLightStateByIndex(int32_t Index, bool bIsOn);                                                                    // [0x5087ac0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.IndicatorLightArrayBase.SetAllLightsState
	// void SetAllLightsState(bool bIsOn);                                                                                      // [0x5087a30] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.IndicatorLightBase
/// Size: 0x02E0 (736 bytes) (0x0002A8 - 0x0002E0) align 8 MaxSize: 0x02E0
class AIndicatorLightBase : public AActor
{ 
public:
	FLinearColor                                       OnColor;                                                    // 0x02A8   (0x0010)  
	FLinearColor                                       OffColor;                                                   // 0x02B8   (0x0010)  
	class UStaticMeshComponent*                        Mesh;                                                       // 0x02C8   (0x0008)  
	FName                                              MaterialParameterName;                                      // 0x02D0   (0x0008)  
	bool                                               bIsOnState;                                                 // 0x02D8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x02D9   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.IndicatorLightBase.OnStateChanged
	// void OnStateChanged(bool bIsOn);                                                                                         // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.InteractableActor
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UInteractableActor : public UInterface
{ 
public:


	/// Functions
	// Function /Script/BETGame.InteractableActor.TimedInteractUpdate
	// bool TimedInteractUpdate(class ASurvivorCharacter* InstigatorCharacter, float TimeHeld, float DeltaTime);                // [0x5088a60] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InteractableActor.Server_Interact
	// void Server_Interact(class ASurvivorCharacter* InstigatorCharacter);                                                     // [0x50889d0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InteractableActor.PlayerHasItem
	// bool PlayerHasItem(class ASurvivorCharacter* InstigatorCharacter, class UClass* Item, bool bConsumeItem);                // [0x5088890] Native|Event|Public|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
	// Function /Script/BETGame.InteractableActor.OnFailedInteract
	// void OnFailedInteract(class ASurvivorCharacter* InstigatorCharacter);                                                    // [0x5088800] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InteractableActor.LookAt_Enemy
	// void LookAt_Enemy(class ASurvivorCharacter* Instigator, bool bIsLooking);                                                // [0x5088730] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InteractableActor.LookAt
	// void LookAt(class ASurvivorCharacter* Instigator, bool bIsLooking);                                                      // [0x5088660] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InteractableActor.Interact
	// void Interact(class ASurvivorCharacter* InstigatorCharacter);                                                            // [0x50885d0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InteractableActor.ImplementsTimedInteract
	// bool ImplementsTimedInteract(class ASurvivorCharacter* InstigatorCharacter);                                             // [0x5088530] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InteractableActor.GetTimedInteractProgress
	// float GetTimedInteractProgress();                                                                                        // [0x5088500] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InteractableActor.GetInteractText
	// void GetInteractText(class ASurvivorCharacter* InstigatorCharacter, FText& OutText, FColor& OutColor);                   // [0x50883c0] Native|Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
};

/// Class /Script/BETGame.InteractableDoor
/// Size: 0x0300 (768 bytes) (0x0002B8 - 0x000300) align 8 MaxSize: 0x0300
class AInteractableDoor : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	bool                                               bIsOpen;                                                    // 0x02C0   (0x0001)  
	bool                                               bIsLocked;                                                  // 0x02C1   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x02C2   (0x0006)  MISSED
	class UStaticMeshComponent*                        WallMesh;                                                   // 0x02C8   (0x0008)  
	class UStaticMeshComponent*                        DoorFrameMesh;                                              // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        DoorMesh;                                                   // 0x02D8   (0x0008)  
	bool                                               bCanBeLocked;                                               // 0x02E0   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x02E1   (0x0007)  MISSED
	class ASurvivorCharacter*                          LocalInstigatorCharacter;                                   // 0x02E8   (0x0008)  
	class UClass*                                      ItemDefinition;                                             // 0x02F0   (0x0008)  
	int32_t                                            ItemAmountRequired;                                         // 0x02F8   (0x0004)  
	float                                              LockedChance;                                               // 0x02FC   (0x0004)  


	/// Functions
	// Function /Script/BETGame.InteractableDoor.OnRep_LockStateChanged
	// void OnRep_LockStateChanged();                                                                                           // [0x5088f90] Final|Native|Protected 
	// Function /Script/BETGame.InteractableDoor.OnRep_IsOpen
	// void OnRep_IsOpen();                                                                                                     // [0x5088f70] Final|Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.InteractableDoor.OnDoorStateChange
	// void OnDoorStateChange();                                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.InteractableDoor.OnDoorLockStateChange
	// void OnDoorLockStateChange();                                                                                            // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.InteractableDoor.OnDoorInitialized
	// void OnDoorInitialized();                                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.InteractableTrap
/// Size: 0x02E0 (736 bytes) (0x0002B8 - 0x0002E0) align 8 MaxSize: 0x02E0
class AInteractableTrap : public ABETProceduralActor
{ 
public:
	class USphereComponent*                            SphereComponent;                                            // 0x02B8   (0x0008)  
	bool                                               bIsActivated;                                               // 0x02C0   (0x0001)  
	unsigned char                                      UnknownData00_6[0xF];                                       // 0x02C1   (0x000F)  MISSED
	class ASurvivorCharacter*                          Player;                                                     // 0x02D0   (0x0008)  
	float                                              TrapResetTime;                                              // 0x02D8   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x02DC   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.InteractableTrap.OnTrapStateChanged
	// void OnTrapStateChanged(bool bActivated, class ASurvivorCharacter* InstigatorCharacter);                                 // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.InteractableTrap.OnRep_TrapStateChange
	// void OnRep_TrapStateChange();                                                                                            // [0x50894d0] Final|Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.InteractableTrap.OnOverlapBegin
	// void OnOverlapBegin(class UPrimitiveComponent* OverlappedComp, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult); // [0x5089270] Final|Native|Protected|HasOutParms 
};

/// Class /Script/BETGame.SavedInteractObjectFragment
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USavedInteractObjectFragment : public UObject
{ 
public:
};

/// Class /Script/BETGame.InteractObjectFragment_BinaryObject
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UInteractObjectFragment_BinaryObject : public USavedInteractObjectFragment
{ 
public:
	bool                                               bObjectItemState;                                           // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Class /Script/BETGame.InventoryComponentViewWidget
/// Size: 0x0310 (784 bytes) (0x0002D0 - 0x000310) align 8 MaxSize: 0x0310
class UInventoryComponentViewWidget : public UUserWidget
{ 
public:
	FIntPoint                                          ManualSize;                                                 // 0x02D0   (0x0008)  
	FText                                              InventoryDisplayName;                                       // 0x02D8   (0x0018)  
	class UTextBlock*                                  InventoryName;                                              // 0x02E8   (0x0008)  
	class UInventoryGridPanel*                         InventoryGrid;                                              // 0x02F0   (0x0008)  
	class UInventoryGridPanel*                         PlacementViewGrid;                                          // 0x02F8   (0x0008)  
	FGameplayTag                                       InventoryTag;                                               // 0x0300   (0x0008)  
	class UClass*                                      InventorySlotWidgetClass;                                   // 0x0308   (0x0008)  


	/// Functions
	// Function /Script/BETGame.InventoryComponentViewWidget.GetHoverOrigin
	// FIntPoint GetHoverOrigin(FIntPoint& ItemSize, FPointerEvent& PointerEvent);                                              // [0x5089880] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
};

/// Class /Script/BETGame.InventoryDragOperation
/// Size: 0x00A0 (160 bytes) (0x000090 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInventoryDragOperation : public UDragDropOperation
{ 
public:
	class UInventoryTileWidget*                        TileRef;                                                    // 0x0090   (0x0008)  
	bool                                               bConsumable;                                                // 0x0098   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0099   (0x0007)  MISSED
};

/// Class /Script/BETGame.InventoryTileWidgetBase
/// Size: 0x02F0 (752 bytes) (0x0002D0 - 0x0002F0) align 8 MaxSize: 0x02F0
class UInventoryTileWidgetBase : public UUserWidget
{ 
public:
	class UMaterialInterface*                          ScanlineMaterial;                                           // 0x02D0   (0x0008)  
	class UMaterialInstanceDynamic*                    DynamicScanlineMaterial;                                    // 0x02D8   (0x0008)  
	class URetainerBox*                                RetainerBox;                                                // 0x02E0   (0x0008)  
	class UImage*                                      ItemIcon;                                                   // 0x02E8   (0x0008)  
};

/// Class /Script/BETGame.InventoryDragWidget
/// Size: 0x02F8 (760 bytes) (0x0002F0 - 0x0002F8) align 8 MaxSize: 0x02F8
class UInventoryDragWidget : public UInventoryTileWidgetBase
{ 
public:
	class UInventoryTileWidget*                        TileRef;                                                    // 0x02F0   (0x0008)  
};

/// Class /Script/BETGame.InventoryFragment_DroppableItem
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UInventoryFragment_DroppableItem : public UBETInventoryItemFragment
{ 
public:
	TSoftObjectPtr<class UClass*>                      PickupDefinition;                                           // 0x0028   (0x0028)  
};

/// Class /Script/BETGame.InventoryFragment_GameplayTags
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UInventoryFragment_GameplayTags : public UBETInventoryItemFragment
{ 
public:
	FGameplayTagContainer                              TagContainer;                                               // 0x0028   (0x0020)  
};

/// Class /Script/BETGame.InventoryFragment_JigsawItem
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class UInventoryFragment_JigsawItem : public UBETInventoryItemFragment
{ 
public:
	FIntPoint                                          JigsawSize;                                                 // 0x0028   (0x0008)  
	FText                                              ItemDescription;                                            // 0x0030   (0x0018)  
	FLinearColor                                       PadColor;                                                   // 0x0040   (0x0010)  
	class UTexture2D*                                  ItemImage;                                                  // 0x0050   (0x0008)  
};

/// Class /Script/BETGame.InventoryFragment_PickupIcon
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UInventoryFragment_PickupIcon : public UBETInventoryItemFragment
{ 
public:
	class USkeletalMesh*                               SkeletalMesh;                                               // 0x0028   (0x0008)  
	FText                                              DisplayName;                                                // 0x0030   (0x0018)  
	FLinearColor                                       PadColor;                                                   // 0x0040   (0x0010)  
};

/// Class /Script/BETGame.InventoryFragment_QuickBarIcon
/// Size: 0x01A0 (416 bytes) (0x000028 - 0x0001A0) align 16 MaxSize: 0x01A0
class UInventoryFragment_QuickBarIcon : public UBETInventoryItemFragment
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	FSlateBrush                                        Brush;                                                      // 0x0030   (0x00B0)  
	FSlateBrush                                        AmmoBrush;                                                  // 0x00E0   (0x00B0)  
	FText                                              DisplayNameWhenEquipped;                                    // 0x0190   (0x0018)  
};

/// Class /Script/BETGame.InventoryFragment_SetStats
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
class UInventoryFragment_SetStats : public UBETInventoryItemFragment
{ 
public:
	TMap<FGameplayTag, int32_t>                        InitialItemStats;                                           // 0x0028   (0x0050)  
};

/// Class /Script/BETGame.InventoryGridPanel
/// Size: 0x01B8 (440 bytes) (0x0001A8 - 0x0001B8) align 8 MaxSize: 0x01B8
class UInventoryGridPanel : public UUniformGridPanel
{ 
public:
	FIntPoint                                          Size;                                                       // 0x01A8   (0x0008)  
	FIntPoint                                          SlotSize;                                                   // 0x01B0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.InventoryGridPanel.SetSlotSize
	// void SetSlotSize(FIntPoint InSlotSize);                                                                                  // [0x508ac90] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/BETGame.InventoryGridPanel.SetSize
	// void SetSize(FIntPoint InSize);                                                                                          // [0x508ac10] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/BETGame.InventoryGridPanel.RemoveChildAtCoordinates
	// bool RemoveChildAtCoordinates(int32_t InRow, int32_t InColumn);                                                          // [0x508ab40] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.InventoryGridPanel.GetTiles
	// TArray<UInventoryTileWidget*> GetTiles();                                                                                // [0x508aac0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.InventoryGridPanel.GetChildAtCoordinates
	// class UInventoryGridSlot* GetChildAtCoordinates(int32_t InRow, int32_t InColumn);                                        // [0x508a9f0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.InventoryGridSlot
/// Size: 0x0088 (136 bytes) (0x000050 - 0x000088) align 8 MaxSize: 0x0088
class UInventoryGridSlot : public UUniformGridSlot
{ 
public:
	unsigned char                                      UnknownData00_1[0x38];                                      // 0x0050   (0x0038)  MISSED


	/// Functions
	// Function /Script/BETGame.InventoryGridSlot.GetInventoryEntry
	// FBETInventoryEntry GetInventoryEntry();                                                                                  // [0x508af30] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.InventoryOverlayWidget
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class UInventoryOverlayWidget : public UUserWidget
{ 
public:
	bool                                               bPanelEnabled;                                              // 0x02D0   (0x0001)  
	bool                                               bHovered;                                                   // 0x02D1   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x02D2   (0x0006)  MISSED


	/// Functions
	// Function /Script/BETGame.InventoryOverlayWidget.SetPanelEnabled
	// void SetPanelEnabled(bool bEnabled);                                                                                     // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.InventoryOverlayWidget.SetOverlayHovered
	// void SetOverlayHovered(bool bInHovered);                                                                                 // [0x508b2c0] Final|Native|Public  
	// Function /Script/BETGame.InventoryOverlayWidget.OnHoverStateChanged
	// void OnHoverStateChanged(bool bValue);                                                                                   // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.InventoryOverlayWidget.OnDropComplete
	// void OnDropComplete();                                                                                                   // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.InventoryOverlayWidget.GetOverlayHovered
	// bool GetOverlayHovered();                                                                                                // [0x508b2a0] Final|Native|Public|Const 
};

/// Class /Script/BETGame.InventoryTileWidget
/// Size: 0x0370 (880 bytes) (0x0002F0 - 0x000370) align 8 MaxSize: 0x0370
class UInventoryTileWidget : public UInventoryTileWidgetBase
{ 
public:
	FLinearColor                                       BackgroundColor;                                            // 0x02F0   (0x0010)  
	class UImage*                                      Background;                                                 // 0x0300   (0x0008)  
	class UUniformGridPanel*                           Cell;                                                       // 0x0308   (0x0008)  
	class UTextBlock*                                  ItemName;                                                   // 0x0310   (0x0008)  
	unsigned char                                      UnknownData00_7[0x58];                                      // 0x0318   (0x0058)  MISSED


	/// Functions
	// Function /Script/BETGame.InventoryTileWidget.DisableTile
	// void DisableTile(bool bDisable);                                                                                         // [0x508b600] Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.InventoryWidget
/// Size: 0x0370 (880 bytes) (0x0002F8 - 0x000370) align 8 MaxSize: 0x0370
class UInventoryWidget : public UCommonUserWidget
{ 
public:
	class UCanvasPanel*                                MainPanel;                                                  // 0x02F8   (0x0008)  
	class UInventoryComponentViewWidget*               StorageViewWidget;                                          // 0x0300   (0x0008)  
	class UInventoryComponentViewWidget*               PocketViewWidget;                                           // 0x0308   (0x0008)  
	class UPlayerEquipmentWidget*                      EquipmentWidget;                                            // 0x0310   (0x0008)  
	class UInventoryOverlayWidget*                     DropWidget;                                                 // 0x0318   (0x0008)  
	class UInventoryOverlayWidget*                     UseWidget;                                                  // 0x0320   (0x0008)  
	class UInventoryZoneWidget*                        InventoryZoneWidget;                                        // 0x0328   (0x0008)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0330   (0x0008)  MISSED
	class UClass*                                      DragWidgetClass;                                            // 0x0338   (0x0008)  
	class UClass*                                      InteractWidgetClass;                                        // 0x0340   (0x0008)  
	TArray<class UInventoryComponentViewWidget*>       InventoryComponentViews;                                    // 0x0348   (0x0010)  
	TArray<class UInventoryOverlayWidget*>             InventoryOverlays;                                          // 0x0358   (0x0010)  
	class UItemInteractWidget*                         InteractWidget;                                             // 0x0368   (0x0008)  


	/// Functions
	// Function /Script/BETGame.InventoryWidget.OnDragOutsideInventoryZone
	// void OnDragOutsideInventoryZone(bool bConsumable, bool bDroppable);                                                      // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.InventoryWidget.OnDragInsideInventoryZone
	// void OnDragInsideInventoryZone(bool bConsumable, bool bDroppable);                                                       // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.InventoryWidget.OnDragCancelProcessed
	// void OnDragCancelProcessed();                                                                                            // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.InventoryWidget.GetHoveredTileWidget
	// class UInventoryTileWidget* GetHoveredTileWidget(FPointerEvent& InMouseEvent);                                           // [0x508bd40] Native|Protected|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.InventoryWidget.CreateDragOperation
	// class UDragDropOperation* CreateDragOperation(class UInventoryTileWidget* TileRef, class UUserWidget* DragWidget);       // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.InventoryWidget.ControllerInteract
	// void ControllerInteract();                                                                                               // [0x508bd20] Final|Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.InventoryZoneWidget
/// Size: 0x02D0 (720 bytes) (0x0002D0 - 0x0002D0) align 8 MaxSize: 0x02D0
class UInventoryZoneWidget : public UUserWidget
{ 
public:
};

/// Class /Script/BETGame.Pickupable
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPickupable : public UInterface
{ 
public:


	/// Functions
	// Function /Script/BETGame.Pickupable.GetPickupInventory
	// FInventoryPickup GetPickupInventory();                                                                                   // [0x508c6f0] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.PickupableStatics
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPickupableStatics : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BETGame.PickupableStatics.GetFirstPickupableFromActor
	// TScriptInterface<Class> GetFirstPickupableFromActor(class AActor* Actor);                                                // [0x508c640] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.PickupableStatics.AddPickupToInventory
	// void AddPickupToInventory(class UBETInventoryManagerComponent* InventoryComponent, TScriptInterface<Class> Pickup);      // [0x508c550] Final|BlueprintAuthorityOnly|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/BETGame.ISMPhysicsSubstitute
/// Size: 0x02E0 (736 bytes) (0x0002A8 - 0x0002E0) align 8 MaxSize: 0x02E0
class AISMPhysicsSubstitute : public AActor
{ 
public:
	class UStaticMeshComponent*                        StaticMeshComponent;                                        // 0x02A8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x30];                                      // 0x02B0   (0x0030)  MISSED
};

/// Class /Script/BETGame.ItemInspectPropertyRowWidget
/// Size: 0x02E0 (736 bytes) (0x0002D0 - 0x0002E0) align 8 MaxSize: 0x02E0
class UItemInspectPropertyRowWidget : public UUserWidget
{ 
public:
	class UTextBlock*                                  AttributeName;                                              // 0x02D0   (0x0008)  
	class UTextBlock*                                  AttributeSign;                                              // 0x02D8   (0x0008)  
};

/// Class /Script/BETGame.ItemInspectWidget
/// Size: 0x0320 (800 bytes) (0x0002D0 - 0x000320) align 8 MaxSize: 0x0320
class UItemInspectWidget : public UUserWidget
{ 
public:
	class UBETInventoryItemTypes*                      TypeDefinitions;                                            // 0x02D0   (0x0008)  
	class USurvivorAttributeNames*                     AttributeDefinitions;                                       // 0x02D8   (0x0008)  
	class UMultiModalValueMappings*                    AttributeValueMappings;                                     // 0x02E0   (0x0008)  
	class UTextBlock*                                  ItemName;                                                   // 0x02E8   (0x0008)  
	class UTextBlock*                                  ItemDescription;                                            // 0x02F0   (0x0008)  
	class UTextBlock*                                  ItemType;                                                   // 0x02F8   (0x0008)  
	class UVerticalBox*                                ItemProperties;                                             // 0x0300   (0x0008)  
	class UVerticalBox*                                PropertyContainer;                                          // 0x0308   (0x0008)  
	class UClass*                                      PropertyRowWidgetClass;                                     // 0x0310   (0x0008)  
	class UItemInteractWidget*                         OwningInteractWidget;                                       // 0x0318   (0x0008)  
};

/// Class /Script/BETGame.ItemInteractWidget
/// Size: 0x0330 (816 bytes) (0x0002D0 - 0x000330) align 8 MaxSize: 0x0330
class UItemInteractWidget : public UUserWidget
{ 
public:
	FLinearColor                                       ButtonColor;                                                // 0x02D0   (0x0010)  
	class UButton*                                     InspectButton;                                              // 0x02E0   (0x0008)  
	class UButton*                                     UseButton;                                                  // 0x02E8   (0x0008)  
	class UButton*                                     DropButton;                                                 // 0x02F0   (0x0008)  
	class UItemInspectWidget*                          InspectWidget;                                              // 0x02F8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x30];                                      // 0x0300   (0x0030)  MISSED


	/// Functions
	// Function /Script/BETGame.ItemInteractWidget.ResetInteract
	// void ResetInteract(bool bHide);                                                                                          // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.ItemInteractWidget.OnUseClicked
	// void OnUseClicked();                                                                                                     // [0x508cfa0] Final|Native|Public  
	// Function /Script/BETGame.ItemInteractWidget.OnInspectClicked
	// void OnInspectClicked();                                                                                                 // [0x35a7b30] Native|Event|Public|BlueprintEvent 
	// Function /Script/BETGame.ItemInteractWidget.OnDropClicked
	// void OnDropClicked();                                                                                                    // [0x508cf80] Final|Native|Public  
};

/// Class /Script/BETGame.JailDoor
/// Size: 0x0360 (864 bytes) (0x0002B8 - 0x000360) align 8 MaxSize: 0x0360
class AJailDoor : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x28];                                      // 0x02B8   (0x0028)  MISSED
	float                                              FuseDoorSpawnChance;                                        // 0x02E0   (0x0004)  
	bool                                               bIsMissingFuse;                                             // 0x02E4   (0x0001)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x02E5   (0x0001)  MISSED
	bool                                               bHasPower;                                                  // 0x02E6   (0x0001)  
	bool                                               bInitialized;                                               // 0x02E7   (0x0001)  
	class UStaticMeshComponent*                        FuseBox;                                                    // 0x02E8   (0x0008)  
	class UStaticMeshComponent*                        FuseMesh;                                                   // 0x02F0   (0x0008)  
	class UStaticMesh*                                 PlacedFuseMesh;                                             // 0x02F8   (0x0008)  
	class UStaticMesh*                                 PreviewFuseMesh;                                            // 0x0300   (0x0008)  
	class UClass*                                      FuseDefinition;                                             // 0x0308   (0x0008)  
	bool                                               bIsSingleUse;                                               // 0x0310   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0311   (0x0007)  MISSED
	FVector                                            FuseDropLocationOffset;                                     // 0x0318   (0x0018)  
	FRotator                                           FuseDropRotationOffset;                                     // 0x0330   (0x0018)  
	unsigned char                                      UnknownData03_6[0x8];                                       // 0x0348   (0x0008)  MISSED
	float                                              OpenInteractLockoutTime;                                    // 0x0350   (0x0004)  
	float                                              CloseInteractLockoutTime;                                   // 0x0354   (0x0004)  
	bool                                               bDoorInteractLocked;                                        // 0x0358   (0x0001)  
	unsigned char                                      UnknownData04_7[0x7];                                       // 0x0359   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.JailDoor.UpdateFuseVisibility
	// void UpdateFuseVisibility();                                                                                             // [0x508d6f0] Final|Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.JailDoor.TogglePower
	// void TogglePower(bool bOn);                                                                                              // [0x508d660] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.JailDoor.ShouldDoorBeOpen
	// bool ShouldDoorBeOpen();                                                                                                 // [0x508d630] Final|Native|Protected|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.JailDoor.OnRep_bHasPower
	// void OnRep_bHasPower(bool bOldHasPower);                                                                                 // [0x508d5a0] Final|Native|Protected 
	// Function /Script/BETGame.JailDoor.OnRep_bHasFuse
	// void OnRep_bHasFuse();                                                                                                   // [0x508d580] Final|Native|Protected 
	// Function /Script/BETGame.JailDoor.OnDoorStateChange
	// void OnDoorStateChange();                                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.JailDoor.OnDoorLockoutEnded
	// void OnDoorLockoutEnded();                                                                                               // [0x508d560] Final|Native|Protected 
	// Function /Script/BETGame.JailDoor.OnDoorInitialized
	// void OnDoorInitialized();                                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.JailDoor.GenerateCircuitState
	// bool GenerateCircuitState(float SpawnChance);                                                                            // [0x508d4c0] Native|Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.JoinableLobbyWidget
/// Size: 0x0438 (1080 bytes) (0x0002F8 - 0x000438) align 8 MaxSize: 0x0438
class UJoinableLobbyWidget : public UCommonUserWidget
{ 
public:
	FBlueprintSessionResult                            SessionToJoin;                                              // 0x02F8   (0x0120)  
	class UTextBlock*                                  LobbyNameText;                                              // 0x0418   (0x0008)  
	class UTextBlock*                                  DifficultyText;                                             // 0x0420   (0x0008)  
	class UTextBlock*                                  LevelNameText;                                              // 0x0428   (0x0008)  
	class UTextBlock*                                  PlayerCountText;                                            // 0x0430   (0x0008)  
};

/// Class /Script/BETGame.KeyCard
/// Size: 0x02E8 (744 bytes) (0x0002A8 - 0x0002E8) align 8 MaxSize: 0x02E8
class AKeyCard : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	FGameplayTagContainer                              ContextTags;                                                // 0x02B0   (0x0020)  
	class UStaticMesh*                                 PickupMesh;                                                 // 0x02D0   (0x0008)  
	class USoundBase*                                  PickupSound;                                                // 0x02D8   (0x0008)  
	class UStaticMeshComponent*                        MeshComp;                                                   // 0x02E0   (0x0008)  
};

/// Class /Script/BETGame.KeypadBase
/// Size: 0x0310 (784 bytes) (0x0002B0 - 0x000310) align 8 MaxSize: 0x0310
class AKeypadBase : public ABETPuzzlePieceBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02B0   (0x0010)  MISSED
	TArray<class AKeypadButton*>                       Buttons;                                                    // 0x02C0   (0x0010)  
	TArray<class UClass*>                              ButtonsToSpawn;                                             // 0x02D0   (0x0010)  
	class UClass*                                      ButtonClass;                                                // 0x02E0   (0x0008)  
	class UStaticMeshComponent*                        KeypadMesh;                                                 // 0x02E8   (0x0008)  
	class UStaticMeshComponent*                        CorrectIndicator;                                           // 0x02F0   (0x0008)  
	class UStaticMeshComponent*                        FailIndicator;                                              // 0x02F8   (0x0008)  
	class UStaticMeshComponent*                        PowerIndicator;                                             // 0x0300   (0x0008)  
	class USceneComponent*                             SceneRoot;                                                  // 0x0308   (0x0008)  
};

/// Class /Script/BETGame.KeypadButton
/// Size: 0x02D8 (728 bytes) (0x0002A8 - 0x0002D8) align 8 MaxSize: 0x02D8
class AKeypadButton : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	int32_t                                            ButtonValue;                                                // 0x02B0   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x02B4   (0x0004)  MISSED
	class AKeypadBase*                                 KeypadFrame;                                                // 0x02B8   (0x0008)  
	class UStaticMeshComponent*                        ButtonMesh;                                                 // 0x02C0   (0x0008)  
	class UBoxComponent*                               HitBox;                                                     // 0x02C8   (0x0008)  
	class USceneComponent*                             SceneRoot;                                                  // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.KruskalChunk
/// Size: 0x02D0 (720 bytes) (0x0002C0 - 0x0002D0) align 8 MaxSize: 0x02D0
class UKruskalChunk : public ULevel0Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x02C0   (0x0010)  MISSED
};

/// Struct /Script/BETGame.LanguageDefinition
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FLanguageDefinition
{ 
	FString                                            LanguageCode;                                               // 0x0000   (0x0010)  
	FString                                            LanguageName;                                               // 0x0010   (0x0010)  
	FString                                            LanguageNativeName;                                         // 0x0020   (0x0010)  
	bool                                               bIsEnabled;                                                 // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Class /Script/BETGame.LanguageDefinitions
/// Size: 0x0040 (64 bytes) (0x000030 - 0x000040) align 8 MaxSize: 0x0040
class ULanguageDefinitions : public UDataAsset
{ 
public:
	TArray<FLanguageDefinition>                        LanguageDefinitions;                                        // 0x0030   (0x0010)  
};

/// Class /Script/BETGame.LEDDisplayActor
/// Size: 0x02C8 (712 bytes) (0x0002B8 - 0x0002C8) align 8 MaxSize: 0x02C8
class ALEDDisplayActor : public ABETProceduralActor
{ 
public:
	class UWidgetComponent*                            WidgetComponent;                                            // 0x02B8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x02C0   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.LEDDisplayActor.SetDisplayText
	// void SetDisplayText(FText& Text);                                                                                        // [0x508e4e0] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/BETGame.LEDDisplayWidget
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULEDDisplayWidget : public UUserWidget
{ 
public:
	class UTextBlock*                                  DisplayText;                                                // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.Level0ChunkManager
/// Size: 0x0778 (1912 bytes) (0x000648 - 0x000778) align 8 MaxSize: 0x0778
class ALevel0ChunkManager : public ABETChunkManagerBase
{ 
public:
	int32_t                                            NumberOfRandomSubrooms;                                     // 0x0648   (0x0004)  
	int32_t                                            RoomSizeMax;                                                // 0x064C   (0x0004)  
	int32_t                                            CellsBetweenExitSigns;                                      // 0x0650   (0x0004)  
	unsigned char                                      UnknownData00_6[0x24];                                      // 0x0654   (0x0024)  MISSED
	TArray<class UBETChunkBase*>                       ChunksOfInterest;                                           // 0x0678   (0x0010)  
	TArray<class AActor*>                              PitfallPhotoBoxes;                                          // 0x0688   (0x0010)  
	class UClass*                                      PitfallLocationPhotoBoxClass;                               // 0x0698   (0x0008)  
	class UStartingChunk*                              StartingChunk;                                              // 0x06A0   (0x0008)  
	class ALevel0ElevatorPanel*                        ElevatorPanel;                                              // 0x06A8   (0x0008)  
	class ALevel0Elevator*                             Elevator;                                                   // 0x06B0   (0x0008)  
	class UStaticMesh*                                 Chair;                                                      // 0x06B8   (0x0008)  
	class UStaticMesh*                                 ElevatorShaftSkirt;                                         // 0x06C0   (0x0008)  
	class UClass*                                      VHSTape;                                                    // 0x06C8   (0x0008)  
	class UStaticMesh*                                 ExitSign;                                                   // 0x06D0   (0x0008)  
	class UMaterialInstanceDynamic*                    SubLightMaterialInstance;                                   // 0x06D8   (0x0008)  
	int32_t                                            SubLightEmissiveBrightness;                                 // 0x06E0   (0x0004)  
	int32_t                                            LightBrightness;                                            // 0x06E4   (0x0004)  
	FLinearColor                                       DefaultLightColor;                                          // 0x06E8   (0x0010)  
	FLinearColor                                       DefaultPointLightColor;                                     // 0x06F8   (0x0010)  
	FLinearColor                                       AlarmColor;                                                 // 0x0708   (0x0010)  
	class USoundBase*                                  AlarmSound;                                                 // 0x0718   (0x0008)  
	class UClass*                                      BacteriaClass;                                              // 0x0720   (0x0008)  
	class ABacteriaCharacter*                          BACTERIA;                                                   // 0x0728   (0x0008)  
	FTimerHandle                                       BacteriaSpawnTimer;                                         // 0x0730   (0x0008)  
	FIntPoint                                          BacteriaSpawnTimeRange;                                     // 0x0738   (0x0008)  
	float                                              CompletionPercentage;                                       // 0x0740   (0x0004)  
	int32_t                                            ShaftHeight;                                                // 0x0744   (0x0004)  
	int32_t                                            LightSpacing;                                               // 0x0748   (0x0004)  
	int32_t                                            NumberOfTapes;                                              // 0x074C   (0x0004)  
	int32_t                                            PitfallDepth;                                               // 0x0750   (0x0004)  
	int32_t                                            NumberOfPitfalls;                                           // 0x0754   (0x0004)  
	int32_t                                            NumberOfChairs;                                             // 0x0758   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x075C   (0x0004)  MISSED
	class UClass*                                      SublevelExitClass;                                          // 0x0760   (0x0008)  
	int32_t                                            ShortWallWidth;                                             // 0x0768   (0x0004)  
	bool                                               bAlarmOn;                                                   // 0x076C   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x076D   (0x0003)  MISSED
	class UAudioComponent*                             AlarmAudioComponent;                                        // 0x0770   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Level0ChunkManager.TrySpawnBacteria
	// void TrySpawnBacteria();                                                                                                 // [0x3d4f130] Native|Public        
	// Function /Script/BETGame.Level0ChunkManager.OnRep_bAlarmOn
	// void OnRep_bAlarmOn();                                                                                                   // [0x508ecd0] Native|Public        
	// Function /Script/BETGame.Level0ChunkManager.FadeSound
	// void FadeSound(bool bFadeIn);                                                                                            // [0x38e2bf0] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.Level0ChunkManager.ElevatorHideChunks
	// void ElevatorHideChunks(bool bHide);                                                                                     // [0x508ec40] Native|Public|BlueprintCallable 
};

/// Struct /Script/BETGame.ElevatorDoorMoveData
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FElevatorDoorMoveData
{ 
	float                                              TargetAlpha;                                                // 0x0000   (0x0004)  
	float                                              StartTime;                                                  // 0x0004   (0x0004)  
	float                                              StartAlpha;                                                 // 0x0008   (0x0004)  
};

/// Class /Script/BETGame.Level0Elevator
/// Size: 0x0320 (800 bytes) (0x0002C0 - 0x000320) align 8 MaxSize: 0x0320
class ALevel0Elevator : public AElevator_Base
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02C0   (0x0008)  MISSED
	class ALevel0Manager*                              Level0Manager;                                              // 0x02C8   (0x0008)  
	class UElevatorMovementComponent*                  ElevatorMovement;                                           // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        ElevatorMesh;                                               // 0x02D8   (0x0008)  
	class UClass*                                      ElevatorPanelClass;                                         // 0x02E0   (0x0008)  
	class AElevatorPanel_Base*                         ElevatorPanel;                                              // 0x02E8   (0x0008)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x02F0   (0x0008)  MISSED
	class UAudioComponent*                             ElevatorAmbientSound;                                       // 0x02F8   (0x0008)  
	class UAudioComponent*                             ElevatorMotorSound;                                         // 0x0300   (0x0008)  
	class UClass*                                      MovingShakeClass;                                           // 0x0308   (0x0008)  
	FElevatorDoorMoveData                              CurrentElevatorDoorMoveData;                                // 0x0310   (0x000C)  
	bool                                               bAreDoorsClosing;                                           // 0x031C   (0x0001)  
	unsigned char                                      UnknownData02_7[0x3];                                       // 0x031D   (0x0003)  MISSED


	/// Functions
	// Function /Script/BETGame.Level0Elevator.UpdateElevatorDisplay
	// void UpdateElevatorDisplay();                                                                                            // [0x3544070] Native|Public        
	// Function /Script/BETGame.Level0Elevator.QueueElevatorDoorMovement
	// void QueueElevatorDoorMovement(FElevatorDoorMoveData& MoveData);                                                         // [0x508f310] Final|Native|Protected|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.Level0Elevator.OnRep_CurrentElevatorDoorMoveData
	// void OnRep_CurrentElevatorDoorMoveData();                                                                                // [0x3e25d30] Native|Protected     
	// Function /Script/BETGame.Level0Elevator.OnElevatorMoveTick
	// void OnElevatorMoveTick();                                                                                               // [0x508f2f0] Final|Native|Protected 
	// Function /Script/BETGame.Level0Elevator.OnElevatorMoveStart
	// void OnElevatorMoveStart(FElevatorMoveData& MoveData);                                                                   // [0x508f200] Final|Native|Protected|HasOutParms 
	// Function /Script/BETGame.Level0Elevator.OnElevatorMoveComplete
	// void OnElevatorMoveComplete(FElevatorMoveData& MoveData);                                                                // [0x508f110] Final|Native|Protected|HasOutParms 
	// Function /Script/BETGame.Level0Elevator.MoveElevatorDoors
	// void MoveElevatorDoors();                                                                                                // [0x14c8bd0] Event|Protected|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.Level0ElevatorPanel
/// Size: 0x02C0 (704 bytes) (0x0002B8 - 0x0002C0) align 8 MaxSize: 0x02C0
class ALevel0ElevatorPanel : public AElevatorPanel_Base
{ 
public:
	class ALevel0Manager*                              Level0Manager;                                              // 0x02B8   (0x0008)  
};

/// Class /Script/BETGame.MultiplayerGameMode
/// Size: 0x03E8 (1000 bytes) (0x000378 - 0x0003E8) align 8 MaxSize: 0x03E8
class AMultiplayerGameMode : public ABETGameModeBase
{ 
public:
	int32_t                                            ExpectedPlayers;                                            // 0x0378   (0x0004)  
	int32_t                                            PlayerWaitTimeout;                                          // 0x037C   (0x0004)  
	FTimerHandle                                       PlayerWaitTimerHandle;                                      // 0x0380   (0x0008)  
	FTimerHandle                                       PlayerWaitTimeoutHandle;                                    // 0x0388   (0x0008)  
	int32_t                                            NumberOfActionObjectives;                                   // 0x0390   (0x0004)  
	int32_t                                            NumberOfRecordObjectives;                                   // 0x0394   (0x0004)  
	int32_t                                            NumberOfCollectObjectives;                                  // 0x0398   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x039C   (0x0004)  MISSED
	class ULevelObjectiveData*                         ActionObjectiveDatabase;                                    // 0x03A0   (0x0008)  
	class ULevelObjectiveData*                         RecordObjectiveDatabase;                                    // 0x03A8   (0x0008)  
	class ULevelObjectiveData*                         CollectObjectiveDatabase;                                   // 0x03B0   (0x0008)  
	TArray<class UClass*>                              StartupEffects;                                             // 0x03B8   (0x0010)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x03C8   (0x0020)  MISSED


	/// Functions
	// Function /Script/BETGame.MultiplayerGameMode.SetExpectedPlayers
	// void SetExpectedPlayers();                                                                                               // [0x39c9bf0] Native|Public        
	// Function /Script/BETGame.MultiplayerGameMode.SavePlayerInfo
	// void SavePlayerInfo(bool bRestartPlayers, class UBETSaveGame* Save);                                                     // [0x50ad850] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.MultiplayerGameMode.RestartAllPlayers
	// void RestartAllPlayers();                                                                                                // [0x39cf970] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.MultiplayerGameMode.ReportObjective
	// void ReportObjective(TEnumAsByte<EObjectiveType> ObjectiveType, FGameplayTagContainer& InObjectiveContext);              // [0x50ad740] Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.MultiplayerGameMode.ProcessPlayerDeath
	// void ProcessPlayerDeath(class APlayerState* InPlayerState);                                                              // [0x50ad6b0] Final|Native|Public  
	// Function /Script/BETGame.MultiplayerGameMode.OnSurvivorInitialized
	// void OnSurvivorInitialized(class APawn* Survivor);                                                                       // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.MultiplayerGameMode.OnPlayerDied
	// void OnPlayerDied(class APlayerState* DeadPlayerState);                                                                  // [0x50ad620] Final|Native|Protected 
	// Function /Script/BETGame.MultiplayerGameMode.OnFailed
	// void OnFailed();                                                                                                         // [0x50ad600] Final|Native|Protected 
	// Function /Script/BETGame.MultiplayerGameMode.LoadPlayerAttributes
	// void LoadPlayerAttributes(class ASurvivorCharacter* Character);                                                          // [0x50ad570] Final|Native|Public  
	// Function /Script/BETGame.MultiplayerGameMode.LoadNextMap
	// void LoadNextMap(TWeakObjectPtr<UBETLevel*> NextLevel, bool bPreviousMatchFailed);                                       // [0x50ad410] Native|Protected     
	// Function /Script/BETGame.MultiplayerGameMode.GetSpectatingPlayers
	// TArray<APlayerController*> GetSpectatingPlayers();                                                                       // [0x50ad390] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.MultiplayerGameMode.EndMatch
	// void EndMatch(TWeakObjectPtr<UBETLevel*> Level, bool bWipePlayers, float TravelDelay);                                   // [0x50ad1e0] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.MultiplayerGameMode.ChooseObjectives
	// void ChooseObjectives();                                                                                                 // [0x50ad1c0] Native|Public        
};

/// Class /Script/BETGame.Level0GameMode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevel0GameMode : public AMultiplayerGameMode
{ 
public:
};

/// Struct /Script/BETGame.BETGenerationInfo
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FBETGenerationInfo
{ 
	uint32_t                                           RandomSeed;                                                 // 0x0000   (0x0004)  
	char                                               ExpectedPlayers;                                            // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0005   (0x0003)  MISSED
};

/// Class /Script/BETGame.MultiplayerGameState
/// Size: 0x0468 (1128 bytes) (0x000308 - 0x000468) align 8 MaxSize: 0x0468
class AMultiplayerGameState : public ABETGameStateBase
{ 
public:
	SDK_UNDEFINED(16,640) /* FMulticastInlineDelegate */ __um(OnGenerationInfoChanged);                            // 0x0308   (0x0010)  
	unsigned char                                      UnknownData00_6[0x10];                                      // 0x0318   (0x0010)  MISSED
	class ABETLevelManagerBase*                        LevelManager;                                               // 0x0328   (0x0008)  
	TArray<class AActor*>                              JoinedPlayers;                                              // 0x0330   (0x0010)  
	SDK_UNDEFINED(16,641) /* FMulticastInlineDelegate */ __um(OnPlayerJoined);                                     // 0x0340   (0x0010)  
	SDK_UNDEFINED(16,642) /* FMulticastInlineDelegate */ __um(OnMatchStarted);                                     // 0x0350   (0x0010)  
	SDK_UNDEFINED(16,643) /* FMulticastInlineDelegate */ __um(OnWaitingOnPlayers);                                 // 0x0360   (0x0010)  
	SDK_UNDEFINED(16,644) /* FMulticastInlineDelegate */ __um(OnObjectiveStarted);                                 // 0x0370   (0x0010)  
	SDK_UNDEFINED(16,645) /* FMulticastInlineDelegate */ __um(OnObjectiveCompleted);                               // 0x0380   (0x0010)  
	SDK_UNDEFINED(16,646) /* FMulticastInlineDelegate */ __um(OnLeavingMap);                                       // 0x0390   (0x0010)  
	SDK_UNDEFINED(16,647) /* FMulticastInlineDelegate */ __um(OnFailed);                                           // 0x03A0   (0x0010)  
	SDK_UNDEFINED(16,648) /* FMulticastInlineDelegate */ __um(OnGenerationError);                                  // 0x03B0   (0x0010)  
	SDK_UNDEFINED(16,649) /* FMulticastInlineDelegate */ __um(OnMatchStateChanged);                                // 0x03C0   (0x0010)  
	FName                                              MatchState;                                                 // 0x03D0   (0x0008)  
	FName                                              EndReason;                                                  // 0x03D8   (0x0008)  
	bool                                               bReplicatedHasMatchStarted;                                 // 0x03E0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x03E1   (0x0007)  MISSED
	SDK_UNDEFINED(16,650) /* FMulticastInlineDelegate */ __um(OnPlayerDied);                                       // 0x03E8   (0x0010)  
	TArray<FLevelObjective>                            CurrentObjectives;                                          // 0x03F8   (0x0010)  
	TWeakObjectPtr<class UBETLevel*>                   CurrentLevel;                                               // 0x0408   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0410   (0x0020)  MISSED
	SDK_UNDEFINED(16,651) /* FMulticastInlineDelegate */ __um(OnCurrentObjectivesUpdated);                         // 0x0430   (0x0010)  
	unsigned char                                      UnknownData03_6[0x10];                                      // 0x0440   (0x0010)  MISSED
	class UBETLootManagerComponent*                    LootManager;                                                // 0x0450   (0x0008)  
	class ABETChunkManagerBase*                        ChunkManager;                                               // 0x0458   (0x0008)  
	FBETGenerationInfo                                 GenerationInfo;                                             // 0x0460   (0x0008)  


	/// Functions
	// Function /Script/BETGame.MultiplayerGameState.SetMatchState
	// void SetMatchState(FName NewState);                                                                                      // [0x50ae750] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.MultiplayerGameState.OnWaitingOnPlayers__DelegateSignature
	// void OnWaitingOnPlayers__DelegateSignature();                                                                            // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnRep_ReplicatedHasMatchStarted
	// void OnRep_ReplicatedHasMatchStarted();                                                                                  // [0x50ae730] Native|Public        
	// Function /Script/BETGame.MultiplayerGameState.OnRep_MatchState
	// void OnRep_MatchState();                                                                                                 // [0x50ae710] Final|Native|Public  
	// Function /Script/BETGame.MultiplayerGameState.OnRep_GenerationInfo
	// void OnRep_GenerationInfo();                                                                                             // [0x50ae6f0] Native|Public        
	// Function /Script/BETGame.MultiplayerGameState.OnRep_CurrentObjectives
	// void OnRep_CurrentObjectives();                                                                                          // [0x38e6d30] Native|Public        
	// Function /Script/BETGame.MultiplayerGameState.OnPlayerDied__DelegateSignature
	// void OnPlayerDied__DelegateSignature(class APlayerState* DeadPlayerState);                                               // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnObjectiveStarted__DelegateSignature
	// void OnObjectiveStarted__DelegateSignature();                                                                            // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnObjectiveCompleted__DelegateSignature
	// void OnObjectiveCompleted__DelegateSignature();                                                                          // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnMatchStateChanged__DelegateSignature
	// void OnMatchStateChanged__DelegateSignature(FName& NewState);                                                            // [0x14c8bd0] MulticastDelegate|Public|Delegate|HasOutParms 
	// Function /Script/BETGame.MultiplayerGameState.OnLeavingMap__DelegateSignature
	// void OnLeavingMap__DelegateSignature();                                                                                  // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnGenerationInfoChanged__DelegateSignature
	// void OnGenerationInfoChanged__DelegateSignature();                                                                       // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnGenerationError__DelegateSignature
	// void OnGenerationError__DelegateSignature(FString ErrorString);                                                          // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnFailed__DelegateSignature
	// void OnFailed__DelegateSignature();                                                                                      // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnCurrentObjectivesUpdated__DelegateSignature
	// void OnCurrentObjectivesUpdated__DelegateSignature();                                                                    // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnChunkManagerChanged__DelegateSignature
	// void OnChunkManagerChanged__DelegateSignature(class ABETChunkManagerBase* NewChunkManager);                              // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.OnAllObjectivesFinished__DelegateSignature
	// void OnAllObjectivesFinished__DelegateSignature();                                                                       // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerGameState.NotifyPlayerLoaded
	// void NotifyPlayerLoaded(class AActor* Player);                                                                           // [0x50ae660] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.MultiplayerGameState.HandleGameStarted
	// void HandleGameStarted();                                                                                                // [0x4608030] Native|Event|Public|BlueprintEvent 
	// Function /Script/BETGame.MultiplayerGameState.GetAlivePlayers
	// TArray<APawn*> GetAlivePlayers();                                                                                        // [0x50ae5e0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.Level0GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel0GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.Level0Manager
/// Size: 0x0350 (848 bytes) (0x000310 - 0x000350) align 8 MaxSize: 0x0350
class ALevel0Manager : public ABETLevelManagerBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x0310   (0x0018)  MISSED
	int32_t                                            MaxRepeatEvents;                                            // 0x0328   (0x0004)  
	unsigned char                                      UnknownData01_6[0x14];                                      // 0x032C   (0x0014)  MISSED
	class ALevel0ChunkManager*                         ChunkManager;                                               // 0x0340   (0x0008)  
	class AHallucinationManager*                       HallucinationManager;                                       // 0x0348   (0x0008)  
};

/// Class /Script/BETGame.Level0SubHallway
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevel0SubHallway : public UObliqueChunk
{ 
public:
};

/// Class /Script/BETGame.Level1Chunk
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class ULevel1Chunk : public UBETChunkBase
{ 
public:
};

/// Class /Script/BETGame.Level1ChunkManager
/// Size: 0x06E0 (1760 bytes) (0x000648 - 0x0006E0) align 8 MaxSize: 0x06E0
class ALevel1ChunkManager : public ABETChunkManagerBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0648   (0x0010)  MISSED
	class UClass*                                      CrashedElevator;                                            // 0x0658   (0x0008)  
	class UClass*                                      OfficeDoorway;                                              // 0x0660   (0x0008)  
	class UClass*                                      ExitDoorway;                                                // 0x0668   (0x0008)  
	class UClass*                                      AlmondWater;                                                // 0x0670   (0x0008)  
	class UClass*                                      Generator;                                                  // 0x0678   (0x0008)  
	class UClass*                                      Puddle;                                                     // 0x0680   (0x0008)  
	class UClass*                                      SkinStealer;                                                // 0x0688   (0x0008)  
	class UClass*                                      Exit;                                                       // 0x0690   (0x0008)  
	int32_t                                            NumberOfAlmondWater;                                        // 0x0698   (0x0004)  
	int32_t                                            NumberOfGenerators;                                         // 0x069C   (0x0004)  
	int32_t                                            NumberOfOfficeChunks;                                       // 0x06A0   (0x0004)  
	float                                              LightAmount;                                                // 0x06A4   (0x0004)  
	int32_t                                            MaxSkinStealers;                                            // 0x06A8   (0x0004)  
	int32_t                                            NumberOfPuddles;                                            // 0x06AC   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x06B0   (0x0004)  MISSED
	int32_t                                            NumberOfBasementRooms;                                      // 0x06B4   (0x0004)  
	int32_t                                            HallwayRooms;                                               // 0x06B8   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x06BC   (0x0004)  MISSED
	FVector2D                                          HallwayLengthRange;                                         // 0x06C0   (0x0010)  
	TArray<class UBETChunkBase*>                       OfficeChunks;                                               // 0x06D0   (0x0010)  
};

/// Class /Script/BETGame.Level1ChunkManagerDebug
/// Size: 0x06E0 (1760 bytes) (0x0006E0 - 0x0006E0) align 8 MaxSize: 0x06E0
class ALevel1ChunkManagerDebug : public ALevel1ChunkManager
{ 
public:
};

/// Class /Script/BETGame.Level1Exit
/// Size: 0x02A8 (680 bytes) (0x0002A8 - 0x0002A8) align 8 MaxSize: 0x02A8
class ALevel1Exit : public AActor
{ 
public:


	/// Functions
	// Function /Script/BETGame.Level1Exit.OnObjectiveCompleted
	// void OnObjectiveCompleted();                                                                                             // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.Level1ExitChunk
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class ULevel1ExitChunk : public ULevel1Chunk
{ 
public:
};

/// Class /Script/BETGame.Level1Gamemode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevel1Gamemode : public AMultiplayerGameMode
{ 
public:
};

/// Class /Script/BETGame.Level1GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel1GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.Level1Generator
/// Size: 0x02E8 (744 bytes) (0x0002A8 - 0x0002E8) align 8 MaxSize: 0x02E8
class ALevel1Generator : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	bool                                               bGeneratorActive;                                           // 0x02B0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x02B1   (0x0007)  MISSED
	class UStaticMeshComponent*                        GeneratorMesh;                                              // 0x02B8   (0x0008)  
	class USceneComponent*                             SceneRoot;                                                  // 0x02C0   (0x0008)  
	FGameplayTagContainer                              GameplayTags;                                               // 0x02C8   (0x0020)  


	/// Functions
	// Function /Script/BETGame.Level1Generator.UpdateDisplay
	// void UpdateDisplay(bool bIsLooking);                                                                                     // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Level1Generator.OnRep_GeneratorActive
	// void OnRep_GeneratorActive();                                                                                            // [0x5090940] Final|Native|Public  
	// Function /Script/BETGame.Level1Generator.OnGeneratorActiveChanged
	// void OnGeneratorActiveChanged(bool bNewGeneratorActive);                                                                 // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.Level1HallwayChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel1HallwayChunk : public UBETHallwayChunkBase
{ 
public:
};

/// Class /Script/BETGame.Level1HallwayManager
/// Size: 0x0320 (800 bytes) (0x000318 - 0x000320) align 8 MaxSize: 0x0320
class ALevel1HallwayManager : public ABETHallwayManagerBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0318   (0x0008)  MISSED
};

/// Class /Script/BETGame.Level1Manager
/// Size: 0x0310 (784 bytes) (0x000310 - 0x000310) align 8 MaxSize: 0x0310
class ALevel1Manager : public ABETLevelManagerBase
{ 
public:
};

/// Class /Script/BETGame.Level1StairsChunk
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class ULevel1StairsChunk : public ULevel1Chunk
{ 
public:
};

/// Class /Script/BETGame.Level2RoomChunkBase
/// Size: 0x02D8 (728 bytes) (0x0002B0 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevel2RoomChunkBase : public UBETChunkBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x28];                                      // 0x02B0   (0x0028)  MISSED
};

/// Class /Script/BETGame.Level2OffshootChunk
/// Size: 0x0348 (840 bytes) (0x0002D8 - 0x000348) align 8 MaxSize: 0x0348
class ULevel2OffshootChunk : public ULevel2RoomChunkBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02D8   (0x0010)  MISSED
	TArray<FString>                                    EdgeClutterMeshKeys;                                        // 0x02E8   (0x0010)  
	TArray<FString>                                    CenterClutterMeshKeys;                                      // 0x02F8   (0x0010)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0308   (0x0020)  MISSED
	class ALevel2HallwayManager*                       HallwayManager;                                             // 0x0328   (0x0008)  
	unsigned char                                      UnknownData02_7[0x18];                                      // 0x0330   (0x0018)  MISSED
};

/// Class /Script/BETGame.Level2BoilerRoomOffshoot
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevel2BoilerRoomOffshoot : public ULevel2OffshootChunk
{ 
public:
};

/// Class /Script/BETGame.Level2ChunkManager
/// Size: 0x0720 (1824 bytes) (0x000648 - 0x000720) align 8 MaxSize: 0x0720
class ALevel2ChunkManager : public ABETChunkManagerBase
{ 
public:
	class UClass*                                      SCRATCHER;                                                  // 0x0648   (0x0008)  
	class UClass*                                      LockerClass;                                                // 0x0650   (0x0008)  
	class UClass*                                      PuzzleManagerClass;                                         // 0x0658   (0x0008)  
	class UClass*                                      HubPuzzleClass;                                             // 0x0660   (0x0008)  
	class UClass*                                      SingleValveClass;                                           // 0x0668   (0x0008)  
	class ALevel2PuzzleManager*                        PuzzleManager;                                              // 0x0670   (0x0008)  
	class UClass*                                      EntryDoorClass;                                             // 0x0678   (0x0008)  
	class UClass*                                      ElevatorClass;                                              // 0x0680   (0x0008)  
	class UClass*                                      ElevatorPanelClass;                                         // 0x0688   (0x0008)  
	class ALevel2Elevator*                             Elevator;                                                   // 0x0690   (0x0008)  
	class AElevatorPanel_Base*                         ElevatorPanel;                                              // 0x0698   (0x0008)  
	class ULevel2HubChunk*                             HubChunk;                                                   // 0x06A0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x10];                                      // 0x06A8   (0x0010)  MISSED
	class UClass*                                      HallwayManagerClass;                                        // 0x06B8   (0x0008)  
	class UClass*                                      ExitHallwayManagerClass;                                    // 0x06C0   (0x0008)  
	TArray<class ALevel2HallwayManager*>               HallwayManagers;                                            // 0x06C8   (0x0010)  
	TArray<class ULevel2OffshootChunk*>                OffshootChunks;                                             // 0x06D8   (0x0010)  
	FIntPoint                                          MinHubSize;                                                 // 0x06E8   (0x0008)  
	FIntPoint                                          MaxHubSize;                                                 // 0x06F0   (0x0008)  
	class UStaticMesh*                                 BoilerMesh;                                                 // 0x06F8   (0x0008)  
	class USoundCue*                                   BoilerAudio;                                                // 0x0700   (0x0008)  
	class UClass*                                      PendantLightTemplate;                                       // 0x0708   (0x0008)  
	class UClass*                                      PneumaticDoorTemplate;                                      // 0x0710   (0x0008)  
	class UClass*                                      SimplePneumaticDoorTemplate;                                // 0x0718   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Level2ChunkManager.GetRandomEndPoint
	// FVector GetRandomEndPoint();                                                                                             // [0x5091200] Final|Native|Public|HasDefaults|BlueprintCallable 
};

/// Class /Script/BETGame.Level2Elevator
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class ALevel2Elevator : public AElevator_Base
{ 
public:
};

/// Class /Script/BETGame.Level2ElevatorOffshoot
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevel2ElevatorOffshoot : public ULevel2OffshootChunk
{ 
public:
};

/// Class /Script/BETGame.Level2ElevatorPanel
/// Size: 0x02B8 (696 bytes) (0x0002B8 - 0x0002B8) align 8 MaxSize: 0x02B8
class ALevel2ElevatorPanel : public AElevatorPanel_Base
{ 
public:
};

/// Struct /Script/BETGame.Level2Pipe
/// Size: 0x0058 (88 bytes) (0x000000 - 0x000058) align 8 MaxSize: 0x0058
struct FLevel2Pipe
{ 
	FString                                            Color;                                                      // 0x0000   (0x0010)  
	double                                             Scale;                                                      // 0x0010   (0x0008)  
	double                                             Spacing;                                                    // 0x0018   (0x0008)  
	int32_t                                            HallwaySide;                                                // 0x0020   (0x0004)  
	int32_t                                            Order;                                                      // 0x0024   (0x0004)  
	unsigned char                                      UnknownData00_7[0x30];                                      // 0x0028   (0x0030)  MISSED
};

/// Class /Script/BETGame.Level2HallwayManager
/// Size: 0x0380 (896 bytes) (0x000318 - 0x000380) align 8 MaxSize: 0x0380
class ALevel2HallwayManager : public ABETHallwayManagerBase
{ 
public:
	FIntPoint                                          HallwayNumberRange;                                         // 0x0318   (0x0008)  
	unsigned char                                      UnknownData00_6[0x18];                                      // 0x0320   (0x0018)  MISSED
	class UClass*                                      ImportantOffshootClass;                                     // 0x0338   (0x0008)  
	class UClass*                                      FillerOffshootClass;                                        // 0x0340   (0x0008)  
	TArray<class ULevel2HallwayChunk*>                 OffshootChunks;                                             // 0x0348   (0x0010)  
	TArray<class ULevel2HallwayChunk*>                 OffshootCandidates;                                         // 0x0358   (0x0010)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0368   (0x0008)  MISSED
	TArray<FLevel2Pipe>                                Pipes;                                                      // 0x0370   (0x0010)  
};

/// Class /Script/BETGame.Level2EntranceHallwayManager
/// Size: 0x0380 (896 bytes) (0x000380 - 0x000380) align 8 MaxSize: 0x0380
class ALevel2EntranceHallwayManager : public ALevel2HallwayManager
{ 
public:
};

/// Class /Script/BETGame.Level2HallwayChunk
/// Size: 0x03F0 (1008 bytes) (0x000300 - 0x0003F0) align 8 MaxSize: 0x03F0
class ULevel2HallwayChunk : public UBETHallwayChunkBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0300   (0x0010)  MISSED
	TArray<class ULevel2OffshootChunk*>                OffshootChunks;                                             // 0x0310   (0x0010)  
	unsigned char                                      UnknownData01_7[0xD0];                                      // 0x0320   (0x00D0)  MISSED
};

/// Class /Script/BETGame.Level2ExitHallwayChunk
/// Size: 0x03F0 (1008 bytes) (0x0003F0 - 0x0003F0) align 8 MaxSize: 0x03F0
class ULevel2ExitHallwayChunk : public ULevel2HallwayChunk
{ 
public:
};

/// Class /Script/BETGame.Level2ExitHallwayManager
/// Size: 0x0380 (896 bytes) (0x000380 - 0x000380) align 8 MaxSize: 0x0380
class ALevel2ExitHallwayManager : public ALevel2HallwayManager
{ 
public:
};

/// Class /Script/BETGame.Level2GameMode
/// Size: 0x0400 (1024 bytes) (0x0003E8 - 0x000400) align 8 MaxSize: 0x0400
class ALevel2GameMode : public AMultiplayerGameMode
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x03E8   (0x0018)  MISSED
};

/// Class /Script/BETGame.Level2GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel2GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.Level2HubChunk
/// Size: 0x02F0 (752 bytes) (0x0002D8 - 0x0002F0) align 8 MaxSize: 0x02F0
class ULevel2HubChunk : public ULevel2RoomChunkBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02D8   (0x0010)  MISSED
	class APneumaticDoor*                              ExitDoor;                                                   // 0x02E8   (0x0008)  
};

/// Class /Script/BETGame.Level2MaintenanceHallwayChunk
/// Size: 0x03F0 (1008 bytes) (0x0003F0 - 0x0003F0) align 8 MaxSize: 0x03F0
class ULevel2MaintenanceHallwayChunk : public ULevel2HallwayChunk
{ 
public:
};

/// Class /Script/BETGame.Level2MaintenenceHallwayManager
/// Size: 0x0380 (896 bytes) (0x000380 - 0x000380) align 8 MaxSize: 0x0380
class ALevel2MaintenenceHallwayManager : public ALevel2HallwayManager
{ 
public:
};

/// Class /Script/BETGame.Level2Manager
/// Size: 0x0310 (784 bytes) (0x000310 - 0x000310) align 8 MaxSize: 0x0310
class ALevel2Manager : public ABETLevelManagerBase
{ 
public:
};

/// Class /Script/BETGame.Level2PuzzleManager
/// Size: 0x0300 (768 bytes) (0x0002B0 - 0x000300) align 8 MaxSize: 0x0300
class ALevel2PuzzleManager : public ABETPuzzleManagerBase
{ 
public:
	class ABETChunkManagerBase*                        ChunkManager;                                               // 0x02B0   (0x0008)  
	class ABETPuzzlePieceBase*                         PuzzlePiece;                                                // 0x02B8   (0x0008)  
	TArray<class APP_Level2SteamValveSingle*>          SmallValves;                                                // 0x02C0   (0x0010)  
	class UClass*                                      SolutionIndicatorClass;                                     // 0x02D0   (0x0008)  
	TArray<class AALevel2ValveSolutionIndicator*>      SolutionIndicators;                                         // 0x02D8   (0x0010)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x02E8   (0x0008)  MISSED
	TArray<class UClass*>                              PuzzlePieceClasses;                                         // 0x02F0   (0x0010)  
};

/// Class /Script/BETGame.Level2StorageRoomOffshoot
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevel2StorageRoomOffshoot : public ULevel2OffshootChunk
{ 
public:
};

/// Class /Script/BETGame.Level33ChunkManager
/// Size: 0x0710 (1808 bytes) (0x000648 - 0x000710) align 8 MaxSize: 0x0710
class ALevel33ChunkManager : public ABETChunkManagerBase
{ 
public:
	class UClass*                                      SecurityMonitorClass;                                       // 0x0648   (0x0008)  
	class UClass*                                      SecurityAirlockDoorClass;                                   // 0x0650   (0x0008)  
	class UClass*                                      SecurityExitDoorClass;                                      // 0x0658   (0x0008)  
	class UClass*                                      StoreGateClass;                                             // 0x0660   (0x0008)  
	class UClass*                                      OfficeKeypadClass;                                          // 0x0668   (0x0008)  
	class UClass*                                      SymbolMonitorClass;                                         // 0x0670   (0x0008)  
	class UClass*                                      MannequinClass;                                             // 0x0678   (0x0008)  
	class AMannequinCharacter*                         Mannequin;                                                  // 0x0680   (0x0008)  
	FTimerHandle                                       MannequinSpawnTimer;                                        // 0x0688   (0x0008)  
	class UClass*                                      GarageExitClass;                                            // 0x0690   (0x0008)  
	int32_t                                            NumberOfSecurityOffices;                                    // 0x0698   (0x0004)  
	FIntVector                                         HallwayChunkSize;                                           // 0x069C   (0x000C)  
	FIntPoint                                          MapSize;                                                    // 0x06A8   (0x0008)  
	FIntPoint                                          HallLengthRange;                                            // 0x06B0   (0x0008)  
	float                                              CompletionPercentage;                                       // 0x06B8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x54];                                      // 0x06BC   (0x0054)  MISSED
};

/// Class /Script/BETGame.Level33GameMode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevel33GameMode : public AMultiplayerGameMode
{ 
public:
};

/// Class /Script/BETGame.Level33GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel33GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.Level33KeypadFrame
/// Size: 0x0388 (904 bytes) (0x000310 - 0x000388) align 8 MaxSize: 0x0388
class ALevel33KeypadFrame : public AKeypadBase
{ 
public:
	FTimerHandle                                       StickyNoteSpawnTimerHandle;                                 // 0x0310   (0x0008)  
	class ULevel33OfficeChunk*                         ParentChunk;                                                // 0x0318   (0x0008)  
	bool                                               bKeypadActive;                                              // 0x0320   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0321   (0x0007)  MISSED
	class AActor*                                      SecurityMonitor;                                            // 0x0328   (0x0008)  
	class AActor*                                      ExitDoor;                                                   // 0x0330   (0x0008)  
	FGameplayTagContainer                              GameplayTags;                                               // 0x0338   (0x0020)  
	class UStaticMeshComponent*                        StickyNoteMesh;                                             // 0x0358   (0x0008)  
	class UDecalComponent*                             DecalSymbol1;                                               // 0x0360   (0x0008)  
	class UDecalComponent*                             DecalSymbol2;                                               // 0x0368   (0x0008)  
	class UDecalComponent*                             DecalSymbol3;                                               // 0x0370   (0x0008)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x0378   (0x0010)  MISSED


	/// Functions
	// Function /Script/BETGame.Level33KeypadFrame.OnResetCombination
	// void OnResetCombination();                                                                                               // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Level33KeypadFrame.OnRep_KeypadCompleted
	// void OnRep_KeypadCompleted();                                                                                            // [0x5093c30] Final|Native|Public  
	// Function /Script/BETGame.Level33KeypadFrame.OnKeypadCompleted
	// void OnKeypadCompleted(bool bNewKeypadActive);                                                                           // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.Level33KeypadFrame.OnCorrectCombination
	// void OnCorrectCombination();                                                                                             // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.Level33OfficeChunk
/// Size: 0x03F8 (1016 bytes) (0x0003A8 - 0x0003F8) align 8 MaxSize: 0x03F8
class ULevel33OfficeChunk : public ULevel33Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x50];                                      // 0x03A8   (0x0050)  MISSED


	/// Functions
	// Function /Script/BETGame.Level33OfficeChunk.TrySpawnMannequin
	// void TrySpawnMannequin();                                                                                                // [0x37aa9e0] Native|Public        
	// Function /Script/BETGame.Level33OfficeChunk.MoveMonitorButton
	// void MoveMonitorButton(class ALevel33SymbolMonitor* Monitor);                                                            // [0x2e6c3e0] Final|Native|Public  
};

/// Class /Script/BETGame.Level33SecurityInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class ULevel33SecurityInterface : public UInterface
{ 
public:


	/// Functions
	// Function /Script/BETGame.Level33SecurityInterface.OnChunkUpdate
	// void OnChunkUpdate(EChunkState NewState);                                                                                // [0x5094200] Native|Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.Level33SymbolMonitor
/// Size: 0x02F0 (752 bytes) (0x0002A8 - 0x0002F0) align 8 MaxSize: 0x02F0
class ALevel33SymbolMonitor : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02A8   (0x0010)  MISSED
	class UStaticMeshComponent*                        MonitorMesh;                                                // 0x02B8   (0x0008)  
	class UStaticMeshComponent*                        ButtonMesh;                                                 // 0x02C0   (0x0008)  
	class UDecalComponent*                             DecalSymbol1;                                               // 0x02C8   (0x0008)  
	SDK_UNDEFINED(16,652) /* FMulticastInlineDelegate */ __um(OnButtonPressed);                                    // 0x02D0   (0x0010)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x02E0   (0x0008)  MISSED
	class USceneComponent*                             SceneRoot;                                                  // 0x02E8   (0x0008)  
};

/// Class /Script/BETGame.Level37Chunk
/// Size: 0x0300 (768 bytes) (0x0002B0 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37Chunk : public UBETChunkBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x50];                                      // 0x02B0   (0x0050)  MISSED
};

/// Class /Script/BETGame.Level37AirlockChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37AirlockChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37HallwayChunk
/// Size: 0x0320 (800 bytes) (0x000300 - 0x000320) align 8 MaxSize: 0x0320
class ULevel37HallwayChunk : public ULevel37Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0300   (0x0020)  MISSED
};

/// Class /Script/BETGame.Level37ArchHallChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel37ArchHallChunk : public ULevel37HallwayChunk
{ 
public:
};

/// Class /Script/BETGame.Level37CellGrabberChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37CellGrabberChunk : public ULevel37Chunk
{ 
public:
};

/// Struct /Script/BETGame.SectorTemplate
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FSectorTemplate
{ 
	TArray<class UClass*>                              RoomChunksToSpawn;                                          // 0x0000   (0x0010)  
	TArray<class UClass*>                              HallwayChunksToSpawn;                                       // 0x0010   (0x0010)  
	FIntVector                                         StartCell;                                                  // 0x0020   (0x000C)  
	FIntPoint                                          SectorSize;                                                 // 0x002C   (0x0008)  
	int32_t                                            RoomHeight;                                                 // 0x0034   (0x0004)  
	int32_t                                            HallwayHeight;                                              // 0x0038   (0x0004)  
	int32_t                                            BSPDepth;                                                   // 0x003C   (0x0004)  
};

/// Class /Script/BETGame.Level37ChunkManager
/// Size: 0x0738 (1848 bytes) (0x0006A8 - 0x000738) align 8 MaxSize: 0x0738
class ALevel37ChunkManager : public ABSPChunkManager
{ 
public:
	class ULevel37PuzzleChunk*                         PuzzleChunk;                                                // 0x06A8   (0x0008)  
	class ALevel37PuzzleManager*                       PuzzleManager;                                              // 0x06B0   (0x0008)  
	class ULevel37Chunk*                               AirlockChunk;                                               // 0x06B8   (0x0008)  
	class UClass*                                      PuzzleManagerClass;                                         // 0x06C0   (0x0008)  
	class UClass*                                      ExitDoorClass;                                              // 0x06C8   (0x0008)  
	unsigned char                                      UnknownData00_6[0x28];                                      // 0x06D0   (0x0028)  MISSED
	TArray<FSectorTemplate>                            LevelSectors;                                               // 0x06F8   (0x0010)  
	unsigned char                                      UnknownData01_7[0x30];                                      // 0x0708   (0x0030)  MISSED
};

/// Class /Script/BETGame.Level37DropRoomChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37DropRoomChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37GameMode
/// Size: 0x0400 (1024 bytes) (0x0003E8 - 0x000400) align 8 MaxSize: 0x0400
class ALevel37GameMode : public AMultiplayerGameMode
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x03E8   (0x0018)  MISSED
};

/// Class /Script/BETGame.Level37GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel37GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.Level37HallChunk
/// Size: 0x0308 (776 bytes) (0x000300 - 0x000308) align 8 MaxSize: 0x0308
class ULevel37HallChunk : public ULevel37Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0300   (0x0008)  MISSED
};

/// Class /Script/BETGame.Level37Manager
/// Size: 0x0310 (784 bytes) (0x000310 - 0x000310) align 8 MaxSize: 0x0310
class ALevel37Manager : public ABETLevelManagerBase
{ 
public:
};

/// Class /Script/BETGame.Level37OpenRoomChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37OpenRoomChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37PuzzleButton
/// Size: 0x02E8 (744 bytes) (0x0002D8 - 0x0002E8) align 8 MaxSize: 0x02E8
class ALevel37PuzzleButton : public AGenericButton
{ 
public:
	unsigned char                                      UnknownData00_8[0x1];                                       // 0x02D8   (0x0001)  MISSED
	bool                                               bHasBeenActivated;                                          // 0x02D9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x02DA   (0x0006)  MISSED
	class UBoxComponent*                               ProximityBox;                                               // 0x02E0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Level37PuzzleButton.Red
	// void Red();                                                                                                              // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.Level37PuzzleButton.Orange
	// void Orange();                                                                                                           // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.Level37PuzzleButton.OnOverlapEnd
	// void OnOverlapEnd(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // [0x5095be0] Final|Native|Public  
	// Function /Script/BETGame.Level37PuzzleButton.OnOverlapBegin
	// void OnOverlapBegin(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bBFromSweep, FHitResult& SweepResult); // [0x5095980] Final|Native|Public|HasOutParms 
	// Function /Script/BETGame.Level37PuzzleButton.Green
	// void Green();                                                                                                            // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.Level37PuzzleButton.ButtonNotReady
	// void ButtonNotReady();                                                                                                   // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.Level37PuzzleChunk
/// Size: 0x0310 (784 bytes) (0x000300 - 0x000310) align 8 MaxSize: 0x0310
class ULevel37PuzzleChunk : public ULevel37Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0300   (0x0010)  MISSED
};

/// Class /Script/BETGame.ManagedActor
/// Size: 0x02A8 (680 bytes) (0x0002A8 - 0x0002A8) align 8 MaxSize: 0x02A8
class AManagedActor : public AActor
{ 
public:
};

/// Class /Script/BETGame.PneumaticDoor
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class APneumaticDoor : public AManagedActor
{ 
public:
	bool                                               bIsOpen;                                                    // 0x02A8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x02A9   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.PneumaticDoor.UpdateDoorState
	// void UpdateDoorState();                                                                                                  // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.PneumaticDoor.OnRep_bIsOpen
	// void OnRep_bIsOpen();                                                                                                    // [0x50b1690] Final|Native|Public  
};

/// Class /Script/BETGame.Level37PuzzleDoor
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class ALevel37PuzzleDoor : public APneumaticDoor
{ 
public:
};

/// Class /Script/BETGame.Level37PuzzleManager
/// Size: 0x0338 (824 bytes) (0x0002B0 - 0x000338) align 8 MaxSize: 0x0338
class ALevel37PuzzleManager : public ABETPuzzleManagerBase
{ 
public:
	class ALevel37ChunkManager*                        ChunkManager;                                               // 0x02B0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x10];                                      // 0x02B8   (0x0010)  MISSED
	class UClass*                                      ValveClass;                                                 // 0x02C8   (0x0008)  
	class UClass*                                      StartButtonClass;                                           // 0x02D0   (0x0008)  
	class UClass*                                      DoorClass;                                                  // 0x02D8   (0x0008)  
	class UClass*                                      WaterClass;                                                 // 0x02E0   (0x0008)  
	float                                              DeathTime;                                                  // 0x02E8   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x02EC   (0x0004)  MISSED
	class ALevel37WaterValve*                          Valve;                                                      // 0x02F0   (0x0008)  
	class UMaterialInterface*                          DecalMaterial;                                              // 0x02F8   (0x0008)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x0300   (0x0008)  MISSED
	class APneumaticDoor*                              EntryDoor;                                                  // 0x0308   (0x0008)  
	class APneumaticDoor*                              AirlockDoor;                                                // 0x0310   (0x0008)  
	class APneumaticDoor*                              ExitDoor;                                                   // 0x0318   (0x0008)  
	class AWaterBodyCustom*                            Water;                                                      // 0x0320   (0x0008)  
	SDK_UNDEFINED(16,653) /* FMulticastInlineDelegate */ __um(OnPuzzleStart);                                      // 0x0328   (0x0010)  


	/// Functions
	// Function /Script/BETGame.Level37PuzzleManager.StartPuzzle
	// void StartPuzzle();                                                                                                      // [0x5096440] Final|Native|Public  
	// Function /Script/BETGame.Level37PuzzleManager.SpawnWater
	// void SpawnWater();                                                                                                       // [0x5096420] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.Level37PuzzleManager.RaiseWater
	// void RaiseWater();                                                                                                       // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.Level37PuzzleManager.LowerWater
	// void LowerWater();                                                                                                       // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.Level37PuzzleManager.FailPuzzle
	// void FailPuzzle();                                                                                                       // [0x3544030] Native|Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.Level37RectHallChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel37RectHallChunk : public ULevel37HallwayChunk
{ 
public:
};

/// Class /Script/BETGame.Level37SlideroomsChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37SlideroomsChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37SlideStart
/// Size: 0x02E0 (736 bytes) (0x0002A8 - 0x0002E0) align 8 MaxSize: 0x02E0
class ALevel37SlideStart : public AActor
{ 
public:
	class USceneComponent*                             Root;                                                       // 0x02A8   (0x0008)  
	class USceneComponent*                             SpawnPoint;                                                 // 0x02B0   (0x0008)  
	class UStaticMeshComponent*                        Mesh;                                                       // 0x02B8   (0x0008)  
	class UClass*                                      TubeClass;                                                  // 0x02C0   (0x0008)  
	float                                              SpawnDelay;                                                 // 0x02C8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02CC   (0x0004)  MISSED
	class ARidableInnerTube*                           CurrentTube;                                                // 0x02D0   (0x0008)  
	FTimerHandle                                       TimerHandle;                                                // 0x02D8   (0x0008)  
};

/// Class /Script/BETGame.Level37SlideStartChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37SlideStartChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37SlideTubeChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37SlideTubeChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37SquarePoolChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37SquarePoolChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37StairChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37StairChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37StairwellChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37StairwellChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.SteamValve
/// Size: 0x0310 (784 bytes) (0x0002A8 - 0x000310) align 8 MaxSize: 0x0310
class ASteamValve : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	int32_t                                            CorrectRotation;                                            // 0x02B0   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x02B4   (0x0004)  MISSED
	class ABETPuzzleManagerBase*                       PuzzleManager;                                              // 0x02B8   (0x0008)  
	SDK_UNDEFINED(16,654) /* FMulticastInlineDelegate */ __um(OnTurnedPastCorrect);                                // 0x02C0   (0x0010)  
	class UStaticMeshComponent*                        HandleMeshComp;                                             // 0x02D0   (0x0008)  
	bool                                               bIsActive;                                                  // 0x02D8   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x02D9   (0x0007)  MISSED
	class UStaticMeshComponent*                        RodMeshComp;                                                // 0x02E0   (0x0008)  
	float                                              RotationSpeed;                                              // 0x02E8   (0x0004)  
	bool                                               bSnapsToClock;                                              // 0x02EC   (0x0001)  
	unsigned char                                      UnknownData03_6[0x1];                                       // 0x02ED   (0x0001)  MISSED
	uint16_t                                           CurrentRotation;                                            // 0x02EE   (0x0002)  
	unsigned char                                      UnknownData04_7[0x20];                                      // 0x02F0   (0x0020)  MISSED
};

/// Class /Script/BETGame.Level37SteamValve
/// Size: 0x0328 (808 bytes) (0x000310 - 0x000328) align 8 MaxSize: 0x0328
class ALevel37SteamValve : public ASteamValve
{ 
public:
	FVector                                            HandleColor;                                                // 0x0310   (0x0018)  


	/// Functions
	// Function /Script/BETGame.Level37SteamValve.OnRep_HandleColor
	// void OnRep_HandleColor();                                                                                                // [0x5097170] Final|Native|Public  
};

/// Class /Script/BETGame.Level37TallRoomChunk
/// Size: 0x0310 (784 bytes) (0x000300 - 0x000310) align 8 MaxSize: 0x0310
class ULevel37TallRoomChunk : public ULevel37Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0300   (0x0010)  MISSED
};

/// Class /Script/BETGame.Level37TunnelHallChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel37TunnelHallChunk : public ULevel37HallwayChunk
{ 
public:
};

/// Class /Script/BETGame.Level37WaterValve
/// Size: 0x0308 (776 bytes) (0x0002B0 - 0x000308) align 8 MaxSize: 0x0308
class ALevel37WaterValve : public ABETPuzzlePieceBase
{ 
public:
	class ALevel37PuzzleManager*                       PuzzleManager;                                              // 0x02B0   (0x0008)  
	class UMaterialInterface*                          ValveMaterial;                                              // 0x02B8   (0x0008)  
	TArray<class ASteamValve*>                         Valves;                                                     // 0x02C0   (0x0010)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x02D0   (0x0008)  MISSED
	class UClass*                                      ValveClass;                                                 // 0x02D8   (0x0008)  
	class UStaticMesh*                                 PipeMesh;                                                   // 0x02E0   (0x0008)  
	class USceneComponent*                             SceneRoot;                                                  // 0x02E8   (0x0008)  
	class USceneComponent*                             Valve1SpawnPoint;                                           // 0x02F0   (0x0008)  
	class USceneComponent*                             Valve2SpawnPoint;                                           // 0x02F8   (0x0008)  
	class USceneComponent*                             Valve3SpawnPoint;                                           // 0x0300   (0x0008)  
};

/// Class /Script/BETGame.Level37WindingHallChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel37WindingHallChunk : public ULevel37HallwayChunk
{ 
public:
};

/// Class /Script/BETGame.Level37WindowedChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37WindowedChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level37WindowlessChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevel37WindowlessChunk : public ULevel37Chunk
{ 
public:
};

/// Class /Script/BETGame.Level3BrokenDoor
/// Size: 0x02D8 (728 bytes) (0x0002B8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ALevel3BrokenDoor : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	bool                                               bIsOpen;                                                    // 0x02C0   (0x0001)  
	bool                                               bIsChainRemoved;                                            // 0x02C1   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x02C2   (0x0006)  MISSED
	class UClass*                                      ItemDefinition;                                             // 0x02C8   (0x0008)  
	class UStaticMeshComponent*                        ChainMesh;                                                  // 0x02D0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Level3BrokenDoor.OnWireRepaired
	// void OnWireRepaired();                                                                                                   // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.Level3BrokenDoor.OnRep_WireRepaired
	// void OnRep_WireRepaired();                                                                                               // [0x5097d60] Final|Native|Public  
	// Function /Script/BETGame.Level3BrokenDoor.OnRep_IsChainRemoved
	// void OnRep_IsChainRemoved();                                                                                             // [0x5097d40] Final|Native|Protected 
	// Function /Script/BETGame.Level3BrokenDoor.OnChainStateChange
	// void OnChainStateChange();                                                                                               // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.Level3CatWalkChunk
/// Size: 0x0370 (880 bytes) (0x000348 - 0x000370) align 8 MaxSize: 0x0370
class ULevel3CatWalkChunk : public UObliqueChunk
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x0348   (0x0018)  MISSED
	class AMoveableCatwalk*                            Catwalk;                                                    // 0x0360   (0x0008)  
	class AFuseBoard*                                  FuseBoard;                                                  // 0x0368   (0x0008)  
};

/// Class /Script/BETGame.Level3Chunk
/// Size: 0x0368 (872 bytes) (0x000348 - 0x000368) align 8 MaxSize: 0x0368
class ULevel3Chunk : public UObliqueChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0348   (0x0020)  MISSED
};

/// Struct /Script/BETGame.Level3FloorData
/// Size: 0x0060 (96 bytes) (0x000000 - 0x000060) align 8 MaxSize: 0x0060
struct FLevel3FloorData
{ 
	FIntPoint                                          MapSize;                                                    // 0x0000   (0x0008)  
	int32_t                                            NumberOfHallways;                                           // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UClass*                                      ChunkClass;                                                 // 0x0010   (0x0008)  
	FGameplayTag                                       Tag;                                                        // 0x0018   (0x0008)  
	float                                              FuelDecayRate;                                              // 0x0020   (0x0004)  
	float                                              FuseSpawnChance;                                            // 0x0024   (0x0004)  
	FIntPoint                                          HubSizeMin;                                                 // 0x0028   (0x0008)  
	FIntPoint                                          HubSizeMax;                                                 // 0x0030   (0x0008)  
	int32_t                                            HubHallwayMinLength;                                        // 0x0038   (0x0004)  
	int32_t                                            HubHallwayMaxLength;                                        // 0x003C   (0x0004)  
	bool                                               ShouldAddCatwalkAfterHub;                                   // 0x0040   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0041   (0x0003)  MISSED
	FIntVector                                         CatWalkRoomSizeMin;                                         // 0x0044   (0x000C)  
	FIntVector                                         CatWalkRoomSizeMax;                                         // 0x0050   (0x000C)  
	int32_t                                            BaseWireRepairCount;                                        // 0x005C   (0x0004)  
};

/// Struct /Script/BETGame.FloorDoorCollection
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FFloorDoorCollection
{ 
	TArray<class ALevel3JailDoor*>                     Doors;                                                      // 0x0000   (0x0010)  
	float                                              FuseSpawnChance;                                            // 0x0010   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0014   (0x0004)  MISSED
};

/// Class /Script/BETGame.Level3ChunkManager
/// Size: 0x0718 (1816 bytes) (0x000648 - 0x000718) align 8 MaxSize: 0x0718
class ALevel3ChunkManager : public ABETChunkManagerBase
{ 
public:
	TArray<FLevel3FloorData>                           FloorData;                                                  // 0x0648   (0x0010)  
	class ALevel3PuzzleManager*                        PuzzleManager;                                              // 0x0658   (0x0008)  
	class UClass*                                      FuseBoardClass;                                             // 0x0660   (0x0008)  
	class UClass*                                      MoveableCatwalkClass;                                       // 0x0668   (0x0008)  
	class UCurveFloat*                                 PlayerCountToWireCurve;                                     // 0x0670   (0x0008)  
	class UCurveFloat*                                 PlayerCountToRepairItemMultiplier;                          // 0x0678   (0x0008)  
	int32_t                                            SingleFuseLootboxWireSpawnCount;                            // 0x0680   (0x0004)  
	int32_t                                            SingleFuseLootboxTapeSpawnCount;                            // 0x0684   (0x0004)  
	int32_t                                            MultiFuseLootboxWireSpawnCount;                             // 0x0688   (0x0004)  
	int32_t                                            MultiFuseLootboxTapeSpawnCount;                             // 0x068C   (0x0004)  
	int32_t                                            NumberOfStaircases;                                         // 0x0690   (0x0004)  
	int32_t                                            MaxPartitions;                                              // 0x0694   (0x0004)  
	FIntVector                                         StaircaseDimensions;                                        // 0x0698   (0x000C)  
	int32_t                                            DeadEndSearchDistance;                                      // 0x06A4   (0x0004)  
	class UClass*                                      ClumpClass;                                                 // 0x06A8   (0x0008)  
	class UClass*                                      PuzzleManagerClass;                                         // 0x06B0   (0x0008)  
	int32_t                                            Sector1WallWireRepairCount;                                 // 0x06B8   (0x0004)  
	int32_t                                            Sector2WallWireRepairCount;                                 // 0x06BC   (0x0004)  
	int32_t                                            Sector3WallWireRepairCount;                                 // 0x06C0   (0x0004)  
	float                                              RepairItemMultiplier;                                       // 0x06C4   (0x0004)  
	TMap<FGameplayTag, FFloorDoorCollection>           FloorDoorCollection;                                        // 0x06C8   (0x0050)  
};

/// Class /Script/BETGame.Level3FirePullStation
/// Size: 0x02D0 (720 bytes) (0x0002B8 - 0x0002D0) align 8 MaxSize: 0x02D0
class ALevel3FirePullStation : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	class UStaticMeshComponent*                        AlarmMesh;                                                  // 0x02C0   (0x0008)  
	FTimerHandle                                       AlarmTimerHandle;                                           // 0x02C8   (0x0008)  
};

/// Class /Script/BETGame.Level3FirstFloorChunk
/// Size: 0x0368 (872 bytes) (0x000368 - 0x000368) align 8 MaxSize: 0x0368
class ULevel3FirstFloorChunk : public ULevel3Chunk
{ 
public:
};

/// Class /Script/BETGame.Level3GameMode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevel3GameMode : public AMultiplayerGameMode
{ 
public:
};

/// Class /Script/BETGame.Level3GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel3GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.Level3GasGauge
/// Size: 0x0370 (880 bytes) (0x0002B8 - 0x000370) align 8 MaxSize: 0x0370
class ALevel3GasGauge : public ABETProceduralActor
{ 
public:
	int32_t                                            NumberOfLights;                                             // 0x02B8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02BC   (0x0004)  MISSED
	FVector                                            LightThresholds;                                            // 0x02C0   (0x0018)  
	float                                              LightBrightness;                                            // 0x02D8   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x02DC   (0x0004)  MISSED
	TWeakObjectPtr<class UStaticMesh*>                 GasGaugeMesh;                                               // 0x02E0   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x02E8   (0x0020)  MISSED
	SDK_UNDEFINED(80,655) /* TMap<FName, TWeakObjectPtr<UMaterialInterface*>> */ __um(GasGaugeMaterialMap);        // 0x0308   (0x0050)  
	TArray<class UStaticMeshComponent*>                GasGaugeMeshes;                                             // 0x0358   (0x0010)  
	unsigned char                                      UnknownData03_7[0x8];                                       // 0x0368   (0x0008)  MISSED
};

/// Class /Script/BETGame.Level3Generator
/// Size: 0x0300 (768 bytes) (0x0002B8 - 0x000300) align 8 MaxSize: 0x0300
class ALevel3Generator : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	float                                              FuelFillRate;                                               // 0x02C0   (0x0004)  
	float                                              FuelAmountToAdd;                                            // 0x02C4   (0x0004)  
	class UStaticMeshComponent*                        GeneratorMesh;                                              // 0x02C8   (0x0008)  
	class USceneComponent*                             SceneRoot;                                                  // 0x02D0   (0x0008)  
	FGameplayTagContainer                              ObjectiveTags;                                              // 0x02D8   (0x0020)  
	class UClass*                                      ItemDefinition;                                             // 0x02F8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Level3Generator.OnGeneratorFueled
	// void OnGeneratorFueled();                                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Level3Generator.OnGeneratorActiveChanged
	// void OnGeneratorActiveChanged(bool bOn);                                                                                 // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.Level3HubChunk
/// Size: 0x0368 (872 bytes) (0x000368 - 0x000368) align 8 MaxSize: 0x0368
class ULevel3HubChunk : public ULevel3Chunk
{ 
public:
};

/// Class /Script/BETGame.Level3HubEntranceChunk
/// Size: 0x0368 (872 bytes) (0x000368 - 0x000368) align 8 MaxSize: 0x0368
class ULevel3HubEntranceChunk : public ULevel3Chunk
{ 
public:
};

/// Class /Script/BETGame.Level3HubExitChunk
/// Size: 0x0368 (872 bytes) (0x000368 - 0x000368) align 8 MaxSize: 0x0368
class ULevel3HubExitChunk : public ULevel3Chunk
{ 
public:
};

/// Class /Script/BETGame.Level3JailDoor
/// Size: 0x0360 (864 bytes) (0x000360 - 0x000360) align 8 MaxSize: 0x0360
class ALevel3JailDoor : public AJailDoor
{ 
public:
};

/// Class /Script/BETGame.Level3LockedDoor
/// Size: 0x0328 (808 bytes) (0x0002E8 - 0x000328) align 8 MaxSize: 0x0328
class ALevel3LockedDoor : public ABrokenDoor
{ 
public:
	FGameplayTagContainer                              ObjectiveTags;                                              // 0x02E8   (0x0020)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0308   (0x0020)  MISSED
};

/// Class /Script/BETGame.Level3LockedLootBox
/// Size: 0x02F0 (752 bytes) (0x0002E8 - 0x0002F0) align 8 MaxSize: 0x02F0
class ALevel3LockedLootBox : public ABrokenDoor
{ 
public:
	bool                                               bConsumableItem;                                            // 0x02E8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x02E9   (0x0007)  MISSED
};

/// Class /Script/BETGame.PowerSwitch
/// Size: 0x02D8 (728 bytes) (0x0002B8 - 0x0002D8) align 8 MaxSize: 0x02D8
class APowerSwitch : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	class UStaticMeshComponent*                        SwitchBaseMesh;                                             // 0x02C0   (0x0008)  
	class UStaticMeshComponent*                        SwitchMesh;                                                 // 0x02C8   (0x0008)  
	class UBoxComponent*                               InteractBox;                                                // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.Level3PowerSwitch
/// Size: 0x0320 (800 bytes) (0x0002D8 - 0x000320) align 8 MaxSize: 0x0320
class ALevel3PowerSwitch : public APowerSwitch
{ 
public:
	SDK_UNDEFINED(16,656) /* FMulticastInlineDelegate */ __um(OnSwitchStateChange);                                // 0x02D8   (0x0010)  
	class UDecalComponent*                             FloorNumberDecal;                                           // 0x02E8   (0x0008)  
	FGameplayTagContainer                              FloorTags;                                                  // 0x02F0   (0x0020)  
	bool                                               bIsPulled;                                                  // 0x0310   (0x0001)  
	unsigned char                                      UnknownData00_7[0xF];                                       // 0x0311   (0x000F)  MISSED


	/// Functions
	// Function /Script/BETGame.Level3PowerSwitch.SetIsPulled
	// void SetIsPulled(bool bPulled);                                                                                          // [0x5099f80] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.Level3PowerSwitch.OnTagsInitialized
	// void OnTagsInitialized();                                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Level3PowerSwitch.OnResetDelayExpired
	// void OnResetDelayExpired();                                                                                              // [0x5099f60] Final|Native|Protected 
	// Function /Script/BETGame.Level3PowerSwitch.OnRep_IsPulled
	// void OnRep_IsPulled();                                                                                                   // [0x5099f40] Final|Native|Protected 
	// Function /Script/BETGame.Level3PowerSwitch.OnPulledSwitch
	// void OnPulledSwitch();                                                                                                   // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.Level3PowerSwitch.OnPowerRedirected
	// void OnPowerRedirected();                                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Level3PowerSwitch.OnOtherLeverStateChanged
	// void OnOtherLeverStateChanged(bool bIsOn);                                                                               // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Level3PowerSwitch.OnInitalPull
	// void OnInitalPull();                                                                                                     // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.Level3PuzzleManager
/// Size: 0x0408 (1032 bytes) (0x0002B8 - 0x000408) align 8 MaxSize: 0x0408
class ALevel3PuzzleManager : public ABETProceduralActor
{ 
public:
	TArray<class ALevel3RepairableWire*>               RepairableWires;                                            // 0x02B8   (0x0010)  
	TArray<class ALevel3RepairableWire*>               WallWires;                                                  // 0x02C8   (0x0010)  
	TArray<class ALevel3RepairableWire*>               Sector1WallWires;                                           // 0x02D8   (0x0010)  
	TArray<class ALevel3RepairableWire*>               Sector2WallWires;                                           // 0x02E8   (0x0010)  
	TArray<class ALevel3RepairableWire*>               Sector3WallWires;                                           // 0x02F8   (0x0010)  
	TArray<class ALevel3LockedDoor*>                   LockedDoors;                                                // 0x0308   (0x0010)  
	TArray<class ALevel3Generator*>                    PowerGenerators;                                            // 0x0318   (0x0010)  
	class AFuseBoard*                                  FuseBoard;                                                  // 0x0328   (0x0008)  
	TArray<class ABETProceduralLight*>                 StairwellLights;                                            // 0x0330   (0x0010)  
	TArray<class AEnvSoundPlayer*>                     VentSoundPlayers;                                           // 0x0340   (0x0010)  
	TArray<class ALevel3PowerSwitch*>                  PowerSwitches;                                              // 0x0350   (0x0010)  
	TArray<class ALevel3GasGauge*>                     GasGauges;                                                  // 0x0360   (0x0010)  
	class AMoveableCatwalk*                            Catwalk;                                                    // 0x0370   (0x0008)  
	TArray<FGameplayTag>                               FloorTags;                                                  // 0x0378   (0x0010)  
	TArray<class UMaterialInstance*>                   FloorNumbers;                                               // 0x0388   (0x0010)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0398   (0x0020)  MISSED
	FGameplayTag                                       DefaultFloorTag;                                            // 0x03B8   (0x0008)  
	SDK_UNDEFINED(16,657) /* FMulticastInlineDelegate */ __um(OnGeneratorStateChange);                             // 0x03C0   (0x0010)  
	bool                                               bIsGeneratorActive;                                         // 0x03D0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x03D1   (0x0007)  MISSED
	class UAudioComponent*                             PowerAmbience;                                              // 0x03D8   (0x0008)  
	bool                                               bIsPuzzleComplete;                                          // 0x03E0   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x03E1   (0x0003)  MISSED
	float                                              SwitchResetDelaySeconds;                                    // 0x03E4   (0x0004)  
	float                                              CurrentGeneratorFuel;                                       // 0x03E8   (0x0004)  
	float                                              MaxFuelAmount;                                              // 0x03EC   (0x0004)  
	float                                              DefaultDecayRate;                                           // 0x03F0   (0x0004)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x03F4   (0x0004)  MISSED
	class UCurveFloat*                                 FuelDecayRateModifierCurve;                                 // 0x03F8   (0x0008)  
	unsigned char                                      UnknownData04_7[0x8];                                       // 0x0400   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.Level3PuzzleManager.OnRep_GeneratorStateChanged
	// void OnRep_GeneratorStateChanged();                                                                                      // [0x509a720] Final|Native|Public  
	// Function /Script/BETGame.Level3PuzzleManager.OnPowerSwitchUpdated
	// void OnPowerSwitchUpdated(class ALevel3PowerSwitch* LocalSwitch);                                                        // [0x509a690] Final|Native|Public  
	// Function /Script/BETGame.Level3PuzzleManager.OnGeneratorStateChanged
	// void OnGeneratorStateChanged(bool bOn);                                                                                  // [0x509a600] Final|Native|Public  
	// Function /Script/BETGame.Level3PuzzleManager.OnFuseBoardUpdated
	// void OnFuseBoardUpdated(class AFuseBoard* LocalFuseBoard);                                                               // [0x509a570] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.Level3PuzzleManager.HandleWireStateChanged
	// void HandleWireStateChanged(class ARepairableWire* Wire, EWireState NewState);                                           // [0x509a4a0] Final|Native|Protected 
};

/// Class /Script/BETGame.RepairableWire
/// Size: 0x0310 (784 bytes) (0x0002B8 - 0x000310) align 8 MaxSize: 0x0310
class ARepairableWire : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	bool                                               bIsRandomized;                                              // 0x02C0   (0x0001)  
	EWireState                                         WireState;                                                  // 0x02C1   (0x0001)  
	unsigned char                                      UnknownData01_6[0x16];                                      // 0x02C2   (0x0016)  MISSED
	class UStaticMeshComponent*                        WireMesh;                                                   // 0x02D8   (0x0008)  
	class UStaticMeshComponent*                        PreviewWireMesh;                                            // 0x02E0   (0x0008)  
	class UStaticMesh*                                 PreviewFixedWireMesh;                                       // 0x02E8   (0x0008)  
	class UStaticMesh*                                 FixedWireMesh;                                              // 0x02F0   (0x0008)  
	class UBoxComponent*                               InteractBox;                                                // 0x02F8   (0x0008)  
	class UClass*                                      WireDefinition;                                             // 0x0300   (0x0008)  
	class UClass*                                      TapeDefinition;                                             // 0x0308   (0x0008)  


	/// Functions
	// Function /Script/BETGame.RepairableWire.OnWireStateChanged
	// void OnWireStateChanged();                                                                                               // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.RepairableWire.OnSparkRequested
	// void OnSparkRequested();                                                                                                 // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.RepairableWire.OnRep_HandleWireState
	// void OnRep_HandleWireState();                                                                                            // [0x50b2ad0] Final|Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.Level3RepairableWire
/// Size: 0x0380 (896 bytes) (0x000310 - 0x000380) align 8 MaxSize: 0x0380
class ALevel3RepairableWire : public ARepairableWire
{ 
public:
	unsigned char                                      UnknownData00_1[0x70];                                      // 0x0310   (0x0070)  MISSED
};

/// Class /Script/BETGame.Level3SecondFloorChunk
/// Size: 0x0368 (872 bytes) (0x000368 - 0x000368) align 8 MaxSize: 0x0368
class ULevel3SecondFloorChunk : public ULevel3Chunk
{ 
public:
};

/// Class /Script/BETGame.Level3StaircaseChunk
/// Size: 0x0378 (888 bytes) (0x000368 - 0x000378) align 8 MaxSize: 0x0378
class ULevel3StaircaseChunk : public ULevel3Chunk
{ 
public:
	FName                                              StairMeshKey;                                               // 0x0368   (0x0008)  
	FName                                              RailingMeshKey;                                             // 0x0370   (0x0008)  
};

/// Class /Script/BETGame.Level3ThirdFloorChunk
/// Size: 0x0368 (872 bytes) (0x000368 - 0x000368) align 8 MaxSize: 0x0368
class ULevel3ThirdFloorChunk : public ULevel3Chunk
{ 
public:
};

/// Class /Script/BETGame.Level4Chunk
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class ULevel4Chunk : public UBETChunkBase
{ 
public:
};

/// Class /Script/BETGame.Level4ChunkManager
/// Size: 0x0710 (1808 bytes) (0x0006A8 - 0x000710) align 8 MaxSize: 0x0710
class ALevel4ChunkManager : public ABSPChunkManager
{ 
public:
	class UClass*                                      PuzzleManagerClass;                                         // 0x06A8   (0x0008)  
	class AALevel4PuzzleManager*                       PuzzleManager;                                              // 0x06B0   (0x0008)  
	class UClass*                                      EntryElevatorClass;                                         // 0x06B8   (0x0008)  
	class UClass*                                      ElectricalBoxClass;                                         // 0x06C0   (0x0008)  
	int32_t                                            PaddingFloors;                                              // 0x06C8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x06CC   (0x0004)  MISSED
	TArray<class UClass*>                              ClutterPrefabClasses;                                       // 0x06D0   (0x0010)  
	class UClass*                                      RampPrefab;                                                 // 0x06E0   (0x0008)  
	class AClutterPrefab_Base*                         RampInstance;                                               // 0x06E8   (0x0008)  
	TArray<class AClutterPrefab_Base*>                 ClutterInstances;                                           // 0x06F0   (0x0010)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x0700   (0x0010)  MISSED
};

/// Class /Script/BETGame.Level4SectorChunk
/// Size: 0x02D8 (728 bytes) (0x0002B0 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevel4SectorChunk : public ULevel4Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x28];                                      // 0x02B0   (0x0028)  MISSED
};

/// Class /Script/BETGame.Level4LitChunk
/// Size: 0x02D8 (728 bytes) (0x0002D8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevel4LitChunk : public ULevel4SectorChunk
{ 
public:
};

/// Class /Script/BETGame.Level4WorkroomChunk
/// Size: 0x02D8 (728 bytes) (0x0002D8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevel4WorkroomChunk : public ULevel4LitChunk
{ 
public:
};

/// Class /Script/BETGame.Level4ClosedHallwayChunk
/// Size: 0x02D8 (728 bytes) (0x0002D8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevel4ClosedHallwayChunk : public ULevel4WorkroomChunk
{ 
public:
};

/// Class /Script/BETGame.Level4CodeMonitor
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class ALevel4CodeMonitor : public AActor
{ 
public:
	class UStaticMeshComponent*                        MonitorMesh;                                                // 0x02A8   (0x0008)  
};

/// Class /Script/BETGame.Level4ElectricalCloset
/// Size: 0x02D8 (728 bytes) (0x0002D8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevel4ElectricalCloset : public ULevel4WorkroomChunk
{ 
public:
};

/// Class /Script/BETGame.Level4GameMode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevel4GameMode : public AMultiplayerGameMode
{ 
public:
};

/// Class /Script/BETGame.Level4GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel4GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.Level4HallwayChunk
/// Size: 0x02D8 (728 bytes) (0x0002D8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevel4HallwayChunk : public ULevel4SectorChunk
{ 
public:
};

/// Class /Script/BETGame.Level4KeypadFrame
/// Size: 0x0358 (856 bytes) (0x000310 - 0x000358) align 8 MaxSize: 0x0358
class ALevel4KeypadFrame : public AKeypadBase
{ 
public:
	class AALevel4PuzzleManager*                       PuzzleManager;                                              // 0x0310   (0x0008)  
	FTimerHandle                                       StickyNoteSpawnTimerHandle;                                 // 0x0318   (0x0008)  
	class UStaticMeshComponent*                        StickyNoteMesh;                                             // 0x0320   (0x0008)  
	class UDecalComponent*                             DecalScaryWriting;                                          // 0x0328   (0x0008)  
	int32_t                                            ScaryWritingIndex;                                          // 0x0330   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0334   (0x0004)  MISSED
	class UDecalComponent*                             Decal1;                                                     // 0x0338   (0x0008)  
	class UDecalComponent*                             Decal2;                                                     // 0x0340   (0x0008)  
	class UDecalComponent*                             Decal3;                                                     // 0x0348   (0x0008)  
	class UDecalComponent*                             Decal4;                                                     // 0x0350   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Level4KeypadFrame.OnResetCombination
	// void OnResetCombination();                                                                                               // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Level4KeypadFrame.OnCorrectCombination
	// void OnCorrectCombination();                                                                                             // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.LightSwitch
/// Size: 0x03C0 (960 bytes) (0x0002B8 - 0x0003C0) align 8 MaxSize: 0x03C0
class ALightSwitch : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02B8   (0x0010)  MISSED
	bool                                               bIsOn;                                                      // 0x02C8   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x02C9   (0x0007)  MISSED
	class UStaticMeshComponent*                        LightSwitchHousing;                                         // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        LightSwitch;                                                // 0x02D8   (0x0008)  
	TWeakObjectPtr<class UBETChunkBase*>               ParentChunk;                                                // 0x02E0   (0x0008)  
	FString                                            InteractActionKey;                                          // 0x02E8   (0x0010)  
	FString                                            InteractObjectKey;                                          // 0x02F8   (0x0010)  
	FRuntimeFloatCurve                                 LightSwitchAnimCurve;                                       // 0x0308   (0x0088)  
	float                                              OnSwitchRoll;                                               // 0x0390   (0x0004)  
	float                                              OffSwitchRoll;                                              // 0x0394   (0x0004)  
	TWeakObjectPtr<class USoundBase*>                  SwitchSound;                                                // 0x0398   (0x0008)  
	unsigned char                                      UnknownData02_7[0x20];                                      // 0x03A0   (0x0020)  MISSED


	/// Functions
	// Function /Script/BETGame.LightSwitch.OnRep_IsOn
	// void OnRep_IsOn();                                                                                                       // [0x50aa8a0] Final|Native|Public  
	// Function /Script/BETGame.LightSwitch.OnLightStateChange
	// void OnLightStateChange();                                                                                               // [0x3544030] Native|Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.Level4LightSwitch
/// Size: 0x03C0 (960 bytes) (0x0003C0 - 0x0003C0) align 8 MaxSize: 0x03C0
class ALevel4LightSwitch : public ALightSwitch
{ 
public:
};

/// Class /Script/BETGame.Level4StartChunk
/// Size: 0x02D8 (728 bytes) (0x0002D8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevel4StartChunk : public ULevel4WorkroomChunk
{ 
public:
};

/// Class /Script/BETGame.Level4WindowedChunk
/// Size: 0x02E0 (736 bytes) (0x0002D8 - 0x0002E0) align 8 MaxSize: 0x02E0
class ULevel4WindowedChunk : public ULevel4SectorChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x02D8   (0x0008)  MISSED
};

/// Class /Script/BETGame.Level4_Elevator
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class ALevel4_Elevator : public AElevator_Base
{ 
public:
};

/// Class /Script/BETGame.Level4__EscapeWindow
/// Size: 0x02C0 (704 bytes) (0x0002A8 - 0x0002C0) align 8 MaxSize: 0x02C0
class ALevel4__EscapeWindow : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	class UStaticMeshComponent*                        WindowMeshComp;                                             // 0x02B0   (0x0008)  
	class USceneComponent*                             RootComp;                                                   // 0x02B8   (0x0008)  
};

/// Class /Script/BETGame.Level6Button
/// Size: 0x0308 (776 bytes) (0x0002B0 - 0x000308) align 8 MaxSize: 0x0308
class ALevel6Button : public ABETPuzzlePieceBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B0   (0x0008)  MISSED
	class USceneComponent*                             SceneRoot;                                                  // 0x02B8   (0x0008)  
	class USceneComponent*                             WirePoint;                                                  // 0x02C0   (0x0008)  
	class USceneComponent*                             WirePoint2;                                                 // 0x02C8   (0x0008)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x02D0   (0x0008)  MISSED
	class UStaticMeshComponent*                        ButtonFrameMesh;                                            // 0x02D8   (0x0008)  
	class UStaticMeshComponent*                        ButtonMesh;                                                 // 0x02E0   (0x0008)  
	class USoundWave*                                  BeepSound;                                                  // 0x02E8   (0x0008)  
	SDK_UNDEFINED(16,658) /* FMulticastInlineDelegate */ __um(OnButtonPressed);                                    // 0x02F0   (0x0010)  
	FTimerHandle                                       Handle;                                                     // 0x0300   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Level6Button.Beep
	// void Beep();                                                                                                             // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.Level6Chunk
/// Size: 0x0320 (800 bytes) (0x0002B0 - 0x000320) align 8 MaxSize: 0x0320
class ULevel6Chunk : public UBETChunkBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x70];                                      // 0x02B0   (0x0070)  MISSED
};

/// Class /Script/BETGame.Level6ChunkManager
/// Size: 0x07C8 (1992 bytes) (0x0006A8 - 0x0007C8) align 8 MaxSize: 0x07C8
class ALevel6ChunkManager : public ABSPChunkManager
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x06A8   (0x0010)  MISSED
	TArray<FIntVector>                                 VentDoorLocations;                                          // 0x06B8   (0x0010)  
	unsigned char                                      UnknownData01_6[0x30];                                      // 0x06C8   (0x0030)  MISSED
	TArray<class AClutterPrefab_Base*>                 ClutterInstances;                                           // 0x06F8   (0x0010)  
	TArray<class UClass*>                              ClutterClasses;                                             // 0x0708   (0x0010)  
	class UClass*                                      PuddleClass;                                                // 0x0718   (0x0008)  
	class UClass*                                      FallBoxClass;                                               // 0x0720   (0x0008)  
	class UClass*                                      ExitTriggerClass;                                           // 0x0728   (0x0008)  
	class UBETChunkBase*                               DropRoomChunk;                                              // 0x0730   (0x0008)  
	TArray<class UBETChunkBase*>                       Sector1Chunks;                                              // 0x0738   (0x0010)  
	TArray<class UBETChunkBase*>                       Sector2Chunks;                                              // 0x0748   (0x0010)  
	TArray<class UBETChunkBase*>                       Sector3Chunks;                                              // 0x0758   (0x0010)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0768   (0x0020)  MISSED
	TArray<FIntVector>                                 LevelSectionStartCells;                                     // 0x0788   (0x0010)  
	class UBETChunkBase*                               SectorTwoStartChunk;                                        // 0x0798   (0x0008)  
	TArray<FSectorTemplate>                            LevelSectors;                                               // 0x07A0   (0x0010)  
	class UClass*                                      WireClass;                                                  // 0x07B0   (0x0008)  
	class UClass*                                      PuzzleManagerClass;                                         // 0x07B8   (0x0008)  
	class ALevel6PuzzleManager*                        PuzzleManager;                                              // 0x07C0   (0x0008)  
};

/// Class /Script/BETGame.Level6DropRoomChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel6DropRoomChunk : public ULevel6Chunk
{ 
public:
};

/// Class /Script/BETGame.Level6PuzzleChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel6PuzzleChunk : public ULevel6Chunk
{ 
public:
};

/// Class /Script/BETGame.Level6DropShaftChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel6DropShaftChunk : public ULevel6PuzzleChunk
{ 
public:
};

/// Class /Script/BETGame.Level6GameMode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevel6GameMode : public AMultiplayerGameMode
{ 
public:
};

/// Class /Script/BETGame.Level6GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel6GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.Level6HallucinationManager
/// Size: 0x02D0 (720 bytes) (0x0002B8 - 0x0002D0) align 8 MaxSize: 0x02D0
class ALevel6HallucinationManager : public AHallucinationManager
{ 
public:
	class UBoxComponent*                               ActivationTrigger;                                          // 0x02B8   (0x0008)  
	class USceneComponent*                             HallucinationRoot;                                          // 0x02C0   (0x0008)  
	class ALevel6ChunkManager*                         ChunkManager;                                               // 0x02C8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Level6HallucinationManager.InitActivationTrigger
	// void InitActivationTrigger();                                                                                            // [0x509d480] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.Level6IndustrialChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel6IndustrialChunk : public ULevel6Chunk
{ 
public:
};

/// Class /Script/BETGame.Level6KruskalChunk
/// Size: 0x0350 (848 bytes) (0x000320 - 0x000350) align 8 MaxSize: 0x0350
class ULevel6KruskalChunk : public ULevel6Chunk
{ 
public:
	float                                              CompletionPercentage;                                       // 0x0320   (0x0004)  
	unsigned char                                      UnknownData00_7[0x2C];                                      // 0x0324   (0x002C)  MISSED
};

/// Class /Script/BETGame.Level6MusicSystem
/// Size: 0x0358 (856 bytes) (0x0002A8 - 0x000358) align 8 MaxSize: 0x0358
class ALevel6MusicSystem : public AActor
{ 
public:
	class UClass*                                      DeathRitualEffect;                                          // 0x02A8   (0x0008)  
	TMap<class APawn*, FActiveGameplayEffectHandle>    PlayerEffects;                                              // 0x02B0   (0x0050)  
	bool                                               bIsRitualInProgress;                                        // 0x0300   (0x0001)  
	bool                                               bIsRitualComplete;                                          // 0x0301   (0x0001)  
	unsigned char                                      UnknownData00_6[0xE];                                       // 0x0302   (0x000E)  MISSED
	class UAudioComponent*                             MasterSound;                                                // 0x0310   (0x0008)  
	class UAudioBus*                                   MusicBus;                                                   // 0x0318   (0x0008)  
	class UBoxComponent*                               CancelTrigger;                                              // 0x0320   (0x0008)  
	TArray<class AActor*>                              EscapedPlayers;                                             // 0x0328   (0x0010)  
	class UClass*                                      SpeakerClass;                                               // 0x0338   (0x0008)  
	TArray<class ALevel6Speaker*>                      Speakers;                                                   // 0x0340   (0x0010)  
	float                                              RitualDuration;                                             // 0x0350   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x0354   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.Level6MusicSystem.TryStartRitual
	// void TryStartRitual();                                                                                                   // [0x509dfe0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.Level6MusicSystem.OnRitualComplete
	// void OnRitualComplete();                                                                                                 // [0x34f2b50] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.Level6MusicSystem.OnRep_IsRitualInProgress
	// void OnRep_IsRitualInProgress();                                                                                         // [0x509dfc0] Final|Native|Public  
	// Function /Script/BETGame.Level6MusicSystem.OnRep_IsRitualComplete
	// void OnRep_IsRitualComplete();                                                                                           // [0x509dfa0] Final|Native|Public  
	// Function /Script/BETGame.Level6MusicSystem.OnGenerationComplete
	// void OnGenerationComplete();                                                                                             // [0x509df80] Final|Native|Public  
	// Function /Script/BETGame.Level6MusicSystem.OnCancelTriggerOverlap
	// void OnCancelTriggerOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult); // [0x509dd20] Final|Native|Protected|HasOutParms 
	// Function /Script/BETGame.Level6MusicSystem.OnCancelDeathRitual
	// void OnCancelDeathRitual();                                                                                              // [0x509dd00] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.Level6MusicSystem.OnBeginDeathRitual
	// void OnBeginDeathRitual();                                                                                               // [0x3544030] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.Level6MusicSystem.Init
	// void Init();                                                                                                             // [0x509dce0] Final|Native|Public  
	// Function /Script/BETGame.Level6MusicSystem.CompleteDeathRitual
	// void CompleteDeathRitual();                                                                                              // [0x509dcc0] Final|Native|Public  
};

/// Class /Script/BETGame.Level6PitfallHallway
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel6PitfallHallway : public ULevel6Chunk
{ 
public:
};

/// Class /Script/BETGame.Level6PneumaticDoor
/// Size: 0x02E8 (744 bytes) (0x0002B0 - 0x0002E8) align 8 MaxSize: 0x02E8
class ALevel6PneumaticDoor : public APneumaticDoor
{ 
public:
	class USceneComponent*                             RootComp;                                                   // 0x02B0   (0x0008)  
	class USceneComponent*                             WireStart;                                                  // 0x02B8   (0x0008)  
	class UStaticMeshComponent*                        DoorLeft;                                                   // 0x02C0   (0x0008)  
	class UStaticMeshComponent*                        DoorRight;                                                  // 0x02C8   (0x0008)  
	class UMaterialInstanceDynamic*                    DoorMaterial;                                               // 0x02D0   (0x0008)  
	FLinearColor                                       DoorColor;                                                  // 0x02D8   (0x0010)  


	/// Functions
	// Function /Script/BETGame.Level6PneumaticDoor.UpdateObjectives
	// void UpdateObjectives();                                                                                                 // [0x509e420] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.Level6PneumaticDoor.OpenDoor
	// void OpenDoor();                                                                                                         // [0x34f2b50] Native|Public        
	// Function /Script/BETGame.Level6PneumaticDoor.OnRep_DoorColor
	// void OnRep_DoorColor();                                                                                                  // [0x509e400] Final|Native|Protected 
};

/// Struct /Script/BETGame.PuzzleColorData
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 4 MaxSize: 0x0018
struct FPuzzleColorData
{ 
	FName                                              ColorName;                                                  // 0x0000   (0x0008)  
	FLinearColor                                       Color;                                                      // 0x0008   (0x0010)  
};

/// Class /Script/BETGame.Level6PuzzleManager
/// Size: 0x03E8 (1000 bytes) (0x0002B0 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevel6PuzzleManager : public ABETPuzzleManagerBase
{ 
public:
	int32_t                                            NumButtons;                                                 // 0x02B0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02B4   (0x0004)  MISSED
	class UClass*                                      Tier1ButtonClass;                                           // 0x02B8   (0x0008)  
	class UClass*                                      Tier2ButtonClass;                                           // 0x02C0   (0x0008)  
	class UClass*                                      DoorClass;                                                  // 0x02C8   (0x0008)  
	class UClass*                                      WireClass;                                                  // 0x02D0   (0x0008)  
	class UClass*                                      FloorArrowClass;                                            // 0x02D8   (0x0008)  
	class UClass*                                      WallWireClass;                                              // 0x02E0   (0x0008)  
	TArray<FVector>                                    WallWireRelativeSplinePoints;                               // 0x02E8   (0x0010)  
	class UClass*                                      MusicSystemClass;                                           // 0x02F8   (0x0008)  
	unsigned char                                      UnknownData01_6[0x28];                                      // 0x0300   (0x0028)  MISSED
	TArray<class ULevel6TrophyChunk*>                  ExhibitChunks;                                              // 0x0328   (0x0010)  
	class ALevel6ChunkManager*                         ChunkManager;                                               // 0x0338   (0x0008)  
	class ALevel6MusicSystem*                          MusicSystem;                                                // 0x0340   (0x0008)  
	class ALevel6PneumaticDoor*                        Door;                                                       // 0x0348   (0x0008)  
	TArray<class ALevel6Button*>                       Tier1Buttons;                                               // 0x0350   (0x0010)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x0360   (0x0008)  MISSED
	TArray<FVector>                                    StatueLocations;                                            // 0x0368   (0x0010)  
	TArray<class ALevel6Button*>                       Tier2Buttons;                                               // 0x0378   (0x0010)  
	TArray<class ALevel6PneumaticDoor*>                Tier2Doors;                                                 // 0x0388   (0x0010)  
	TArray<class UClass*>                              StatueActorClasses;                                         // 0x0398   (0x0010)  
	class UClass*                                      PortraitActorClass;                                         // 0x03A8   (0x0008)  
	SDK_UNDEFINED(16,659) /* TArray<TWeakObjectPtr<UTexture2D*>> */ __um(PortraitTextures);                        // 0x03B0   (0x0010)  
	class UClass*                                      VentDoorClass;                                              // 0x03C0   (0x0008)  
	TArray<FPuzzleColorData>                           ExhibitColors;                                              // 0x03C8   (0x0010)  
	unsigned char                                      UnknownData03_7[0x10];                                      // 0x03D8   (0x0010)  MISSED


	/// Functions
	// Function /Script/BETGame.Level6PuzzleManager.TryOpenVentDoors
	// void TryOpenVentDoors();                                                                                                 // [0x509eb00] Final|Native|Protected 
	// Function /Script/BETGame.Level6PuzzleManager.CheckPuzzle
	// void CheckPuzzle();                                                                                                      // [0x509eae0] Final|Native|Protected 
};

/// Class /Script/BETGame.PuzzleWire_Base
/// Size: 0x0340 (832 bytes) (0x0002A8 - 0x000340) align 8 MaxSize: 0x0340
class APuzzleWire_Base : public AManagedActor
{ 
public:
	class UStaticMesh*                                 WireMesh;                                                   // 0x02A8   (0x0008)  
	int32_t                                            MeshZ;                                                      // 0x02B0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02B4   (0x0004)  MISSED
	class USplineComponent*                            PathSpline;                                                 // 0x02B8   (0x0008)  
	class USplineComponent*                            WireSpline;                                                 // 0x02C0   (0x0008)  
	int32_t                                            MeshAxis;                                                   // 0x02C8   (0x0004)  
	float                                              RandomEndpointOffset;                                       // 0x02CC   (0x0004)  
	unsigned char                                      UnknownData01_7[0x70];                                      // 0x02D0   (0x0070)  MISSED


	/// Functions
	// Function /Script/BETGame.PuzzleWire_Base.GenerateSplineMeshes
	// void GenerateSplineMeshes(class ANavigationData* NavData);                                                               // [0x50b2200] Native|Protected     
};

/// Class /Script/BETGame.Level6PuzzleWire_Base
/// Size: 0x0340 (832 bytes) (0x000340 - 0x000340) align 8 MaxSize: 0x0340
class ALevel6PuzzleWire_Base : public APuzzleWire_Base
{ 
public:
};

/// Class /Script/BETGame.Level6Speaker
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class ALevel6Speaker : public AActor
{ 
public:
	class USceneComponent*                             Root;                                                       // 0x02A8   (0x0008)  
	class UAudioComponent*                             AudioComponent;                                             // 0x02B0   (0x0008)  
};

/// Class /Script/BETGame.Level6StatueActor
/// Size: 0x0300 (768 bytes) (0x0002A8 - 0x000300) align 8 MaxSize: 0x0300
class ALevel6StatueActor : public AActor
{ 
public:
	class USceneComponent*                             Root;                                                       // 0x02A8   (0x0008)  
	class USceneComponent*                             WirePoint;                                                  // 0x02B0   (0x0008)  
	class UAudioComponent*                             ScreamComponent;                                            // 0x02B8   (0x0008)  
	TArray<class USoundWave*>                          ScreamArray;                                                // 0x02C0   (0x0010)  
	class USceneComponent*                             MovablesPoint;                                              // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        StatueMesh;                                                 // 0x02D8   (0x0008)  
	TArray<class UStaticMesh*>                         StatueMeshes;                                               // 0x02E0   (0x0010)  
	FLinearColor                                       StatueColor;                                                // 0x02F0   (0x0010)  


	/// Functions
	// Function /Script/BETGame.Level6StatueActor.RaiseStatue
	// void RaiseStatue();                                                                                                      // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.Level6StatueActor.OnRep_StatueColor
	// void OnRep_StatueColor();                                                                                                // [0x509f020] Final|Native|Public  
};

/// Class /Script/BETGame.Level6ThalassophobiaExitChunk
/// Size: 0x0320 (800 bytes) (0x000320 - 0x000320) align 8 MaxSize: 0x0320
class ULevel6ThalassophobiaExitChunk : public ULevel6Chunk
{ 
public:
};

/// Class /Script/BETGame.Level6TrophyChunk
/// Size: 0x0328 (808 bytes) (0x000320 - 0x000328) align 8 MaxSize: 0x0328
class ULevel6TrophyChunk : public ULevel6Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0320   (0x0008)  MISSED
};

/// Class /Script/BETGame.WallPuzzleWire_Base
/// Size: 0x02C0 (704 bytes) (0x0002A8 - 0x0002C0) align 8 MaxSize: 0x02C0
class AWallPuzzleWire_Base : public AManagedActor
{ 
public:
	class UStaticMesh*                                 WireMesh;                                                   // 0x02A8   (0x0008)  
	class USplineComponent*                            WireSpline;                                                 // 0x02B0   (0x0008)  
	int32_t                                            MeshAxis;                                                   // 0x02B8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x02BC   (0x0004)  MISSED
};

/// Class /Script/BETGame.Level6WallPuzzleWire_Base
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class ALevel6WallPuzzleWire_Base : public AWallPuzzleWire_Base
{ 
public:
};

/// Class /Script/BETGame.Level8ChunkManager
/// Size: 0x0650 (1616 bytes) (0x000648 - 0x000650) align 8 MaxSize: 0x0650
class ALevel8ChunkManager : public ABETChunkManagerBase
{ 
public:
	class UClass*                                      CaveGeneratorClass;                                         // 0x0648   (0x0008)  
};

/// Class /Script/BETGame.Level8GameMode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevel8GameMode : public AMultiplayerGameMode
{ 
public:
};

/// Class /Script/BETGame.Level8GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevel8GameState : public AMultiplayerGameState
{ 
public:
};

/// Struct /Script/BETGame.LevelPrompts
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FLevelPrompts
{ 
	TArray<FText>                                      BeginningPrompts;                                           // 0x0000   (0x0010)  
	TArray<float>                                      BeginningPromptDurations;                                   // 0x0010   (0x0010)  
	TArray<FText>                                      EndPrompts;                                                 // 0x0020   (0x0010)  
	TArray<float>                                      EndPromptDurations;                                         // 0x0030   (0x0010)  
};

/// Class /Script/BETGame.BETLevel
/// Size: 0x00D8 (216 bytes) (0x000030 - 0x0000D8) align 8 MaxSize: 0x00D8
class UBETLevel : public UDataAsset
{ 
public:
	TWeakObjectPtr<class UWorld*>                      LevelReference;                                             // 0x0030   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0038   (0x0020)  MISSED
	FText                                              LevelName;                                                  // 0x0058   (0x0018)  
	FGameplayTagContainer                              Tags;                                                       // 0x0068   (0x0020)  
	SDK_UNDEFINED(16,660) /* TArray<TWeakObjectPtr<UBETLevel*>> */ __um(Exits);                                    // 0x0088   (0x0010)  
	FLevelPrompts                                      Prompts;                                                    // 0x0098   (0x0040)  


	/// Functions
	// Function /Script/BETGame.BETLevel.GetLevelTag
	// FGameplayTag GetLevelTag();                                                                                              // [0x509fde0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.LevelExit
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class ALevelExit : public AActor
{ 
public:
	class UBoxComponent*                               OverlapBox;                                                 // 0x02A8   (0x0008)  
};

/// Class /Script/BETGame.LevelExitBase
/// Size: 0x0318 (792 bytes) (0x0002B8 - 0x000318) align 8 MaxSize: 0x0318
class ALevelExitBase : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	class UBoxComponent*                               OverlapBoxComponent;                                        // 0x02C0   (0x0008)  
	class UStaticMeshComponent*                        ExitMeshComponent;                                          // 0x02C8   (0x0008)  
	bool                                               bRequiresAllPlayers;                                        // 0x02D0   (0x0001)  
	bool                                               bIsActivated;                                               // 0x02D1   (0x0001)  
	bool                                               bLocked;                                                    // 0x02D2   (0x0001)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x02D3   (0x0001)  MISSED
	float                                              CameraFadeDuration;                                         // 0x02D4   (0x0004)  
	TWeakObjectPtr<class UBETLevel*>                   NextLevel;                                                  // 0x02D8   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x02E0   (0x0020)  MISSED
	bool                                               bRequiresKeyItem;                                           // 0x0300   (0x0001)  
	bool                                               bConsumeKeyItem;                                            // 0x0301   (0x0001)  
	unsigned char                                      UnknownData03_6[0x6];                                       // 0x0302   (0x0006)  MISSED
	class UClass*                                      ItemDefinition;                                             // 0x0308   (0x0008)  
	unsigned char                                      UnknownData04_7[0x8];                                       // 0x0310   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.LevelExitBase.OnSurvivorOverlap
	// void OnSurvivorOverlap();                                                                                                // [0x3544030] Native|Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.LevelExitBase.OnRep_IsLocked
	// void OnRep_IsLocked();                                                                                                   // [0x50a0810] Final|Native|Protected 
	// Function /Script/BETGame.LevelExitBase.OnRep_IsActivated
	// void OnRep_IsActivated();                                                                                                // [0x50a07f0] Final|Native|Protected 
	// Function /Script/BETGame.LevelExitBase.OnLockedStateChanged
	// void OnLockedStateChanged(bool Locked);                                                                                  // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.LevelExitBase.OnBeginOverlap
	// void OnBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult); // [0x50a0590] Final|Native|Protected|HasOutParms 
	// Function /Script/BETGame.LevelExitBase.OnAllPlayersPresent
	// void OnAllPlayersPresent();                                                                                              // [0x3544050] Native|Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.LevelExitBase.OnActivationStateChange
	// void OnActivationStateChange();                                                                                          // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.LevelExitBase.BeginCameraFade
	// void BeginCameraFade();                                                                                                  // [0x3544070] Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.LevelFunChunk
/// Size: 0x0370 (880 bytes) (0x000348 - 0x000370) align 8 MaxSize: 0x0370
class ULevelFunChunk : public UObliqueChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x28];                                      // 0x0348   (0x0028)  MISSED
};

/// Class /Script/BETGame.LevelFunRoomChunk
/// Size: 0x0388 (904 bytes) (0x000370 - 0x000388) align 8 MaxSize: 0x0388
class ULevelFunRoomChunk : public ULevelFunChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x0370   (0x0018)  MISSED
};

/// Class /Script/BETGame.LevelFunArcadeChunk
/// Size: 0x0390 (912 bytes) (0x000388 - 0x000390) align 8 MaxSize: 0x0390
class ULevelFunArcadeChunk : public ULevelFunRoomChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0388   (0x0008)  MISSED
};

/// Class /Script/BETGame.LevelFUNChunkManager
/// Size: 0x0748 (1864 bytes) (0x000648 - 0x000748) align 8 MaxSize: 0x0748
class ALevelFUNChunkManager : public ABETChunkManagerBase
{ 
public:
	class UClass*                                      DoorClass;                                                  // 0x0648   (0x0008)  
	class UClass*                                      JackpotDisplayClass;                                        // 0x0650   (0x0008)  
	class ALEDDisplayActor*                            TicketCounter;                                              // 0x0658   (0x0008)  
	float                                              LockedDoorSpawnChance;                                      // 0x0660   (0x0004)  
	FIntPoint                                          DoorCostRange;                                              // 0x0664   (0x0008)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x066C   (0x0004)  MISSED
	FVector                                            PlayPlaceGridCellSize;                                      // 0x0670   (0x0018)  
	FIntVector                                         HubDimensions;                                              // 0x0688   (0x000C)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0694   (0x0004)  MISSED
	TArray<class UClass*>                              SideRoomChunkClasses;                                       // 0x0698   (0x0010)  
	TArray<class UClass*>                              MinigameModifiers;                                          // 0x06A8   (0x0010)  
	class UClass*                                      PartygoerClass;                                             // 0x06B8   (0x0008)  
	unsigned char                                      UnknownData02_6[0x40];                                      // 0x06C0   (0x0040)  MISSED
	int32_t                                            NumLanes;                                                   // 0x0700   (0x0004)  
	int32_t                                            HallwaySpacing;                                             // 0x0704   (0x0004)  
	int32_t                                            TotalLength;                                                // 0x0708   (0x0004)  
	int32_t                                            NumSegments;                                                // 0x070C   (0x0004)  
	int32_t                                            Radius;                                                     // 0x0710   (0x0004)  
	int32_t                                            SideNum;                                                    // 0x0714   (0x0004)  
	FIntVector                                         Center;                                                     // 0x0718   (0x000C)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x0724   (0x0004)  MISSED
	TArray<class UMaterialInstanceDynamic*>            LightMaterialInstances;                                     // 0x0728   (0x0010)  
	TArray<class UMaterialInstanceDynamic*>            LightMaterialInstancesBlacklist;                            // 0x0738   (0x0010)  
};

/// Class /Script/BETGame.LevelFunDoor
/// Size: 0x0308 (776 bytes) (0x000300 - 0x000308) align 8 MaxSize: 0x0308
class ALevelFunDoor : public AInteractableDoor
{ 
public:
	class UStaticMeshComponent*                        CoinAcceptor;                                               // 0x0300   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelFunDoor.OnDoorInteracted
	// void OnDoorInteracted();                                                                                                 // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.LevelFunPartyChunk
/// Size: 0x0388 (904 bytes) (0x000388 - 0x000388) align 8 MaxSize: 0x0388
class ULevelFunPartyChunk : public ULevelFunRoomChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunEndingChunk
/// Size: 0x0388 (904 bytes) (0x000388 - 0x000388) align 8 MaxSize: 0x0388
class ULevelFunEndingChunk : public ULevelFunPartyChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunEndingHallwayChunk
/// Size: 0x0388 (904 bytes) (0x000388 - 0x000388) align 8 MaxSize: 0x0388
class ULevelFunEndingHallwayChunk : public ULevelFunPartyChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunExitLocatorSpeaker
/// Size: 0x02B8 (696 bytes) (0x0002B8 - 0x0002B8) align 8 MaxSize: 0x02B8
class ALevelFunExitLocatorSpeaker : public ABETProceduralActor
{ 
public:


	/// Functions
	// Function /Script/BETGame.LevelFunExitLocatorSpeaker.K2_OnExitPing
	// void K2_OnExitPing();                                                                                                    // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.LevelFunExitPinger
/// Size: 0x02D8 (728 bytes) (0x0002B8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ALevelFunExitPinger : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	class UStaticMeshComponent*                        Mesh;                                                       // 0x02C0   (0x0008)  
	class UClass*                                      ItemDefinition;                                             // 0x02C8   (0x0008)  
	int32_t                                            ItemAmountRequired;                                         // 0x02D0   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x02D4   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.LevelFunExitPinger.OnActivated
	// void OnActivated(class ASurvivorCharacter* InstigatorCharacter);                                                         // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.LevelFUNGameMode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevelFUNGameMode : public AMultiplayerGameMode
{ 
public:
};

/// Class /Script/BETGame.LevelFUNGameState
/// Size: 0x0488 (1160 bytes) (0x000468 - 0x000488) align 8 MaxSize: 0x0488
class ALevelFUNGameState : public AMultiplayerGameState
{ 
public:
	SDK_UNDEFINED(16,661) /* FMulticastInlineDelegate */ __um(OnTicketCountUpdate);                                // 0x0468   (0x0010)  
	int32_t                                            TicketCount;                                                // 0x0478   (0x0004)  
	int32_t                                            TicketCountMax;                                             // 0x047C   (0x0004)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0480   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.LevelFUNGameState.OnTicketCountUpdate__DelegateSignature
	// void OnTicketCountUpdate__DelegateSignature(int32_t TicketCount);                                                        // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.LevelFUNGameState.OnRep_TicketCount
	// void OnRep_TicketCount();                                                                                                // [0x50a1c30] Final|Native|Private 
	// Function /Script/BETGame.LevelFUNGameState.Multicast_HandleZeroTicketCount
	// void Multicast_HandleZeroTicketCount();                                                                                  // [0x4603130] Final|Net|NetReliableNative|Event|NetMulticast|Private 
	// Function /Script/BETGame.LevelFUNGameState.GetTicketCountMax
	// int32_t GetTicketCountMax();                                                                                             // [0x50a1c10] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.LevelFUNGameState.GetTicketCount
	// int32_t GetTicketCount();                                                                                                // [0x50a1bf0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.LevelFUNGameState.AddTickets
	// void AddTickets(int32_t Amount);                                                                                         // [0x50a1b60] Final|BlueprintAuthorityOnly|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.LevelFunHubChunk
/// Size: 0x0388 (904 bytes) (0x000388 - 0x000388) align 8 MaxSize: 0x0388
class ULevelFunHubChunk : public ULevelFunPartyChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunTeleportChunk
/// Size: 0x03A0 (928 bytes) (0x000370 - 0x0003A0) align 8 MaxSize: 0x03A0
class ULevelFunTeleportChunk : public ULevelFunChunk
{ 
public:
	SDK_UNDEFINED(16,662) /* FMulticastInlineDelegate */ __um(OnTeleport);                                         // 0x0370   (0x0010)  
	unsigned char                                      UnknownData00_6[0x18];                                      // 0x0380   (0x0018)  MISSED
	class UBoxComponent*                               TeleportBox;                                                // 0x0398   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelFunTeleportChunk.OnBeginOverlap
	// void OnBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult); // [0x50a4160] Final|Native|Protected|HasOutParms 
};

/// Class /Script/BETGame.LevelFunHubTeleportChunk
/// Size: 0x03A8 (936 bytes) (0x0003A0 - 0x0003A8) align 8 MaxSize: 0x03A8
class ULevelFunHubTeleportChunk : public ULevelFunTeleportChunk
{ 
public:
	class ALEDDisplayActor*                            JackpotDisplay;                                             // 0x03A0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelFunHubTeleportChunk.UpdateMinigameJackpot
	// void UpdateMinigameJackpot(int32_t NewJackpot);                                                                          // [0x50a1fa0] Final|Native|Public  
};

/// Class /Script/BETGame.LevelFUNInflatableChunk
/// Size: 0x0388 (904 bytes) (0x000388 - 0x000388) align 8 MaxSize: 0x0388
class ULevelFUNInflatableChunk : public ULevelFunRoomChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunPlayplaceChunk
/// Size: 0x03B8 (952 bytes) (0x000370 - 0x0003B8) align 8 MaxSize: 0x03B8
class ULevelFunPlayplaceChunk : public ULevelFunChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x48];                                      // 0x0370   (0x0048)  MISSED
};

/// Class /Script/BETGame.LevelFunMinigameChunk
/// Size: 0x04C0 (1216 bytes) (0x0003B8 - 0x0004C0) align 8 MaxSize: 0x04C0
class ULevelFunMinigameChunk : public ULevelFunPlayplaceChunk
{ 
public:
	unsigned char                                      UnknownData00_8[0x100];                                     // 0x03B8   (0x0100)  MISSED
	class ALevelFunMinigameModifier*                   MinigameModifier;                                           // 0x04B8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelFunMinigameChunk.OnPlayerTeleport
	// void OnPlayerTeleport(class AActor* Player);                                                                             // [0x50a25c0] Final|Native|Public  
	// Function /Script/BETGame.LevelFunMinigameChunk.CompleteMinigame
	// void CompleteMinigame(class AActor* Instigator);                                                                         // [0x50a2530] Final|Native|Public  
};

/// Class /Script/BETGame.LevelFunMinigameModifier
/// Size: 0x03C0 (960 bytes) (0x0002B8 - 0x0003C0) align 8 MaxSize: 0x03C0
class ALevelFunMinigameModifier : public ABETProceduralActor
{ 
public:
	SDK_UNDEFINED(16,663) /* FMulticastInlineDelegate */ __um(OnMinigameEnded);                                    // 0x02B8   (0x0010)  
	SDK_UNDEFINED(16,664) /* FMulticastInlineDelegate */ __um(OnStartingScoreChanged);                             // 0x02C8   (0x0010)  
	float                                              FailPenalty;                                                // 0x02D8   (0x0004)  
	float                                              CurrentScore;                                               // 0x02DC   (0x0004)  
	float                                              StartingScore;                                              // 0x02E0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02E4   (0x0004)  MISSED
	TMap<FName, class UClass*>                         SpawnableGameActors;                                        // 0x02E8   (0x0050)  
	unsigned char                                      UnknownData01_6[0x80];                                      // 0x0338   (0x0080)  MISSED
	class ULevelFunMinigameChunk*                      OwningChunk;                                                // 0x03B8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelFunMinigameModifier.OnRep_StartingScore
	// void OnRep_StartingScore();                                                                                              // [0x50a2b80] Final|Native|Protected 
	// Function /Script/BETGame.LevelFunMinigameModifier.GetMinigameLocation
	// FVector GetMinigameLocation();                                                                                           // [0x50a2b40] Final|Native|Protected|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.LevelFunMinigameModifier.GetAdjustedFailPenalty
	// float GetAdjustedFailPenalty();                                                                                          // [0x37fda70] Native|Protected|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.LevelFunMinigameModifier.EndMinigame
	// void EndMinigame(bool bFailed);                                                                                          // [0x50a2ab0] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.LevelFunMinigameModifier.CheckFailCondition
	// bool CheckFailCondition();                                                                                               // [0x3a3bf10] Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.LevelFunMinigameModifier_RedLight
/// Size: 0x0420 (1056 bytes) (0x0003C0 - 0x000420) align 8 MaxSize: 0x0420
class ALevelFunMinigameModifier_RedLight : public ALevelFunMinigameModifier
{ 
public:
	TWeakObjectPtr<class UCurveFloat*>                 PlayerCountFailPenaltyCurve;                                // 0x03C0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x03C8   (0x0020)  MISSED
	FVector2D                                          LightDuration;                                              // 0x03E8   (0x0010)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x03F8   (0x0008)  MISSED
	int32_t                                            LightColor;                                                 // 0x0400   (0x0004)  
	unsigned char                                      UnknownData02_7[0x1C];                                      // 0x0404   (0x001C)  MISSED


	/// Functions
	// Function /Script/BETGame.LevelFunMinigameModifier_RedLight.OnRep_LightColor
	// void OnRep_LightColor();                                                                                                 // [0x50a2eb0] Final|Native|Private 
	// Function /Script/BETGame.LevelFunMinigameModifier_RedLight.OnPlayerFail
	// void OnPlayerFail();                                                                                                     // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.LevelFunMinigameModifier_RedLight.OnLightColorChange
	// void OnLightColorChange(int32_t ColorIndex);                                                                             // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.LevelFunMinigameModifier_Timer
/// Size: 0x03D0 (976 bytes) (0x0003C0 - 0x0003D0) align 8 MaxSize: 0x03D0
class ALevelFunMinigameModifier_Timer : public ALevelFunMinigameModifier
{ 
public:
	float                                              RemainingTime;                                              // 0x03C0   (0x0004)  
	float                                              TotalTime;                                                  // 0x03C4   (0x0004)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x03C8   (0x0008)  MISSED
};

/// Class /Script/BETGame.LevelFunMusicSystem
/// Size: 0x0300 (768 bytes) (0x0002D8 - 0x000300) align 8 MaxSize: 0x0300
class ALevelFunMusicSystem : public ABETMusicSystem
{ 
public:
	float                                              ShortDurationProbability;                                   // 0x02D8   (0x0004)  
	FIntPoint                                          LongDuration;                                               // 0x02DC   (0x0008)  
	FIntPoint                                          ShortDuration;                                              // 0x02E4   (0x0008)  
	unsigned char                                      UnknownData00_7[0x14];                                      // 0x02EC   (0x0014)  MISSED
};

/// Class /Script/BETGame.LevelFunPlayplaceParkourChunk
/// Size: 0x03B8 (952 bytes) (0x0003B8 - 0x0003B8) align 8 MaxSize: 0x03B8
class ULevelFunPlayplaceParkourChunk : public ULevelFunPlayplaceChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunPlayplaceStartChunk
/// Size: 0x03B8 (952 bytes) (0x0003B8 - 0x0003B8) align 8 MaxSize: 0x03B8
class ULevelFunPlayplaceStartChunk : public ULevelFunPlayplaceChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunPlayplaceTeleportChunk
/// Size: 0x03A0 (928 bytes) (0x0003A0 - 0x0003A0) align 8 MaxSize: 0x03A0
class ULevelFunPlayplaceTeleportChunk : public ULevelFunTeleportChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunTicketCounter
/// Size: 0x02C8 (712 bytes) (0x0002B8 - 0x0002C8) align 8 MaxSize: 0x02C8
class ALevelFunTicketCounter : public ABETProceduralActor
{ 
public:
	class ALEDDisplayActor*                            Display;                                                    // 0x02B8   (0x0008)  
	class UClass*                                      TicketCounterDisplayClass;                                  // 0x02C0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelFunTicketCounter.SetTickets
	// void SetTickets(int32_t TicketCount);                                                                                    // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.LevelFunTicketCounter.OnTicketCountUpdate
	// void OnTicketCountUpdate(int32_t TicketCount);                                                                           // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.LevelFunWarehouseChunk
/// Size: 0x0370 (880 bytes) (0x000370 - 0x000370) align 8 MaxSize: 0x0370
class ULevelFunWarehouseChunk : public ULevelFunChunk
{ 
public:
};

/// Class /Script/BETGame.LevelFunWarehouseHallwayChunk
/// Size: 0x0418 (1048 bytes) (0x000370 - 0x000418) align 8 MaxSize: 0x0418
class ULevelFunWarehouseHallwayChunk : public ULevelFunChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0xA8];                                      // 0x0370   (0x00A8)  MISSED
};

/// Class /Script/BETGame.LevelHubAlarmLight
/// Size: 0x02B8 (696 bytes) (0x0002B8 - 0x0002B8) align 8 MaxSize: 0x02B8
class ALevelHubAlarmLight : public ABETProceduralActor
{ 
public:


	/// Functions
	// Function /Script/BETGame.LevelHubAlarmLight.ToggleLight
	// void ToggleLight(bool bOn);                                                                                              // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.LevelHubChunk
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevelHubChunk : public UObliqueChunk
{ 
public:
};

/// Class /Script/BETGame.LevelHubChunkHallway
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevelHubChunkHallway : public ULevelHubChunk
{ 
public:
};

/// Class /Script/BETGame.LevelHubChunkManager
/// Size: 0x0670 (1648 bytes) (0x000648 - 0x000670) align 8 MaxSize: 0x0670
class ALevelHubChunkManager : public ABETChunkManagerBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0648   (0x0010)  MISSED
	TArray<class ALevelHubExitDoor*>                   ExitDoors;                                                  // 0x0658   (0x0010)  
	class UClass*                                      ExitDoorClass;                                              // 0x0668   (0x0008)  
};

/// Class /Script/BETGame.LevelHubDarkChunk
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevelHubDarkChunk : public ULevelHubChunk
{ 
public:
};

/// Class /Script/BETGame.LevelHubDarkChunkEnd
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevelHubDarkChunkEnd : public ULevelHubDarkChunk
{ 
public:
};

/// Class /Script/BETGame.LevelHubExitChunk
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevelHubExitChunk : public ULevelHubChunk
{ 
public:
};

/// Struct /Script/BETGame.MeshTagPair
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FMeshTagPair
{ 
	FGameplayTag                                       MeshTag;                                                    // 0x0000   (0x0008)  
	class UStaticMesh*                                 Mesh;                                                       // 0x0008   (0x0008)  
};

/// Class /Script/BETGame.LevelHubExitDoor
/// Size: 0x0368 (872 bytes) (0x000318 - 0x000368) align 8 MaxSize: 0x0368
class ALevelHubExitDoor : public ALevelExitBase
{ 
public:
	bool                                               bIsUnlocked;                                                // 0x0318   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0319   (0x0007)  MISSED
	SDK_UNDEFINED(16,665) /* TArray<TWeakObjectPtr<UBETLevel*>> */ __um(IgnoredLevels);                            // 0x0320   (0x0010)  
	TArray<FMeshTagPair>                               LevelMeshes;                                                // 0x0330   (0x0010)  
	TWeakObjectPtr<class UBETLevel*>                   LevelDoor;                                                  // 0x0340   (0x0008)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x0348   (0x0020)  MISSED


	/// Functions
	// Function /Script/BETGame.LevelHubExitDoor.OnUnlockedStateChange
	// void OnUnlockedStateChange(bool bUnlocked);                                                                              // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.LevelHubGameMode
/// Size: 0x0410 (1040 bytes) (0x0003E8 - 0x000410) align 8 MaxSize: 0x0410
class ALevelHubGameMode : public AMultiplayerGameMode
{ 
public:
	TWeakObjectPtr<class UBETLevel*>                   EndLevel;                                                   // 0x03E8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x03F0   (0x0020)  MISSED
};

/// Class /Script/BETGame.LevelHubGameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevelHubGameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.LevelHubLever
/// Size: 0x02F0 (752 bytes) (0x0002D8 - 0x0002F0) align 8 MaxSize: 0x02F0
class ALevelHubLever : public APowerSwitch
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02D8   (0x0010)  MISSED
	bool                                               bIsPulled;                                                  // 0x02E8   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x02E9   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.LevelHubLever.OnRep_IsPulled
	// void OnRep_IsPulled(bool PreviousValue);                                                                                 // [0x50a5ee0] Final|Native|Protected 
	// Function /Script/BETGame.LevelHubLever.OnPulledSwitch
	// void OnPulledSwitch();                                                                                                   // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.LevelPuzzleHubChunk
/// Size: 0x0360 (864 bytes) (0x000348 - 0x000360) align 8 MaxSize: 0x0360
class ULevelPuzzleHubChunk : public ULevelHubChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x0348   (0x0018)  MISSED
};

/// Class /Script/BETGame.LevelHubPuzzleArterialChunk
/// Size: 0x0360 (864 bytes) (0x000360 - 0x000360) align 8 MaxSize: 0x0360
class ULevelHubPuzzleArterialChunk : public ULevelPuzzleHubChunk
{ 
public:
};

/// Struct /Script/BETGame.AudioVolumeData
/// Size: 0x0078 (120 bytes) (0x000000 - 0x000078) align 8 MaxSize: 0x0078
struct FAudioVolumeData
{ 
	FVector                                            BoxExtent;                                                  // 0x0000   (0x0018)  
	FReverbSettings                                    ReverbSettings;                                             // 0x0018   (0x0020)  
	FInteriorSettings                                  AmbientSettings;                                            // 0x0038   (0x0024)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x005C   (0x0004)  MISSED
	TArray<FAudioVolumeSubmixSendSettings>             SubmixSendSettings;                                         // 0x0060   (0x0010)  
	float                                              Priority;                                                   // 0x0070   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x0074   (0x0004)  MISSED
};

/// Class /Script/BETGame.LevelHubPuzzleChunkManager
/// Size: 0x0758 (1880 bytes) (0x000670 - 0x000758) align 8 MaxSize: 0x0758
class ALevelHubPuzzleChunkManager : public ALevelHubChunkManager
{ 
public:
	class ALevelHubPuzzleManager*                      PuzzleManager;                                              // 0x0670   (0x0008)  
	FIntPoint                                          AdditionalTunnelNum;                                        // 0x0678   (0x0008)  
	FIntVector                                         BufferTunnelDimensions;                                     // 0x0680   (0x000C)  
	int32_t                                            SetDressTunnelLength;                                       // 0x068C   (0x0004)  
	class UClass*                                      PuzzleDoorClass;                                            // 0x0690   (0x0008)  
	class ALevelHubPuzzleDoor*                         PuzzleDoor;                                                 // 0x0698   (0x0008)  
	class UClass*                                      PuzzleManagerClass;                                         // 0x06A0   (0x0008)  
	class UClass*                                      PartygoerClass;                                             // 0x06A8   (0x0008)  
	FAudioVolumeData                                   GapAudioVolumeData;                                         // 0x06B0   (0x0078)  
	TWeakObjectPtr<class USoundBase*>                  GapSound;                                                   // 0x0728   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0730   (0x0020)  MISSED
	float                                              PartygoerSpawnChance;                                       // 0x0750   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x0754   (0x0004)  MISSED
};

/// Class /Script/BETGame.LevelHubPuzzleCrate
/// Size: 0x0310 (784 bytes) (0x0002B8 - 0x000310) align 8 MaxSize: 0x0310
class ALevelHubPuzzleCrate : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02B8   (0x0010)  MISSED
	class USceneComponent*                             LeverRoot;                                                  // 0x02C8   (0x0008)  
	class UClass*                                      LeverClass;                                                 // 0x02D0   (0x0008)  
	class ALevelHubLever*                              Lever;                                                      // 0x02D8   (0x0008)  
	class USceneComponent*                             AlarmLightRoot;                                             // 0x02E0   (0x0008)  
	class UClass*                                      AlarmLightClass;                                            // 0x02E8   (0x0008)  
	class ALevelHubAlarmLight*                         AlarmLight;                                                 // 0x02F0   (0x0008)  
	class UDecalComponent*                             CrateNumberDecal;                                           // 0x02F8   (0x0008)  
	float                                              AlarmSoundVolumeMultiplier;                                 // 0x0300   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0304   (0x0004)  MISSED
	class UAudioComponent*                             AlarmAudio;                                                 // 0x0308   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelHubPuzzleCrate.HandleLeverStateChange
	// void HandleLeverStateChange(bool bIsOn);                                                                                 // [0x50a6570] Final|Native|Private 
};

/// Class /Script/BETGame.LevelHubPuzzleDoor
/// Size: 0x0318 (792 bytes) (0x000318 - 0x000318) align 8 MaxSize: 0x0318
class ALevelHubPuzzleDoor : public ALevelExitBase
{ 
public:


	/// Functions
	// Function /Script/BETGame.LevelHubPuzzleDoor.UpdateLightIndicators
	// void UpdateLightIndicators(bool bIsOn, int32_t Index);                                                                   // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.LevelHubPuzzleManager
/// Size: 0x02F8 (760 bytes) (0x0002B0 - 0x0002F8) align 8 MaxSize: 0x02F8
class ALevelHubPuzzleManager : public ABETPuzzleManagerBase
{ 
public:
	TArray<class UMaterialInterface*>                  CrateNumberMaterials;                                       // 0x02B0   (0x0010)  
	TArray<class ALevelHubPuzzleCrate*>                PuzzleCrates;                                               // 0x02C0   (0x0010)  
	class USoundBase*                                  AlarmSound;                                                 // 0x02D0   (0x0008)  
	class ALevelHubPuzzleDoor*                         PuzzleDoor;                                                 // 0x02D8   (0x0008)  
	float                                              AlarmTimeSeconds;                                           // 0x02E0   (0x0004)  
	float                                              CrateResetDelaySeconds;                                     // 0x02E4   (0x0004)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x02E8   (0x0010)  MISSED


	/// Functions
	// Function /Script/BETGame.LevelHubPuzzleManager.StopAlarm
	// void StopAlarm();                                                                                                        // [0x50a6bc0] Final|Native|Private 
	// Function /Script/BETGame.LevelHubPuzzleManager.ResetCrates
	// void ResetCrates();                                                                                                      // [0x50a6ba0] Final|Native|Private 
	// Function /Script/BETGame.LevelHubPuzzleManager.HandleCrateActivationStateChange
	// void HandleCrateActivationStateChange(class ALevelHubPuzzleCrate* Crate, bool bIsActivated);                             // [0x50a6ad0] Final|Native|Private 
};

/// Class /Script/BETGame.LevelHubSearchAreaChunk
/// Size: 0x0360 (864 bytes) (0x000360 - 0x000360) align 8 MaxSize: 0x0360
class ULevelHubSearchAreaChunk : public ULevelPuzzleHubChunk
{ 
public:
};

/// Class /Script/BETGame.LevelHubSetDressingChunk
/// Size: 0x0360 (864 bytes) (0x000360 - 0x000360) align 8 MaxSize: 0x0360
class ULevelHubSetDressingChunk : public ULevelPuzzleHubChunk
{ 
public:
};

/// Class /Script/BETGame.LevelNeg1Chunk
/// Size: 0x0348 (840 bytes) (0x000348 - 0x000348) align 8 MaxSize: 0x0348
class ULevelNeg1Chunk : public UObliqueChunk
{ 
public:
};

/// Class /Script/BETGame.LevelNeg1HallwayChunk
/// Size: 0x0420 (1056 bytes) (0x000348 - 0x000420) align 8 MaxSize: 0x0420
class ULevelNeg1HallwayChunk : public ULevelNeg1Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0xD8];                                      // 0x0348   (0x00D8)  MISSED
};

/// Class /Script/BETGame.LevelNeg1BedroomChunk
/// Size: 0x0428 (1064 bytes) (0x000420 - 0x000428) align 8 MaxSize: 0x0428
class ULevelNeg1BedroomChunk : public ULevelNeg1HallwayChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0420   (0x0008)  MISSED
};

/// Struct /Script/BETGame.LevelNeg1Section
/// Size: 0x001C (28 bytes) (0x000000 - 0x00001C) align 4 MaxSize: 0x001C
struct FLevelNeg1Section
{ 
	FIntPoint                                          SegmentCountRange;                                          // 0x0000   (0x0008)  
	FIntPoint                                          SegmentLengthRange;                                         // 0x0008   (0x0008)  
	FIntPoint                                          SplitFrequencyRange;                                        // 0x0010   (0x0008)  
	bool                                               bIsDeadEnd;                                                 // 0x0018   (0x0001)  
	bool                                               bGenerateSplitsOnLastHallway;                               // 0x0019   (0x0001)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x001A   (0x0002)  MISSED
};

/// Class /Script/BETGame.LevelNeg1ChunkManager
/// Size: 0x0690 (1680 bytes) (0x000648 - 0x000690) align 8 MaxSize: 0x0690
class ALevelNeg1ChunkManager : public ABETChunkManagerBase
{ 
public:
	class UClass*                                      LevelExitClass;                                             // 0x0648   (0x0008)  
	class UClass*                                      DoorwayClass;                                               // 0x0650   (0x0008)  
	class UClass*                                      LightSwitchClass;                                           // 0x0658   (0x0008)  
	int32_t                                            NumberOfLightsPerGroup;                                     // 0x0660   (0x0004)  
	int32_t                                            LightSpacing;                                               // 0x0664   (0x0004)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0668   (0x0008)  MISSED
	TArray<FLevelNeg1Section>                          HallwaySection;                                             // 0x0670   (0x0010)  
	FIntVector                                         StartPoint;                                                 // 0x0680   (0x000C)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x068C   (0x0004)  MISSED
};

/// Class /Script/BETGame.LevelNeg1GameMode
/// Size: 0x03E8 (1000 bytes) (0x0003E8 - 0x0003E8) align 8 MaxSize: 0x03E8
class ALevelNeg1GameMode : public AMultiplayerGameMode
{ 
public:
};

/// Class /Script/BETGame.LevelNeg1GameState
/// Size: 0x0468 (1128 bytes) (0x000468 - 0x000468) align 8 MaxSize: 0x0468
class ALevelNeg1GameState : public AMultiplayerGameState
{ 
public:
};

/// Class /Script/BETGame.LevelNeg1LightInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class ULevelNeg1LightInterface : public UInterface
{ 
public:


	/// Functions
	// Function /Script/BETGame.LevelNeg1LightInterface.OnUpdateLightState
	// void OnUpdateLightState(bool bNewState);                                                                                 // [0x50a7aa0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.LevelNeg1LightSwitch
/// Size: 0x03C0 (960 bytes) (0x0003C0 - 0x0003C0) align 8 MaxSize: 0x03C0
class ALevelNeg1LightSwitch : public ALightSwitch
{ 
public:
};

/// Class /Script/BETGame.LevelRunChunk
/// Size: 0x0300 (768 bytes) (0x000300 - 0x000300) align 8 MaxSize: 0x0300
class ULevelRunChunk : public UBETHallwayChunkBase
{ 
public:
};

/// Struct /Script/BETGame.LevelRunSection
/// Size: 0x003C (60 bytes) (0x000000 - 0x00003C) align 4 MaxSize: 0x003C
struct FLevelRunSection
{ 
	FIntPoint                                          SegmentCountRange;                                          // 0x0000   (0x0008)  
	FIntPoint                                          SegmentLengthRange;                                         // 0x0008   (0x0008)  
	FIntPoint                                          SplitFrequencyRange;                                        // 0x0010   (0x0008)  
	bool                                               bIsDeadEnd;                                                 // 0x0018   (0x0001)  
	bool                                               bGenerateSplitsOnLastHallway;                               // 0x0019   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x001A   (0x0002)  MISSED
	FIntPoint                                          SafeRoomLengthRange;                                        // 0x001C   (0x0008)  
	FIntPoint                                          SafeRoomWidthRange;                                         // 0x0024   (0x0008)  
	FIntPoint                                          SafeRoomHallLengthRange;                                    // 0x002C   (0x0008)  
	FIntPoint                                          SafeRoomDepth;                                              // 0x0034   (0x0008)  
};

/// Class /Script/BETGame.LevelRunChunkManager
/// Size: 0x0690 (1680 bytes) (0x000648 - 0x000690) align 8 MaxSize: 0x0690
class ALevelRunChunkManager : public ABETChunkManagerBase
{ 
public:
	class UClass*                                      LevelExitClass;                                             // 0x0648   (0x0008)  
	class UClass*                                      InitialBreakingDoorsClass;                                  // 0x0650   (0x0008)  
	class UClass*                                      SafeRoomEntryDoorClass;                                     // 0x0658   (0x0008)  
	class UClass*                                      SafeRoomExitDoorClass;                                      // 0x0660   (0x0008)  
	class AAlarmLightManager*                          AlarmLightManager;                                          // 0x0668   (0x0008)  
	class UClass*                                      AlarmLightManagerClass;                                     // 0x0670   (0x0008)  
	class UClass*                                      AlarmLightClass;                                            // 0x0678   (0x0008)  
	TArray<FLevelRunSection>                           HallwaySection;                                             // 0x0680   (0x0010)  
};

/// Class /Script/BETGame.LevelRunHallwayChunk
/// Size: 0x03F0 (1008 bytes) (0x000348 - 0x0003F0) align 8 MaxSize: 0x03F0
class ULevelRunHallwayChunk : public UObliqueChunk
{ 
public:
	unsigned char                                      UnknownData00_1[0xA8];                                      // 0x0348   (0x00A8)  MISSED
};

/// Class /Script/BETGame.LevelRunExamRoomChunk
/// Size: 0x03F0 (1008 bytes) (0x0003F0 - 0x0003F0) align 8 MaxSize: 0x03F0
class ULevelRunExamRoomChunk : public ULevelRunHallwayChunk
{ 
public:
};

/// Class /Script/BETGame.LevelRunSafeRoomChunk
/// Size: 0x03F0 (1008 bytes) (0x0003F0 - 0x0003F0) align 8 MaxSize: 0x03F0
class ULevelRunSafeRoomChunk : public ULevelRunHallwayChunk
{ 
public:
};

/// Class /Script/BETGame.LevelRunSaferoomEntryDoor
/// Size: 0x02E8 (744 bytes) (0x0002A8 - 0x0002E8) align 8 MaxSize: 0x02E8
class ALevelRunSaferoomEntryDoor : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	bool                                               bIsOpen;                                                    // 0x02B0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x02B1   (0x0007)  MISSED
	class USceneComponent*                             SceneRoot;                                                  // 0x02B8   (0x0008)  
	class UStaticMeshComponent*                        Door;                                                       // 0x02C0   (0x0008)  
	class UStaticMeshComponent*                        DoorFrame;                                                  // 0x02C8   (0x0008)  
	class UStaticMeshComponent*                        Wall;                                                       // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        Button;                                                     // 0x02D8   (0x0008)  
	class ALevelRunSaferoomEntryDoor*                  TwinDoor;                                                   // 0x02E0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelRunSaferoomEntryDoor.OnRep_IsOpen
	// void OnRep_IsOpen();                                                                                                     // [0x34f2b50] Native|Public        
	// Function /Script/BETGame.LevelRunSaferoomEntryDoor.OnDoorStateChange
	// void OnDoorStateChange();                                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.LevelRunSaferoomExitDoor
/// Size: 0x02F0 (752 bytes) (0x0002E8 - 0x0002F0) align 8 MaxSize: 0x02F0
class ALevelRunSaferoomExitDoor : public ALevelRunSaferoomEntryDoor
{ 
public:
	class UClass*                                      KeyCardDefinition;                                          // 0x02E8   (0x0008)  
};

/// Class /Script/BETGame.LevelRunSafeRoomHallChunk
/// Size: 0x03F0 (1008 bytes) (0x0003F0 - 0x0003F0) align 8 MaxSize: 0x03F0
class ULevelRunSafeRoomHallChunk : public ULevelRunSafeRoomChunk
{ 
public:
};

/// Class /Script/BETGame.LevelRunToFunExit
/// Size: 0x02D0 (720 bytes) (0x0002B0 - 0x0002D0) align 8 MaxSize: 0x02D0
class ALevelRunToFunExit : public ALevelExit
{ 
public:
	FVector                                            RoomSize;                                                   // 0x02B0   (0x0018)  
	class AAudioVolume*                                AudioVolumeComponent;                                       // 0x02C8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LevelRunToFunExit.TurnOffFlashlight
	// void TurnOffFlashlight(class ASurvivorCharacter* Player);                                                                // [0x50a9060] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.LevelRun_BreakingDoor
/// Size: 0x02C8 (712 bytes) (0x0002A8 - 0x0002C8) align 8 MaxSize: 0x02C8
class ALevelRun_BreakingDoor : public AActor
{ 
public:
	float                                              BreakingDuration;                                           // 0x02A8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02AC   (0x0004)  MISSED
	SDK_UNDEFINED(16,666) /* FMulticastInlineDelegate */ __um(OnDoorBroken);                                       // 0x02B0   (0x0010)  
	bool                                               bIsBroken;                                                  // 0x02C0   (0x0001)  
	bool                                               bIsBreaking;                                                // 0x02C1   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x02C2   (0x0006)  MISSED


	/// Functions
	// Function /Script/BETGame.LevelRun_BreakingDoor.StartBreaking
	// void StartBreaking();                                                                                                    // [0x50a9550] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.LevelRun_BreakingDoor.OnRep_IsBroken
	// void OnRep_IsBroken();                                                                                                   // [0x50a9530] Final|Native|Private 
	// Function /Script/BETGame.LevelRun_BreakingDoor.OnRep_IsBreaking
	// void OnRep_IsBreaking();                                                                                                 // [0x50a9510] Final|Native|Private 
	// Function /Script/BETGame.LevelRun_BreakingDoor.OnIsBroken
	// void OnIsBroken();                                                                                                       // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.LevelRun_BreakingDoor.OnIsBreaking
	// void OnIsBreaking();                                                                                                     // [0x14c8bd0] Event|Protected|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.LevelRun_BreakingDoor.BreakDoor
	// void BreakDoor();                                                                                                        // [0x50a94f0] Final|Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.LevelSelectButton
/// Size: 0x0580 (1408 bytes) (0x000580 - 0x000580) align 16 MaxSize: 0x0580
class ULevelSelectButton : public UButton
{ 
public:
};

/// Class /Script/BETGame.LevelSelectScrollBox
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class ULevelSelectScrollBox : public UUserWidget
{ 
public:
	class UScrollBox*                                  LevelScrollBox;                                             // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.LiDARBootScreen
/// Size: 0x02F0 (752 bytes) (0x0002D0 - 0x0002F0) align 8 MaxSize: 0x02F0
class ULiDARBootScreen : public UUserWidget
{ 
public:
	TArray<FString>                                    LogLines;                                                   // 0x02D0   (0x0010)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x02E0   (0x0010)  MISSED


	/// Functions
	// Function /Script/BETGame.LiDARBootScreen.CloseBootScreen
	// void CloseBootScreen();                                                                                                  // [0x50a9b90] Final|Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.LidarBootSequence
/// Size: 0x03C0 (960 bytes) (0x0003B0 - 0x0003C0) align 8 MaxSize: 0x03C0
class ULidarBootSequence : public UBETGameplayAbility_FromEquipment
{ 
public:
	class UClass*                                      BootScreenClass;                                            // 0x03B0   (0x0008)  
	class ULiDARBootScreen*                            BootScreen;                                                 // 0x03B8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LidarBootSequence.OnBootScreenComplete
	// void OnBootScreenComplete();                                                                                             // [0x40ec340] Native|Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.LidarCamera
/// Size: 0x0310 (784 bytes) (0x0002A8 - 0x000310) align 8 MaxSize: 0x0310
class ALidarCamera : public AActor
{ 
public:
	class USceneComponent*                             SceneRoot;                                                  // 0x02A8   (0x0008)  
	class USceneCaptureComponent2D*                    SceneCapture;                                               // 0x02B0   (0x0008)  
	class UUserWidget*                                 LidarHUD;                                                   // 0x02B8   (0x0008)  
	float                                              ScanFOV;                                                    // 0x02C0   (0x0004)  
	float                                              MinScanFOV;                                                 // 0x02C4   (0x0004)  
	float                                              MaxScanFOV;                                                 // 0x02C8   (0x0004)  
	bool                                               ShutterState;                                               // 0x02CC   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x02CD   (0x0003)  MISSED
	float                                              ShutterTime;                                                // 0x02D0   (0x0004)  
	float                                              TotalActiveTime;                                            // 0x02D4   (0x0004)  
	int32_t                                            ScanDistance;                                               // 0x02D8   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x02DC   (0x0004)  MISSED
	class UNiagaraSystem*                              ScanSystemToSpawn;                                          // 0x02E0   (0x0008)  
	TArray<class UNiagaraComponent*>                   SpawnedSystems;                                             // 0x02E8   (0x0010)  
	bool                                               bInFullScan;                                                // 0x02F8   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x02F9   (0x0003)  MISSED
	float                                              CurrentFullScanHeight;                                      // 0x02FC   (0x0004)  
	float                                              FullScanParticleCount;                                      // 0x0300   (0x0004)  
	float                                              FullScanTotalHeight;                                        // 0x0304   (0x0004)  
	unsigned char                                      UnknownData03_7[0x8];                                       // 0x0308   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.LidarCamera.ToggleFullScan
	// void ToggleFullScan(bool bOn);                                                                                           // [0x2fcf620] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.LidarCamera.ShouldSpawnJumpScare
	// bool ShouldSpawnJumpScare();                                                                                             // [0x50aa3b0] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.LidarCamera.SetScanInfo
	// void SetScanInfo(float ScanHeight, float ScanStep, int32_t ParticleSpawnCount);                                          // [0x50aa2a0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.LidarCamera.SetScanFOV
	// void SetScanFOV(float InFov);                                                                                            // [0x50aa210] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.LidarCamera.OpenShutter
	// void OpenShutter(bool bOpen);                                                                                            // [0x50a2ab0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.LidarCamera.ClearPointCloud
	// void ClearPointCloud();                                                                                                  // [0x3544050] Native|Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.LobbyGameMode
/// Size: 0x0388 (904 bytes) (0x000378 - 0x000388) align 8 MaxSize: 0x0388
class ALobbyGameMode : public ABETGameModeBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0378   (0x0010)  MISSED


	/// Functions
	// Function /Script/BETGame.LobbyGameMode.StartGameSession
	// void StartGameSession(FString MapName);                                                                                  // [0x50aabd0] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.LobbyGameMode.ServerMapTravel
	// void ServerMapTravel(FString MapName);                                                                                   // [0x50aaad0] Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.LobbyGameState
/// Size: 0x0310 (784 bytes) (0x000308 - 0x000310) align 8 MaxSize: 0x0310
class ALobbyGameState : public ABETGameStateBase
{ 
public:
	class AActor*                                      MenuTV;                                                     // 0x0308   (0x0008)  
};

/// Class /Script/BETGame.LobbyPlayerCharacter
/// Size: 0x0650 (1616 bytes) (0x000650 - 0x000650) align 16 MaxSize: 0x0650
class ALobbyPlayerCharacter : public ACharacter
{ 
public:
};

/// Class /Script/BETGame.Locker
/// Size: 0x02E8 (744 bytes) (0x0002B8 - 0x0002E8) align 8 MaxSize: 0x02E8
class ALocker : public ABETProceduralActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	bool                                               bIsOpen;                                                    // 0x02C0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x02C1   (0x0007)  MISSED
	class USceneComponent*                             SceneRoot;                                                  // 0x02C8   (0x0008)  
	class UStaticMeshComponent*                        LockerBox;                                                  // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        LockerDoorR;                                                // 0x02D8   (0x0008)  
	class UStaticMeshComponent*                        LockerDoorL;                                                // 0x02E0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.Locker.OnRep_IsOpen
	// void OnRep_IsOpen();                                                                                                     // [0x50ab260] Final|Native|Public  
	// Function /Script/BETGame.Locker.OnDoorStateChange
	// void OnDoorStateChange();                                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.LookBackAbility
/// Size: 0x03C8 (968 bytes) (0x0003B0 - 0x0003C8) align 8 MaxSize: 0x03C8
class ULookBackAbility : public UBETGameplayAbility
{ 
public:
	FRotator                                           InitialRotation;                                            // 0x03B0   (0x0018)  
};

/// Class /Script/BETGame.LowSanityDeath
/// Size: 0x03D0 (976 bytes) (0x0003B0 - 0x0003D0) align 8 MaxSize: 0x03D0
class ULowSanityDeath : public UBETGameplayAbility
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x03B0   (0x0008)  MISSED
	float                                              DeathTime;                                                  // 0x03B8   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x03BC   (0x0004)  MISSED
	class UAudioComponent*                             HeartbeatAudioComponent;                                    // 0x03C0   (0x0008)  
	class USoundBase*                                  HeartbeatSound;                                             // 0x03C8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.LowSanityDeath.OnDeathTimerExpired
	// void OnDeathTimerExpired();                                                                                              // [0x50ab5e0] Final|Native|Protected 
};

/// Class /Script/BETGame.MainMenuTV
/// Size: 0x02A8 (680 bytes) (0x0002A8 - 0x0002A8) align 8 MaxSize: 0x02A8
class AMainMenuTV : public AActor
{ 
public:
};

/// Class /Script/BETGame.MainMenuWidget
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class UMainMenuWidget : public UUserWidget
{ 
public:
	class UWidgetSwitcher*                             MenuSwitcher;                                               // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.MannequinAIController
/// Size: 0x03D0 (976 bytes) (0x0003D0 - 0x0003D0) align 8 MaxSize: 0x03D0
class AMannequinAIController : public AAIController
{ 
public:
};

/// Class /Script/BETGame.MannequinCharacter
/// Size: 0x0720 (1824 bytes) (0x000708 - 0x000720) align 16 MaxSize: 0x0720
class AMannequinCharacter : public AHostileCharacterEntity
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0708   (0x0008)  MISSED
	float                                              GlobalAnimRateScale;                                        // 0x0710   (0x0004)  
	bool                                               bIsAttackSuccessful;                                        // 0x0714   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0715   (0x0003)  MISSED
	class ULevel33OfficeChunk*                         ParentChunk;                                                // 0x0718   (0x0008)  


	/// Functions
	// Function /Script/BETGame.MannequinCharacter.SetGlobalAnimRateScale
	// void SetGlobalAnimRateScale(float NewRate);                                                                              // [0x50abee0] Final|Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.MannequinCharacter.ServerSetGlobalAnimRateScale
	// void ServerSetGlobalAnimRateScale(float NewRate);                                                                        // [0x50abe30] Net|NetReliableNative|Event|Protected|NetServer|NetValidate 
	// Function /Script/BETGame.MannequinCharacter.OnRep_GlobalAnimRateScale
	// void OnRep_GlobalAnimRateScale();                                                                                        // [0x50abe10] Final|Native|Protected 
	// Function /Script/BETGame.MannequinCharacter.OnGrabPlayer
	// void OnGrabPlayer();                                                                                                     // [0x50abdf0] Final|Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.MaterialOverrideInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMaterialOverrideInterface : public UInterface
{ 
public:


	/// Functions
	// Function /Script/BETGame.MaterialOverrideInterface.GetSoundOverride
	// class USoundBase* GetSoundOverride();                                                                                    // [0x50ac100] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.MaterialOverrideInterface.GetMaterialOverride
	// class UMaterial* GetMaterialOverride();                                                                                  // [0x50ac0d0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.MenuHeaderTabWidget
/// Size: 0x0300 (768 bytes) (0x0002D0 - 0x000300) align 8 MaxSize: 0x0300
class UMenuHeaderTabWidget : public UUserWidget
{ 
public:
	FText                                              TabDisplayName;                                             // 0x02D0   (0x0018)  
	class UWidget*                                     TabContentWidget;                                           // 0x02E0   (0x0008)  
	class UPauseMenuWidget*                            ParentMenu;                                                 // 0x02E8   (0x0008)  
	class UButton*                                     TabButton;                                                  // 0x02F0   (0x0008)  
	class UTextBlock*                                  TabName;                                                    // 0x02F8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.MenuHeaderTabWidget.IsMenuActive
	// bool IsMenuActive();                                                                                                     // [0x50ac380] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.MoveableCatwalk
/// Size: 0x03A8 (936 bytes) (0x0002B8 - 0x0003A8) align 8 MaxSize: 0x03A8
class AMoveableCatwalk : public ABETProceduralActor
{ 
public:
	bool                                               bIsDown;                                                    // 0x02B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x02B9   (0x0007)  MISSED
	FGenerationMeshDefinition                          ChainMeshDef;                                               // 0x02C0   (0x0098)  
	SDK_UNDEFINED(80,667) /* TSet<USceneComponent*> */ __um(ChainRoots);                                           // 0x0358   (0x0050)  


	/// Functions
	// Function /Script/BETGame.MoveableCatwalk.SetState
	// void SetState(bool bNewState);                                                                                           // [0x50ac6d0] Final|Native|Public  
	// Function /Script/BETGame.MoveableCatwalk.OnRep_CatwalkState
	// void OnRep_CatwalkState();                                                                                               // [0x50ac6b0] Final|Native|Public  
	// Function /Script/BETGame.MoveableCatwalk.OnCatwalkStateChanged
	// void OnCatwalkStateChanged();                                                                                            // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Struct /Script/BETGame.MultiModalValueMapping
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FMultiModalValueMapping
{ 
	FText                                              Word;                                                       // 0x0000   (0x0018)  
	FLinearColor                                       Color;                                                      // 0x0010   (0x0010)  
};

/// Class /Script/BETGame.MultiModalValueMappings
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UMultiModalValueMappings : public UDataAsset
{ 
public:
	TMap<float, FMultiModalValueMapping>               Mappings;                                                   // 0x0030   (0x0050)  


	/// Functions
	// Function /Script/BETGame.MultiModalValueMappings.GetValueFromMapping
	// float GetValueFromMapping(FMultiModalValueMapping& Mapping);                                                             // [0x50acc10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.MultiModalValueMappings.GetClosestMapping
	// FMultiModalValueMapping GetClosestMapping(float Value);                                                                  // [0x50acb50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.MultiplayerGameSession
/// Size: 0x02D0 (720 bytes) (0x0002D0 - 0x0002D0) align 8 MaxSize: 0x02D0
class AMultiplayerGameSession : public AGameSession
{ 
public:
};

/// Class /Script/BETGame.MultiplayerPlayerController
/// Size: 0x08B8 (2232 bytes) (0x000858 - 0x0008B8) align 8 MaxSize: 0x08B8
class AMultiplayerPlayerController : public APlayerController
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0858   (0x0008)  MISSED
	TWeakObjectPtr<class UInputMappingContext*>        InputMappings;                                              // 0x0860   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0868   (0x0020)  MISSED
	float                                              NetworkClockUpdateFrequency;                                // 0x0888   (0x0004)  
	unsigned char                                      UnknownData02_7[0x2C];                                      // 0x088C   (0x002C)  MISSED


	/// Functions
	// Function /Script/BETGame.MultiplayerPlayerController.ServerRequestWorldTime
	// void ServerRequestWorldTime(float ClientTimestamp);                                                                      // [0x50aee90] Final|Net|Native|Event|Private|NetServer 
	// Function /Script/BETGame.MultiplayerPlayerController.OnClockSynced__DelegateSignature
	// void OnClockSynced__DelegateSignature();                                                                                 // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.MultiplayerPlayerController.NotifyClientClockSynced
	// void NotifyClientClockSynced();                                                                                          // [0x3959fd0] Final|Net|NetReliableNative|Event|Private|NetServer 
	// Function /Script/BETGame.MultiplayerPlayerController.GetServerWorldTimeDelta
	// float GetServerWorldTimeDelta();                                                                                         // [0x50aee60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.MultiplayerPlayerController.GetServerWorldTime
	// float GetServerWorldTime();                                                                                              // [0x50aee30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.MultiplayerPlayerController.ClientUpdateWorldTime
	// void ClientUpdateWorldTime(float ClientTimestamp, float ServerTimestamp);                                                // [0x50aed60] Final|Net|Native|Event|Private|NetClient 
};

/// Class /Script/BETGame.MultiplayerPlayerStart
/// Size: 0x02F8 (760 bytes) (0x0002D8 - 0x0002F8) align 8 MaxSize: 0x02F8
class AMultiplayerPlayerStart : public APlayerStart
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x02D8   (0x0020)  MISSED
};

/// Class /Script/BETGame.ObjectiveRowWidget
/// Size: 0x02E8 (744 bytes) (0x0002D0 - 0x0002E8) align 8 MaxSize: 0x02E8
class UObjectiveRowWidget : public UUserWidget
{ 
public:
	class UTextBlock*                                  ObjDescription;                                             // 0x02D0   (0x0008)  
	class UTextBlock*                                  CurrentNum;                                                 // 0x02D8   (0x0008)  
	class UTextBlock*                                  MaxNum;                                                     // 0x02E0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.ObjectiveRowWidget.SetObjectiveNumber
	// void SetObjectiveNumber(int32_t InCurrentNum, int32_t InMaxNum);                                                         // [0x50af550] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.ObjectiveRowWidget.SetObjectiveDescription
	// void SetObjectiveDescription(FText& InDescription);                                                                      // [0x50af4a0] Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.ObjectiveRowWidget.SetObjective
	// void SetObjective(FLevelObjective& InObjective);                                                                         // [0x50af3a0] Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BETGame.ObjectiveRowWidget.CompleteObjective
	// void CompleteObjective();                                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.ObjectivesWidget
/// Size: 0x02E0 (736 bytes) (0x0002D0 - 0x0002E0) align 8 MaxSize: 0x02E0
class UObjectivesWidget : public UUserWidget
{ 
public:
	class UClass*                                      ObjectiveRowWidgetClass;                                    // 0x02D0   (0x0008)  
	class UScrollBox*                                  ObjectivesScrollBox;                                        // 0x02D8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.ObjectivesWidget.UpdateObjectives
	// void UpdateObjectives();                                                                                                 // [0x35a7b30] Final|Native|Private|BlueprintCallable 
};

/// Class /Script/BETGame.ParkingGarageChunk
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class UParkingGarageChunk : public ULevel1Chunk
{ 
public:
};

/// Class /Script/BETGame.ParkingGarageOfficeChunk
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class UParkingGarageOfficeChunk : public ULevel1Chunk
{ 
public:
};

/// Class /Script/BETGame.ParkingGarageStairwellChunk
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class UParkingGarageStairwellChunk : public UParkingGarageChunk
{ 
public:
};

/// Class /Script/BETGame.ParkingGarageStartingChunk
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class UParkingGarageStartingChunk : public UParkingGarageChunk
{ 
public:
};

/// Class /Script/BETGame.PartygoerCharacter
/// Size: 0x0720 (1824 bytes) (0x000708 - 0x000720) align 16 MaxSize: 0x0720
class APartygoerCharacter : public AHostileCharacterEntity
{ 
public:
	float                                              EntityCuriosity;                                            // 0x0708   (0x0004)  
	float                                              CuriosityThreshold;                                         // 0x070C   (0x0004)  
	bool                                               bShouldUpdateCuriosity;                                     // 0x0710   (0x0001)  
	unsigned char                                      UnknownData00_7[0xF];                                       // 0x0711   (0x000F)  MISSED


	/// Functions
	// Function /Script/BETGame.PartygoerCharacter.OnBecomeCurious
	// void OnBecomeCurious();                                                                                                  // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.ParygoerAIController
/// Size: 0x03D0 (976 bytes) (0x0003D0 - 0x0003D0) align 8 MaxSize: 0x03D0
class AParygoerAIController : public AAIController
{ 
public:
};

/// Class /Script/BETGame.PauseMenuWidget
/// Size: 0x0308 (776 bytes) (0x0002D0 - 0x000308) align 8 MaxSize: 0x0308
class UPauseMenuWidget : public UUserWidget
{ 
public:
	class UWidgetSwitcher*                             MenuSwitcher;                                               // 0x02D0   (0x0008)  
	class UMenuHeaderTabWidget*                        CharacterTab;                                               // 0x02D8   (0x0008)  
	class UMenuHeaderTabWidget*                        JourneyTab;                                                 // 0x02E0   (0x0008)  
	class UMenuHeaderTabWidget*                        SettingsTab;                                                // 0x02E8   (0x0008)  
	class UWidget*                                     CharacterMenu;                                              // 0x02F0   (0x0008)  
	class UWidget*                                     JourneyMenu;                                                // 0x02F8   (0x0008)  
	class UWidget*                                     SettingsMenu;                                               // 0x0300   (0x0008)  


	/// Functions
	// Function /Script/BETGame.PauseMenuWidget.OnSettingsTabClicked
	// void OnSettingsTabClicked();                                                                                             // [0x50b0660] Final|Native|Public  
	// Function /Script/BETGame.PauseMenuWidget.OnJourneyTabClicked
	// void OnJourneyTabClicked();                                                                                              // [0x50b0640] Final|Native|Public  
	// Function /Script/BETGame.PauseMenuWidget.OnCharacterTabClicked
	// void OnCharacterTabClicked();                                                                                            // [0x50b0620] Final|Native|Public  
};

/// Class /Script/BETGame.PCGBE_GetNumberOfPoints
/// Size: 0x0080 (128 bytes) (0x000068 - 0x000080) align 8 MaxSize: 0x0080
class UPCGBE_GetNumberOfPoints : public UPCGBlueprintElement
{ 
public:
	int32_t                                            NumPoints;                                                  // 0x0068   (0x0004)  
	bool                                               PerSet;                                                     // 0x006C   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x006D   (0x0003)  MISSED
	TArray<FPCGPoint>                                  OutputPoints;                                               // 0x0070   (0x0010)  
};

/// Class /Script/BETGame.PCGCaveGenerator
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class APCGCaveGenerator : public AActor
{ 
public:
	class UPCGComponent*                               CavePCG;                                                    // 0x02A8   (0x0008)  
};

/// Class /Script/BETGame.PCGGridSettings
/// Size: 0x0100 (256 bytes) (0x0000B8 - 0x000100) align 8 MaxSize: 0x0100
class UPCGGridSettings : public UPCGSettings
{ 
public:
	FName                                              AttributeName;                                              // 0x00B8   (0x0008)  
	FIntVector                                         GridBounds;                                                 // 0x00C0   (0x000C)  
	FIntVector                                         PointSpacing;                                               // 0x00CC   (0x000C)  
	FIntVector                                         Axes;                                                       // 0x00D8   (0x000C)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00E4   (0x0004)  MISSED
	FVector                                            Offset;                                                     // 0x00E8   (0x0018)  
};

/// Class /Script/BETGame.PCGSpawnSimpleActorSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGSpawnSimpleActorSettings : public UPCGSettings
{ 
public:
	class UClass*                                      ActorClass;                                                 // 0x00B8   (0x0008)  
	FName                                              CustomNameSuffix;                                           // 0x00C0   (0x0008)  
};

/// Struct /Script/BETGame.PickupItemAbilityParameters
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPickupItemAbilityParameters
{ 
	class ABETPickup*                                  PickupRef;                                                  // 0x0000   (0x0008)  
	class UBETInventoryManagerComponent*               InventoryManagerRef;                                        // 0x0008   (0x0008)  
};

/// Class /Script/BETGame.PickupItemAbility
/// Size: 0x03C0 (960 bytes) (0x0003B0 - 0x0003C0) align 8 MaxSize: 0x03C0
class UPickupItemAbility : public UBETGameplayAbility
{ 
public:
	FPickupItemAbilityParameters                       AbilityParams;                                              // 0x03B0   (0x0010)  
};

/// Class /Script/BETGame.PitfallLocationPhotoBox
/// Size: 0x02D8 (728 bytes) (0x0002A8 - 0x0002D8) align 8 MaxSize: 0x02D8
class APitfallLocationPhotoBox : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02A8   (0x0008)  MISSED
	FGameplayTagContainer                              ContextTags;                                                // 0x02B0   (0x0020)  
	class UBoxComponent*                               BoxComponent;                                               // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.PitfallsChunk
/// Size: 0x0330 (816 bytes) (0x0002C0 - 0x000330) align 16 MaxSize: 0x0330
class UPitfallsChunk : public ULevel0Chunk
{ 
public:
	class UBoxComponent*                               PhotoBox;                                                   // 0x02C0   (0x0008)  
	class USub0PitfallChunk*                           SubChunk;                                                   // 0x02C8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x60];                                      // 0x02D0   (0x0060)  MISSED
};

/// Class /Script/BETGame.PlayerEquipmentWidget
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class UPlayerEquipmentWidget : public UUserWidget
{ 
public:
	class UUniformGridPanel*                           EquipmentGrid;                                              // 0x02D0   (0x0008)  
};

/// Class /Script/BETGame.PlayerTalker
/// Size: 0x02E8 (744 bytes) (0x0002A8 - 0x0002E8) align 8 MaxSize: 0x02E8
class APlayerTalker : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x30];                                      // 0x02A8   (0x0030)  MISSED
	class UVOIPTalker*                                 VOIPTalker;                                                 // 0x02D8   (0x0008)  
	class USoundAttenuation*                           AttenuationSettings;                                        // 0x02E0   (0x0008)  
};

/// Class /Script/BETGame.PoolroomsFluidSim
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class APoolroomsFluidSim : public AActor
{ 
public:
	float                                              SimulationWorldSize;                                        // 0x02A8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x02AC   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.PoolroomsFluidSim.GetNearbyPawns
	// TArray<APawn*> GetNearbyPawns();                                                                                         // [0x50b1860] Native|Protected|BlueprintCallable 
};

/// Class /Script/BETGame.PortraitActor
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class APortraitActor : public AActor
{ 
public:
	class USceneComponent*                             Root;                                                       // 0x02A8   (0x0008)  
	class UStaticMeshComponent*                        PortraitMesh;                                               // 0x02B0   (0x0008)  
};

/// Class /Script/BETGame.PP_Level2SteamValve
/// Size: 0x0300 (768 bytes) (0x0002B0 - 0x000300) align 8 MaxSize: 0x0300
class APP_Level2SteamValve : public ABETPuzzlePieceBase
{ 
public:
	class ALevel2PuzzleManager*                        PuzzleManager;                                              // 0x02B0   (0x0008)  
	TArray<class ASteamValve*>                         Valves;                                                     // 0x02B8   (0x0010)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x02C8   (0x0008)  MISSED
	class UClass*                                      ValveClass;                                                 // 0x02D0   (0x0008)  
	class UStaticMesh*                                 PipeMesh;                                                   // 0x02D8   (0x0008)  
	class USceneComponent*                             SceneRoot;                                                  // 0x02E0   (0x0008)  
	class USceneComponent*                             Valve1SpawnPoint;                                           // 0x02E8   (0x0008)  
	class USceneComponent*                             Valve2SpawnPoint;                                           // 0x02F0   (0x0008)  
	class USceneComponent*                             Valve3SpawnPoint;                                           // 0x02F8   (0x0008)  
};

/// Class /Script/BETGame.PP_Level2SteamValveSingle
/// Size: 0x0300 (768 bytes) (0x0002B0 - 0x000300) align 8 MaxSize: 0x0300
class APP_Level2SteamValveSingle : public ABETPuzzlePieceBase
{ 
public:
	bool                                               bDebug;                                                     // 0x02B0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x02B1   (0x0007)  MISSED
	class ALevel2HallwayManager*                       HallwayManager;                                             // 0x02B8   (0x0008)  
	class ALevel2PuzzleManager*                        PuzzleManager;                                              // 0x02C0   (0x0008)  
	bool                                               bIsOpen;                                                    // 0x02C8   (0x0001)  
	char                                               HallwayIndex;                                               // 0x02C9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x02CA   (0x0006)  MISSED
	class UStaticMeshComponent*                        HallwayLight;                                               // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        ValveLight;                                                 // 0x02D8   (0x0008)  
	class ASteamValve*                                 Valve;                                                      // 0x02E0   (0x0008)  
	class USceneComponent*                             ValveSpawnPoint;                                            // 0x02E8   (0x0008)  
	class UClass*                                      ValveClass;                                                 // 0x02F0   (0x0008)  
	class USceneComponent*                             SceneRoot;                                                  // 0x02F8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.PP_Level2SteamValveSingle.OnValveOpen
	// void OnValveOpen();                                                                                                      // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.PP_Level2SteamValveSingle.OnRep_bIsOpen
	// void OnRep_bIsOpen();                                                                                                    // [0x50b2010] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.PP_Level2SteamValveSingle.GetHallwayIndex
	// int32_t GetHallwayIndex();                                                                                               // [0x50b1fe0] Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.RandomEventInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class URandomEventInterface : public UInterface
{ 
public:


	/// Functions
	// Function /Script/BETGame.RandomEventInterface.OnToggleLights
	// void OnToggleLights(bool bIsOn);                                                                                         // [0x50b25d0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.RandomEventInterface.OnToggleAlarm
	// void OnToggleAlarm(bool bIsOn);                                                                                          // [0x50b2540] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.RandomEventInterface.OnTapesComplete
	// void OnTapesComplete();                                                                                                  // [0x5029a80] Native|Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.RevampedSkinStealer
/// Size: 0x0710 (1808 bytes) (0x000708 - 0x000710) align 16 MaxSize: 0x0710
class ARevampedSkinStealer : public AHostileCharacterEntity
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0708   (0x0008)  MISSED
};

/// Class /Script/BETGame.RevampedSkinStealerController
/// Size: 0x03D8 (984 bytes) (0x0003D0 - 0x0003D8) align 8 MaxSize: 0x03D8
class ARevampedSkinStealerController : public AAIController
{ 
public:
	class UBehaviorTree*                               BehaviourTree;                                              // 0x03D0   (0x0008)  
};

/// Class /Script/BETGame.RidableInnerTube
/// Size: 0x02D0 (720 bytes) (0x0002A8 - 0x0002D0) align 8 MaxSize: 0x02D0
class ARidableInnerTube : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x02A8   (0x0020)  MISSED
	class UStaticMeshComponent*                        InnerTubeMesh;                                              // 0x02C8   (0x0008)  


	/// Functions
	// Function /Script/BETGame.RidableInnerTube.OnInteract
	// void OnInteract(class ASurvivorCharacter* InstigatorCharacter);                                                          // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.SanityViewWidget
/// Size: 0x0308 (776 bytes) (0x0002D0 - 0x000308) align 8 MaxSize: 0x0308
class USanityViewWidget : public UUserWidget
{ 
public:
	class UMultiModalValueMappings*                    ValueMappings;                                              // 0x02D0   (0x0008)  
	class UUniformGridPanel*                           BioMarkerGrid;                                              // 0x02D8   (0x0008)  
	class UTextBlock*                                  SanityStatus;                                               // 0x02E0   (0x0008)  
	class UBioDisplayWidget*                           CORT;                                                       // 0x02E8   (0x0008)  
	class UBioDisplayWidget*                           P300;                                                       // 0x02F0   (0x0008)  
	class UBioDisplayWidget*                           GSR;                                                        // 0x02F8   (0x0008)  
	class UBioDisplayWidget*                           EPI;                                                        // 0x0300   (0x0008)  


	/// Functions
	// Function /Script/BETGame.SanityViewWidget.UpdateSanity
	// void UpdateSanity();                                                                                                     // [0x35a7b30] Native|Protected     
};

/// Class /Script/BETGame.SaveSlotMemory
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
class USaveSlotMemory : public USaveGame
{ 
public:
	SDK_UNDEFINED(80,668) /* TSet<FString> */          __um(SaveSlotNames);                                        // 0x0028   (0x0050)  
};

/// Class /Script/BETGame.SaveSlotWidget
/// Size: 0x0338 (824 bytes) (0x0002D0 - 0x000338) align 8 MaxSize: 0x0338
class USaveSlotWidget : public UUserWidget
{ 
public:
	class USelectSaveScreen*                           ParentScreen;                                               // 0x02D0   (0x0008)  
	FText                                              SaveSlotName;                                               // 0x02D8   (0x0018)  
	FText                                              SaveLevelName;                                              // 0x02E8   (0x0018)  
	class UTextBlock*                                  SaveSlotLevelText;                                          // 0x02F8   (0x0008)  
	class UTextBlock*                                  SaveSlotDifficultyText;                                     // 0x0300   (0x0008)  
	bool                                               bIsCompleted;                                               // 0x0308   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0309   (0x0007)  MISSED
	class UTextBlock*                                  SaveSlotNameText;                                           // 0x0310   (0x0008)  
	class UButton*                                     SelectSaveButton;                                           // 0x0318   (0x0008)  
	class UHorizontalBox*                              SaveSlot;                                                   // 0x0320   (0x0008)  
	class UButton*                                     DeleteSaveButton;                                           // 0x0328   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0330   (0x0008)  MISSED
};

/// Class /Script/BETGame.ScratcherAIController
/// Size: 0x03D0 (976 bytes) (0x0003D0 - 0x0003D0) align 8 MaxSize: 0x03D0
class AScratcherAIController : public AAIController
{ 
public:


	/// Functions
	// Function /Script/BETGame.ScratcherAIController.AlertScratcher
	// void AlertScratcher(float AlertDuration);                                                                                // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/BETGame.ScratcherCharacter
/// Size: 0x0720 (1824 bytes) (0x000708 - 0x000720) align 16 MaxSize: 0x0720
class AScratcherCharacter : public AHostileCharacterEntity
{ 
public:
	class ALevel2ChunkManager*                         ChunkManager;                                               // 0x0708   (0x0008)  
	bool                                               bIsAlerted;                                                 // 0x0710   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0711   (0x0003)  MISSED
	float                                              Rage;                                                       // 0x0714   (0x0004)  
	class APawn*                                       TargetPlayer;                                               // 0x0718   (0x0008)  


	/// Functions
	// Function /Script/BETGame.ScratcherCharacter.OnCurrentObjectivesUpdated
	// void OnCurrentObjectivesUpdated();                                                                                       // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/BETGame.ScratcherFootstepNotify
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UScratcherFootstepNotify : public UAnimNotify
{ 
public:
	class USoundBase*                                  FootstepSound;                                              // 0x0038   (0x0008)  
	class UClass*                                      FootstepShake;                                              // 0x0040   (0x0008)  
};

/// Class /Script/BETGame.Scratcher_Task_CheckForPlayerVis
/// Size: 0x0098 (152 bytes) (0x000098 - 0x000098) align 8 MaxSize: 0x0098
class UScratcher_Task_CheckForPlayerVis : public UBTTask_BlackboardBase
{ 
public:
};

/// Class /Script/BETGame.SecurityOfficeExitDoor
/// Size: 0x02E8 (744 bytes) (0x0002C0 - 0x0002E8) align 8 MaxSize: 0x02E8
class ASecurityOfficeExitDoor : public AElectricalClosetDoorway
{ 
public:
	class ULevel33OfficeChunk*                         ParentChunk;                                                // 0x02C0   (0x0008)  
	class AActor*                                      Keypad;                                                     // 0x02C8   (0x0008)  
	class UStaticMeshComponent*                        Doorway;                                                    // 0x02D0   (0x0008)  
	class UStaticMeshComponent*                        DoorFrame;                                                  // 0x02D8   (0x0008)  
	class UStaticMeshComponent*                        Door;                                                       // 0x02E0   (0x0008)  
};

/// Class /Script/BETGame.SecurityOfficeMonitor
/// Size: 0x02D8 (728 bytes) (0x0002A8 - 0x0002D8) align 8 MaxSize: 0x02D8
class ASecurityOfficeMonitor : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02A8   (0x0010)  MISSED
	class UStaticMeshComponent*                        ComputerMesh;                                               // 0x02B8   (0x0008)  
	class ULevel33OfficeChunk*                         ParentChunk;                                                // 0x02C0   (0x0008)  
	class ASurvivorCharacter*                          LocalInstigatorCharacter;                                   // 0x02C8   (0x0008)  
	bool                                               bIsActivated;                                               // 0x02D0   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x02D1   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.SecurityOfficeMonitor.OnRep_IsActivated
	// void OnRep_IsActivated();                                                                                                // [0x50b4250] Final|Native|Protected 
	// Function /Script/BETGame.SecurityOfficeMonitor.OnMonitorChange
	// void OnMonitorChange();                                                                                                  // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/BETGame.SecurityOfficeMonitor.OnCorrectCode
	// void OnCorrectCode();                                                                                                    // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/BETGame.SelectSaveScreen
/// Size: 0x0338 (824 bytes) (0x0002F0 - 0x000338) align 8 MaxSize: 0x0338
class USelectSaveScreen : public UCreateGameBaseWidget
{ 
public:
	class UButton*                                     CreateSaveButton;                                           // 0x02F0   (0x0008)  
	class UButton*                                     DeleteSaveButton;                                           // 0x02F8   (0x0008)  
	class UScrollBox*                                  SavesScrollBox;                                             // 0x0300   (0x0008)  
	class UClass*                                      SaveSlotWidgetClass;                                        // 0x0308   (0x0008)  
	TArray<class USaveSlotWidget*>                     SaveSlotWidgets;                                            // 0x0310   (0x0010)  
	class UWidgetSwitcher*                             WidgetSwitcher;                                             // 0x0320   (0x0008)  
	FString                                            SaveSlotToBeDeleted;                                        // 0x0328   (0x0010)  


	/// Functions
	// Function /Script/BETGame.SelectSaveScreen.TryDeleteSaveSlot
	// void TryDeleteSaveSlot(FString SlotName);                                                                                // [0x50b4700] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SelectSaveScreen.RefreshSlots
	// void RefreshSlots();                                                                                                     // [0x50b46e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SelectSaveScreen.OnSaveLoad
	// void OnSaveLoad(FString SlotName, int32_t UserIndex, class USaveGame* SaveGame);                                         // [0x50b45c0] Final|Native|Protected 
	// Function /Script/BETGame.SelectSaveScreen.OnDeleteSaveClicked
	// void OnDeleteSaveClicked();                                                                                              // [0x50b45a0] Final|Native|Protected 
	// Function /Script/BETGame.SelectSaveScreen.OnCreateSaveClicked
	// void OnCreateSaveClicked();                                                                                              // [0x505e2c0] Final|Native|Protected 
};

/// Class /Script/BETGame.SimplexNoiseToDensity
/// Size: 0x00A8 (168 bytes) (0x000068 - 0x0000A8) align 8 MaxSize: 0x00A8
class USimplexNoiseToDensity : public UPCGBlueprintElement
{ 
public:
	double                                             Gappiness;                                                  // 0x0068   (0x0008)  
	double                                             Persistance;                                                // 0x0070   (0x0008)  
	int32_t                                            Octaves;                                                    // 0x0078   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x007C   (0x0004)  MISSED
	double                                             Factor;                                                     // 0x0080   (0x0008)  
	double                                             Frequency;                                                  // 0x0088   (0x0008)  
	bool                                               ZeroToOne;                                                  // 0x0090   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0091   (0x0003)  MISSED
	int32_t                                            SeedOffset;                                                 // 0x0094   (0x0004)  
	TArray<FPCGPoint>                                  OutputPoints;                                               // 0x0098   (0x0010)  
};

/// Class /Script/BETGame.SmilerEntity
/// Size: 0x02F8 (760 bytes) (0x0002A8 - 0x0002F8) align 8 MaxSize: 0x02F8
class ASmilerEntity : public AActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x02A8   (0x0010)  MISSED
	FTimerHandle                                       FindPlayerHandle;                                           // 0x02B8   (0x0008)  
	bool                                               bIsPlayerLookingClose;                                      // 0x02C0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x02C1   (0x0003)  MISSED
	float                                              TimeAlive;                                                  // 0x02C4   (0x0004)  
	float                                              LookAtPlayerInterval;                                       // 0x02C8   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x02CC   (0x0004)  MISSED
	class APawn*                                       ClosestPawn;                                                // 0x02D0   (0x0008)  
	FGameplayTagContainer                              GameplayTags;                                               // 0x02D8   (0x0020)  
};

/// Class /Script/BETGame.SpectateHUDWidget
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class USpectateHUDWidget : public UUserWidget
{ 
public:
	class UTextBlock*                                  ViewingPlayerName;                                          // 0x02D0   (0x0008)  


	/// Functions
	// Function /Script/BETGame.SpectateHUDWidget.GetViewingPlayerName
	// FText GetViewingPlayerName();                                                                                            // [0x50b5640] Final|Native|Public|BlueprintCallable|BlueprintPure 
};

/// Class /Script/BETGame.SquirrelNoiseFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USquirrelNoiseFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BETGame.SquirrelNoiseFunctionLibrary.GetFloat
	// float GetFloat(int32_t Value, int32_t Seed);                                                                             // [0x50b6220] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/BETGame.SquirrelNoiseFunctionLibrary.GetDouble
	// double GetDouble(int32_t Value, int32_t Seed);                                                                           // [0x50b6100] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/BETGame.SquirrelNoiseFunctionLibrary.Get4DNoise
	// int32_t Get4DNoise(int32_t posX, int32_t posY, int32_t posZ, int32_t posW, int32_t Seed);                                // [0x50b5f30] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/BETGame.SquirrelNoiseFunctionLibrary.Get3DPointNoise
	// int32_t Get3DPointNoise(FIntVector& V, int32_t Seed);                                                                    // [0x50b5e00] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/BETGame.SquirrelNoiseFunctionLibrary.Get3DNoise
	// int32_t Get3DNoise(int32_t posX, int32_t posY, int32_t posZ, int32_t Seed);                                              // [0x50b5c80] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/BETGame.SquirrelNoiseFunctionLibrary.Get2DPointNoise
	// int32_t Get2DPointNoise(FIntPoint& Point, int32_t Seed);                                                                 // [0x50b5b60] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/BETGame.SquirrelNoiseFunctionLibrary.Get2DNoise
	// int32_t Get2DNoise(int32_t posX, int32_t posY, int32_t Seed);                                                            // [0x50b5a20] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/BETGame.SquirrelNoiseFunctionLibrary.Get1DNoise
	// int32_t Get1DNoise(int32_t Value, int32_t Seed);                                                                         // [0x50b5920] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/BETGame.StartingChunk
/// Size: 0x02C8 (712 bytes) (0x0002C0 - 0x0002C8) align 8 MaxSize: 0x02C8
class UStartingChunk : public ULevel0Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x02C0   (0x0008)  MISSED
};

/// Class /Script/BETGame.Sub0Chunk
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class USub0Chunk : public ULevel0Chunk
{ 
public:
};

/// Class /Script/BETGame.Sub0RandomRoomChunk
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class USub0RandomRoomChunk : public USub0Chunk
{ 
public:
};

/// Class /Script/BETGame.Sub0CampRoomChunk
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class USub0CampRoomChunk : public USub0RandomRoomChunk
{ 
public:
};

/// Class /Script/BETGame.Sub0ElevatorChunk
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class USub0ElevatorChunk : public USub0Chunk
{ 
public:
};

/// Class /Script/BETGame.Sub0ExitChunk
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class USub0ExitChunk : public USub0Chunk
{ 
public:
};

/// Class /Script/BETGame.Sub0FurnishedRoomChunk
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class USub0FurnishedRoomChunk : public USub0RandomRoomChunk
{ 
public:
};

/// Class /Script/BETGame.Sub0PitfallChunk
/// Size: 0x0320 (800 bytes) (0x0002C0 - 0x000320) align 16 MaxSize: 0x0320
class USub0PitfallChunk : public USub0Chunk
{ 
public:
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x02C0   (0x0060)  MISSED
};

/// Class /Script/BETGame.Sub0UpsideDownRoomChunk
/// Size: 0x02C0 (704 bytes) (0x0002C0 - 0x0002C0) align 8 MaxSize: 0x02C0
class USub0UpsideDownRoomChunk : public USub0RandomRoomChunk
{ 
public:
};

/// Class /Script/BETGame.BETAnimInstance
/// Size: 0x03E0 (992 bytes) (0x0003B8 - 0x0003E0) align 16 MaxSize: 0x03E0
class UBETAnimInstance : public UAnimInstance
{ 
public:
	FGameplayTagBlueprintPropertyMap                   GameplayTagPropertyMap;                                     // 0x03B8   (0x0020)  
	float                                              GroundDistance;                                             // 0x03D8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x03DC   (0x0004)  MISSED
};

/// Class /Script/BETGame.SurvivorAnimInstance
/// Size: 0x03E0 (992 bytes) (0x0003E0 - 0x0003E0) align 16 MaxSize: 0x03E0
class USurvivorAnimInstance : public UBETAnimInstance
{ 
public:
};

/// Class /Script/BETGame.SurvivorAttributeSet
/// Size: 0x00D0 (208 bytes) (0x000030 - 0x0000D0) align 8 MaxSize: 0x00D0
class USurvivorAttributeSet : public UAttributeSet
{ 
public:
	FGameplayAttributeData                             Stamina;                                                    // 0x0030   (0x0010)  
	FGameplayAttributeData                             MaxStamina;                                                 // 0x0040   (0x0010)  
	FGameplayAttributeData                             StaminaRegenRate;                                           // 0x0050   (0x0010)  
	FGameplayAttributeData                             Sanity;                                                     // 0x0060   (0x0010)  
	FGameplayAttributeData                             MaxSanity;                                                  // 0x0070   (0x0010)  
	FGameplayAttributeData                             SanityDepletionRate;                                        // 0x0080   (0x0010)  
	FGameplayAttributeData                             LookSpeedMultiplier;                                        // 0x0090   (0x0010)  
	FGameplayAttributeData                             MovementSpeedMultiplier;                                    // 0x00A0   (0x0010)  
	FGameplayAttributeData                             ReviveDuration;                                             // 0x00B0   (0x0010)  
	FGameplayAttributeData                             DownedBlood;                                                // 0x00C0   (0x0010)  


	/// Functions
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_StaminaRegenRate
	// void OnRep_StaminaRegenRate(FGameplayAttributeData& OldStaminaRegenRate);                                                // [0x50b80b0] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_Stamina
	// void OnRep_Stamina(FGameplayAttributeData& OldStamina);                                                                  // [0x50b8000] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_SanityDepletionRate
	// void OnRep_SanityDepletionRate(FGameplayAttributeData& OldSanityDepletionRate);                                          // [0x50b7f50] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_Sanity
	// void OnRep_Sanity(FGameplayAttributeData& OldSanity);                                                                    // [0x50b7ea0] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_ReviveDuration
	// void OnRep_ReviveDuration(FGameplayAttributeData& OldReviveDuration);                                                    // [0x50b7df0] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_MovementSpeedMultiplier
	// void OnRep_MovementSpeedMultiplier(FGameplayAttributeData& OldMovementSpeedMultiplier);                                  // [0x50b7d40] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_MaxStamina
	// void OnRep_MaxStamina(FGameplayAttributeData& OldMaxStamina);                                                            // [0x50b7c90] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_MaxSanity
	// void OnRep_MaxSanity(FGameplayAttributeData& OnRep_MaxSanity);                                                           // [0x50b7be0] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_LookSpeedMultiplier
	// void OnRep_LookSpeedMultiplier(FGameplayAttributeData& OldLookSpeedMultiplier);                                          // [0x50b7b30] Native|Protected|HasOutParms 
	// Function /Script/BETGame.SurvivorAttributeSet.OnRep_DownedBlood
	// void OnRep_DownedBlood(FGameplayAttributeData& OldDownedBlood);                                                          // [0x50b7a80] Native|Protected|HasOutParms 
};

/// Class /Script/BETGame.SurvivorCharacter
/// Size: 0x07C0 (1984 bytes) (0x000650 - 0x0007C0) align 16 MaxSize: 0x07C0
class ASurvivorCharacter : public ACharacter
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x0650   (0x0018)  MISSED
	bool                                               bCollapsePlayer;                                            // 0x0668   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0669   (0x0007)  MISSED
	FTimerHandle                                       EnemyCheckTimerHandle;                                      // 0x0670   (0x0008)  
	int32_t                                            PlayerNumber;                                               // 0x0678   (0x0004)  
	char                                               RemoteViewYaw;                                              // 0x067C   (0x0001)  
	unsigned char                                      UnknownData02_6[0x1B];                                      // 0x067D   (0x001B)  MISSED
	SDK_UNDEFINED(16,669) /* FMulticastInlineDelegate */ __um(OnGASInputBound);                                    // 0x0698   (0x0010)  
	unsigned char                                      UnknownData03_6[0x8];                                       // 0x06A8   (0x0008)  MISSED
	SDK_UNDEFINED(16,670) /* FMulticastInlineDelegate */ __um(OnASCInputBound);                                    // 0x06B0   (0x0010)  
	unsigned char                                      UnknownData04_6[0x4];                                       // 0x06C0   (0x0004)  MISSED
	TWeakObjectPtr<class UBETAbilitySystemComponent*>  AbilitySystemComponent;                                     // 0x06C4   (0x0008)  
	unsigned char                                      UnknownData05_6[0xC];                                       // 0x06CC   (0x000C)  MISSED
	TArray<class UClass*>                              CharacterAbilities;                                         // 0x06D8   (0x0010)  
	class UClass*                                      DefaultAttributes;                                          // 0x06E8   (0x0008)  
	TArray<class UClass*>                              StartupEffects;                                             // 0x06F0   (0x0010)  
	FGameplayTagContainer                              DefaultTags;                                                // 0x0700   (0x0020)  
	float                                              LocalMeshXOffset;                                           // 0x0720   (0x0004)  
	unsigned char                                      UnknownData06_6[0x4];                                       // 0x0724   (0x0004)  MISSED
	class UAIPerceptionStimuliSourceComponent*         StimuliSourceComponent;                                     // 0x0728   (0x0008)  
	class UCameraComponent*                            CameraComponent;                                            // 0x0730   (0x0008)  
	class USurvivorSpringArmComponent*                 SpringArm;                                                  // 0x0738   (0x0008)  
	class UBETEquipmentManagerComponent*               EquipmentManagerComponent;                                  // 0x0740   (0x0008)  
	class UBETSanityComponent*                         SanityComponent;                                            // 0x0748   (0x0008)  
	SDK_UNDEFINED(16,671) /* TArray<TWeakObjectPtr<UTexture*>> */ __um(HazmatSuitTextures);                        // 0x0750   (0x0010)  
	TWeakObjectPtr<class USoundAttenuation*>           VOIPAttenuation;                                            // 0x0760   (0x0008)  
	unsigned char                                      UnknownData07_6[0x20];                                      // 0x0768   (0x0020)  MISSED
	float                                              DownedEyeHeight;                                            // 0x0788   (0x0004)  
	unsigned char                                      UnknownData08_6[0x4];                                       // 0x078C   (0x0004)  MISSED
	class UVOIPTalker*                                 VOIPTalker;                                                 // 0x0790   (0x0008)  
	float                                              MouseSensitivity;                                           // 0x0798   (0x0004)  
	unsigned char                                      UnknownData09_6[0x4];                                       // 0x079C   (0x0004)  MISSED
	class AActor*                                      LineTraceActor;                                             // 0x07A0   (0x0008)  
	class AActor*                                      LastSeenEnemy;                                              // 0x07A8   (0x0008)  
	class UClass*                                      ReviveItemDefinition;                                       // 0x07B0   (0x0008)  
	unsigned char                                      UnknownData10_7[0x8];                                       // 0x07B8   (0x0008)  MISSED


	/// Functions
	// Function /Script/BETGame.SurvivorCharacter.UpdateMeshOffsetForViewer
	// void UpdateMeshOffsetForViewer(bool bShouldOffset);                                                                      // [0x50b8f80] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCharacter.ToggleEnemyCheckTimer
	// void ToggleEnemyCheckTimer(bool bOn);                                                                                    // [0x50b8ef0] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCharacter.OnVoiceProxInitialized
	// void OnVoiceProxInitialized();                                                                                           // [0x50b8ed0] Final|Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCharacter.OnRep_PlayerNumber
	// void OnRep_PlayerNumber();                                                                                               // [0x50b8eb0] Native|Public        
	// Function /Script/BETGame.SurvivorCharacter.OnRep_CollapsePlayer
	// void OnRep_CollapsePlayer();                                                                                             // [0x50b8e90] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCharacter.OnPlayerNumberLoad
	// void OnPlayerNumberLoad();                                                                                               // [0x50b8e70] Final|Native|Public  
	// Function /Script/BETGame.SurvivorCharacter.OnGASInputBound__DelegateSignature
	// void OnGASInputBound__DelegateSignature();                                                                               // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.SurvivorCharacter.OnAttributesInitialized__DelegateSignature
	// void OnAttributesInitialized__DelegateSignature(class ASurvivorCharacter* Character);                                    // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.SurvivorCharacter.OnASCInputBound__DelegateSignature
	// void OnASCInputBound__DelegateSignature();                                                                               // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.SurvivorCharacter.NotifyServerWeJoined
	// void NotifyServerWeJoined();                                                                                             // [0x50b8e50] Net|NetReliableNative|Event|Protected|NetServer 
	// Function /Script/BETGame.SurvivorCharacter.LineTrace
	// class AActor* LineTrace(bool bPure, float Distance);                                                                     // [0x50b8d60] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCharacter.KillPlayer
	// void KillPlayer();                                                                                                       // [0x3dd8ac0] BlueprintAuthorityOnly|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCharacter.K2_OnRepPlayerState
	// void K2_OnRepPlayerState();                                                                                              // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.SurvivorCharacter.K2_OnLocalPlayerConnected
	// void K2_OnLocalPlayerConnected();                                                                                        // [0x14c8bd0] BlueprintAuthorityOnly|Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.SurvivorCharacter.GetStamina
	// float GetStamina();                                                                                                      // [0x50b8d30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorCharacter.GetScrollAxisValue
	// float GetScrollAxisValue();                                                                                              // [0x50b8cf0] Native|Event|Public|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorCharacter.GetPlayersInProximity
	// float GetPlayersInProximity(float MaxDistance, float MinDistance);                                                       // [0x50b8c10] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCharacter.GetMovementSpeedMultiplier
	// float GetMovementSpeedMultiplier();                                                                                      // [0x50b8be0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorCharacter.GetMaxStamina
	// float GetMaxStamina();                                                                                                   // [0x50b8bb0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorCharacter.GetLookSpeedMultiplier
	// float GetLookSpeedMultiplier();                                                                                          // [0x50b8b80] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorCharacter.GetLookAtActor
	// class AActor* GetLookAtActor();                                                                                          // [0x50b8b60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorCharacter.DownTagChange
	// void DownTagChange(FGameplayTag CallbackTag, int32_t NewCount);                                                          // [0x50b8a90] Native|Protected     
	// Function /Script/BETGame.SurvivorCharacter.CheckEnemyVis
	// void CheckEnemyVis();                                                                                                    // [0x50b8a70] Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.SurvivorCMC
/// Size: 0x0FF0 (4080 bytes) (0x000FB8 - 0x000FF0) align 16 MaxSize: 0x0FF0
class USurvivorCMC : public UCharacterMovementComponent
{ 
public:
	float                                              WalkSpeed;                                                  // 0x0FB8   (0x0004)  
	float                                              JogSpeed;                                                   // 0x0FBC   (0x0004)  
	float                                              SprintSpeed;                                                // 0x0FC0   (0x0004)  
	float                                              WalkAcceleration;                                           // 0x0FC4   (0x0004)  
	float                                              JogAcceleration;                                            // 0x0FC8   (0x0004)  
	float                                              SprintAcceleration;                                         // 0x0FCC   (0x0004)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0FD0   (0x0020)  MISSED


	/// Functions
	// Function /Script/BETGame.SurvivorCMC.SetSprinting
	// void SetSprinting(bool sprinting);                                                                                       // [0x50b9440] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCMC.SetJogging
	// void SetJogging(bool jogging);                                                                                           // [0x50b93b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorCMC.IsBaseMoving
	// bool IsBaseMoving(FVector Axis);                                                                                         // [0x50b9310] Final|Native|Private|HasDefaults|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.SurvivorFootstepAnimNotify
/// Size: 0x0080 (128 bytes) (0x000038 - 0x000080) align 8 MaxSize: 0x0080
class USurvivorFootstepAnimNotify : public UAnimNotify
{ 
public:
	class USoundBase*                                  CarpetSound;                                                // 0x0038   (0x0008)  
	class USoundBase*                                  ConcreteSound;                                              // 0x0040   (0x0008)  
	class USoundBase*                                  ConcreteWetSound;                                           // 0x0048   (0x0008)  
	class USoundBase*                                  FloodedSound;                                               // 0x0050   (0x0008)  
	class USoundBase*                                  MetalSound;                                                 // 0x0058   (0x0008)  
	class USoundAttenuation*                           FootstepAttenuation;                                        // 0x0060   (0x0008)  
	class UClass*                                      FootstepShake;                                              // 0x0068   (0x0008)  
	class UCurveFloat*                                 FootstepVolumeCurve;                                        // 0x0070   (0x0008)  
	class UCurveFloat*                                 FootstepEntityNoiseCurve;                                   // 0x0078   (0x0008)  
};

/// Class /Script/BETGame.SurvivorJumpAbility
/// Size: 0x03B0 (944 bytes) (0x0003B0 - 0x0003B0) align 8 MaxSize: 0x03B0
class USurvivorJumpAbility : public UBETGameplayAbility
{ 
public:
};

/// Class /Script/BETGame.SurvivorPlayerState
/// Size: 0x0398 (920 bytes) (0x000360 - 0x000398) align 8 MaxSize: 0x0398
class ASurvivorPlayerState : public APlayerState
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0360   (0x0008)  MISSED
	class UBETAbilitySystemComponent*                  AbilitySystemComponent;                                     // 0x0368   (0x0008)  
	class USurvivorAttributeSet*                       AttributeSetBase;                                           // 0x0370   (0x0008)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x0378   (0x0020)  MISSED


	/// Functions
	// Function /Script/BETGame.SurvivorPlayerState.GetStaminaRegenRate
	// float GetStaminaRegenRate();                                                                                             // [0x50bab80] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorPlayerState.GetStamina
	// float GetStamina();                                                                                                      // [0x50bab50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorPlayerState.GetMaxStamina
	// float GetMaxStamina();                                                                                                   // [0x50bab20] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorPlayerState.GetAttributeSetBase
	// class USurvivorAttributeSet* GetAttributeSetBase();                                                                      // [0x50baaf0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorPlayerState.GetAbilitySystemComponent
	// class UAbilitySystemComponent* GetAbilitySystemComponent();                                                              // [0x50baab0] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.SurvivorLobbyPlayerState
/// Size: 0x03A0 (928 bytes) (0x000398 - 0x0003A0) align 8 MaxSize: 0x03A0
class ASurvivorLobbyPlayerState : public ASurvivorPlayerState
{ 
public:
	bool                                               bIsReady;                                                   // 0x0398   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0399   (0x0007)  MISSED


	/// Functions
	// Function /Script/BETGame.SurvivorLobbyPlayerState.OnRep_bIsReady
	// void OnRep_bIsReady();                                                                                                   // [0x50ae730] Native|Protected     
};

/// Class /Script/BETGame.SurvivorPlayerCameraManager
/// Size: 0x25C0 (9664 bytes) (0x002598 - 0x0025C0) align 16 MaxSize: 0x25C0
class ASurvivorPlayerCameraManager : public APlayerCameraManager
{ 
public:
	class UCameraModifier_Tilt*                        CameraModifier_Tilt;                                        // 0x2598   (0x0008)  
	class ACharacter*                                  SpectateTarget;                                             // 0x25A0   (0x0008)  
	unsigned char                                      UnknownData00_7[0x18];                                      // 0x25A8   (0x0018)  MISSED


	/// Functions
	// Function /Script/BETGame.SurvivorPlayerCameraManager.PlayWorldShakeWithAmplitude
	// void PlayWorldShakeWithAmplitude(class UObject* WorldContextObject, class UClass* Shake, FVector Epicenter, float InnerRadius, float OuterRadius, float Falloff, bool bOrientShakeTowardsEpicenter, float Amplitude); // [0x50b9cd0] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/BETGame.SurvivorPlayerCameraManager.OnSettingsChanged
	// void OnSettingsChanged();                                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/BETGame.SurvivorPlayerCameraManager.GetFadeAmount
	// float GetFadeAmount();                                                                                                   // [0x50b9cb0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/BETGame.SurvivorPlayerController
/// Size: 0x0908 (2312 bytes) (0x0008B8 - 0x000908) align 8 MaxSize: 0x0908
class ASurvivorPlayerController : public AMultiplayerPlayerController
{ 
public:
	SDK_UNDEFINED(16,672) /* FMulticastInlineDelegate */ __um(OnInputModeChanged);                                 // 0x08B8   (0x0010)  
	SDK_UNDEFINED(16,673) /* FMulticastInlineDelegate */ __um(OnHUDInitialized);                                   // 0x08C8   (0x0010)  
	bool                                               bHasCompletedGeneration;                                    // 0x08D8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x08D9   (0x0007)  MISSED
	class UClass*                                      HUDWidgetClass;                                             // 0x08E0   (0x0008)  
	class UHUDWidget*                                  HUDRef;                                                     // 0x08E8   (0x0008)  
	class UClass*                                      SpectateHUDWidgetClass;                                     // 0x08F0   (0x0008)  
	class USpectateHUDWidget*                          SpectateHUDRef;                                             // 0x08F8   (0x0008)  
	class UBETServerCheatComponent*                    ServerCheatComponent;                                       // 0x0900   (0x0008)  


	/// Functions
	// Function /Script/BETGame.SurvivorPlayerController.ToggleSpectatingState
	// void ToggleSpectatingState(bool bIsSpectating);                                                                          // [0x50ba770] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorPlayerController.SpectatePlayer
	// bool SpectatePlayer(int32_t dir);                                                                                        // [0x50ba6d0] Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorPlayerController.ServerToggleSpectatingState
	// void ServerToggleSpectatingState(bool bIsSpectating);                                                                    // [0x50ba640] Net|NetReliableNative|Event|Public|NetServer|BlueprintCallable 
	// Function /Script/BETGame.SurvivorPlayerController.PostMapInit
	// void PostMapInit();                                                                                                      // [0x50ba620] Native|Event|Public|BlueprintEvent 
	// Function /Script/BETGame.SurvivorPlayerController.OnLeavingMap
	// void OnLeavingMap();                                                                                                     // [0x50ba600] Native|Protected     
	// Function /Script/BETGame.SurvivorPlayerController.OnInputModeChanged__DelegateSignature
	// void OnInputModeChanged__DelegateSignature();                                                                            // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.SurvivorPlayerController.OnHUDInitialized__DelegateSignature
	// void OnHUDInitialized__DelegateSignature();                                                                              // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/BETGame.SurvivorPlayerController.NotifyGenerationComplete
	// void NotifyGenerationComplete();                                                                                         // [0x50ba5e0] Net|NetReliableNative|Event|Protected|NetServer 
	// Function /Script/BETGame.SurvivorPlayerController.InitObjectivesWidgets
	// void InitObjectivesWidgets();                                                                                            // [0x50ba5c0] Final|Native|Protected 
	// Function /Script/BETGame.SurvivorPlayerController.GetInventoryManagers
	// TMap<FGameplayTag, UBETInventoryManagerComponent*> GetInventoryManagers();                                               // [0x50ba4f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/BETGame.SurvivorPlayerController.DropAllItemsOnDeath
	// void DropAllItemsOnDeath();                                                                                              // [0x50ba4d0] Final|Native|Protected|BlueprintCallable 
	// Function /Script/BETGame.SurvivorPlayerController.CreateHUD
	// void CreateHUD();                                                                                                        // [0x50ba4b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/BETGame.SurvivorPlayerController.BindChunkManagerDelegates
	// void BindChunkManagerDelegates(class ABETChunkManagerBase* NewChunkManager);                                             // [0x50ba420] Final|Native|Protected 
};

/// Class /Script/BETGame.SurvivorSpringArmComponent
/// Size: 0x0330 (816 bytes) (0x000330 - 0x000330) align 16 MaxSize: 0x0330
class USurvivorSpringArmComponent : public USpringArmComponent
{ 
public:
};

/// Class /Script/BETGame.SyncedNetClockFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USyncedNetClockFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BETGame.SyncedNetClockFunctionLibrary.GetServerWorldTimeDelta
	// float GetServerWorldTimeDelta(class UObject* WorldContextObject);                                                        // [0x50baf50] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/BETGame.SyncedNetClockFunctionLibrary.GetServerWorldTime
	// float GetServerWorldTime(class UObject* WorldContextObject);                                                             // [0x50baec0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
};

/// Class /Script/BETGame.TeleportPoint
/// Size: 0x02A8 (680 bytes) (0x0002A8 - 0x0002A8) align 8 MaxSize: 0x02A8
class ATeleportPoint : public AActor
{ 
public:
};

/// Class /Script/BETGame.TestEntity
/// Size: 0x06D0 (1744 bytes) (0x0006D0 - 0x0006D0) align 16 MaxSize: 0x06D0
class ATestEntity : public ABETCharacterEntityBase
{ 
public:
};

/// Class /Script/BETGame.TestEntityController
/// Size: 0x03D8 (984 bytes) (0x0003D0 - 0x0003D8) align 8 MaxSize: 0x03D8
class ATestEntityController : public ABETChracterEntityBaseController
{ 
public:
	class UBehaviorTree*                               BehaviourTree;                                              // 0x03D0   (0x0008)  
};

/// Class /Script/BETGame.TrafficLightActor
/// Size: 0x02C0 (704 bytes) (0x0002B8 - 0x0002C0) align 8 MaxSize: 0x02C0
class ATrafficLightActor : public ABETProceduralActor
{ 
public:
	float                                              LightIntensity;                                             // 0x02B8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x02BC   (0x0004)  MISSED


	/// Functions
	// Function /Script/BETGame.TrafficLightActor.ToggleLight
	// void ToggleLight(int32_t LightIndex, bool bIsOn);                                                                        // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/BETGame.TrafficLightActor.SetActiveLight
	// void SetActiveLight(int32_t LightIndex);                                                                                 // [0x50bb770] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/BETGame.VHSTape
/// Size: 0x02F0 (752 bytes) (0x0002B8 - 0x0002F0) align 8 MaxSize: 0x02F0
class AVHSTape : public AStaticMeshActor
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x02B8   (0x0008)  MISSED
	FGameplayTagContainer                              ContextTags;                                                // 0x02C0   (0x0020)  
	class UStaticMesh*                                 PickupMesh;                                                 // 0x02E0   (0x0008)  
	class USoundBase*                                  PickupSound;                                                // 0x02E8   (0x0008)  
};

/// Class /Script/BETGame.VHSTimeWidget
/// Size: 0x02F0 (752 bytes) (0x0002D0 - 0x0002F0) align 8 MaxSize: 0x02F0
class UVHSTimeWidget : public UUserWidget
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x02D0   (0x0018)  MISSED
	class UTextBlock*                                  MenuClockText;                                              // 0x02E8   (0x0008)  
};

/// Class /Script/BETGame.BETCurveAnimSubsystem
/// Size: 0x0070 (112 bytes) (0x000040 - 0x000070) align 8 MaxSize: 0x0070
class UBETCurveAnimSubsystem : public UTickableWorldSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0040   (0x0030)  MISSED
};

/// Class /Script/BETGame.InventoryFragment_EquippableItem
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UInventoryFragment_EquippableItem : public UBETInventoryItemFragment
{ 
public:
	class UClass*                                      EquipmentDefinition;                                        // 0x0028   (0x0008)  
};

/// Class /Script/BETGame.BETAssetManager
/// Size: 0x05D0 (1488 bytes) (0x0004D0 - 0x0005D0) align 8 MaxSize: 0x05D0
class UBETAssetManager : public UAssetManager
{ 
public:
	TWeakObjectPtr<class UBETGameData*>                BETGameDataPath;                                            // 0x04D0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x04D8   (0x0020)  MISSED
	TMap<class UClass*, class UPrimaryDataAsset*>      GameDataMap;                                                // 0x04F8   (0x0050)  
	unsigned char                                      UnknownData01_6[0x10];                                      // 0x0548   (0x0010)  MISSED
	SDK_UNDEFINED(80,674) /* TSet<UObject*> */         __um(LoadedAssets);                                         // 0x0558   (0x0050)  
	unsigned char                                      UnknownData02_7[0x28];                                      // 0x05A8   (0x0028)  MISSED
};

/// Class /Script/BETGame.BETGameData
/// Size: 0x0058 (88 bytes) (0x000030 - 0x000058) align 8 MaxSize: 0x0058
class UBETGameData : public UPrimaryDataAsset
{ 
public:
	TSoftObjectPtr<class UClass*>                      DownImmunityGameplayEffect;                                 // 0x0030   (0x0028)  
};

/// Struct /Script/BETGame.CardinalVector
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FCardinalVector
{ 
	unsigned char                                      UnknownData00_2[0x28];                                      // 0x0000   (0x0028)  MISSED
};

/// Struct /Script/BETGame.BETInventoryChangeMessage
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FBETInventoryChangeMessage
{ 
	class UActorComponent*                             InventoryOwner;                                             // 0x0000   (0x0008)  
	FBETInventoryEntry                                 Entry;                                                      // 0x0008   (0x0030)  
	int32_t                                            NewCount;                                                   // 0x0038   (0x0004)  
	int32_t                                            Delta;                                                      // 0x003C   (0x0004)  
};

/// Struct /Script/BETGame.BETQuickBarSlotsChangedMessage
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FBETQuickBarSlotsChangedMessage
{ 
	class AActor*                                      Owner;                                                      // 0x0000   (0x0008)  
	TArray<FBETInventoryEntry>                         Slots;                                                      // 0x0008   (0x0010)  
};

/// Struct /Script/BETGame.BETQuickBarActiveIndexChangedMessage
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FBETQuickBarActiveIndexChangedMessage
{ 
	class AActor*                                      Owner;                                                      // 0x0000   (0x0008)  
	int32_t                                            ActiveIndex;                                                // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x000C   (0x0004)  MISSED
};

/// Struct /Script/BETGame.LevelInteractObjectData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FLevelInteractObjectData
{ 
	unsigned char                                      UnknownData00_2[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/BETGame.SectorContainer
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 4 MaxSize: 0x0018
struct FSectorContainer
{ 
	unsigned char                                      UnknownData00_2[0x18];                                      // 0x0000   (0x0018)  MISSED
};

/// Struct /Script/BETGame.SectorRoom
/// Size: 0x0018 (24 bytes) (0x000018 - 0x000018) align 4 MaxSize: 0x0018
struct FSectorRoom : FSectorContainer
{ 
};

/// Struct /Script/BETGame.TreeNode
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FTreeNode
{ 
	unsigned char                                      UnknownData00_2[0x30];                                      // 0x0000   (0x0030)  MISSED
};

/// Struct /Script/BETGame.BETEndingPathData
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FBETEndingPathData
{ 
	TArray<FLevelData>                                 VisitedLevels;                                              // 0x0000   (0x0010)  
	int32_t                                            LevelAttempts;                                              // 0x0010   (0x0004)  
	int32_t                                            TotalMinutes;                                               // 0x0014   (0x0004)  
};

/// Struct /Script/BETGame.PickupTemplate
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPickupTemplate
{ 
	int32_t                                            StackCount;                                                 // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UClass*                                      ItemDef;                                                    // 0x0008   (0x0008)  
};

/// Struct /Script/BETGame.PickupInstance
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FPickupInstance
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/BETGame.InventoryPickup
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FInventoryPickup
{ 
	TArray<FPickupInstance>                            Instances;                                                  // 0x0000   (0x0010)  
	TArray<FPickupTemplate>                            Templates;                                                  // 0x0010   (0x0010)  
};

/// Struct /Script/BETGame.Level33PuzzleSolution
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FLevel33PuzzleSolution
{ 
	FColor                                             Color;                                                      // 0x0000   (0x0004)  
	int32_t                                            Number;                                                     // 0x0004   (0x0004)  
	int32_t                                            Symbol;                                                     // 0x0008   (0x0004)  
};

/// Struct /Script/BETGame.TrophyPuzzleData
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FTrophyPuzzleData
{ 
	bool                                               bIsActivated;                                               // 0x0000   (0x0001)  
	bool                                               bIsChosenSolution;                                          // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x0002   (0x0006)  MISSED
	FVector                                            VentLocation;                                               // 0x0008   (0x0018)  
};

/// Struct /Script/BETGame.LevelFunExitPingMessage
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FLevelFunExitPingMessage
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/BETGame.LevelFunBlackoutMessage
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FLevelFunBlackoutMessage
{ 
	bool                                               bBlackout;                                                  // 0x0000   (0x0001)  
};

/// Struct /Script/BETGame.LevelFunRoomPartition
/// Size: 0x00A8 (168 bytes) (0x000000 - 0x0000A8) align 8 MaxSize: 0x00A8
struct FLevelFunRoomPartition
{ 
	SDK_UNDEFINED(80,675) /* TSet<FIntVector> */       __um(Cells);                                                // 0x0000   (0x0050)  
	unsigned char                                      UnknownData00_7[0x58];                                      // 0x0050   (0x0058)  MISSED
};

/// Struct /Script/BETGame.HubPuzzleDoorInfo
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FHubPuzzleDoorInfo
{ 
	unsigned char                                      UnknownData00_2[0x20];                                      // 0x0000   (0x0020)  MISSED
};

/// Struct /Script/BETGame.Point
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FPoint
{ 
	double                                             X;                                                          // 0x0000   (0x0008)  
	double                                             Y;                                                          // 0x0008   (0x0008)  
	double                                             Z;                                                          // 0x0010   (0x0008)  
};

/// Struct /Script/BETGame.Triangle
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FTriangle
{ 
	FPoint                                             Point[3];                                                   // 0x0000   (0x0048)  
};

/// Struct /Script/BETGame.Cell
/// Size: 0x0100 (256 bytes) (0x000000 - 0x000100) align 8 MaxSize: 0x0100
struct FCell
{ 
	FPoint                                             Point[8];                                                   // 0x0000   (0x00C0)  
	double                                             Val[8];                                                     // 0x00C0   (0x0040)  
};

/// Struct /Script/BETGame.SimplexNoiseGenerator
/// Size: 0x0210 (528 bytes) (0x000000 - 0x000210) align 8 MaxSize: 0x0210
struct FSimplexNoiseGenerator
{ 
	unsigned char                                      UnknownData00_2[0x210];                                     // 0x0000   (0x0210)  MISSED
};

/// Struct /Script/BETGame.ActiveCurveAnim
/// Size: 0x0060 (96 bytes) (0x000000 - 0x000060) align 16 MaxSize: 0x0060
struct FActiveCurveAnim
{ 
	class UCurveFloat*                                 Curve;                                                      // 0x0000   (0x0008)  
	unsigned char                                      UnknownData00_7[0x58];                                      // 0x0008   (0x0058)  MISSED
};

/// Struct /Script/BETGame.ActiveRuntimeCurveAnim
/// Size: 0x00E0 (224 bytes) (0x000000 - 0x0000E0) align 16 MaxSize: 0x00E0
struct FActiveRuntimeCurveAnim
{ 
	FRuntimeFloatCurve                                 Curve;                                                      // 0x0000   (0x0088)  
	unsigned char                                      UnknownData00_7[0x58];                                      // 0x0088   (0x0058)  MISSED
};

/// Struct /Script/BETGame.ActiveEasingFunc
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 16 MaxSize: 0x0050
struct FActiveEasingFunc
{ 
	unsigned char                                      UnknownData00_2[0x50];                                      // 0x0000   (0x0050)  MISSED
};

/// Struct /Script/BETGame.GameplayTagStack
/// Size: 0x0018 (24 bytes) (0x00000C - 0x000018) align 4 MaxSize: 0x0018
struct FGameplayTagStack : FFastArraySerializerItem
{ 
	FGameplayTag                                       Tag;                                                        // 0x000C   (0x0008)  
	int32_t                                            StackCount;                                                 // 0x0014   (0x0004)  
};

/// Struct /Script/BETGame.GameplayTagStackContainer
/// Size: 0x0168 (360 bytes) (0x000108 - 0x000168) align 8 MaxSize: 0x0168
struct FGameplayTagStackContainer : FFastArraySerializer
{ 
	TArray<FGameplayTagStack>                          Stacks;                                                     // 0x0108   (0x0010)  
	unsigned char                                      UnknownData00_7[0x50];                                      // 0x0118   (0x0050)  MISSED
};

/// Struct /Script/BETGame.BETNotificationMessage
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FBETNotificationMessage
{ 
	FGameplayTag                                       TargetChannel;                                              // 0x0000   (0x0008)  
	class APlayerState*                                TargetPlayer;                                               // 0x0008   (0x0008)  
	FText                                              PayloadMessage;                                             // 0x0010   (0x0018)  
	FGameplayTag                                       PayloadTag;                                                 // 0x0020   (0x0008)  
	class UObject*                                     PayloadObject;                                              // 0x0028   (0x0008)  
};

#pragma pack(pop)


static_assert(sizeof(UAbilityTask_BleedOut) == 0x0080); // 128 bytes (0x000080 - 0x000080)
static_assert(sizeof(UAbilityTask_DynamicFov) == 0x00B8); // 184 bytes (0x000080 - 0x0000B8)
static_assert(sizeof(UAISuspicionComponent) == 0x00D0); // 208 bytes (0x0000A0 - 0x0000D0)
static_assert(sizeof(UAIVisibilityComponent) == 0x00C8); // 200 bytes (0x0000A0 - 0x0000C8)
static_assert(sizeof(AAlarmLight) == 0x0300); // 768 bytes (0x0002A8 - 0x000300)
static_assert(sizeof(AAlarmLightManager) == 0x02D0); // 720 bytes (0x0002A8 - 0x0002D0)
static_assert(sizeof(AALevel2ValveSolutionIndicator) == 0x0308); // 776 bytes (0x0002A8 - 0x000308)
static_assert(sizeof(UBETChunkBase) == 0x02B0); // 688 bytes (0x000028 - 0x0002B0)
static_assert(sizeof(UObliqueChunk) == 0x0348); // 840 bytes (0x0002B0 - 0x000348)
static_assert(sizeof(ULevel33Chunk) == 0x03A8); // 936 bytes (0x000348 - 0x0003A8)
static_assert(sizeof(UALevel33ExitChunk) == 0x03A8); // 936 bytes (0x0003A8 - 0x0003A8)
static_assert(sizeof(ABETPuzzleManagerBase) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(AALevel4PuzzleManager) == 0x02F8); // 760 bytes (0x0002B0 - 0x0002F8)
static_assert(sizeof(AAlmondWater) == 0x02E8); // 744 bytes (0x0002A8 - 0x0002E8)
static_assert(sizeof(UAudioInputSetupWidget) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(USettingsWidget) == 0x0308); // 776 bytes (0x0002F8 - 0x000308)
static_assert(sizeof(UAudioSettingsWidget) == 0x0338); // 824 bytes (0x000308 - 0x000338)
static_assert(sizeof(ABacteriaAIController) == 0x03D0); // 976 bytes (0x0003D0 - 0x0003D0)
static_assert(sizeof(FBETEntityStateData) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(ABETCharacterEntityBase) == 0x06D0); // 1744 bytes (0x000650 - 0x0006D0)
static_assert(sizeof(AHostileCharacterEntity) == 0x0708); // 1800 bytes (0x0006D0 - 0x000708)
static_assert(sizeof(ABacteriaCharacter) == 0x0710); // 1808 bytes (0x000708 - 0x000710)
static_assert(sizeof(UBacteriaFootstepNotify) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UBacteria_Task_CheckForPlayerVis) == 0x0098); // 152 bytes (0x000098 - 0x000098)
static_assert(sizeof(FBETAbilitySet_GameplayAbility) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FBETAbilitySet_GameplayEffect) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FBETAbilitySet_AttributeSet) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UBETAbilitySet) == 0x0060); // 96 bytes (0x000030 - 0x000060)
static_assert(sizeof(UBETAbilitySystemComponent) == 0x1248); // 4680 bytes (0x001240 - 0x001248)
static_assert(sizeof(UBETCheatManager) == 0x0090); // 144 bytes (0x000088 - 0x000090)
static_assert(sizeof(ABETChracterEntityBaseController) == 0x03D0); // 976 bytes (0x0003D0 - 0x0003D0)
static_assert(sizeof(ABETChunkManagerBase) == 0x0648); // 1608 bytes (0x0002A8 - 0x000648)
static_assert(sizeof(UBETDemoSettings) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UBETDemoSubsystem) == 0x0030); // 48 bytes (0x000030 - 0x000030)
static_assert(sizeof(FBETDifficulty) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(UBETDifficultyDefinitions) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(FBETEquipmentObjectToSpawn) == 0x0090); // 144 bytes (0x000000 - 0x000090)
static_assert(sizeof(UBETEquipmentDefinition) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UBETEquipmentInstance) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(FBETAbilitySet_GrantedHandles) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FBETAppliedEquipmentEntry) == 0x0050); // 80 bytes (0x00000C - 0x000050)
static_assert(sizeof(FBETEquipmentList) == 0x0120); // 288 bytes (0x000108 - 0x000120)
static_assert(sizeof(UBETEquipmentManagerComponent) == 0x01C0); // 448 bytes (0x0000A0 - 0x0001C0)
static_assert(sizeof(UBETGameInstance) == 0x0300); // 768 bytes (0x0001C0 - 0x000300)
static_assert(sizeof(ABETGameModeBase) == 0x0378); // 888 bytes (0x000340 - 0x000378)
static_assert(sizeof(UBETGameplayAbility) == 0x03B0); // 944 bytes (0x0003A8 - 0x0003B0)
static_assert(sizeof(UBETGameplayAbility_FromEquipment) == 0x03B0); // 944 bytes (0x0003B0 - 0x0003B0)
static_assert(sizeof(ABETGameStateBase) == 0x0308); // 776 bytes (0x000300 - 0x000308)
static_assert(sizeof(UBETGameUserSettings) == 0x01C8); // 456 bytes (0x000148 - 0x0001C8)
static_assert(sizeof(UBETGenerationHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBETGenerationSpawners) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBETHallwayChunkBase) == 0x0300); // 768 bytes (0x0002B0 - 0x000300)
static_assert(sizeof(ABETHallwayManagerBase) == 0x0318); // 792 bytes (0x0002A8 - 0x000318)
static_assert(sizeof(UBETInputAction) == 0x0078); // 120 bytes (0x000078 - 0x000078)
static_assert(sizeof(UBETInputMappingContext) == 0x0050); // 80 bytes (0x000050 - 0x000050)
static_assert(sizeof(UBETInteractHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBETInteractTooltipWidget) == 0x0300); // 768 bytes (0x0002D0 - 0x000300)
static_assert(sizeof(UBETInteractWidget) == 0x02D0); // 720 bytes (0x0002D0 - 0x0002D0)
static_assert(sizeof(UBETInventoryItemFragment) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBETInventoryItemDefinition) == 0x01F0); // 496 bytes (0x000030 - 0x0001F0)
static_assert(sizeof(UBETInventoryFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBETItemDefinition) == 0x0180); // 384 bytes (0x000028 - 0x000180)
static_assert(sizeof(UBETInventoryItems) == 0x0040); // 64 bytes (0x000030 - 0x000040)
static_assert(sizeof(FBETInventoryEntry) == 0x0030); // 48 bytes (0x00000C - 0x000030)
static_assert(sizeof(FBETInventoryList) == 0x0120); // 288 bytes (0x000108 - 0x000120)
static_assert(sizeof(UBETInventoryManagerComponent) == 0x01D0); // 464 bytes (0x0000A0 - 0x0001D0)
static_assert(sizeof(UBETLevelLootTable) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(FRandomEvent) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(ABETLevelManagerBase) == 0x0310); // 784 bytes (0x0002A8 - 0x000310)
static_assert(sizeof(UBETLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBETLightComponent) == 0x02E0); // 736 bytes (0x000230 - 0x0002E0)
static_assert(sizeof(UBETLobbyWidget) == 0x02D0); // 720 bytes (0x0002D0 - 0x0002D0)
static_assert(sizeof(FBETInventoryItemType) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UBETInventoryItemTypes) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(FBETAttributeName) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(USurvivorAttributeNames) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(FLootInfo) == 0x0038); // 56 bytes (0x00000C - 0x000038)
static_assert(sizeof(FManagedLootList) == 0x0120); // 288 bytes (0x000108 - 0x000120)
static_assert(sizeof(UBETLootManagerComponent) == 0x0218); // 536 bytes (0x0000A0 - 0x000218)
static_assert(sizeof(UBETMultiplayerLobbyView) == 0x02D0); // 720 bytes (0x0002D0 - 0x0002D0)
static_assert(sizeof(ABETProceduralActor) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(sizeof(ABETMusicSystem) == 0x02D8); // 728 bytes (0x0002B8 - 0x0002D8)
static_assert(sizeof(FLevelObjective) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(ULevelObjectiveData) == 0x0040); // 64 bytes (0x000030 - 0x000040)
static_assert(sizeof(UBETOnlineLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBETPCGCreatePointsSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UBETPCGPointData) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(UBETPCGPointMaskSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UBETPCGSpawnLootSettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(ABETPickup) == 0x0320); // 800 bytes (0x0002A8 - 0x000320)
static_assert(sizeof(UBETPlayerCountWidget) == 0x0340); // 832 bytes (0x0002F8 - 0x000340)
static_assert(sizeof(UBETPlayerMappableKeySettings) == 0x0080); // 128 bytes (0x000078 - 0x000080)
static_assert(sizeof(ABETPlayerStart) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(ABETPostProcessVolume) == 0x0A00); // 2560 bytes (0x000A00 - 0x000A00)
static_assert(sizeof(ABETProceduralLight) == 0x02D8); // 728 bytes (0x0002B8 - 0x0002D8)
static_assert(sizeof(UBETPSOCompilationBarWidget) == 0x02D0); // 720 bytes (0x0002D0 - 0x0002D0)
static_assert(sizeof(UCompilePSOBlueprintAction) == 0x0060); // 96 bytes (0x000030 - 0x000060)
static_assert(sizeof(ABETPuzzlePieceBase) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(UBETQuickBarComponent) == 0x00C8); // 200 bytes (0x0000A0 - 0x0000C8)
static_assert(sizeof(UBETSanityComponent) == 0x00D8); // 216 bytes (0x0000A0 - 0x0000D8)
static_assert(sizeof(FLevelData) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FPlayerInfo) == 0x00A0); // 160 bytes (0x000000 - 0x0000A0)
static_assert(sizeof(UBETSaveGame) == 0x00C0); // 192 bytes (0x000028 - 0x0000C0)
static_assert(sizeof(FInProgressLevelData) == 0x00A0); // 160 bytes (0x000000 - 0x0000A0)
static_assert(sizeof(UBETSaveGameSubsystem) == 0x00D0); // 208 bytes (0x000030 - 0x0000D0)
static_assert(sizeof(UBETServerCheatComponent) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(FBETSlateStyle) == 0x02A0); // 672 bytes (0x000008 - 0x0002A0)
static_assert(sizeof(UBETSlateWidgetStyle) == 0x02D0); // 720 bytes (0x000030 - 0x0002D0)
static_assert(sizeof(UBETTooltipWidget) == 0x02E0); // 736 bytes (0x0002D0 - 0x0002E0)
static_assert(sizeof(FBioMarkerDisplay) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(UBioDisplayWidget) == 0x0338); // 824 bytes (0x0002D0 - 0x000338)
static_assert(sizeof(ABrokenDoor) == 0x02E8); // 744 bytes (0x0002B8 - 0x0002E8)
static_assert(sizeof(ABSPChunkManager) == 0x06A8); // 1704 bytes (0x000648 - 0x0006A8)
static_assert(sizeof(UBTS_CheckAttackRange) == 0x0098); // 152 bytes (0x000070 - 0x000098)
static_assert(sizeof(UBTTaskListenForStimuli) == 0x0108); // 264 bytes (0x0000A8 - 0x000108)
static_assert(sizeof(UBTTPlayerObliviousCheck) == 0x0098); // 152 bytes (0x000070 - 0x000098)
static_assert(sizeof(UBTT_AttackPlayer) == 0x0070); // 112 bytes (0x000070 - 0x000070)
static_assert(sizeof(UCameraModifier_VSmoothing) == 0x0058); // 88 bytes (0x000048 - 0x000058)
static_assert(sizeof(UCameraModifier_Crouch) == 0x0058); // 88 bytes (0x000058 - 0x000058)
static_assert(sizeof(UCameraModifier_Tilt) == 0x0060); // 96 bytes (0x000048 - 0x000060)
static_assert(sizeof(UCameraModifier_VHS) == 0x0048); // 72 bytes (0x000048 - 0x000048)
static_assert(sizeof(ULevel0Chunk) == 0x02C0); // 704 bytes (0x0002B0 - 0x0002C0)
static_assert(sizeof(UChairChunk) == 0x02D8); // 728 bytes (0x0002C0 - 0x0002D8)
static_assert(sizeof(UCineCamcorderComponent) == 0x1390); // 5008 bytes (0x000B20 - 0x001390)
static_assert(sizeof(AClumpAIController) == 0x0418); // 1048 bytes (0x0003D0 - 0x000418)
static_assert(sizeof(AClumpCharacter) == 0x0720); // 1824 bytes (0x000708 - 0x000720)
static_assert(sizeof(FClutterObject) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(UClutterDataAssetBase) == 0x0040); // 64 bytes (0x000030 - 0x000040)
static_assert(sizeof(FClutterPrefabMesh) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(AClutterPrefab_Base) == 0x02F0); // 752 bytes (0x0002A8 - 0x0002F0)
static_assert(sizeof(ACoinGate) == 0x02F8); // 760 bytes (0x0002B8 - 0x0002F8)
static_assert(sizeof(UControlIconMappings) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(UControlIconWidget) == 0x0348); // 840 bytes (0x0002F8 - 0x000348)
static_assert(sizeof(UCreateGameBaseWidget) == 0x02F0); // 752 bytes (0x0002D0 - 0x0002F0)
static_assert(sizeof(UCreateGameOnboardingWidget) == 0x02F8); // 760 bytes (0x0002D0 - 0x0002F8)
static_assert(sizeof(UCreateSaveWidget) == 0x02F8); // 760 bytes (0x0002F0 - 0x0002F8)
static_assert(sizeof(UDifficultySelectWidget) == 0x0320); // 800 bytes (0x0002F0 - 0x000320)
static_assert(sizeof(UDownedAbility) == 0x03B0); // 944 bytes (0x0003B0 - 0x0003B0)
static_assert(sizeof(AElectricalBox) == 0x02D0); // 720 bytes (0x0002A8 - 0x0002D0)
static_assert(sizeof(AElectricalClosetDoorway) == 0x02C0); // 704 bytes (0x0002A8 - 0x0002C0)
static_assert(sizeof(FElevatorMoveData) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(UElevatorMovementComponent) == 0x0170); // 368 bytes (0x000108 - 0x000170)
static_assert(sizeof(AElevatorPanel_Base) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(sizeof(AElevator_Base) == 0x02C0); // 704 bytes (0x0002A8 - 0x0002C0)
static_assert(sizeof(UEndingPathBoardWidget) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(UEndingPathLevelWidget) == 0x0300); // 768 bytes (0x0002D0 - 0x000300)
static_assert(sizeof(AEnvProgressIndicator) == 0x02E0); // 736 bytes (0x0002B8 - 0x0002E0)
static_assert(sizeof(AEnvSoundPlayer) == 0x02E8); // 744 bytes (0x0002B8 - 0x0002E8)
static_assert(sizeof(UEOSGameInstance) == 0x01C0); // 448 bytes (0x0001C0 - 0x0001C0)
static_assert(sizeof(UEquipmentAttachmentPoint) == 0x0240); // 576 bytes (0x000230 - 0x000240)
static_assert(sizeof(UEquipmentSlotWidget) == 0x02E8); // 744 bytes (0x0002D0 - 0x0002E8)
static_assert(sizeof(UExitMatchWidget) == 0x02E0); // 736 bytes (0x0002D0 - 0x0002E0)
static_assert(sizeof(UFullScan) == 0x03B0); // 944 bytes (0x0003B0 - 0x0003B0)
static_assert(sizeof(AFuseBoard) == 0x0340); // 832 bytes (0x0002B8 - 0x000340)
static_assert(sizeof(UGA_ApplyLiDARGraphics) == 0x03B0); // 944 bytes (0x0003B0 - 0x0003B0)
static_assert(sizeof(UGA_CamcorderRecord) == 0x03B0); // 944 bytes (0x0003B0 - 0x0003B0)
static_assert(sizeof(UGA_HideSelf) == 0x03B0); // 944 bytes (0x0003B0 - 0x0003B0)
static_assert(sizeof(UGA_Level6Spectate) == 0x03B0); // 944 bytes (0x0003B0 - 0x0003B0)
static_assert(sizeof(FGenerationMeshDefinition) == 0x0098); // 152 bytes (0x000000 - 0x000098)
static_assert(sizeof(UGenerationMeshes) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(AGenericButton) == 0x02D8); // 728 bytes (0x0002A8 - 0x0002D8)
static_assert(sizeof(AHallucinationCharacter) == 0x0710); // 1808 bytes (0x000708 - 0x000710)
static_assert(sizeof(AHallucinationManager) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(sizeof(UHUDStaminaWidget) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(UHUDWidget) == 0x0308); // 776 bytes (0x0002D0 - 0x000308)
static_assert(sizeof(AIndicatorLightArrayBase) == 0x02D8); // 728 bytes (0x0002A8 - 0x0002D8)
static_assert(sizeof(AIndicatorLightBase) == 0x02E0); // 736 bytes (0x0002A8 - 0x0002E0)
static_assert(sizeof(UInteractableActor) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(AInteractableDoor) == 0x0300); // 768 bytes (0x0002B8 - 0x000300)
static_assert(sizeof(AInteractableTrap) == 0x02E0); // 736 bytes (0x0002B8 - 0x0002E0)
static_assert(sizeof(USavedInteractObjectFragment) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UInteractObjectFragment_BinaryObject) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UInventoryComponentViewWidget) == 0x0310); // 784 bytes (0x0002D0 - 0x000310)
static_assert(sizeof(UInventoryDragOperation) == 0x00A0); // 160 bytes (0x000090 - 0x0000A0)
static_assert(sizeof(UInventoryTileWidgetBase) == 0x02F0); // 752 bytes (0x0002D0 - 0x0002F0)
static_assert(sizeof(UInventoryDragWidget) == 0x02F8); // 760 bytes (0x0002F0 - 0x0002F8)
static_assert(sizeof(UInventoryFragment_DroppableItem) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UInventoryFragment_GameplayTags) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UInventoryFragment_JigsawItem) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(UInventoryFragment_PickupIcon) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UInventoryFragment_QuickBarIcon) == 0x01A0); // 416 bytes (0x000028 - 0x0001A0)
static_assert(sizeof(UInventoryFragment_SetStats) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(UInventoryGridPanel) == 0x01B8); // 440 bytes (0x0001A8 - 0x0001B8)
static_assert(sizeof(UInventoryGridSlot) == 0x0088); // 136 bytes (0x000050 - 0x000088)
static_assert(sizeof(UInventoryOverlayWidget) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(UInventoryTileWidget) == 0x0370); // 880 bytes (0x0002F0 - 0x000370)
static_assert(sizeof(UInventoryWidget) == 0x0370); // 880 bytes (0x0002F8 - 0x000370)
static_assert(sizeof(UInventoryZoneWidget) == 0x02D0); // 720 bytes (0x0002D0 - 0x0002D0)
static_assert(sizeof(UPickupable) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPickupableStatics) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(AISMPhysicsSubstitute) == 0x02E0); // 736 bytes (0x0002A8 - 0x0002E0)
static_assert(sizeof(UItemInspectPropertyRowWidget) == 0x02E0); // 736 bytes (0x0002D0 - 0x0002E0)
static_assert(sizeof(UItemInspectWidget) == 0x0320); // 800 bytes (0x0002D0 - 0x000320)
static_assert(sizeof(UItemInteractWidget) == 0x0330); // 816 bytes (0x0002D0 - 0x000330)
static_assert(sizeof(AJailDoor) == 0x0360); // 864 bytes (0x0002B8 - 0x000360)
static_assert(sizeof(UJoinableLobbyWidget) == 0x0438); // 1080 bytes (0x0002F8 - 0x000438)
static_assert(sizeof(AKeyCard) == 0x02E8); // 744 bytes (0x0002A8 - 0x0002E8)
static_assert(sizeof(AKeypadBase) == 0x0310); // 784 bytes (0x0002B0 - 0x000310)
static_assert(sizeof(AKeypadButton) == 0x02D8); // 728 bytes (0x0002A8 - 0x0002D8)
static_assert(sizeof(UKruskalChunk) == 0x02D0); // 720 bytes (0x0002C0 - 0x0002D0)
static_assert(sizeof(FLanguageDefinition) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(ULanguageDefinitions) == 0x0040); // 64 bytes (0x000030 - 0x000040)
static_assert(sizeof(ALEDDisplayActor) == 0x02C8); // 712 bytes (0x0002B8 - 0x0002C8)
static_assert(sizeof(ULEDDisplayWidget) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(ALevel0ChunkManager) == 0x0778); // 1912 bytes (0x000648 - 0x000778)
static_assert(sizeof(FElevatorDoorMoveData) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(ALevel0Elevator) == 0x0320); // 800 bytes (0x0002C0 - 0x000320)
static_assert(sizeof(ALevel0ElevatorPanel) == 0x02C0); // 704 bytes (0x0002B8 - 0x0002C0)
static_assert(sizeof(AMultiplayerGameMode) == 0x03E8); // 1000 bytes (0x000378 - 0x0003E8)
static_assert(sizeof(ALevel0GameMode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(FBETGenerationInfo) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(AMultiplayerGameState) == 0x0468); // 1128 bytes (0x000308 - 0x000468)
static_assert(sizeof(ALevel0GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ALevel0Manager) == 0x0350); // 848 bytes (0x000310 - 0x000350)
static_assert(sizeof(ULevel0SubHallway) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ULevel1Chunk) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(ALevel1ChunkManager) == 0x06E0); // 1760 bytes (0x000648 - 0x0006E0)
static_assert(sizeof(ALevel1ChunkManagerDebug) == 0x06E0); // 1760 bytes (0x0006E0 - 0x0006E0)
static_assert(sizeof(ALevel1Exit) == 0x02A8); // 680 bytes (0x0002A8 - 0x0002A8)
static_assert(sizeof(ULevel1ExitChunk) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(ALevel1Gamemode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(ALevel1GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ALevel1Generator) == 0x02E8); // 744 bytes (0x0002A8 - 0x0002E8)
static_assert(sizeof(ULevel1HallwayChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ALevel1HallwayManager) == 0x0320); // 800 bytes (0x000318 - 0x000320)
static_assert(sizeof(ALevel1Manager) == 0x0310); // 784 bytes (0x000310 - 0x000310)
static_assert(sizeof(ULevel1StairsChunk) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(ULevel2RoomChunkBase) == 0x02D8); // 728 bytes (0x0002B0 - 0x0002D8)
static_assert(sizeof(ULevel2OffshootChunk) == 0x0348); // 840 bytes (0x0002D8 - 0x000348)
static_assert(sizeof(ULevel2BoilerRoomOffshoot) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ALevel2ChunkManager) == 0x0720); // 1824 bytes (0x000648 - 0x000720)
static_assert(sizeof(ALevel2Elevator) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(ULevel2ElevatorOffshoot) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ALevel2ElevatorPanel) == 0x02B8); // 696 bytes (0x0002B8 - 0x0002B8)
static_assert(sizeof(FLevel2Pipe) == 0x0058); // 88 bytes (0x000000 - 0x000058)
static_assert(sizeof(ALevel2HallwayManager) == 0x0380); // 896 bytes (0x000318 - 0x000380)
static_assert(sizeof(ALevel2EntranceHallwayManager) == 0x0380); // 896 bytes (0x000380 - 0x000380)
static_assert(sizeof(ULevel2HallwayChunk) == 0x03F0); // 1008 bytes (0x000300 - 0x0003F0)
static_assert(sizeof(ULevel2ExitHallwayChunk) == 0x03F0); // 1008 bytes (0x0003F0 - 0x0003F0)
static_assert(sizeof(ALevel2ExitHallwayManager) == 0x0380); // 896 bytes (0x000380 - 0x000380)
static_assert(sizeof(ALevel2GameMode) == 0x0400); // 1024 bytes (0x0003E8 - 0x000400)
static_assert(sizeof(ALevel2GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ULevel2HubChunk) == 0x02F0); // 752 bytes (0x0002D8 - 0x0002F0)
static_assert(sizeof(ULevel2MaintenanceHallwayChunk) == 0x03F0); // 1008 bytes (0x0003F0 - 0x0003F0)
static_assert(sizeof(ALevel2MaintenenceHallwayManager) == 0x0380); // 896 bytes (0x000380 - 0x000380)
static_assert(sizeof(ALevel2Manager) == 0x0310); // 784 bytes (0x000310 - 0x000310)
static_assert(sizeof(ALevel2PuzzleManager) == 0x0300); // 768 bytes (0x0002B0 - 0x000300)
static_assert(sizeof(ULevel2StorageRoomOffshoot) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ALevel33ChunkManager) == 0x0710); // 1808 bytes (0x000648 - 0x000710)
static_assert(sizeof(ALevel33GameMode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(ALevel33GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ALevel33KeypadFrame) == 0x0388); // 904 bytes (0x000310 - 0x000388)
static_assert(sizeof(ULevel33OfficeChunk) == 0x03F8); // 1016 bytes (0x0003A8 - 0x0003F8)
static_assert(sizeof(ULevel33SecurityInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(ALevel33SymbolMonitor) == 0x02F0); // 752 bytes (0x0002A8 - 0x0002F0)
static_assert(sizeof(ULevel37Chunk) == 0x0300); // 768 bytes (0x0002B0 - 0x000300)
static_assert(sizeof(ULevel37AirlockChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ULevel37HallwayChunk) == 0x0320); // 800 bytes (0x000300 - 0x000320)
static_assert(sizeof(ULevel37ArchHallChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ULevel37CellGrabberChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(FSectorTemplate) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(ALevel37ChunkManager) == 0x0738); // 1848 bytes (0x0006A8 - 0x000738)
static_assert(sizeof(ULevel37DropRoomChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ALevel37GameMode) == 0x0400); // 1024 bytes (0x0003E8 - 0x000400)
static_assert(sizeof(ALevel37GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ULevel37HallChunk) == 0x0308); // 776 bytes (0x000300 - 0x000308)
static_assert(sizeof(ALevel37Manager) == 0x0310); // 784 bytes (0x000310 - 0x000310)
static_assert(sizeof(ULevel37OpenRoomChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ALevel37PuzzleButton) == 0x02E8); // 744 bytes (0x0002D8 - 0x0002E8)
static_assert(sizeof(ULevel37PuzzleChunk) == 0x0310); // 784 bytes (0x000300 - 0x000310)
static_assert(sizeof(AManagedActor) == 0x02A8); // 680 bytes (0x0002A8 - 0x0002A8)
static_assert(sizeof(APneumaticDoor) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(ALevel37PuzzleDoor) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(ALevel37PuzzleManager) == 0x0338); // 824 bytes (0x0002B0 - 0x000338)
static_assert(sizeof(ULevel37RectHallChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ULevel37SlideroomsChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ALevel37SlideStart) == 0x02E0); // 736 bytes (0x0002A8 - 0x0002E0)
static_assert(sizeof(ULevel37SlideStartChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ULevel37SlideTubeChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ULevel37SquarePoolChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ULevel37StairChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ULevel37StairwellChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ASteamValve) == 0x0310); // 784 bytes (0x0002A8 - 0x000310)
static_assert(sizeof(ALevel37SteamValve) == 0x0328); // 808 bytes (0x000310 - 0x000328)
static_assert(sizeof(ULevel37TallRoomChunk) == 0x0310); // 784 bytes (0x000300 - 0x000310)
static_assert(sizeof(ULevel37TunnelHallChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ALevel37WaterValve) == 0x0308); // 776 bytes (0x0002B0 - 0x000308)
static_assert(sizeof(ULevel37WindingHallChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ULevel37WindowedChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ULevel37WindowlessChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(ALevel3BrokenDoor) == 0x02D8); // 728 bytes (0x0002B8 - 0x0002D8)
static_assert(sizeof(ULevel3CatWalkChunk) == 0x0370); // 880 bytes (0x000348 - 0x000370)
static_assert(sizeof(ULevel3Chunk) == 0x0368); // 872 bytes (0x000348 - 0x000368)
static_assert(sizeof(FLevel3FloorData) == 0x0060); // 96 bytes (0x000000 - 0x000060)
static_assert(sizeof(FFloorDoorCollection) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(ALevel3ChunkManager) == 0x0718); // 1816 bytes (0x000648 - 0x000718)
static_assert(sizeof(ALevel3FirePullStation) == 0x02D0); // 720 bytes (0x0002B8 - 0x0002D0)
static_assert(sizeof(ULevel3FirstFloorChunk) == 0x0368); // 872 bytes (0x000368 - 0x000368)
static_assert(sizeof(ALevel3GameMode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(ALevel3GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ALevel3GasGauge) == 0x0370); // 880 bytes (0x0002B8 - 0x000370)
static_assert(sizeof(ALevel3Generator) == 0x0300); // 768 bytes (0x0002B8 - 0x000300)
static_assert(sizeof(ULevel3HubChunk) == 0x0368); // 872 bytes (0x000368 - 0x000368)
static_assert(sizeof(ULevel3HubEntranceChunk) == 0x0368); // 872 bytes (0x000368 - 0x000368)
static_assert(sizeof(ULevel3HubExitChunk) == 0x0368); // 872 bytes (0x000368 - 0x000368)
static_assert(sizeof(ALevel3JailDoor) == 0x0360); // 864 bytes (0x000360 - 0x000360)
static_assert(sizeof(ALevel3LockedDoor) == 0x0328); // 808 bytes (0x0002E8 - 0x000328)
static_assert(sizeof(ALevel3LockedLootBox) == 0x02F0); // 752 bytes (0x0002E8 - 0x0002F0)
static_assert(sizeof(APowerSwitch) == 0x02D8); // 728 bytes (0x0002B8 - 0x0002D8)
static_assert(sizeof(ALevel3PowerSwitch) == 0x0320); // 800 bytes (0x0002D8 - 0x000320)
static_assert(sizeof(ALevel3PuzzleManager) == 0x0408); // 1032 bytes (0x0002B8 - 0x000408)
static_assert(sizeof(ARepairableWire) == 0x0310); // 784 bytes (0x0002B8 - 0x000310)
static_assert(sizeof(ALevel3RepairableWire) == 0x0380); // 896 bytes (0x000310 - 0x000380)
static_assert(sizeof(ULevel3SecondFloorChunk) == 0x0368); // 872 bytes (0x000368 - 0x000368)
static_assert(sizeof(ULevel3StaircaseChunk) == 0x0378); // 888 bytes (0x000368 - 0x000378)
static_assert(sizeof(ULevel3ThirdFloorChunk) == 0x0368); // 872 bytes (0x000368 - 0x000368)
static_assert(sizeof(ULevel4Chunk) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(ALevel4ChunkManager) == 0x0710); // 1808 bytes (0x0006A8 - 0x000710)
static_assert(sizeof(ULevel4SectorChunk) == 0x02D8); // 728 bytes (0x0002B0 - 0x0002D8)
static_assert(sizeof(ULevel4LitChunk) == 0x02D8); // 728 bytes (0x0002D8 - 0x0002D8)
static_assert(sizeof(ULevel4WorkroomChunk) == 0x02D8); // 728 bytes (0x0002D8 - 0x0002D8)
static_assert(sizeof(ULevel4ClosedHallwayChunk) == 0x02D8); // 728 bytes (0x0002D8 - 0x0002D8)
static_assert(sizeof(ALevel4CodeMonitor) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(ULevel4ElectricalCloset) == 0x02D8); // 728 bytes (0x0002D8 - 0x0002D8)
static_assert(sizeof(ALevel4GameMode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(ALevel4GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ULevel4HallwayChunk) == 0x02D8); // 728 bytes (0x0002D8 - 0x0002D8)
static_assert(sizeof(ALevel4KeypadFrame) == 0x0358); // 856 bytes (0x000310 - 0x000358)
static_assert(sizeof(ALightSwitch) == 0x03C0); // 960 bytes (0x0002B8 - 0x0003C0)
static_assert(sizeof(ALevel4LightSwitch) == 0x03C0); // 960 bytes (0x0003C0 - 0x0003C0)
static_assert(sizeof(ULevel4StartChunk) == 0x02D8); // 728 bytes (0x0002D8 - 0x0002D8)
static_assert(sizeof(ULevel4WindowedChunk) == 0x02E0); // 736 bytes (0x0002D8 - 0x0002E0)
static_assert(sizeof(ALevel4_Elevator) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(ALevel4__EscapeWindow) == 0x02C0); // 704 bytes (0x0002A8 - 0x0002C0)
static_assert(sizeof(ALevel6Button) == 0x0308); // 776 bytes (0x0002B0 - 0x000308)
static_assert(sizeof(ULevel6Chunk) == 0x0320); // 800 bytes (0x0002B0 - 0x000320)
static_assert(sizeof(ALevel6ChunkManager) == 0x07C8); // 1992 bytes (0x0006A8 - 0x0007C8)
static_assert(sizeof(ULevel6DropRoomChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ULevel6PuzzleChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ULevel6DropShaftChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ALevel6GameMode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(ALevel6GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ALevel6HallucinationManager) == 0x02D0); // 720 bytes (0x0002B8 - 0x0002D0)
static_assert(sizeof(ULevel6IndustrialChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ULevel6KruskalChunk) == 0x0350); // 848 bytes (0x000320 - 0x000350)
static_assert(sizeof(ALevel6MusicSystem) == 0x0358); // 856 bytes (0x0002A8 - 0x000358)
static_assert(sizeof(ULevel6PitfallHallway) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ALevel6PneumaticDoor) == 0x02E8); // 744 bytes (0x0002B0 - 0x0002E8)
static_assert(sizeof(FPuzzleColorData) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(ALevel6PuzzleManager) == 0x03E8); // 1000 bytes (0x0002B0 - 0x0003E8)
static_assert(sizeof(APuzzleWire_Base) == 0x0340); // 832 bytes (0x0002A8 - 0x000340)
static_assert(sizeof(ALevel6PuzzleWire_Base) == 0x0340); // 832 bytes (0x000340 - 0x000340)
static_assert(sizeof(ALevel6Speaker) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(sizeof(ALevel6StatueActor) == 0x0300); // 768 bytes (0x0002A8 - 0x000300)
static_assert(sizeof(ULevel6ThalassophobiaExitChunk) == 0x0320); // 800 bytes (0x000320 - 0x000320)
static_assert(sizeof(ULevel6TrophyChunk) == 0x0328); // 808 bytes (0x000320 - 0x000328)
static_assert(sizeof(AWallPuzzleWire_Base) == 0x02C0); // 704 bytes (0x0002A8 - 0x0002C0)
static_assert(sizeof(ALevel6WallPuzzleWire_Base) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(ALevel8ChunkManager) == 0x0650); // 1616 bytes (0x000648 - 0x000650)
static_assert(sizeof(ALevel8GameMode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(ALevel8GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(FLevelPrompts) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(UBETLevel) == 0x00D8); // 216 bytes (0x000030 - 0x0000D8)
static_assert(sizeof(ALevelExit) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(ALevelExitBase) == 0x0318); // 792 bytes (0x0002B8 - 0x000318)
static_assert(sizeof(ULevelFunChunk) == 0x0370); // 880 bytes (0x000348 - 0x000370)
static_assert(sizeof(ULevelFunRoomChunk) == 0x0388); // 904 bytes (0x000370 - 0x000388)
static_assert(sizeof(ULevelFunArcadeChunk) == 0x0390); // 912 bytes (0x000388 - 0x000390)
static_assert(sizeof(ALevelFUNChunkManager) == 0x0748); // 1864 bytes (0x000648 - 0x000748)
static_assert(sizeof(ALevelFunDoor) == 0x0308); // 776 bytes (0x000300 - 0x000308)
static_assert(sizeof(ULevelFunPartyChunk) == 0x0388); // 904 bytes (0x000388 - 0x000388)
static_assert(sizeof(ULevelFunEndingChunk) == 0x0388); // 904 bytes (0x000388 - 0x000388)
static_assert(sizeof(ULevelFunEndingHallwayChunk) == 0x0388); // 904 bytes (0x000388 - 0x000388)
static_assert(sizeof(ALevelFunExitLocatorSpeaker) == 0x02B8); // 696 bytes (0x0002B8 - 0x0002B8)
static_assert(sizeof(ALevelFunExitPinger) == 0x02D8); // 728 bytes (0x0002B8 - 0x0002D8)
static_assert(sizeof(ALevelFUNGameMode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(ALevelFUNGameState) == 0x0488); // 1160 bytes (0x000468 - 0x000488)
static_assert(sizeof(ULevelFunHubChunk) == 0x0388); // 904 bytes (0x000388 - 0x000388)
static_assert(sizeof(ULevelFunTeleportChunk) == 0x03A0); // 928 bytes (0x000370 - 0x0003A0)
static_assert(sizeof(ULevelFunHubTeleportChunk) == 0x03A8); // 936 bytes (0x0003A0 - 0x0003A8)
static_assert(sizeof(ULevelFUNInflatableChunk) == 0x0388); // 904 bytes (0x000388 - 0x000388)
static_assert(sizeof(ULevelFunPlayplaceChunk) == 0x03B8); // 952 bytes (0x000370 - 0x0003B8)
static_assert(sizeof(ULevelFunMinigameChunk) == 0x04C0); // 1216 bytes (0x0003B8 - 0x0004C0)
static_assert(sizeof(ALevelFunMinigameModifier) == 0x03C0); // 960 bytes (0x0002B8 - 0x0003C0)
static_assert(sizeof(ALevelFunMinigameModifier_RedLight) == 0x0420); // 1056 bytes (0x0003C0 - 0x000420)
static_assert(sizeof(ALevelFunMinigameModifier_Timer) == 0x03D0); // 976 bytes (0x0003C0 - 0x0003D0)
static_assert(sizeof(ALevelFunMusicSystem) == 0x0300); // 768 bytes (0x0002D8 - 0x000300)
static_assert(sizeof(ULevelFunPlayplaceParkourChunk) == 0x03B8); // 952 bytes (0x0003B8 - 0x0003B8)
static_assert(sizeof(ULevelFunPlayplaceStartChunk) == 0x03B8); // 952 bytes (0x0003B8 - 0x0003B8)
static_assert(sizeof(ULevelFunPlayplaceTeleportChunk) == 0x03A0); // 928 bytes (0x0003A0 - 0x0003A0)
static_assert(sizeof(ALevelFunTicketCounter) == 0x02C8); // 712 bytes (0x0002B8 - 0x0002C8)
static_assert(sizeof(ULevelFunWarehouseChunk) == 0x0370); // 880 bytes (0x000370 - 0x000370)
static_assert(sizeof(ULevelFunWarehouseHallwayChunk) == 0x0418); // 1048 bytes (0x000370 - 0x000418)
static_assert(sizeof(ALevelHubAlarmLight) == 0x02B8); // 696 bytes (0x0002B8 - 0x0002B8)
static_assert(sizeof(ULevelHubChunk) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ULevelHubChunkHallway) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ALevelHubChunkManager) == 0x0670); // 1648 bytes (0x000648 - 0x000670)
static_assert(sizeof(ULevelHubDarkChunk) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ULevelHubDarkChunkEnd) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ULevelHubExitChunk) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(FMeshTagPair) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(ALevelHubExitDoor) == 0x0368); // 872 bytes (0x000318 - 0x000368)
static_assert(sizeof(ALevelHubGameMode) == 0x0410); // 1040 bytes (0x0003E8 - 0x000410)
static_assert(sizeof(ALevelHubGameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ALevelHubLever) == 0x02F0); // 752 bytes (0x0002D8 - 0x0002F0)
static_assert(sizeof(ULevelPuzzleHubChunk) == 0x0360); // 864 bytes (0x000348 - 0x000360)
static_assert(sizeof(ULevelHubPuzzleArterialChunk) == 0x0360); // 864 bytes (0x000360 - 0x000360)
static_assert(sizeof(FAudioVolumeData) == 0x0078); // 120 bytes (0x000000 - 0x000078)
static_assert(sizeof(ALevelHubPuzzleChunkManager) == 0x0758); // 1880 bytes (0x000670 - 0x000758)
static_assert(sizeof(ALevelHubPuzzleCrate) == 0x0310); // 784 bytes (0x0002B8 - 0x000310)
static_assert(sizeof(ALevelHubPuzzleDoor) == 0x0318); // 792 bytes (0x000318 - 0x000318)
static_assert(sizeof(ALevelHubPuzzleManager) == 0x02F8); // 760 bytes (0x0002B0 - 0x0002F8)
static_assert(sizeof(ULevelHubSearchAreaChunk) == 0x0360); // 864 bytes (0x000360 - 0x000360)
static_assert(sizeof(ULevelHubSetDressingChunk) == 0x0360); // 864 bytes (0x000360 - 0x000360)
static_assert(sizeof(ULevelNeg1Chunk) == 0x0348); // 840 bytes (0x000348 - 0x000348)
static_assert(sizeof(ULevelNeg1HallwayChunk) == 0x0420); // 1056 bytes (0x000348 - 0x000420)
static_assert(sizeof(ULevelNeg1BedroomChunk) == 0x0428); // 1064 bytes (0x000420 - 0x000428)
static_assert(sizeof(FLevelNeg1Section) == 0x001C); // 28 bytes (0x000000 - 0x00001C)
static_assert(sizeof(ALevelNeg1ChunkManager) == 0x0690); // 1680 bytes (0x000648 - 0x000690)
static_assert(sizeof(ALevelNeg1GameMode) == 0x03E8); // 1000 bytes (0x0003E8 - 0x0003E8)
static_assert(sizeof(ALevelNeg1GameState) == 0x0468); // 1128 bytes (0x000468 - 0x000468)
static_assert(sizeof(ULevelNeg1LightInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(ALevelNeg1LightSwitch) == 0x03C0); // 960 bytes (0x0003C0 - 0x0003C0)
static_assert(sizeof(ULevelRunChunk) == 0x0300); // 768 bytes (0x000300 - 0x000300)
static_assert(sizeof(FLevelRunSection) == 0x003C); // 60 bytes (0x000000 - 0x00003C)
static_assert(sizeof(ALevelRunChunkManager) == 0x0690); // 1680 bytes (0x000648 - 0x000690)
static_assert(sizeof(ULevelRunHallwayChunk) == 0x03F0); // 1008 bytes (0x000348 - 0x0003F0)
static_assert(sizeof(ULevelRunExamRoomChunk) == 0x03F0); // 1008 bytes (0x0003F0 - 0x0003F0)
static_assert(sizeof(ULevelRunSafeRoomChunk) == 0x03F0); // 1008 bytes (0x0003F0 - 0x0003F0)
static_assert(sizeof(ALevelRunSaferoomEntryDoor) == 0x02E8); // 744 bytes (0x0002A8 - 0x0002E8)
static_assert(sizeof(ALevelRunSaferoomExitDoor) == 0x02F0); // 752 bytes (0x0002E8 - 0x0002F0)
static_assert(sizeof(ULevelRunSafeRoomHallChunk) == 0x03F0); // 1008 bytes (0x0003F0 - 0x0003F0)
static_assert(sizeof(ALevelRunToFunExit) == 0x02D0); // 720 bytes (0x0002B0 - 0x0002D0)
static_assert(sizeof(ALevelRun_BreakingDoor) == 0x02C8); // 712 bytes (0x0002A8 - 0x0002C8)
static_assert(sizeof(ULevelSelectButton) == 0x0580); // 1408 bytes (0x000580 - 0x000580)
static_assert(sizeof(ULevelSelectScrollBox) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(ULiDARBootScreen) == 0x02F0); // 752 bytes (0x0002D0 - 0x0002F0)
static_assert(sizeof(ULidarBootSequence) == 0x03C0); // 960 bytes (0x0003B0 - 0x0003C0)
static_assert(sizeof(ALidarCamera) == 0x0310); // 784 bytes (0x0002A8 - 0x000310)
static_assert(sizeof(ALobbyGameMode) == 0x0388); // 904 bytes (0x000378 - 0x000388)
static_assert(sizeof(ALobbyGameState) == 0x0310); // 784 bytes (0x000308 - 0x000310)
static_assert(sizeof(ALobbyPlayerCharacter) == 0x0650); // 1616 bytes (0x000650 - 0x000650)
static_assert(sizeof(ALocker) == 0x02E8); // 744 bytes (0x0002B8 - 0x0002E8)
static_assert(sizeof(ULookBackAbility) == 0x03C8); // 968 bytes (0x0003B0 - 0x0003C8)
static_assert(sizeof(ULowSanityDeath) == 0x03D0); // 976 bytes (0x0003B0 - 0x0003D0)
static_assert(sizeof(AMainMenuTV) == 0x02A8); // 680 bytes (0x0002A8 - 0x0002A8)
static_assert(sizeof(UMainMenuWidget) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(AMannequinAIController) == 0x03D0); // 976 bytes (0x0003D0 - 0x0003D0)
static_assert(sizeof(AMannequinCharacter) == 0x0720); // 1824 bytes (0x000708 - 0x000720)
static_assert(sizeof(UMaterialOverrideInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UMenuHeaderTabWidget) == 0x0300); // 768 bytes (0x0002D0 - 0x000300)
static_assert(sizeof(AMoveableCatwalk) == 0x03A8); // 936 bytes (0x0002B8 - 0x0003A8)
static_assert(sizeof(FMultiModalValueMapping) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UMultiModalValueMappings) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(AMultiplayerGameSession) == 0x02D0); // 720 bytes (0x0002D0 - 0x0002D0)
static_assert(sizeof(AMultiplayerPlayerController) == 0x08B8); // 2232 bytes (0x000858 - 0x0008B8)
static_assert(sizeof(AMultiplayerPlayerStart) == 0x02F8); // 760 bytes (0x0002D8 - 0x0002F8)
static_assert(sizeof(UObjectiveRowWidget) == 0x02E8); // 744 bytes (0x0002D0 - 0x0002E8)
static_assert(sizeof(UObjectivesWidget) == 0x02E0); // 736 bytes (0x0002D0 - 0x0002E0)
static_assert(sizeof(UParkingGarageChunk) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(UParkingGarageOfficeChunk) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(UParkingGarageStairwellChunk) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(UParkingGarageStartingChunk) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(APartygoerCharacter) == 0x0720); // 1824 bytes (0x000708 - 0x000720)
static_assert(sizeof(AParygoerAIController) == 0x03D0); // 976 bytes (0x0003D0 - 0x0003D0)
static_assert(sizeof(UPauseMenuWidget) == 0x0308); // 776 bytes (0x0002D0 - 0x000308)
static_assert(sizeof(UPCGBE_GetNumberOfPoints) == 0x0080); // 128 bytes (0x000068 - 0x000080)
static_assert(sizeof(APCGCaveGenerator) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(UPCGGridSettings) == 0x0100); // 256 bytes (0x0000B8 - 0x000100)
static_assert(sizeof(UPCGSpawnSimpleActorSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(FPickupItemAbilityParameters) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UPickupItemAbility) == 0x03C0); // 960 bytes (0x0003B0 - 0x0003C0)
static_assert(sizeof(APitfallLocationPhotoBox) == 0x02D8); // 728 bytes (0x0002A8 - 0x0002D8)
static_assert(sizeof(UPitfallsChunk) == 0x0330); // 816 bytes (0x0002C0 - 0x000330)
static_assert(sizeof(UPlayerEquipmentWidget) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(APlayerTalker) == 0x02E8); // 744 bytes (0x0002A8 - 0x0002E8)
static_assert(sizeof(APoolroomsFluidSim) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(APortraitActor) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(sizeof(APP_Level2SteamValve) == 0x0300); // 768 bytes (0x0002B0 - 0x000300)
static_assert(sizeof(APP_Level2SteamValveSingle) == 0x0300); // 768 bytes (0x0002B0 - 0x000300)
static_assert(sizeof(URandomEventInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(ARevampedSkinStealer) == 0x0710); // 1808 bytes (0x000708 - 0x000710)
static_assert(sizeof(ARevampedSkinStealerController) == 0x03D8); // 984 bytes (0x0003D0 - 0x0003D8)
static_assert(sizeof(ARidableInnerTube) == 0x02D0); // 720 bytes (0x0002A8 - 0x0002D0)
static_assert(sizeof(USanityViewWidget) == 0x0308); // 776 bytes (0x0002D0 - 0x000308)
static_assert(sizeof(USaveSlotMemory) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(USaveSlotWidget) == 0x0338); // 824 bytes (0x0002D0 - 0x000338)
static_assert(sizeof(AScratcherAIController) == 0x03D0); // 976 bytes (0x0003D0 - 0x0003D0)
static_assert(sizeof(AScratcherCharacter) == 0x0720); // 1824 bytes (0x000708 - 0x000720)
static_assert(sizeof(UScratcherFootstepNotify) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UScratcher_Task_CheckForPlayerVis) == 0x0098); // 152 bytes (0x000098 - 0x000098)
static_assert(sizeof(ASecurityOfficeExitDoor) == 0x02E8); // 744 bytes (0x0002C0 - 0x0002E8)
static_assert(sizeof(ASecurityOfficeMonitor) == 0x02D8); // 728 bytes (0x0002A8 - 0x0002D8)
static_assert(sizeof(USelectSaveScreen) == 0x0338); // 824 bytes (0x0002F0 - 0x000338)
static_assert(sizeof(USimplexNoiseToDensity) == 0x00A8); // 168 bytes (0x000068 - 0x0000A8)
static_assert(sizeof(ASmilerEntity) == 0x02F8); // 760 bytes (0x0002A8 - 0x0002F8)
static_assert(sizeof(USpectateHUDWidget) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(USquirrelNoiseFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UStartingChunk) == 0x02C8); // 712 bytes (0x0002C0 - 0x0002C8)
static_assert(sizeof(USub0Chunk) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(USub0RandomRoomChunk) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(USub0CampRoomChunk) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(USub0ElevatorChunk) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(USub0ExitChunk) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(USub0FurnishedRoomChunk) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(USub0PitfallChunk) == 0x0320); // 800 bytes (0x0002C0 - 0x000320)
static_assert(sizeof(USub0UpsideDownRoomChunk) == 0x02C0); // 704 bytes (0x0002C0 - 0x0002C0)
static_assert(sizeof(UBETAnimInstance) == 0x03E0); // 992 bytes (0x0003B8 - 0x0003E0)
static_assert(sizeof(USurvivorAnimInstance) == 0x03E0); // 992 bytes (0x0003E0 - 0x0003E0)
static_assert(sizeof(USurvivorAttributeSet) == 0x00D0); // 208 bytes (0x000030 - 0x0000D0)
static_assert(sizeof(ASurvivorCharacter) == 0x07C0); // 1984 bytes (0x000650 - 0x0007C0)
static_assert(sizeof(USurvivorCMC) == 0x0FF0); // 4080 bytes (0x000FB8 - 0x000FF0)
static_assert(sizeof(USurvivorFootstepAnimNotify) == 0x0080); // 128 bytes (0x000038 - 0x000080)
static_assert(sizeof(USurvivorJumpAbility) == 0x03B0); // 944 bytes (0x0003B0 - 0x0003B0)
static_assert(sizeof(ASurvivorPlayerState) == 0x0398); // 920 bytes (0x000360 - 0x000398)
static_assert(sizeof(ASurvivorLobbyPlayerState) == 0x03A0); // 928 bytes (0x000398 - 0x0003A0)
static_assert(sizeof(ASurvivorPlayerCameraManager) == 0x25C0); // 9664 bytes (0x002598 - 0x0025C0)
static_assert(sizeof(ASurvivorPlayerController) == 0x0908); // 2312 bytes (0x0008B8 - 0x000908)
static_assert(sizeof(USurvivorSpringArmComponent) == 0x0330); // 816 bytes (0x000330 - 0x000330)
static_assert(sizeof(USyncedNetClockFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(ATeleportPoint) == 0x02A8); // 680 bytes (0x0002A8 - 0x0002A8)
static_assert(sizeof(ATestEntity) == 0x06D0); // 1744 bytes (0x0006D0 - 0x0006D0)
static_assert(sizeof(ATestEntityController) == 0x03D8); // 984 bytes (0x0003D0 - 0x0003D8)
static_assert(sizeof(ATrafficLightActor) == 0x02C0); // 704 bytes (0x0002B8 - 0x0002C0)
static_assert(sizeof(AVHSTape) == 0x02F0); // 752 bytes (0x0002B8 - 0x0002F0)
static_assert(sizeof(UVHSTimeWidget) == 0x02F0); // 752 bytes (0x0002D0 - 0x0002F0)
static_assert(sizeof(UBETCurveAnimSubsystem) == 0x0070); // 112 bytes (0x000040 - 0x000070)
static_assert(sizeof(UInventoryFragment_EquippableItem) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UBETAssetManager) == 0x05D0); // 1488 bytes (0x0004D0 - 0x0005D0)
static_assert(sizeof(UBETGameData) == 0x0058); // 88 bytes (0x000030 - 0x000058)
static_assert(sizeof(FCardinalVector) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FBETInventoryChangeMessage) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FBETQuickBarSlotsChangedMessage) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FBETQuickBarActiveIndexChangedMessage) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FLevelInteractObjectData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FSectorContainer) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FSectorRoom) == 0x0018); // 24 bytes (0x000018 - 0x000018)
static_assert(sizeof(FTreeNode) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FBETEndingPathData) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FPickupTemplate) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FPickupInstance) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FInventoryPickup) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FLevel33PuzzleSolution) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FTrophyPuzzleData) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FLevelFunExitPingMessage) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FLevelFunBlackoutMessage) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FLevelFunRoomPartition) == 0x00A8); // 168 bytes (0x000000 - 0x0000A8)
static_assert(sizeof(FHubPuzzleDoorInfo) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FPoint) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FTriangle) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(FCell) == 0x0100); // 256 bytes (0x000000 - 0x000100)
static_assert(sizeof(FSimplexNoiseGenerator) == 0x0210); // 528 bytes (0x000000 - 0x000210)
static_assert(sizeof(FActiveCurveAnim) == 0x0060); // 96 bytes (0x000000 - 0x000060)
static_assert(sizeof(FActiveRuntimeCurveAnim) == 0x00E0); // 224 bytes (0x000000 - 0x0000E0)
static_assert(sizeof(FActiveEasingFunc) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FGameplayTagStack) == 0x0018); // 24 bytes (0x00000C - 0x000018)
static_assert(sizeof(FGameplayTagStackContainer) == 0x0168); // 360 bytes (0x000108 - 0x000168)
static_assert(sizeof(FBETNotificationMessage) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(offsetof(UAbilityTask_DynamicFov, LerpCurve) == 0x00A8);
static_assert(offsetof(UAbilityTask_DynamicFov, LerpCurveVector) == 0x00B0);
static_assert(offsetof(UAISuspicionComponent, AlertedTag) == 0x00B4);
static_assert(offsetof(UAISuspicionComponent, SuspiciousTag) == 0x00BC);
static_assert(offsetof(UAISuspicionComponent, DefaultTag) == 0x00C4);
static_assert(offsetof(UAIVisibilityComponent, DefaultTag) == 0x00A4);
static_assert(offsetof(UAIVisibilityComponent, IdleTag) == 0x00AC);
static_assert(offsetof(UAIVisibilityComponent, PatrolTag) == 0x00B4);
static_assert(offsetof(UAIVisibilityComponent, ChaseTag) == 0x00BC);
static_assert(offsetof(AAlarmLight, StaticMeshes) == 0x02A8);
static_assert(offsetof(AAlarmLight, AlarmBase) == 0x02B8);
static_assert(offsetof(AAlarmLight, AlarmGlass) == 0x02C0);
static_assert(offsetof(AAlarmLight, PointLight) == 0x02C8);
static_assert(offsetof(AAlarmLight, SpotLightL) == 0x02D0);
static_assert(offsetof(AAlarmLight, SpotLightR) == 0x02D8);
static_assert(offsetof(AAlarmLight, Root) == 0x02E0);
static_assert(offsetof(AAlarmLight, LightRoot) == 0x02E8);
static_assert(offsetof(AAlarmLight, SpotLights) == 0x02F0);
static_assert(offsetof(AAlarmLightManager, AlarmLights) == 0x02A8);
static_assert(offsetof(AAlarmLightManager, LevelRunChunkManager) == 0x02B8);
static_assert(offsetof(AAlarmLightManager, Rotator) == 0x02C0);
static_assert(offsetof(AALevel2ValveSolutionIndicator, Root) == 0x02B0);
static_assert(offsetof(AALevel2ValveSolutionIndicator, HallLetter) == 0x02B8);
static_assert(offsetof(AALevel2ValveSolutionIndicator, TensPlace) == 0x02C0);
static_assert(offsetof(AALevel2ValveSolutionIndicator, OnesPlace) == 0x02C8);
static_assert(offsetof(AALevel2ValveSolutionIndicator, Colon) == 0x02D0);
static_assert(offsetof(AALevel2ValveSolutionIndicator, FirstZero) == 0x02D8);
static_assert(offsetof(AALevel2ValveSolutionIndicator, SecondZero) == 0x02E0);
static_assert(offsetof(AALevel2ValveSolutionIndicator, Meshes) == 0x02E8);
static_assert(offsetof(AALevel2ValveSolutionIndicator, Letters) == 0x02F8);
static_assert(offsetof(UBETChunkBase, SceneRoot) == 0x0048);
static_assert(offsetof(UBETChunkBase, RoomTypeTags) == 0x01F8);
static_assert(offsetof(UBETChunkBase, ChunkManager) == 0x0228);
static_assert(offsetof(UBETChunkBase, LightComponents) == 0x0270);
static_assert(offsetof(UBETChunkBase, ChunkSize) == 0x0280);
static_assert(offsetof(UBETChunkBase, ChunkOrigin) == 0x028C);
static_assert(offsetof(UBETChunkBase, ChunkRotation) == 0x0298);
static_assert(offsetof(AALevel4PuzzleManager, MonitorClass) == 0x02B0);
static_assert(offsetof(AALevel4PuzzleManager, ExitDoorwayClass) == 0x02B8);
static_assert(offsetof(AALevel4PuzzleManager, ExitDoorway) == 0x02C0);
static_assert(offsetof(AALevel4PuzzleManager, KeypadClass) == 0x02C8);
static_assert(offsetof(AALevel4PuzzleManager, ClosedHallwayChunk) == 0x02D0);
static_assert(offsetof(AALevel4PuzzleManager, EndChunk) == 0x02D8);
static_assert(offsetof(AALevel4PuzzleManager, L4ChunkManager) == 0x02E0);
static_assert(offsetof(AAlmondWater, ContextTags) == 0x02B0);
static_assert(offsetof(AAlmondWater, PickupMesh) == 0x02D0);
static_assert(offsetof(AAlmondWater, PickupSound) == 0x02D8);
static_assert(offsetof(AAlmondWater, MeshComp) == 0x02E0);
static_assert(offsetof(UAudioInputSetupWidget, AmplitudeText) == 0x02D0);
static_assert(offsetof(USettingsWidget, MenuName) == 0x02F8);
static_assert(offsetof(UAudioSettingsWidget, AvailableInputDevices) == 0x0328);
static_assert(offsetof(FBETEntityStateData, SoundOnStateEntry) == 0x0000);
static_assert(offsetof(ABETCharacterEntityBase, DefaultTags) == 0x0658);
static_assert(offsetof(ABETCharacterEntityBase, EntityStateMappings) == 0x0678);
static_assert(offsetof(ABETCharacterEntityBase, AbilitySystemComponent) == 0x06C8);
static_assert(offsetof(AHostileCharacterEntity, IgnoredTags) == 0x06E0);
static_assert(offsetof(AHostileCharacterEntity, GrabRangeSphere) == 0x0700);
static_assert(offsetof(UBacteriaFootstepNotify, FootstepSound) == 0x0038);
static_assert(offsetof(UBacteriaFootstepNotify, FootstepShake) == 0x0040);
static_assert(offsetof(FBETAbilitySet_GameplayAbility, Ability) == 0x0000);
static_assert(offsetof(FBETAbilitySet_GameplayAbility, InputTag) == 0x000C);
static_assert(offsetof(FBETAbilitySet_GameplayEffect, GameplayEffect) == 0x0000);
static_assert(offsetof(FBETAbilitySet_AttributeSet, AttributeSet) == 0x0000);
static_assert(offsetof(UBETAbilitySet, GrantedGameplayAbilities) == 0x0030);
static_assert(offsetof(UBETAbilitySet, GrantedGameplayEffects) == 0x0040);
static_assert(offsetof(UBETAbilitySet, GrantedAttributes) == 0x0050);
static_assert(offsetof(ABETChunkManagerBase, GeneratedChunks) == 0x02E0);
static_assert(offsetof(ABETChunkManagerBase, ChunksToSpawn) == 0x0340);
static_assert(offsetof(ABETChunkManagerBase, PCG_GridPoints) == 0x03C8);
static_assert(offsetof(ABETChunkManagerBase, PCG_MeshPoints) == 0x03F8);
static_assert(offsetof(ABETChunkManagerBase, PCG_PartitionedMeshPoints) == 0x0428);
static_assert(offsetof(ABETChunkManagerBase, PCG_PointsOfInterest) == 0x0458);
static_assert(offsetof(ABETChunkManagerBase, LightMap) == 0x0498);
static_assert(offsetof(ABETChunkManagerBase, PointLightTemplate) == 0x04E8);
static_assert(offsetof(ABETChunkManagerBase, SpotLightTemplate) == 0x04F0);
static_assert(offsetof(ABETChunkManagerBase, LightBuzz) == 0x0500);
static_assert(offsetof(ABETChunkManagerBase, LightShutOffSound) == 0x0528);
static_assert(offsetof(ABETChunkManagerBase, LightSoundBus) == 0x0550);
static_assert(offsetof(ABETChunkManagerBase, SourceLightSound) == 0x0558);
static_assert(offsetof(ABETChunkManagerBase, LightMaterialInstance) == 0x0560);
static_assert(offsetof(ABETChunkManagerBase, GridCellSize) == 0x0580);
static_assert(offsetof(ABETChunkManagerBase, GenerationMeshesToUse) == 0x0598);
static_assert(offsetof(ABETChunkManagerBase, LevelLootTable) == 0x05C0);
static_assert(offsetof(ABETChunkManagerBase, PCGComponent) == 0x05E8);
static_assert(offsetof(ABETChunkManagerBase, CachedWallDimensions) == 0x05F0);
static_assert(offsetof(FBETDifficulty, Name) == 0x0000);
static_assert(offsetof(FBETDifficulty, Summary) == 0x0010);
static_assert(offsetof(FBETDifficulty, Details) == 0x0020);
static_assert(offsetof(FBETDifficulty, Modifiers) == 0x0030);
static_assert(offsetof(UBETDifficultyDefinitions, Difficulties) == 0x0030);
static_assert(offsetof(FBETEquipmentObjectToSpawn, ObjectToSpawn) == 0x0000);
static_assert(offsetof(FBETEquipmentObjectToSpawn, AttachSlot) == 0x0008);
static_assert(offsetof(FBETEquipmentObjectToSpawn, AttachTransform) == 0x0010);
static_assert(offsetof(FBETEquipmentObjectToSpawn, Tags) == 0x0070);
static_assert(offsetof(UBETEquipmentDefinition, InstanceType) == 0x0028);
static_assert(offsetof(UBETEquipmentDefinition, AbilitySetsToGrant) == 0x0030);
static_assert(offsetof(UBETEquipmentDefinition, ActorsToSpawn) == 0x0040);
static_assert(offsetof(UBETEquipmentInstance, Instigator) == 0x0028);
static_assert(offsetof(UBETEquipmentInstance, SpawnedObjects) == 0x0030);
static_assert(offsetof(FBETAbilitySet_GrantedHandles, AbilitySpecHandles) == 0x0000);
static_assert(offsetof(FBETAbilitySet_GrantedHandles, GameplayEffectHandles) == 0x0010);
static_assert(offsetof(FBETAbilitySet_GrantedHandles, GrantedAttributeSets) == 0x0020);
static_assert(offsetof(FBETAppliedEquipmentEntry, EquipmentDefinition) == 0x0010);
static_assert(offsetof(FBETAppliedEquipmentEntry, Instance) == 0x0018);
static_assert(offsetof(FBETAppliedEquipmentEntry, GrantedHandles) == 0x0020);
static_assert(offsetof(FBETEquipmentList, Entries) == 0x0108);
static_assert(offsetof(FBETEquipmentList, OwnerComponent) == 0x0118);
static_assert(offsetof(UBETEquipmentManagerComponent, EquipmentList) == 0x00A0);
static_assert(offsetof(UBETGameInstance, DifficultyDefinitions) == 0x01C0);
static_assert(offsetof(UBETGameInstance, StartLevel) == 0x01F0);
static_assert(offsetof(UBETGameInstance, EndLevel) == 0x0218);
static_assert(offsetof(UBETGameInstance, MainMenu) == 0x0250);
static_assert(offsetof(ABETGameModeBase, MainMenuLevel) == 0x0340);
static_assert(offsetof(UBETGameplayAbility, AbilityInputID) == 0x03A8);
static_assert(offsetof(UBETGameplayAbility, AbilityID) == 0x03A9);
static_assert(offsetof(UBETGameUserSettings, ChangeLogVersionShown) == 0x017C);
static_assert(offsetof(UBETGameUserSettings, InputCaptureDevice) == 0x01A0);
static_assert(offsetof(UBETHallwayChunkBase, HallwayManager) == 0x02D8);
static_assert(offsetof(ABETHallwayManagerBase, ChunkManager) == 0x02B0);
static_assert(offsetof(ABETHallwayManagerBase, HallwayLengthRange) == 0x02C0);
static_assert(offsetof(ABETHallwayManagerBase, HallwayChunks) == 0x02C8);
static_assert(offsetof(ABETHallwayManagerBase, HallwayChunkClass) == 0x02E8);
static_assert(offsetof(UBETInteractTooltipWidget, TipText) == 0x02D0);
static_assert(offsetof(UBETInteractTooltipWidget, TooltipTint) == 0x02D8);
static_assert(offsetof(UBETInteractTooltipWidget, ProgressBar) == 0x02E0);
static_assert(offsetof(UBETInteractTooltipWidget, ControlIconWidget) == 0x02E8);
static_assert(offsetof(UBETInteractTooltipWidget, ProgressBarCurve) == 0x02F0);
static_assert(offsetof(UBETInventoryItemDefinition, FullName) == 0x0030);
static_assert(offsetof(UBETInventoryItemDefinition, AbbreviatedName) == 0x0040);
static_assert(offsetof(UBETInventoryItemDefinition, ItemDescription) == 0x0050);
static_assert(offsetof(UBETInventoryItemDefinition, Icon) == 0x0060);
static_assert(offsetof(UBETInventoryItemDefinition, MoveSound) == 0x0088);
static_assert(offsetof(UBETInventoryItemDefinition, UseSound) == 0x00B0);
static_assert(offsetof(UBETInventoryItemDefinition, ItemSize) == 0x00DC);
static_assert(offsetof(UBETInventoryItemDefinition, ItemTags) == 0x00E8);
static_assert(offsetof(UBETInventoryItemDefinition, ConsumeEffects) == 0x0108);
static_assert(offsetof(UBETInventoryItemDefinition, PickupMesh) == 0x0120);
static_assert(offsetof(UBETInventoryItemDefinition, PickupSound) == 0x0148);
static_assert(offsetof(UBETInventoryItemDefinition, PickupMeshOffset) == 0x0170);
static_assert(offsetof(UBETInventoryItemDefinition, Fragments) == 0x01D8);
static_assert(offsetof(UBETItemDefinition, ItemName) == 0x0028);
static_assert(offsetof(UBETItemDefinition, ItemSize) == 0x0038);
static_assert(offsetof(UBETItemDefinition, ItemDescription) == 0x0040);
static_assert(offsetof(UBETItemDefinition, ItemIcon) == 0x0050);
static_assert(offsetof(UBETItemDefinition, MoveSound) == 0x0078);
static_assert(offsetof(UBETItemDefinition, ItemTags) == 0x00A0);
static_assert(offsetof(UBETItemDefinition, ConsumeEffect) == 0x00C0);
static_assert(offsetof(UBETItemDefinition, PickupMesh) == 0x00D0);
static_assert(offsetof(UBETItemDefinition, PickupSound) == 0x00F8);
static_assert(offsetof(UBETItemDefinition, PickupMeshOffset) == 0x0120);
static_assert(offsetof(UBETInventoryItems, Items) == 0x0030);
static_assert(offsetof(FBETInventoryEntry, ItemDef) == 0x0010);
static_assert(offsetof(FBETInventoryEntry, OwnerComponent) == 0x0018);
static_assert(offsetof(FBETInventoryEntry, Location) == 0x0020);
static_assert(offsetof(FBETInventoryList, Entries) == 0x0108);
static_assert(offsetof(FBETInventoryList, OwnerComponent) == 0x0118);
static_assert(offsetof(UBETInventoryManagerComponent, InventoryList) == 0x00A0);
static_assert(offsetof(UBETInventoryManagerComponent, InventorySize) == 0x01C0);
static_assert(offsetof(UBETInventoryManagerComponent, InventoryTag) == 0x01C8);
static_assert(offsetof(UBETLevelLootTable, ProbabilityMappings) == 0x0030);
static_assert(offsetof(FRandomEvent, EventName) == 0x0000);
static_assert(offsetof(ABETLevelManagerBase, RandomEvents) == 0x02C0);
static_assert(offsetof(ABETLevelManagerBase, LevelTags) == 0x02D0);
static_assert(offsetof(UBETLightComponent, LightComponentClass) == 0x0230);
static_assert(offsetof(UBETLightComponent, LightComponent) == 0x0238);
static_assert(offsetof(UBETLightComponent, AudioComponent) == 0x0248);
static_assert(offsetof(UBETLightComponent, LightBuzzSourceBuss) == 0x0250);
static_assert(offsetof(UBETLightComponent, LightBuzzAttenuation) == 0x0278);
static_assert(offsetof(UBETLightComponent, GIReplacementLight) == 0x02A0);
static_assert(offsetof(UBETLightComponent, UserSettings) == 0x02A8);
static_assert(offsetof(UBETLightComponent, GIColorOverride) == 0x02B8);
static_assert(offsetof(FBETInventoryItemType, DisplayName) == 0x0000);
static_assert(offsetof(FBETInventoryItemType, Color) == 0x0010);
static_assert(offsetof(UBETInventoryItemTypes, ItemTypes) == 0x0030);
static_assert(offsetof(FBETAttributeName, DisplayName) == 0x0000);
static_assert(offsetof(FBETAttributeName, Attribute) == 0x0018);
static_assert(offsetof(USurvivorAttributeNames, AttributeNames) == 0x0030);
static_assert(offsetof(FLootInfo, Location) == 0x0010);
static_assert(offsetof(FLootInfo, ItemDefinition) == 0x0028);
static_assert(offsetof(FManagedLootList, Entries) == 0x0108);
static_assert(offsetof(FManagedLootList, OwnerComponent) == 0x0118);
static_assert(offsetof(UBETLootManagerComponent, SpawnedLootPickups) == 0x00A0);
static_assert(offsetof(UBETLootManagerComponent, ManagedLoot) == 0x00F0);
static_assert(offsetof(ABETProceduralActor, ChunkManager) == 0x02A8);
static_assert(offsetof(ABETMusicSystem, MasterSound) == 0x02C8);
static_assert(offsetof(ABETMusicSystem, MusicBus) == 0x02D0);
static_assert(offsetof(FLevelObjective, ObjectiveType) == 0x0000);
static_assert(offsetof(FLevelObjective, ObjectiveDescription) == 0x0008);
static_assert(offsetof(FLevelObjective, ObjectiveContext) == 0x0020);
static_assert(offsetof(ULevelObjectiveData, Objectives) == 0x0030);
static_assert(offsetof(UBETPCGCreatePointsSettings, AttributeName) == 0x00B8);
static_assert(offsetof(UBETPCGCreatePointsSettings, PointsToCreate) == 0x00C0);
static_assert(offsetof(UBETPCGSpawnLootSettings, LootTable) == 0x00B8);
static_assert(offsetof(UBETPCGSpawnLootSettings, SingleLoot) == 0x00E0);
static_assert(offsetof(ABETPickup, ItemDefinition) == 0x02B8);
static_assert(offsetof(ABETPickup, PickupMeshComponent) == 0x02C0);
static_assert(offsetof(ABETPickup, PickupHitbox) == 0x02C8);
static_assert(offsetof(ABETPickup, LootManager) == 0x02E0);
static_assert(offsetof(UBETPlayerCountWidget, PlayerCountText) == 0x02F8);
static_assert(offsetof(UBETPlayerCountWidget, LastUpdateTime) == 0x0300);
static_assert(offsetof(UBETPlayerMappableKeySettings, InputID) == 0x007A);
static_assert(offsetof(ABETPlayerStart, Root) == 0x02A8);
static_assert(offsetof(ABETProceduralLight, SceneRoot) == 0x02B8);
static_assert(offsetof(ABETProceduralLight, LightMesh) == 0x02C0);
static_assert(offsetof(ABETProceduralLight, LightComponent) == 0x02C8);
static_assert(offsetof(UBETQuickBarComponent, Slots) == 0x00A8);
static_assert(offsetof(UBETQuickBarComponent, EquippedItem) == 0x00C0);
static_assert(offsetof(UBETSanityComponent, HeartbeatAudioComponent) == 0x00A0);
static_assert(offsetof(UBETSanityComponent, HeartbeatSound) == 0x00A8);
static_assert(offsetof(UBETSanityComponent, DownGameplayEffect) == 0x00B8);
static_assert(offsetof(UBETSanityComponent, LowSanityNotificationText) == 0x00C0);
static_assert(offsetof(FLevelData, Level) == 0x0000);
static_assert(offsetof(FPlayerInfo, Inventories) == 0x0000);
static_assert(offsetof(FPlayerInfo, Attributes) == 0x0050);
static_assert(offsetof(UBETSaveGame, UnlockedLevels) == 0x0028);
static_assert(offsetof(UBETSaveGame, CurrentLevel) == 0x0038);
static_assert(offsetof(UBETSaveGame, CurrentDifficulty) == 0x0060);
static_assert(offsetof(UBETSaveGame, PlayerInfoArray) == 0x0068);
static_assert(offsetof(FInProgressLevelData, InteractObjectData) == 0x0050);
static_assert(offsetof(UBETSaveGameSubsystem, InProgressLevelData) == 0x0030);
static_assert(offsetof(FBETSlateStyle, MyFont) == 0x0008);
static_assert(offsetof(FBETSlateStyle, ProgressBarStyle) == 0x0070);
static_assert(offsetof(UBETSlateWidgetStyle, WidgetStyle) == 0x0030);
static_assert(offsetof(UBETTooltipWidget, TipText) == 0x02D0);
static_assert(offsetof(UBETTooltipWidget, TipIcon) == 0x02D8);
static_assert(offsetof(FBioMarkerDisplay, Name) == 0x0000);
static_assert(offsetof(FBioMarkerDisplay, Unit) == 0x0010);
static_assert(offsetof(FBioMarkerDisplay, LowRange) == 0x0020);
static_assert(offsetof(FBioMarkerDisplay, HighRange) == 0x0028);
static_assert(offsetof(UBioDisplayWidget, ValueMappings) == 0x02D0);
static_assert(offsetof(UBioDisplayWidget, BioMarker) == 0x02D8);
static_assert(offsetof(UBioDisplayWidget, Name) == 0x0310);
static_assert(offsetof(UBioDisplayWidget, Unit) == 0x0318);
static_assert(offsetof(UBioDisplayWidget, BioValue) == 0x0320);
static_assert(offsetof(UBioDisplayWidget, OptimalValue) == 0x0328);
static_assert(offsetof(UBioDisplayWidget, TerminalValue) == 0x0330);
static_assert(offsetof(ABrokenDoor, KeyItemMesh) == 0x02C8);
static_assert(offsetof(ABrokenDoor, PreviewMesh) == 0x02D0);
static_assert(offsetof(ABrokenDoor, CompleteMesh) == 0x02D8);
static_assert(offsetof(ABrokenDoor, ItemDefinition) == 0x02E0);
static_assert(offsetof(ABSPChunkManager, LevelSize) == 0x0648);
static_assert(offsetof(ABSPChunkManager, RoomChunkClass) == 0x0670);
static_assert(offsetof(ABSPChunkManager, HallwayChunkClass) == 0x0678);
static_assert(offsetof(ABSPChunkManager, HallwaySize) == 0x0680);
static_assert(offsetof(UBTS_CheckAttackRange, AttackRangeKey) == 0x0070);
static_assert(offsetof(UBTTaskListenForStimuli, StimuliType) == 0x00A8);
static_assert(offsetof(UBTTPlayerObliviousCheck, Oblivious) == 0x0070);
static_assert(offsetof(UBTTPlayerObliviousCheck, AIRef) == 0x0078);
static_assert(offsetof(UBTTPlayerObliviousCheck, TempChar) == 0x0080);
static_assert(offsetof(UBTTPlayerObliviousCheck, Looking) == 0x0090);
static_assert(offsetof(AClumpAIController, DefaultTag) == 0x03D8);
static_assert(offsetof(AClumpAIController, ScreamSequenceTag) == 0x03E0);
static_assert(offsetof(AClumpAIController, PatrollingTag) == 0x03E8);
static_assert(offsetof(AClumpAIController, SearchingTag) == 0x03F0);
static_assert(offsetof(AClumpAIController, AlertedTag) == 0x03F8);
static_assert(offsetof(AClumpAIController, EnragedTag) == 0x0400);
static_assert(offsetof(AClumpAIController, TargetActor) == 0x0408);
static_assert(offsetof(AClumpCharacter, ChunkManager) == 0x0708);
static_assert(offsetof(FClutterObject, ClutterClass) == 0x0000);
static_assert(offsetof(FClutterObject, MeshScale) == 0x0008);
static_assert(offsetof(FClutterObject, Tags) == 0x0020);
static_assert(offsetof(UClutterDataAssetBase, Clutter) == 0x0030);
static_assert(offsetof(FClutterPrefabMesh, Mesh) == 0x0000);
static_assert(offsetof(AClutterPrefab_Base, Meshes) == 0x02A8);
static_assert(offsetof(AClutterPrefab_Base, TilesTaken) == 0x02B8);
static_assert(offsetof(AClutterPrefab_Base, Root) == 0x02C8);
static_assert(offsetof(AClutterPrefab_Base, MeshComponents) == 0x02D0);
static_assert(offsetof(AClutterPrefab_Base, RoomTypes) == 0x02E0);
static_assert(offsetof(ACoinGate, SceneRoot) == 0x02C8);
static_assert(offsetof(ACoinGate, Gate) == 0x02D0);
static_assert(offsetof(ACoinGate, GateFrame) == 0x02D8);
static_assert(offsetof(ACoinGate, CoinAcceptor) == 0x02E0);
static_assert(offsetof(ACoinGate, CoinDefinition) == 0x02F0);
static_assert(offsetof(UControlIconWidget, ControlName) == 0x02F8);
static_assert(offsetof(UControlIconWidget, IconSize) == 0x0300);
static_assert(offsetof(UControlIconWidget, ControlIcon) == 0x0310);
static_assert(offsetof(UControlIconWidget, IconMaterialInstance) == 0x0318);
static_assert(offsetof(UControlIconWidget, IconMappings) == 0x0320);
static_assert(offsetof(UCreateGameBaseWidget, NextScreen) == 0x02D0);
static_assert(offsetof(UCreateGameBaseWidget, PreviousScreen) == 0x02D8);
static_assert(offsetof(UCreateGameBaseWidget, NextButton) == 0x02E0);
static_assert(offsetof(UCreateGameBaseWidget, BackButton) == 0x02E8);
static_assert(offsetof(UCreateGameOnboardingWidget, OnboardingSwitcher) == 0x02D0);
static_assert(offsetof(UCreateGameOnboardingWidget, WBP_SelectSave) == 0x02D8);
static_assert(offsetof(UCreateGameOnboardingWidget, WBP_SelectDifficulty) == 0x02E0);
static_assert(offsetof(UCreateGameOnboardingWidget, WBP_CreateSave) == 0x02E8);
static_assert(offsetof(UCreateGameOnboardingWidget, WBP_SelectMultiplayerOptions) == 0x02F0);
static_assert(offsetof(UCreateSaveWidget, SaveNameTextBox) == 0x02F0);
static_assert(offsetof(UDifficultySelectWidget, DifficultyDefinitions) == 0x02F0);
static_assert(offsetof(UDifficultySelectWidget, SelectedDifficulty) == 0x0318);
static_assert(offsetof(AElectricalBox, ElectricalBoxMesh) == 0x02B0);
static_assert(offsetof(AElectricalBox, SceneRoot) == 0x02B8);
static_assert(offsetof(AElectricalBox, PuzzleManager) == 0x02C0);
static_assert(offsetof(AElectricalClosetDoorway, SceneRoot) == 0x02A8);
static_assert(offsetof(AElectricalClosetDoorway, KeypadSpawnLocation) == 0x02B0);
static_assert(offsetof(FElevatorMoveData, MoveCurve) == 0x0018);
static_assert(offsetof(UElevatorMovementComponent, CurrentElevatorMoveData) == 0x0128);
static_assert(offsetof(AElevator_Base, CollisionBox) == 0x02A8);
static_assert(offsetof(AElevator_Base, Root) == 0x02B8);
static_assert(offsetof(UEndingPathBoardWidget, GridPanel) == 0x02D0);
static_assert(offsetof(UEndingPathLevelWidget, Level) == 0x02D0);
static_assert(offsetof(AEnvProgressIndicator, LevelState) == 0x02B8);
static_assert(offsetof(AEnvSoundPlayer, SceneRoot) == 0x02B8);
static_assert(offsetof(AEnvSoundPlayer, EnvironmentSound) == 0x02C0);
static_assert(offsetof(AEnvSoundPlayer, GameplayTags) == 0x02C8);
static_assert(offsetof(UEquipmentAttachmentPoint, EquipmentSlot) == 0x0230);
static_assert(offsetof(UEquipmentSlotWidget, SlotName) == 0x02D0);
static_assert(offsetof(UEquipmentSlotWidget, SlotNameText) == 0x02E0);
static_assert(offsetof(UExitMatchWidget, MainMenuButton) == 0x02D0);
static_assert(offsetof(UExitMatchWidget, HubLevelButton) == 0x02D8);
static_assert(offsetof(AFuseBoard, PlayerCountFuseCurve) == 0x02D0);
static_assert(offsetof(AFuseBoard, InteractBox) == 0x0300);
static_assert(offsetof(AFuseBoard, InitialFuseMesh) == 0x0308);
static_assert(offsetof(AFuseBoard, PlacedFuseMesh) == 0x0310);
static_assert(offsetof(AFuseBoard, PreviewFuseMesh) == 0x0318);
static_assert(offsetof(AFuseBoard, FuseDoorMesh) == 0x0320);
static_assert(offsetof(AFuseBoard, FuseMeshes) == 0x0328);
static_assert(offsetof(AFuseBoard, ItemDefinition) == 0x0338);
static_assert(offsetof(FGenerationMeshDefinition, MeshKey) == 0x0000);
static_assert(offsetof(FGenerationMeshDefinition, MeshTags) == 0x0008);
static_assert(offsetof(FGenerationMeshDefinition, StaticMesh) == 0x0028);
static_assert(offsetof(FGenerationMeshDefinition, NaniteFallbackMesh) == 0x0050);
static_assert(offsetof(FGenerationMeshDefinition, CollisionType) == 0x008F);
static_assert(offsetof(FGenerationMeshDefinition, Mobility) == 0x0090);
static_assert(offsetof(UGenerationMeshes, GenerationMeshesMap) == 0x0030);
static_assert(offsetof(AGenericButton, SceneRoot) == 0x02B0);
static_assert(offsetof(AGenericButton, ButtonMesh) == 0x02B8);
static_assert(offsetof(AGenericButton, HitBox) == 0x02C0);
static_assert(offsetof(UHUDStaminaWidget, StaminaBar) == 0x02D0);
static_assert(offsetof(UHUDWidget, ObjectiveText) == 0x02D0);
static_assert(offsetof(UHUDWidget, WidgetSwitcher) == 0x02E0);
static_assert(offsetof(UHUDWidget, PauseMenu) == 0x02E8);
static_assert(offsetof(UHUDWidget, InteractTooltip) == 0x02F0);
static_assert(offsetof(UHUDWidget, CrosshairWidget) == 0x02F8);
static_assert(offsetof(UHUDWidget, MainPanel) == 0x0300);
static_assert(offsetof(AIndicatorLightArrayBase, IndicatorLights) == 0x02B0);
static_assert(offsetof(AIndicatorLightArrayBase, IndicatorLightClass) == 0x02C0);
static_assert(offsetof(AIndicatorLightArrayBase, Mesh) == 0x02C8);
static_assert(offsetof(AIndicatorLightBase, OnColor) == 0x02A8);
static_assert(offsetof(AIndicatorLightBase, OffColor) == 0x02B8);
static_assert(offsetof(AIndicatorLightBase, Mesh) == 0x02C8);
static_assert(offsetof(AIndicatorLightBase, MaterialParameterName) == 0x02D0);
static_assert(offsetof(AInteractableDoor, WallMesh) == 0x02C8);
static_assert(offsetof(AInteractableDoor, DoorFrameMesh) == 0x02D0);
static_assert(offsetof(AInteractableDoor, DoorMesh) == 0x02D8);
static_assert(offsetof(AInteractableDoor, LocalInstigatorCharacter) == 0x02E8);
static_assert(offsetof(AInteractableDoor, ItemDefinition) == 0x02F0);
static_assert(offsetof(AInteractableTrap, SphereComponent) == 0x02B8);
static_assert(offsetof(AInteractableTrap, Player) == 0x02D0);
static_assert(offsetof(UInventoryComponentViewWidget, ManualSize) == 0x02D0);
static_assert(offsetof(UInventoryComponentViewWidget, InventoryDisplayName) == 0x02D8);
static_assert(offsetof(UInventoryComponentViewWidget, InventoryName) == 0x02E8);
static_assert(offsetof(UInventoryComponentViewWidget, InventoryGrid) == 0x02F0);
static_assert(offsetof(UInventoryComponentViewWidget, PlacementViewGrid) == 0x02F8);
static_assert(offsetof(UInventoryComponentViewWidget, InventoryTag) == 0x0300);
static_assert(offsetof(UInventoryComponentViewWidget, InventorySlotWidgetClass) == 0x0308);
static_assert(offsetof(UInventoryDragOperation, TileRef) == 0x0090);
static_assert(offsetof(UInventoryTileWidgetBase, ScanlineMaterial) == 0x02D0);
static_assert(offsetof(UInventoryTileWidgetBase, DynamicScanlineMaterial) == 0x02D8);
static_assert(offsetof(UInventoryTileWidgetBase, RetainerBox) == 0x02E0);
static_assert(offsetof(UInventoryTileWidgetBase, ItemIcon) == 0x02E8);
static_assert(offsetof(UInventoryDragWidget, TileRef) == 0x02F0);
static_assert(offsetof(UInventoryFragment_DroppableItem, PickupDefinition) == 0x0028);
static_assert(offsetof(UInventoryFragment_GameplayTags, TagContainer) == 0x0028);
static_assert(offsetof(UInventoryFragment_JigsawItem, JigsawSize) == 0x0028);
static_assert(offsetof(UInventoryFragment_JigsawItem, ItemDescription) == 0x0030);
static_assert(offsetof(UInventoryFragment_JigsawItem, PadColor) == 0x0040);
static_assert(offsetof(UInventoryFragment_JigsawItem, ItemImage) == 0x0050);
static_assert(offsetof(UInventoryFragment_PickupIcon, SkeletalMesh) == 0x0028);
static_assert(offsetof(UInventoryFragment_PickupIcon, DisplayName) == 0x0030);
static_assert(offsetof(UInventoryFragment_PickupIcon, PadColor) == 0x0040);
static_assert(offsetof(UInventoryFragment_QuickBarIcon, Brush) == 0x0030);
static_assert(offsetof(UInventoryFragment_QuickBarIcon, AmmoBrush) == 0x00E0);
static_assert(offsetof(UInventoryFragment_QuickBarIcon, DisplayNameWhenEquipped) == 0x0190);
static_assert(offsetof(UInventoryFragment_SetStats, InitialItemStats) == 0x0028);
static_assert(offsetof(UInventoryGridPanel, Size) == 0x01A8);
static_assert(offsetof(UInventoryGridPanel, SlotSize) == 0x01B0);
static_assert(offsetof(UInventoryTileWidget, BackgroundColor) == 0x02F0);
static_assert(offsetof(UInventoryTileWidget, Background) == 0x0300);
static_assert(offsetof(UInventoryTileWidget, Cell) == 0x0308);
static_assert(offsetof(UInventoryTileWidget, ItemName) == 0x0310);
static_assert(offsetof(UInventoryWidget, MainPanel) == 0x02F8);
static_assert(offsetof(UInventoryWidget, StorageViewWidget) == 0x0300);
static_assert(offsetof(UInventoryWidget, PocketViewWidget) == 0x0308);
static_assert(offsetof(UInventoryWidget, EquipmentWidget) == 0x0310);
static_assert(offsetof(UInventoryWidget, DropWidget) == 0x0318);
static_assert(offsetof(UInventoryWidget, UseWidget) == 0x0320);
static_assert(offsetof(UInventoryWidget, InventoryZoneWidget) == 0x0328);
static_assert(offsetof(UInventoryWidget, DragWidgetClass) == 0x0338);
static_assert(offsetof(UInventoryWidget, InteractWidgetClass) == 0x0340);
static_assert(offsetof(UInventoryWidget, InventoryComponentViews) == 0x0348);
static_assert(offsetof(UInventoryWidget, InventoryOverlays) == 0x0358);
static_assert(offsetof(UInventoryWidget, InteractWidget) == 0x0368);
static_assert(offsetof(AISMPhysicsSubstitute, StaticMeshComponent) == 0x02A8);
static_assert(offsetof(UItemInspectPropertyRowWidget, AttributeName) == 0x02D0);
static_assert(offsetof(UItemInspectPropertyRowWidget, AttributeSign) == 0x02D8);
static_assert(offsetof(UItemInspectWidget, TypeDefinitions) == 0x02D0);
static_assert(offsetof(UItemInspectWidget, AttributeDefinitions) == 0x02D8);
static_assert(offsetof(UItemInspectWidget, AttributeValueMappings) == 0x02E0);
static_assert(offsetof(UItemInspectWidget, ItemName) == 0x02E8);
static_assert(offsetof(UItemInspectWidget, ItemDescription) == 0x02F0);
static_assert(offsetof(UItemInspectWidget, ItemType) == 0x02F8);
static_assert(offsetof(UItemInspectWidget, ItemProperties) == 0x0300);
static_assert(offsetof(UItemInspectWidget, PropertyContainer) == 0x0308);
static_assert(offsetof(UItemInspectWidget, PropertyRowWidgetClass) == 0x0310);
static_assert(offsetof(UItemInspectWidget, OwningInteractWidget) == 0x0318);
static_assert(offsetof(UItemInteractWidget, ButtonColor) == 0x02D0);
static_assert(offsetof(UItemInteractWidget, InspectButton) == 0x02E0);
static_assert(offsetof(UItemInteractWidget, UseButton) == 0x02E8);
static_assert(offsetof(UItemInteractWidget, DropButton) == 0x02F0);
static_assert(offsetof(UItemInteractWidget, InspectWidget) == 0x02F8);
static_assert(offsetof(AJailDoor, FuseBox) == 0x02E8);
static_assert(offsetof(AJailDoor, FuseMesh) == 0x02F0);
static_assert(offsetof(AJailDoor, PlacedFuseMesh) == 0x02F8);
static_assert(offsetof(AJailDoor, PreviewFuseMesh) == 0x0300);
static_assert(offsetof(AJailDoor, FuseDefinition) == 0x0308);
static_assert(offsetof(AJailDoor, FuseDropLocationOffset) == 0x0318);
static_assert(offsetof(AJailDoor, FuseDropRotationOffset) == 0x0330);
static_assert(offsetof(UJoinableLobbyWidget, SessionToJoin) == 0x02F8);
static_assert(offsetof(UJoinableLobbyWidget, LobbyNameText) == 0x0418);
static_assert(offsetof(UJoinableLobbyWidget, DifficultyText) == 0x0420);
static_assert(offsetof(UJoinableLobbyWidget, LevelNameText) == 0x0428);
static_assert(offsetof(UJoinableLobbyWidget, PlayerCountText) == 0x0430);
static_assert(offsetof(AKeyCard, ContextTags) == 0x02B0);
static_assert(offsetof(AKeyCard, PickupMesh) == 0x02D0);
static_assert(offsetof(AKeyCard, PickupSound) == 0x02D8);
static_assert(offsetof(AKeyCard, MeshComp) == 0x02E0);
static_assert(offsetof(AKeypadBase, Buttons) == 0x02C0);
static_assert(offsetof(AKeypadBase, ButtonsToSpawn) == 0x02D0);
static_assert(offsetof(AKeypadBase, ButtonClass) == 0x02E0);
static_assert(offsetof(AKeypadBase, KeypadMesh) == 0x02E8);
static_assert(offsetof(AKeypadBase, CorrectIndicator) == 0x02F0);
static_assert(offsetof(AKeypadBase, FailIndicator) == 0x02F8);
static_assert(offsetof(AKeypadBase, PowerIndicator) == 0x0300);
static_assert(offsetof(AKeypadBase, SceneRoot) == 0x0308);
static_assert(offsetof(AKeypadButton, KeypadFrame) == 0x02B8);
static_assert(offsetof(AKeypadButton, ButtonMesh) == 0x02C0);
static_assert(offsetof(AKeypadButton, HitBox) == 0x02C8);
static_assert(offsetof(AKeypadButton, SceneRoot) == 0x02D0);
static_assert(offsetof(FLanguageDefinition, LanguageCode) == 0x0000);
static_assert(offsetof(FLanguageDefinition, LanguageName) == 0x0010);
static_assert(offsetof(FLanguageDefinition, LanguageNativeName) == 0x0020);
static_assert(offsetof(ULanguageDefinitions, LanguageDefinitions) == 0x0030);
static_assert(offsetof(ALEDDisplayActor, WidgetComponent) == 0x02B8);
static_assert(offsetof(ULEDDisplayWidget, DisplayText) == 0x02D0);
static_assert(offsetof(ALevel0ChunkManager, ChunksOfInterest) == 0x0678);
static_assert(offsetof(ALevel0ChunkManager, PitfallPhotoBoxes) == 0x0688);
static_assert(offsetof(ALevel0ChunkManager, PitfallLocationPhotoBoxClass) == 0x0698);
static_assert(offsetof(ALevel0ChunkManager, StartingChunk) == 0x06A0);
static_assert(offsetof(ALevel0ChunkManager, ElevatorPanel) == 0x06A8);
static_assert(offsetof(ALevel0ChunkManager, Elevator) == 0x06B0);
static_assert(offsetof(ALevel0ChunkManager, Chair) == 0x06B8);
static_assert(offsetof(ALevel0ChunkManager, ElevatorShaftSkirt) == 0x06C0);
static_assert(offsetof(ALevel0ChunkManager, VHSTape) == 0x06C8);
static_assert(offsetof(ALevel0ChunkManager, ExitSign) == 0x06D0);
static_assert(offsetof(ALevel0ChunkManager, SubLightMaterialInstance) == 0x06D8);
static_assert(offsetof(ALevel0ChunkManager, DefaultLightColor) == 0x06E8);
static_assert(offsetof(ALevel0ChunkManager, DefaultPointLightColor) == 0x06F8);
static_assert(offsetof(ALevel0ChunkManager, AlarmColor) == 0x0708);
static_assert(offsetof(ALevel0ChunkManager, AlarmSound) == 0x0718);
static_assert(offsetof(ALevel0ChunkManager, BacteriaClass) == 0x0720);
static_assert(offsetof(ALevel0ChunkManager, BACTERIA) == 0x0728);
static_assert(offsetof(ALevel0ChunkManager, BacteriaSpawnTimer) == 0x0730);
static_assert(offsetof(ALevel0ChunkManager, BacteriaSpawnTimeRange) == 0x0738);
static_assert(offsetof(ALevel0ChunkManager, SublevelExitClass) == 0x0760);
static_assert(offsetof(ALevel0ChunkManager, AlarmAudioComponent) == 0x0770);
static_assert(offsetof(ALevel0Elevator, Level0Manager) == 0x02C8);
static_assert(offsetof(ALevel0Elevator, ElevatorMovement) == 0x02D0);
static_assert(offsetof(ALevel0Elevator, ElevatorMesh) == 0x02D8);
static_assert(offsetof(ALevel0Elevator, ElevatorPanelClass) == 0x02E0);
static_assert(offsetof(ALevel0Elevator, ElevatorPanel) == 0x02E8);
static_assert(offsetof(ALevel0Elevator, ElevatorAmbientSound) == 0x02F8);
static_assert(offsetof(ALevel0Elevator, ElevatorMotorSound) == 0x0300);
static_assert(offsetof(ALevel0Elevator, MovingShakeClass) == 0x0308);
static_assert(offsetof(ALevel0Elevator, CurrentElevatorDoorMoveData) == 0x0310);
static_assert(offsetof(ALevel0ElevatorPanel, Level0Manager) == 0x02B8);
static_assert(offsetof(AMultiplayerGameMode, PlayerWaitTimerHandle) == 0x0380);
static_assert(offsetof(AMultiplayerGameMode, PlayerWaitTimeoutHandle) == 0x0388);
static_assert(offsetof(AMultiplayerGameMode, ActionObjectiveDatabase) == 0x03A0);
static_assert(offsetof(AMultiplayerGameMode, RecordObjectiveDatabase) == 0x03A8);
static_assert(offsetof(AMultiplayerGameMode, CollectObjectiveDatabase) == 0x03B0);
static_assert(offsetof(AMultiplayerGameMode, StartupEffects) == 0x03B8);
static_assert(offsetof(AMultiplayerGameState, LevelManager) == 0x0328);
static_assert(offsetof(AMultiplayerGameState, JoinedPlayers) == 0x0330);
static_assert(offsetof(AMultiplayerGameState, MatchState) == 0x03D0);
static_assert(offsetof(AMultiplayerGameState, EndReason) == 0x03D8);
static_assert(offsetof(AMultiplayerGameState, CurrentObjectives) == 0x03F8);
static_assert(offsetof(AMultiplayerGameState, CurrentLevel) == 0x0408);
static_assert(offsetof(AMultiplayerGameState, LootManager) == 0x0450);
static_assert(offsetof(AMultiplayerGameState, ChunkManager) == 0x0458);
static_assert(offsetof(AMultiplayerGameState, GenerationInfo) == 0x0460);
static_assert(offsetof(ALevel0Manager, ChunkManager) == 0x0340);
static_assert(offsetof(ALevel0Manager, HallucinationManager) == 0x0348);
static_assert(offsetof(ALevel1ChunkManager, CrashedElevator) == 0x0658);
static_assert(offsetof(ALevel1ChunkManager, OfficeDoorway) == 0x0660);
static_assert(offsetof(ALevel1ChunkManager, ExitDoorway) == 0x0668);
static_assert(offsetof(ALevel1ChunkManager, AlmondWater) == 0x0670);
static_assert(offsetof(ALevel1ChunkManager, Generator) == 0x0678);
static_assert(offsetof(ALevel1ChunkManager, Puddle) == 0x0680);
static_assert(offsetof(ALevel1ChunkManager, SkinStealer) == 0x0688);
static_assert(offsetof(ALevel1ChunkManager, Exit) == 0x0690);
static_assert(offsetof(ALevel1ChunkManager, HallwayLengthRange) == 0x06C0);
static_assert(offsetof(ALevel1ChunkManager, OfficeChunks) == 0x06D0);
static_assert(offsetof(ALevel1Generator, GeneratorMesh) == 0x02B8);
static_assert(offsetof(ALevel1Generator, SceneRoot) == 0x02C0);
static_assert(offsetof(ALevel1Generator, GameplayTags) == 0x02C8);
static_assert(offsetof(ULevel2OffshootChunk, EdgeClutterMeshKeys) == 0x02E8);
static_assert(offsetof(ULevel2OffshootChunk, CenterClutterMeshKeys) == 0x02F8);
static_assert(offsetof(ULevel2OffshootChunk, HallwayManager) == 0x0328);
static_assert(offsetof(ALevel2ChunkManager, SCRATCHER) == 0x0648);
static_assert(offsetof(ALevel2ChunkManager, LockerClass) == 0x0650);
static_assert(offsetof(ALevel2ChunkManager, PuzzleManagerClass) == 0x0658);
static_assert(offsetof(ALevel2ChunkManager, HubPuzzleClass) == 0x0660);
static_assert(offsetof(ALevel2ChunkManager, SingleValveClass) == 0x0668);
static_assert(offsetof(ALevel2ChunkManager, PuzzleManager) == 0x0670);
static_assert(offsetof(ALevel2ChunkManager, EntryDoorClass) == 0x0678);
static_assert(offsetof(ALevel2ChunkManager, ElevatorClass) == 0x0680);
static_assert(offsetof(ALevel2ChunkManager, ElevatorPanelClass) == 0x0688);
static_assert(offsetof(ALevel2ChunkManager, Elevator) == 0x0690);
static_assert(offsetof(ALevel2ChunkManager, ElevatorPanel) == 0x0698);
static_assert(offsetof(ALevel2ChunkManager, HubChunk) == 0x06A0);
static_assert(offsetof(ALevel2ChunkManager, HallwayManagerClass) == 0x06B8);
static_assert(offsetof(ALevel2ChunkManager, ExitHallwayManagerClass) == 0x06C0);
static_assert(offsetof(ALevel2ChunkManager, HallwayManagers) == 0x06C8);
static_assert(offsetof(ALevel2ChunkManager, OffshootChunks) == 0x06D8);
static_assert(offsetof(ALevel2ChunkManager, MinHubSize) == 0x06E8);
static_assert(offsetof(ALevel2ChunkManager, MaxHubSize) == 0x06F0);
static_assert(offsetof(ALevel2ChunkManager, BoilerMesh) == 0x06F8);
static_assert(offsetof(ALevel2ChunkManager, BoilerAudio) == 0x0700);
static_assert(offsetof(ALevel2ChunkManager, PendantLightTemplate) == 0x0708);
static_assert(offsetof(ALevel2ChunkManager, PneumaticDoorTemplate) == 0x0710);
static_assert(offsetof(ALevel2ChunkManager, SimplePneumaticDoorTemplate) == 0x0718);
static_assert(offsetof(FLevel2Pipe, Color) == 0x0000);
static_assert(offsetof(ALevel2HallwayManager, HallwayNumberRange) == 0x0318);
static_assert(offsetof(ALevel2HallwayManager, ImportantOffshootClass) == 0x0338);
static_assert(offsetof(ALevel2HallwayManager, FillerOffshootClass) == 0x0340);
static_assert(offsetof(ALevel2HallwayManager, OffshootChunks) == 0x0348);
static_assert(offsetof(ALevel2HallwayManager, OffshootCandidates) == 0x0358);
static_assert(offsetof(ALevel2HallwayManager, Pipes) == 0x0370);
static_assert(offsetof(ULevel2HallwayChunk, OffshootChunks) == 0x0310);
static_assert(offsetof(ULevel2HubChunk, ExitDoor) == 0x02E8);
static_assert(offsetof(ALevel2PuzzleManager, ChunkManager) == 0x02B0);
static_assert(offsetof(ALevel2PuzzleManager, PuzzlePiece) == 0x02B8);
static_assert(offsetof(ALevel2PuzzleManager, SmallValves) == 0x02C0);
static_assert(offsetof(ALevel2PuzzleManager, SolutionIndicatorClass) == 0x02D0);
static_assert(offsetof(ALevel2PuzzleManager, SolutionIndicators) == 0x02D8);
static_assert(offsetof(ALevel2PuzzleManager, PuzzlePieceClasses) == 0x02F0);
static_assert(offsetof(ALevel33ChunkManager, SecurityMonitorClass) == 0x0648);
static_assert(offsetof(ALevel33ChunkManager, SecurityAirlockDoorClass) == 0x0650);
static_assert(offsetof(ALevel33ChunkManager, SecurityExitDoorClass) == 0x0658);
static_assert(offsetof(ALevel33ChunkManager, StoreGateClass) == 0x0660);
static_assert(offsetof(ALevel33ChunkManager, OfficeKeypadClass) == 0x0668);
static_assert(offsetof(ALevel33ChunkManager, SymbolMonitorClass) == 0x0670);
static_assert(offsetof(ALevel33ChunkManager, MannequinClass) == 0x0678);
static_assert(offsetof(ALevel33ChunkManager, Mannequin) == 0x0680);
static_assert(offsetof(ALevel33ChunkManager, MannequinSpawnTimer) == 0x0688);
static_assert(offsetof(ALevel33ChunkManager, GarageExitClass) == 0x0690);
static_assert(offsetof(ALevel33ChunkManager, HallwayChunkSize) == 0x069C);
static_assert(offsetof(ALevel33ChunkManager, MapSize) == 0x06A8);
static_assert(offsetof(ALevel33ChunkManager, HallLengthRange) == 0x06B0);
static_assert(offsetof(ALevel33KeypadFrame, StickyNoteSpawnTimerHandle) == 0x0310);
static_assert(offsetof(ALevel33KeypadFrame, ParentChunk) == 0x0318);
static_assert(offsetof(ALevel33KeypadFrame, SecurityMonitor) == 0x0328);
static_assert(offsetof(ALevel33KeypadFrame, ExitDoor) == 0x0330);
static_assert(offsetof(ALevel33KeypadFrame, GameplayTags) == 0x0338);
static_assert(offsetof(ALevel33KeypadFrame, StickyNoteMesh) == 0x0358);
static_assert(offsetof(ALevel33KeypadFrame, DecalSymbol1) == 0x0360);
static_assert(offsetof(ALevel33KeypadFrame, DecalSymbol2) == 0x0368);
static_assert(offsetof(ALevel33KeypadFrame, DecalSymbol3) == 0x0370);
static_assert(offsetof(ALevel33SymbolMonitor, MonitorMesh) == 0x02B8);
static_assert(offsetof(ALevel33SymbolMonitor, ButtonMesh) == 0x02C0);
static_assert(offsetof(ALevel33SymbolMonitor, DecalSymbol1) == 0x02C8);
static_assert(offsetof(ALevel33SymbolMonitor, SceneRoot) == 0x02E8);
static_assert(offsetof(FSectorTemplate, RoomChunksToSpawn) == 0x0000);
static_assert(offsetof(FSectorTemplate, HallwayChunksToSpawn) == 0x0010);
static_assert(offsetof(FSectorTemplate, StartCell) == 0x0020);
static_assert(offsetof(FSectorTemplate, SectorSize) == 0x002C);
static_assert(offsetof(ALevel37ChunkManager, PuzzleChunk) == 0x06A8);
static_assert(offsetof(ALevel37ChunkManager, PuzzleManager) == 0x06B0);
static_assert(offsetof(ALevel37ChunkManager, AirlockChunk) == 0x06B8);
static_assert(offsetof(ALevel37ChunkManager, PuzzleManagerClass) == 0x06C0);
static_assert(offsetof(ALevel37ChunkManager, ExitDoorClass) == 0x06C8);
static_assert(offsetof(ALevel37ChunkManager, LevelSectors) == 0x06F8);
static_assert(offsetof(ALevel37PuzzleButton, ProximityBox) == 0x02E0);
static_assert(offsetof(ALevel37PuzzleManager, ChunkManager) == 0x02B0);
static_assert(offsetof(ALevel37PuzzleManager, ValveClass) == 0x02C8);
static_assert(offsetof(ALevel37PuzzleManager, StartButtonClass) == 0x02D0);
static_assert(offsetof(ALevel37PuzzleManager, DoorClass) == 0x02D8);
static_assert(offsetof(ALevel37PuzzleManager, WaterClass) == 0x02E0);
static_assert(offsetof(ALevel37PuzzleManager, Valve) == 0x02F0);
static_assert(offsetof(ALevel37PuzzleManager, DecalMaterial) == 0x02F8);
static_assert(offsetof(ALevel37PuzzleManager, EntryDoor) == 0x0308);
static_assert(offsetof(ALevel37PuzzleManager, AirlockDoor) == 0x0310);
static_assert(offsetof(ALevel37PuzzleManager, ExitDoor) == 0x0318);
static_assert(offsetof(ALevel37PuzzleManager, Water) == 0x0320);
static_assert(offsetof(ALevel37SlideStart, Root) == 0x02A8);
static_assert(offsetof(ALevel37SlideStart, SpawnPoint) == 0x02B0);
static_assert(offsetof(ALevel37SlideStart, Mesh) == 0x02B8);
static_assert(offsetof(ALevel37SlideStart, TubeClass) == 0x02C0);
static_assert(offsetof(ALevel37SlideStart, CurrentTube) == 0x02D0);
static_assert(offsetof(ALevel37SlideStart, TimerHandle) == 0x02D8);
static_assert(offsetof(ASteamValve, PuzzleManager) == 0x02B8);
static_assert(offsetof(ASteamValve, HandleMeshComp) == 0x02D0);
static_assert(offsetof(ASteamValve, RodMeshComp) == 0x02E0);
static_assert(offsetof(ALevel37SteamValve, HandleColor) == 0x0310);
static_assert(offsetof(ALevel37WaterValve, PuzzleManager) == 0x02B0);
static_assert(offsetof(ALevel37WaterValve, ValveMaterial) == 0x02B8);
static_assert(offsetof(ALevel37WaterValve, Valves) == 0x02C0);
static_assert(offsetof(ALevel37WaterValve, ValveClass) == 0x02D8);
static_assert(offsetof(ALevel37WaterValve, PipeMesh) == 0x02E0);
static_assert(offsetof(ALevel37WaterValve, SceneRoot) == 0x02E8);
static_assert(offsetof(ALevel37WaterValve, Valve1SpawnPoint) == 0x02F0);
static_assert(offsetof(ALevel37WaterValve, Valve2SpawnPoint) == 0x02F8);
static_assert(offsetof(ALevel37WaterValve, Valve3SpawnPoint) == 0x0300);
static_assert(offsetof(ALevel3BrokenDoor, ItemDefinition) == 0x02C8);
static_assert(offsetof(ALevel3BrokenDoor, ChainMesh) == 0x02D0);
static_assert(offsetof(ULevel3CatWalkChunk, Catwalk) == 0x0360);
static_assert(offsetof(ULevel3CatWalkChunk, FuseBoard) == 0x0368);
static_assert(offsetof(FLevel3FloorData, MapSize) == 0x0000);
static_assert(offsetof(FLevel3FloorData, ChunkClass) == 0x0010);
static_assert(offsetof(FLevel3FloorData, Tag) == 0x0018);
static_assert(offsetof(FLevel3FloorData, HubSizeMin) == 0x0028);
static_assert(offsetof(FLevel3FloorData, HubSizeMax) == 0x0030);
static_assert(offsetof(FLevel3FloorData, CatWalkRoomSizeMin) == 0x0044);
static_assert(offsetof(FLevel3FloorData, CatWalkRoomSizeMax) == 0x0050);
static_assert(offsetof(FFloorDoorCollection, Doors) == 0x0000);
static_assert(offsetof(ALevel3ChunkManager, FloorData) == 0x0648);
static_assert(offsetof(ALevel3ChunkManager, PuzzleManager) == 0x0658);
static_assert(offsetof(ALevel3ChunkManager, FuseBoardClass) == 0x0660);
static_assert(offsetof(ALevel3ChunkManager, MoveableCatwalkClass) == 0x0668);
static_assert(offsetof(ALevel3ChunkManager, PlayerCountToWireCurve) == 0x0670);
static_assert(offsetof(ALevel3ChunkManager, PlayerCountToRepairItemMultiplier) == 0x0678);
static_assert(offsetof(ALevel3ChunkManager, StaircaseDimensions) == 0x0698);
static_assert(offsetof(ALevel3ChunkManager, ClumpClass) == 0x06A8);
static_assert(offsetof(ALevel3ChunkManager, PuzzleManagerClass) == 0x06B0);
static_assert(offsetof(ALevel3ChunkManager, FloorDoorCollection) == 0x06C8);
static_assert(offsetof(ALevel3FirePullStation, AlarmMesh) == 0x02C0);
static_assert(offsetof(ALevel3FirePullStation, AlarmTimerHandle) == 0x02C8);
static_assert(offsetof(ALevel3GasGauge, LightThresholds) == 0x02C0);
static_assert(offsetof(ALevel3GasGauge, GasGaugeMesh) == 0x02E0);
static_assert(offsetof(ALevel3GasGauge, GasGaugeMeshes) == 0x0358);
static_assert(offsetof(ALevel3Generator, GeneratorMesh) == 0x02C8);
static_assert(offsetof(ALevel3Generator, SceneRoot) == 0x02D0);
static_assert(offsetof(ALevel3Generator, ObjectiveTags) == 0x02D8);
static_assert(offsetof(ALevel3Generator, ItemDefinition) == 0x02F8);
static_assert(offsetof(ALevel3LockedDoor, ObjectiveTags) == 0x02E8);
static_assert(offsetof(APowerSwitch, SwitchBaseMesh) == 0x02C0);
static_assert(offsetof(APowerSwitch, SwitchMesh) == 0x02C8);
static_assert(offsetof(APowerSwitch, InteractBox) == 0x02D0);
static_assert(offsetof(ALevel3PowerSwitch, FloorNumberDecal) == 0x02E8);
static_assert(offsetof(ALevel3PowerSwitch, FloorTags) == 0x02F0);
static_assert(offsetof(ALevel3PuzzleManager, RepairableWires) == 0x02B8);
static_assert(offsetof(ALevel3PuzzleManager, WallWires) == 0x02C8);
static_assert(offsetof(ALevel3PuzzleManager, Sector1WallWires) == 0x02D8);
static_assert(offsetof(ALevel3PuzzleManager, Sector2WallWires) == 0x02E8);
static_assert(offsetof(ALevel3PuzzleManager, Sector3WallWires) == 0x02F8);
static_assert(offsetof(ALevel3PuzzleManager, LockedDoors) == 0x0308);
static_assert(offsetof(ALevel3PuzzleManager, PowerGenerators) == 0x0318);
static_assert(offsetof(ALevel3PuzzleManager, FuseBoard) == 0x0328);
static_assert(offsetof(ALevel3PuzzleManager, StairwellLights) == 0x0330);
static_assert(offsetof(ALevel3PuzzleManager, VentSoundPlayers) == 0x0340);
static_assert(offsetof(ALevel3PuzzleManager, PowerSwitches) == 0x0350);
static_assert(offsetof(ALevel3PuzzleManager, GasGauges) == 0x0360);
static_assert(offsetof(ALevel3PuzzleManager, Catwalk) == 0x0370);
static_assert(offsetof(ALevel3PuzzleManager, FloorTags) == 0x0378);
static_assert(offsetof(ALevel3PuzzleManager, FloorNumbers) == 0x0388);
static_assert(offsetof(ALevel3PuzzleManager, DefaultFloorTag) == 0x03B8);
static_assert(offsetof(ALevel3PuzzleManager, PowerAmbience) == 0x03D8);
static_assert(offsetof(ALevel3PuzzleManager, FuelDecayRateModifierCurve) == 0x03F8);
static_assert(offsetof(ARepairableWire, WireState) == 0x02C1);
static_assert(offsetof(ARepairableWire, WireMesh) == 0x02D8);
static_assert(offsetof(ARepairableWire, PreviewWireMesh) == 0x02E0);
static_assert(offsetof(ARepairableWire, PreviewFixedWireMesh) == 0x02E8);
static_assert(offsetof(ARepairableWire, FixedWireMesh) == 0x02F0);
static_assert(offsetof(ARepairableWire, InteractBox) == 0x02F8);
static_assert(offsetof(ARepairableWire, WireDefinition) == 0x0300);
static_assert(offsetof(ARepairableWire, TapeDefinition) == 0x0308);
static_assert(offsetof(ULevel3StaircaseChunk, StairMeshKey) == 0x0368);
static_assert(offsetof(ULevel3StaircaseChunk, RailingMeshKey) == 0x0370);
static_assert(offsetof(ALevel4ChunkManager, PuzzleManagerClass) == 0x06A8);
static_assert(offsetof(ALevel4ChunkManager, PuzzleManager) == 0x06B0);
static_assert(offsetof(ALevel4ChunkManager, EntryElevatorClass) == 0x06B8);
static_assert(offsetof(ALevel4ChunkManager, ElectricalBoxClass) == 0x06C0);
static_assert(offsetof(ALevel4ChunkManager, ClutterPrefabClasses) == 0x06D0);
static_assert(offsetof(ALevel4ChunkManager, RampPrefab) == 0x06E0);
static_assert(offsetof(ALevel4ChunkManager, RampInstance) == 0x06E8);
static_assert(offsetof(ALevel4ChunkManager, ClutterInstances) == 0x06F0);
static_assert(offsetof(ALevel4CodeMonitor, MonitorMesh) == 0x02A8);
static_assert(offsetof(ALevel4KeypadFrame, PuzzleManager) == 0x0310);
static_assert(offsetof(ALevel4KeypadFrame, StickyNoteSpawnTimerHandle) == 0x0318);
static_assert(offsetof(ALevel4KeypadFrame, StickyNoteMesh) == 0x0320);
static_assert(offsetof(ALevel4KeypadFrame, DecalScaryWriting) == 0x0328);
static_assert(offsetof(ALevel4KeypadFrame, Decal1) == 0x0338);
static_assert(offsetof(ALevel4KeypadFrame, Decal2) == 0x0340);
static_assert(offsetof(ALevel4KeypadFrame, Decal3) == 0x0348);
static_assert(offsetof(ALevel4KeypadFrame, Decal4) == 0x0350);
static_assert(offsetof(ALightSwitch, LightSwitchHousing) == 0x02D0);
static_assert(offsetof(ALightSwitch, LightSwitch) == 0x02D8);
static_assert(offsetof(ALightSwitch, ParentChunk) == 0x02E0);
static_assert(offsetof(ALightSwitch, InteractActionKey) == 0x02E8);
static_assert(offsetof(ALightSwitch, InteractObjectKey) == 0x02F8);
static_assert(offsetof(ALightSwitch, LightSwitchAnimCurve) == 0x0308);
static_assert(offsetof(ALightSwitch, SwitchSound) == 0x0398);
static_assert(offsetof(ALevel4__EscapeWindow, WindowMeshComp) == 0x02B0);
static_assert(offsetof(ALevel4__EscapeWindow, RootComp) == 0x02B8);
static_assert(offsetof(ALevel6Button, SceneRoot) == 0x02B8);
static_assert(offsetof(ALevel6Button, WirePoint) == 0x02C0);
static_assert(offsetof(ALevel6Button, WirePoint2) == 0x02C8);
static_assert(offsetof(ALevel6Button, ButtonFrameMesh) == 0x02D8);
static_assert(offsetof(ALevel6Button, ButtonMesh) == 0x02E0);
static_assert(offsetof(ALevel6Button, BeepSound) == 0x02E8);
static_assert(offsetof(ALevel6Button, Handle) == 0x0300);
static_assert(offsetof(ALevel6ChunkManager, VentDoorLocations) == 0x06B8);
static_assert(offsetof(ALevel6ChunkManager, ClutterInstances) == 0x06F8);
static_assert(offsetof(ALevel6ChunkManager, ClutterClasses) == 0x0708);
static_assert(offsetof(ALevel6ChunkManager, PuddleClass) == 0x0718);
static_assert(offsetof(ALevel6ChunkManager, FallBoxClass) == 0x0720);
static_assert(offsetof(ALevel6ChunkManager, ExitTriggerClass) == 0x0728);
static_assert(offsetof(ALevel6ChunkManager, DropRoomChunk) == 0x0730);
static_assert(offsetof(ALevel6ChunkManager, Sector1Chunks) == 0x0738);
static_assert(offsetof(ALevel6ChunkManager, Sector2Chunks) == 0x0748);
static_assert(offsetof(ALevel6ChunkManager, Sector3Chunks) == 0x0758);
static_assert(offsetof(ALevel6ChunkManager, LevelSectionStartCells) == 0x0788);
static_assert(offsetof(ALevel6ChunkManager, SectorTwoStartChunk) == 0x0798);
static_assert(offsetof(ALevel6ChunkManager, LevelSectors) == 0x07A0);
static_assert(offsetof(ALevel6ChunkManager, WireClass) == 0x07B0);
static_assert(offsetof(ALevel6ChunkManager, PuzzleManagerClass) == 0x07B8);
static_assert(offsetof(ALevel6ChunkManager, PuzzleManager) == 0x07C0);
static_assert(offsetof(ALevel6HallucinationManager, ActivationTrigger) == 0x02B8);
static_assert(offsetof(ALevel6HallucinationManager, HallucinationRoot) == 0x02C0);
static_assert(offsetof(ALevel6HallucinationManager, ChunkManager) == 0x02C8);
static_assert(offsetof(ALevel6MusicSystem, DeathRitualEffect) == 0x02A8);
static_assert(offsetof(ALevel6MusicSystem, PlayerEffects) == 0x02B0);
static_assert(offsetof(ALevel6MusicSystem, MasterSound) == 0x0310);
static_assert(offsetof(ALevel6MusicSystem, MusicBus) == 0x0318);
static_assert(offsetof(ALevel6MusicSystem, CancelTrigger) == 0x0320);
static_assert(offsetof(ALevel6MusicSystem, EscapedPlayers) == 0x0328);
static_assert(offsetof(ALevel6MusicSystem, SpeakerClass) == 0x0338);
static_assert(offsetof(ALevel6MusicSystem, Speakers) == 0x0340);
static_assert(offsetof(ALevel6PneumaticDoor, RootComp) == 0x02B0);
static_assert(offsetof(ALevel6PneumaticDoor, WireStart) == 0x02B8);
static_assert(offsetof(ALevel6PneumaticDoor, DoorLeft) == 0x02C0);
static_assert(offsetof(ALevel6PneumaticDoor, DoorRight) == 0x02C8);
static_assert(offsetof(ALevel6PneumaticDoor, DoorMaterial) == 0x02D0);
static_assert(offsetof(ALevel6PneumaticDoor, DoorColor) == 0x02D8);
static_assert(offsetof(FPuzzleColorData, ColorName) == 0x0000);
static_assert(offsetof(FPuzzleColorData, Color) == 0x0008);
static_assert(offsetof(ALevel6PuzzleManager, Tier1ButtonClass) == 0x02B8);
static_assert(offsetof(ALevel6PuzzleManager, Tier2ButtonClass) == 0x02C0);
static_assert(offsetof(ALevel6PuzzleManager, DoorClass) == 0x02C8);
static_assert(offsetof(ALevel6PuzzleManager, WireClass) == 0x02D0);
static_assert(offsetof(ALevel6PuzzleManager, FloorArrowClass) == 0x02D8);
static_assert(offsetof(ALevel6PuzzleManager, WallWireClass) == 0x02E0);
static_assert(offsetof(ALevel6PuzzleManager, WallWireRelativeSplinePoints) == 0x02E8);
static_assert(offsetof(ALevel6PuzzleManager, MusicSystemClass) == 0x02F8);
static_assert(offsetof(ALevel6PuzzleManager, ExhibitChunks) == 0x0328);
static_assert(offsetof(ALevel6PuzzleManager, ChunkManager) == 0x0338);
static_assert(offsetof(ALevel6PuzzleManager, MusicSystem) == 0x0340);
static_assert(offsetof(ALevel6PuzzleManager, Door) == 0x0348);
static_assert(offsetof(ALevel6PuzzleManager, Tier1Buttons) == 0x0350);
static_assert(offsetof(ALevel6PuzzleManager, StatueLocations) == 0x0368);
static_assert(offsetof(ALevel6PuzzleManager, Tier2Buttons) == 0x0378);
static_assert(offsetof(ALevel6PuzzleManager, Tier2Doors) == 0x0388);
static_assert(offsetof(ALevel6PuzzleManager, StatueActorClasses) == 0x0398);
static_assert(offsetof(ALevel6PuzzleManager, PortraitActorClass) == 0x03A8);
static_assert(offsetof(ALevel6PuzzleManager, VentDoorClass) == 0x03C0);
static_assert(offsetof(ALevel6PuzzleManager, ExhibitColors) == 0x03C8);
static_assert(offsetof(APuzzleWire_Base, WireMesh) == 0x02A8);
static_assert(offsetof(APuzzleWire_Base, PathSpline) == 0x02B8);
static_assert(offsetof(APuzzleWire_Base, WireSpline) == 0x02C0);
static_assert(offsetof(ALevel6Speaker, Root) == 0x02A8);
static_assert(offsetof(ALevel6Speaker, AudioComponent) == 0x02B0);
static_assert(offsetof(ALevel6StatueActor, Root) == 0x02A8);
static_assert(offsetof(ALevel6StatueActor, WirePoint) == 0x02B0);
static_assert(offsetof(ALevel6StatueActor, ScreamComponent) == 0x02B8);
static_assert(offsetof(ALevel6StatueActor, ScreamArray) == 0x02C0);
static_assert(offsetof(ALevel6StatueActor, MovablesPoint) == 0x02D0);
static_assert(offsetof(ALevel6StatueActor, StatueMesh) == 0x02D8);
static_assert(offsetof(ALevel6StatueActor, StatueMeshes) == 0x02E0);
static_assert(offsetof(ALevel6StatueActor, StatueColor) == 0x02F0);
static_assert(offsetof(AWallPuzzleWire_Base, WireMesh) == 0x02A8);
static_assert(offsetof(AWallPuzzleWire_Base, WireSpline) == 0x02B0);
static_assert(offsetof(ALevel8ChunkManager, CaveGeneratorClass) == 0x0648);
static_assert(offsetof(FLevelPrompts, BeginningPrompts) == 0x0000);
static_assert(offsetof(FLevelPrompts, BeginningPromptDurations) == 0x0010);
static_assert(offsetof(FLevelPrompts, EndPrompts) == 0x0020);
static_assert(offsetof(FLevelPrompts, EndPromptDurations) == 0x0030);
static_assert(offsetof(UBETLevel, LevelReference) == 0x0030);
static_assert(offsetof(UBETLevel, LevelName) == 0x0058);
static_assert(offsetof(UBETLevel, Tags) == 0x0068);
static_assert(offsetof(UBETLevel, Prompts) == 0x0098);
static_assert(offsetof(ALevelExit, OverlapBox) == 0x02A8);
static_assert(offsetof(ALevelExitBase, OverlapBoxComponent) == 0x02C0);
static_assert(offsetof(ALevelExitBase, ExitMeshComponent) == 0x02C8);
static_assert(offsetof(ALevelExitBase, NextLevel) == 0x02D8);
static_assert(offsetof(ALevelExitBase, ItemDefinition) == 0x0308);
static_assert(offsetof(ALevelFUNChunkManager, DoorClass) == 0x0648);
static_assert(offsetof(ALevelFUNChunkManager, JackpotDisplayClass) == 0x0650);
static_assert(offsetof(ALevelFUNChunkManager, TicketCounter) == 0x0658);
static_assert(offsetof(ALevelFUNChunkManager, DoorCostRange) == 0x0664);
static_assert(offsetof(ALevelFUNChunkManager, PlayPlaceGridCellSize) == 0x0670);
static_assert(offsetof(ALevelFUNChunkManager, HubDimensions) == 0x0688);
static_assert(offsetof(ALevelFUNChunkManager, SideRoomChunkClasses) == 0x0698);
static_assert(offsetof(ALevelFUNChunkManager, MinigameModifiers) == 0x06A8);
static_assert(offsetof(ALevelFUNChunkManager, PartygoerClass) == 0x06B8);
static_assert(offsetof(ALevelFUNChunkManager, Center) == 0x0718);
static_assert(offsetof(ALevelFUNChunkManager, LightMaterialInstances) == 0x0728);
static_assert(offsetof(ALevelFUNChunkManager, LightMaterialInstancesBlacklist) == 0x0738);
static_assert(offsetof(ALevelFunDoor, CoinAcceptor) == 0x0300);
static_assert(offsetof(ALevelFunExitPinger, Mesh) == 0x02C0);
static_assert(offsetof(ALevelFunExitPinger, ItemDefinition) == 0x02C8);
static_assert(offsetof(ULevelFunTeleportChunk, TeleportBox) == 0x0398);
static_assert(offsetof(ULevelFunHubTeleportChunk, JackpotDisplay) == 0x03A0);
static_assert(offsetof(ULevelFunMinigameChunk, MinigameModifier) == 0x04B8);
static_assert(offsetof(ALevelFunMinigameModifier, SpawnableGameActors) == 0x02E8);
static_assert(offsetof(ALevelFunMinigameModifier, OwningChunk) == 0x03B8);
static_assert(offsetof(ALevelFunMinigameModifier_RedLight, PlayerCountFailPenaltyCurve) == 0x03C0);
static_assert(offsetof(ALevelFunMinigameModifier_RedLight, LightDuration) == 0x03E8);
static_assert(offsetof(ALevelFunMusicSystem, LongDuration) == 0x02DC);
static_assert(offsetof(ALevelFunMusicSystem, ShortDuration) == 0x02E4);
static_assert(offsetof(ALevelFunTicketCounter, Display) == 0x02B8);
static_assert(offsetof(ALevelFunTicketCounter, TicketCounterDisplayClass) == 0x02C0);
static_assert(offsetof(ALevelHubChunkManager, ExitDoors) == 0x0658);
static_assert(offsetof(ALevelHubChunkManager, ExitDoorClass) == 0x0668);
static_assert(offsetof(FMeshTagPair, MeshTag) == 0x0000);
static_assert(offsetof(FMeshTagPair, Mesh) == 0x0008);
static_assert(offsetof(ALevelHubExitDoor, LevelMeshes) == 0x0330);
static_assert(offsetof(ALevelHubExitDoor, LevelDoor) == 0x0340);
static_assert(offsetof(ALevelHubGameMode, EndLevel) == 0x03E8);
static_assert(offsetof(FAudioVolumeData, BoxExtent) == 0x0000);
static_assert(offsetof(FAudioVolumeData, ReverbSettings) == 0x0018);
static_assert(offsetof(FAudioVolumeData, AmbientSettings) == 0x0038);
static_assert(offsetof(FAudioVolumeData, SubmixSendSettings) == 0x0060);
static_assert(offsetof(ALevelHubPuzzleChunkManager, PuzzleManager) == 0x0670);
static_assert(offsetof(ALevelHubPuzzleChunkManager, AdditionalTunnelNum) == 0x0678);
static_assert(offsetof(ALevelHubPuzzleChunkManager, BufferTunnelDimensions) == 0x0680);
static_assert(offsetof(ALevelHubPuzzleChunkManager, PuzzleDoorClass) == 0x0690);
static_assert(offsetof(ALevelHubPuzzleChunkManager, PuzzleDoor) == 0x0698);
static_assert(offsetof(ALevelHubPuzzleChunkManager, PuzzleManagerClass) == 0x06A0);
static_assert(offsetof(ALevelHubPuzzleChunkManager, PartygoerClass) == 0x06A8);
static_assert(offsetof(ALevelHubPuzzleChunkManager, GapAudioVolumeData) == 0x06B0);
static_assert(offsetof(ALevelHubPuzzleChunkManager, GapSound) == 0x0728);
static_assert(offsetof(ALevelHubPuzzleCrate, LeverRoot) == 0x02C8);
static_assert(offsetof(ALevelHubPuzzleCrate, LeverClass) == 0x02D0);
static_assert(offsetof(ALevelHubPuzzleCrate, Lever) == 0x02D8);
static_assert(offsetof(ALevelHubPuzzleCrate, AlarmLightRoot) == 0x02E0);
static_assert(offsetof(ALevelHubPuzzleCrate, AlarmLightClass) == 0x02E8);
static_assert(offsetof(ALevelHubPuzzleCrate, AlarmLight) == 0x02F0);
static_assert(offsetof(ALevelHubPuzzleCrate, CrateNumberDecal) == 0x02F8);
static_assert(offsetof(ALevelHubPuzzleCrate, AlarmAudio) == 0x0308);
static_assert(offsetof(ALevelHubPuzzleManager, CrateNumberMaterials) == 0x02B0);
static_assert(offsetof(ALevelHubPuzzleManager, PuzzleCrates) == 0x02C0);
static_assert(offsetof(ALevelHubPuzzleManager, AlarmSound) == 0x02D0);
static_assert(offsetof(ALevelHubPuzzleManager, PuzzleDoor) == 0x02D8);
static_assert(offsetof(FLevelNeg1Section, SegmentCountRange) == 0x0000);
static_assert(offsetof(FLevelNeg1Section, SegmentLengthRange) == 0x0008);
static_assert(offsetof(FLevelNeg1Section, SplitFrequencyRange) == 0x0010);
static_assert(offsetof(ALevelNeg1ChunkManager, LevelExitClass) == 0x0648);
static_assert(offsetof(ALevelNeg1ChunkManager, DoorwayClass) == 0x0650);
static_assert(offsetof(ALevelNeg1ChunkManager, LightSwitchClass) == 0x0658);
static_assert(offsetof(ALevelNeg1ChunkManager, HallwaySection) == 0x0670);
static_assert(offsetof(ALevelNeg1ChunkManager, StartPoint) == 0x0680);
static_assert(offsetof(FLevelRunSection, SegmentCountRange) == 0x0000);
static_assert(offsetof(FLevelRunSection, SegmentLengthRange) == 0x0008);
static_assert(offsetof(FLevelRunSection, SplitFrequencyRange) == 0x0010);
static_assert(offsetof(FLevelRunSection, SafeRoomLengthRange) == 0x001C);
static_assert(offsetof(FLevelRunSection, SafeRoomWidthRange) == 0x0024);
static_assert(offsetof(FLevelRunSection, SafeRoomHallLengthRange) == 0x002C);
static_assert(offsetof(FLevelRunSection, SafeRoomDepth) == 0x0034);
static_assert(offsetof(ALevelRunChunkManager, LevelExitClass) == 0x0648);
static_assert(offsetof(ALevelRunChunkManager, InitialBreakingDoorsClass) == 0x0650);
static_assert(offsetof(ALevelRunChunkManager, SafeRoomEntryDoorClass) == 0x0658);
static_assert(offsetof(ALevelRunChunkManager, SafeRoomExitDoorClass) == 0x0660);
static_assert(offsetof(ALevelRunChunkManager, AlarmLightManager) == 0x0668);
static_assert(offsetof(ALevelRunChunkManager, AlarmLightManagerClass) == 0x0670);
static_assert(offsetof(ALevelRunChunkManager, AlarmLightClass) == 0x0678);
static_assert(offsetof(ALevelRunChunkManager, HallwaySection) == 0x0680);
static_assert(offsetof(ALevelRunSaferoomEntryDoor, SceneRoot) == 0x02B8);
static_assert(offsetof(ALevelRunSaferoomEntryDoor, Door) == 0x02C0);
static_assert(offsetof(ALevelRunSaferoomEntryDoor, DoorFrame) == 0x02C8);
static_assert(offsetof(ALevelRunSaferoomEntryDoor, Wall) == 0x02D0);
static_assert(offsetof(ALevelRunSaferoomEntryDoor, Button) == 0x02D8);
static_assert(offsetof(ALevelRunSaferoomEntryDoor, TwinDoor) == 0x02E0);
static_assert(offsetof(ALevelRunSaferoomExitDoor, KeyCardDefinition) == 0x02E8);
static_assert(offsetof(ALevelRunToFunExit, RoomSize) == 0x02B0);
static_assert(offsetof(ALevelRunToFunExit, AudioVolumeComponent) == 0x02C8);
static_assert(offsetof(ULevelSelectScrollBox, LevelScrollBox) == 0x02D0);
static_assert(offsetof(ULiDARBootScreen, LogLines) == 0x02D0);
static_assert(offsetof(ULidarBootSequence, BootScreenClass) == 0x03B0);
static_assert(offsetof(ULidarBootSequence, BootScreen) == 0x03B8);
static_assert(offsetof(ALidarCamera, SceneRoot) == 0x02A8);
static_assert(offsetof(ALidarCamera, SceneCapture) == 0x02B0);
static_assert(offsetof(ALidarCamera, LidarHUD) == 0x02B8);
static_assert(offsetof(ALidarCamera, ScanSystemToSpawn) == 0x02E0);
static_assert(offsetof(ALidarCamera, SpawnedSystems) == 0x02E8);
static_assert(offsetof(ALobbyGameState, MenuTV) == 0x0308);
static_assert(offsetof(ALocker, SceneRoot) == 0x02C8);
static_assert(offsetof(ALocker, LockerBox) == 0x02D0);
static_assert(offsetof(ALocker, LockerDoorR) == 0x02D8);
static_assert(offsetof(ALocker, LockerDoorL) == 0x02E0);
static_assert(offsetof(ULookBackAbility, InitialRotation) == 0x03B0);
static_assert(offsetof(ULowSanityDeath, HeartbeatAudioComponent) == 0x03C0);
static_assert(offsetof(ULowSanityDeath, HeartbeatSound) == 0x03C8);
static_assert(offsetof(UMainMenuWidget, MenuSwitcher) == 0x02D0);
static_assert(offsetof(AMannequinCharacter, ParentChunk) == 0x0718);
static_assert(offsetof(UMenuHeaderTabWidget, TabDisplayName) == 0x02D0);
static_assert(offsetof(UMenuHeaderTabWidget, TabContentWidget) == 0x02E0);
static_assert(offsetof(UMenuHeaderTabWidget, ParentMenu) == 0x02E8);
static_assert(offsetof(UMenuHeaderTabWidget, TabButton) == 0x02F0);
static_assert(offsetof(UMenuHeaderTabWidget, TabName) == 0x02F8);
static_assert(offsetof(AMoveableCatwalk, ChainMeshDef) == 0x02C0);
static_assert(offsetof(FMultiModalValueMapping, Word) == 0x0000);
static_assert(offsetof(FMultiModalValueMapping, Color) == 0x0010);
static_assert(offsetof(UMultiModalValueMappings, Mappings) == 0x0030);
static_assert(offsetof(AMultiplayerPlayerController, InputMappings) == 0x0860);
static_assert(offsetof(UObjectiveRowWidget, ObjDescription) == 0x02D0);
static_assert(offsetof(UObjectiveRowWidget, CurrentNum) == 0x02D8);
static_assert(offsetof(UObjectiveRowWidget, MaxNum) == 0x02E0);
static_assert(offsetof(UObjectivesWidget, ObjectiveRowWidgetClass) == 0x02D0);
static_assert(offsetof(UObjectivesWidget, ObjectivesScrollBox) == 0x02D8);
static_assert(offsetof(UPauseMenuWidget, MenuSwitcher) == 0x02D0);
static_assert(offsetof(UPauseMenuWidget, CharacterTab) == 0x02D8);
static_assert(offsetof(UPauseMenuWidget, JourneyTab) == 0x02E0);
static_assert(offsetof(UPauseMenuWidget, SettingsTab) == 0x02E8);
static_assert(offsetof(UPauseMenuWidget, CharacterMenu) == 0x02F0);
static_assert(offsetof(UPauseMenuWidget, JourneyMenu) == 0x02F8);
static_assert(offsetof(UPauseMenuWidget, SettingsMenu) == 0x0300);
static_assert(offsetof(UPCGBE_GetNumberOfPoints, OutputPoints) == 0x0070);
static_assert(offsetof(APCGCaveGenerator, CavePCG) == 0x02A8);
static_assert(offsetof(UPCGGridSettings, AttributeName) == 0x00B8);
static_assert(offsetof(UPCGGridSettings, GridBounds) == 0x00C0);
static_assert(offsetof(UPCGGridSettings, PointSpacing) == 0x00CC);
static_assert(offsetof(UPCGGridSettings, Axes) == 0x00D8);
static_assert(offsetof(UPCGGridSettings, Offset) == 0x00E8);
static_assert(offsetof(UPCGSpawnSimpleActorSettings, ActorClass) == 0x00B8);
static_assert(offsetof(UPCGSpawnSimpleActorSettings, CustomNameSuffix) == 0x00C0);
static_assert(offsetof(FPickupItemAbilityParameters, PickupRef) == 0x0000);
static_assert(offsetof(FPickupItemAbilityParameters, InventoryManagerRef) == 0x0008);
static_assert(offsetof(UPickupItemAbility, AbilityParams) == 0x03B0);
static_assert(offsetof(APitfallLocationPhotoBox, ContextTags) == 0x02B0);
static_assert(offsetof(APitfallLocationPhotoBox, BoxComponent) == 0x02D0);
static_assert(offsetof(UPitfallsChunk, PhotoBox) == 0x02C0);
static_assert(offsetof(UPitfallsChunk, SubChunk) == 0x02C8);
static_assert(offsetof(UPlayerEquipmentWidget, EquipmentGrid) == 0x02D0);
static_assert(offsetof(APlayerTalker, VOIPTalker) == 0x02D8);
static_assert(offsetof(APlayerTalker, AttenuationSettings) == 0x02E0);
static_assert(offsetof(APortraitActor, Root) == 0x02A8);
static_assert(offsetof(APortraitActor, PortraitMesh) == 0x02B0);
static_assert(offsetof(APP_Level2SteamValve, PuzzleManager) == 0x02B0);
static_assert(offsetof(APP_Level2SteamValve, Valves) == 0x02B8);
static_assert(offsetof(APP_Level2SteamValve, ValveClass) == 0x02D0);
static_assert(offsetof(APP_Level2SteamValve, PipeMesh) == 0x02D8);
static_assert(offsetof(APP_Level2SteamValve, SceneRoot) == 0x02E0);
static_assert(offsetof(APP_Level2SteamValve, Valve1SpawnPoint) == 0x02E8);
static_assert(offsetof(APP_Level2SteamValve, Valve2SpawnPoint) == 0x02F0);
static_assert(offsetof(APP_Level2SteamValve, Valve3SpawnPoint) == 0x02F8);
static_assert(offsetof(APP_Level2SteamValveSingle, HallwayManager) == 0x02B8);
static_assert(offsetof(APP_Level2SteamValveSingle, PuzzleManager) == 0x02C0);
static_assert(offsetof(APP_Level2SteamValveSingle, HallwayLight) == 0x02D0);
static_assert(offsetof(APP_Level2SteamValveSingle, ValveLight) == 0x02D8);
static_assert(offsetof(APP_Level2SteamValveSingle, Valve) == 0x02E0);
static_assert(offsetof(APP_Level2SteamValveSingle, ValveSpawnPoint) == 0x02E8);
static_assert(offsetof(APP_Level2SteamValveSingle, ValveClass) == 0x02F0);
static_assert(offsetof(APP_Level2SteamValveSingle, SceneRoot) == 0x02F8);
static_assert(offsetof(ARevampedSkinStealerController, BehaviourTree) == 0x03D0);
static_assert(offsetof(ARidableInnerTube, InnerTubeMesh) == 0x02C8);
static_assert(offsetof(USanityViewWidget, ValueMappings) == 0x02D0);
static_assert(offsetof(USanityViewWidget, BioMarkerGrid) == 0x02D8);
static_assert(offsetof(USanityViewWidget, SanityStatus) == 0x02E0);
static_assert(offsetof(USanityViewWidget, CORT) == 0x02E8);
static_assert(offsetof(USanityViewWidget, P300) == 0x02F0);
static_assert(offsetof(USanityViewWidget, GSR) == 0x02F8);
static_assert(offsetof(USanityViewWidget, EPI) == 0x0300);
static_assert(offsetof(USaveSlotWidget, ParentScreen) == 0x02D0);
static_assert(offsetof(USaveSlotWidget, SaveSlotName) == 0x02D8);
static_assert(offsetof(USaveSlotWidget, SaveLevelName) == 0x02E8);
static_assert(offsetof(USaveSlotWidget, SaveSlotLevelText) == 0x02F8);
static_assert(offsetof(USaveSlotWidget, SaveSlotDifficultyText) == 0x0300);
static_assert(offsetof(USaveSlotWidget, SaveSlotNameText) == 0x0310);
static_assert(offsetof(USaveSlotWidget, SelectSaveButton) == 0x0318);
static_assert(offsetof(USaveSlotWidget, SaveSlot) == 0x0320);
static_assert(offsetof(USaveSlotWidget, DeleteSaveButton) == 0x0328);
static_assert(offsetof(AScratcherCharacter, ChunkManager) == 0x0708);
static_assert(offsetof(AScratcherCharacter, TargetPlayer) == 0x0718);
static_assert(offsetof(UScratcherFootstepNotify, FootstepSound) == 0x0038);
static_assert(offsetof(UScratcherFootstepNotify, FootstepShake) == 0x0040);
static_assert(offsetof(ASecurityOfficeExitDoor, ParentChunk) == 0x02C0);
static_assert(offsetof(ASecurityOfficeExitDoor, Keypad) == 0x02C8);
static_assert(offsetof(ASecurityOfficeExitDoor, Doorway) == 0x02D0);
static_assert(offsetof(ASecurityOfficeExitDoor, DoorFrame) == 0x02D8);
static_assert(offsetof(ASecurityOfficeExitDoor, Door) == 0x02E0);
static_assert(offsetof(ASecurityOfficeMonitor, ComputerMesh) == 0x02B8);
static_assert(offsetof(ASecurityOfficeMonitor, ParentChunk) == 0x02C0);
static_assert(offsetof(ASecurityOfficeMonitor, LocalInstigatorCharacter) == 0x02C8);
static_assert(offsetof(USelectSaveScreen, CreateSaveButton) == 0x02F0);
static_assert(offsetof(USelectSaveScreen, DeleteSaveButton) == 0x02F8);
static_assert(offsetof(USelectSaveScreen, SavesScrollBox) == 0x0300);
static_assert(offsetof(USelectSaveScreen, SaveSlotWidgetClass) == 0x0308);
static_assert(offsetof(USelectSaveScreen, SaveSlotWidgets) == 0x0310);
static_assert(offsetof(USelectSaveScreen, WidgetSwitcher) == 0x0320);
static_assert(offsetof(USelectSaveScreen, SaveSlotToBeDeleted) == 0x0328);
static_assert(offsetof(USimplexNoiseToDensity, OutputPoints) == 0x0098);
static_assert(offsetof(ASmilerEntity, FindPlayerHandle) == 0x02B8);
static_assert(offsetof(ASmilerEntity, ClosestPawn) == 0x02D0);
static_assert(offsetof(ASmilerEntity, GameplayTags) == 0x02D8);
static_assert(offsetof(USpectateHUDWidget, ViewingPlayerName) == 0x02D0);
static_assert(offsetof(UBETAnimInstance, GameplayTagPropertyMap) == 0x03B8);
static_assert(offsetof(USurvivorAttributeSet, Stamina) == 0x0030);
static_assert(offsetof(USurvivorAttributeSet, MaxStamina) == 0x0040);
static_assert(offsetof(USurvivorAttributeSet, StaminaRegenRate) == 0x0050);
static_assert(offsetof(USurvivorAttributeSet, Sanity) == 0x0060);
static_assert(offsetof(USurvivorAttributeSet, MaxSanity) == 0x0070);
static_assert(offsetof(USurvivorAttributeSet, SanityDepletionRate) == 0x0080);
static_assert(offsetof(USurvivorAttributeSet, LookSpeedMultiplier) == 0x0090);
static_assert(offsetof(USurvivorAttributeSet, MovementSpeedMultiplier) == 0x00A0);
static_assert(offsetof(USurvivorAttributeSet, ReviveDuration) == 0x00B0);
static_assert(offsetof(USurvivorAttributeSet, DownedBlood) == 0x00C0);
static_assert(offsetof(ASurvivorCharacter, EnemyCheckTimerHandle) == 0x0670);
static_assert(offsetof(ASurvivorCharacter, AbilitySystemComponent) == 0x06C4);
static_assert(offsetof(ASurvivorCharacter, CharacterAbilities) == 0x06D8);
static_assert(offsetof(ASurvivorCharacter, DefaultAttributes) == 0x06E8);
static_assert(offsetof(ASurvivorCharacter, StartupEffects) == 0x06F0);
static_assert(offsetof(ASurvivorCharacter, DefaultTags) == 0x0700);
static_assert(offsetof(ASurvivorCharacter, StimuliSourceComponent) == 0x0728);
static_assert(offsetof(ASurvivorCharacter, CameraComponent) == 0x0730);
static_assert(offsetof(ASurvivorCharacter, SpringArm) == 0x0738);
static_assert(offsetof(ASurvivorCharacter, EquipmentManagerComponent) == 0x0740);
static_assert(offsetof(ASurvivorCharacter, SanityComponent) == 0x0748);
static_assert(offsetof(ASurvivorCharacter, VOIPAttenuation) == 0x0760);
static_assert(offsetof(ASurvivorCharacter, VOIPTalker) == 0x0790);
static_assert(offsetof(ASurvivorCharacter, LineTraceActor) == 0x07A0);
static_assert(offsetof(ASurvivorCharacter, LastSeenEnemy) == 0x07A8);
static_assert(offsetof(ASurvivorCharacter, ReviveItemDefinition) == 0x07B0);
static_assert(offsetof(USurvivorFootstepAnimNotify, CarpetSound) == 0x0038);
static_assert(offsetof(USurvivorFootstepAnimNotify, ConcreteSound) == 0x0040);
static_assert(offsetof(USurvivorFootstepAnimNotify, ConcreteWetSound) == 0x0048);
static_assert(offsetof(USurvivorFootstepAnimNotify, FloodedSound) == 0x0050);
static_assert(offsetof(USurvivorFootstepAnimNotify, MetalSound) == 0x0058);
static_assert(offsetof(USurvivorFootstepAnimNotify, FootstepAttenuation) == 0x0060);
static_assert(offsetof(USurvivorFootstepAnimNotify, FootstepShake) == 0x0068);
static_assert(offsetof(USurvivorFootstepAnimNotify, FootstepVolumeCurve) == 0x0070);
static_assert(offsetof(USurvivorFootstepAnimNotify, FootstepEntityNoiseCurve) == 0x0078);
static_assert(offsetof(ASurvivorPlayerState, AbilitySystemComponent) == 0x0368);
static_assert(offsetof(ASurvivorPlayerState, AttributeSetBase) == 0x0370);
static_assert(offsetof(ASurvivorPlayerCameraManager, CameraModifier_Tilt) == 0x2598);
static_assert(offsetof(ASurvivorPlayerCameraManager, SpectateTarget) == 0x25A0);
static_assert(offsetof(ASurvivorPlayerController, HUDWidgetClass) == 0x08E0);
static_assert(offsetof(ASurvivorPlayerController, HUDRef) == 0x08E8);
static_assert(offsetof(ASurvivorPlayerController, SpectateHUDWidgetClass) == 0x08F0);
static_assert(offsetof(ASurvivorPlayerController, SpectateHUDRef) == 0x08F8);
static_assert(offsetof(ASurvivorPlayerController, ServerCheatComponent) == 0x0900);
static_assert(offsetof(ATestEntityController, BehaviourTree) == 0x03D0);
static_assert(offsetof(AVHSTape, ContextTags) == 0x02C0);
static_assert(offsetof(AVHSTape, PickupMesh) == 0x02E0);
static_assert(offsetof(AVHSTape, PickupSound) == 0x02E8);
static_assert(offsetof(UVHSTimeWidget, MenuClockText) == 0x02E8);
static_assert(offsetof(UInventoryFragment_EquippableItem, EquipmentDefinition) == 0x0028);
static_assert(offsetof(UBETAssetManager, BETGameDataPath) == 0x04D0);
static_assert(offsetof(UBETAssetManager, GameDataMap) == 0x04F8);
static_assert(offsetof(UBETGameData, DownImmunityGameplayEffect) == 0x0030);
static_assert(offsetof(FBETInventoryChangeMessage, InventoryOwner) == 0x0000);
static_assert(offsetof(FBETInventoryChangeMessage, Entry) == 0x0008);
static_assert(offsetof(FBETQuickBarSlotsChangedMessage, Owner) == 0x0000);
static_assert(offsetof(FBETQuickBarSlotsChangedMessage, Slots) == 0x0008);
static_assert(offsetof(FBETQuickBarActiveIndexChangedMessage, Owner) == 0x0000);
static_assert(offsetof(FBETEndingPathData, VisitedLevels) == 0x0000);
static_assert(offsetof(FPickupTemplate, ItemDef) == 0x0008);
static_assert(offsetof(FInventoryPickup, Instances) == 0x0000);
static_assert(offsetof(FInventoryPickup, Templates) == 0x0010);
static_assert(offsetof(FLevel33PuzzleSolution, Color) == 0x0000);
static_assert(offsetof(FTrophyPuzzleData, VentLocation) == 0x0008);
static_assert(offsetof(FTriangle, Point) == 0x0000);
static_assert(offsetof(FCell, Point) == 0x0000);
static_assert(offsetof(FActiveCurveAnim, Curve) == 0x0000);
static_assert(offsetof(FActiveRuntimeCurveAnim, Curve) == 0x0000);
static_assert(offsetof(FGameplayTagStack, Tag) == 0x000C);
static_assert(offsetof(FGameplayTagStackContainer, Stacks) == 0x0108);
static_assert(offsetof(FBETNotificationMessage, TargetChannel) == 0x0000);
static_assert(offsetof(FBETNotificationMessage, TargetPlayer) == 0x0008);
static_assert(offsetof(FBETNotificationMessage, PayloadMessage) == 0x0010);
static_assert(offsetof(FBETNotificationMessage, PayloadTag) == 0x0020);
static_assert(offsetof(FBETNotificationMessage, PayloadObject) == 0x0028);
