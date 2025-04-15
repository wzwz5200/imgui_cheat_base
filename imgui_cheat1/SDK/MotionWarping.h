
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

/// Enum /Script/MotionWarping.EAttributeBasedRootMotionMode
/// Size: 0x04 (4 bytes)
enum class EAttributeBasedRootMotionMode : uint32_t
{
	EAttributeBasedRootMotionMode__ApplyDelta                                        = 0,
	EAttributeBasedRootMotionMode__ApplyVelocity                                     = 1
};

/// Enum /Script/MotionWarping.ERootMotionModifierState
/// Size: 0x01 (1 bytes)
enum class ERootMotionModifierState : uint8_t
{
	ERootMotionModifierState__Waiting                                                = 0,
	ERootMotionModifierState__Active                                                 = 1,
	ERootMotionModifierState__MarkedForRemoval                                       = 2,
	ERootMotionModifierState__Disabled                                               = 3
};

/// Enum /Script/MotionWarping.EMotionWarpRotationType
/// Size: 0x01 (1 bytes)
enum class EMotionWarpRotationType : uint8_t
{
	EMotionWarpRotationType__Default                                                 = 0,
	EMotionWarpRotationType__Facing                                                  = 1
};

/// Enum /Script/MotionWarping.EMotionWarpRotationMethod
/// Size: 0x01 (1 bytes)
enum class EMotionWarpRotationMethod : uint8_t
{
	EMotionWarpRotationMethod__Slerp                                                 = 0,
	EMotionWarpRotationMethod__SlerpWithClampedRate                                  = 1,
	EMotionWarpRotationMethod__ConstantRate                                          = 2
};

/// Enum /Script/MotionWarping.EWarpPointAnimProvider
/// Size: 0x01 (1 bytes)
enum class EWarpPointAnimProvider : uint8_t
{
	EWarpPointAnimProvider__None                                                     = 0,
	EWarpPointAnimProvider__Static                                                   = 1,
	EWarpPointAnimProvider__Bone                                                     = 2
};

/// Class /Script/MotionWarping.MotionWarpingBaseAdapter
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UMotionWarpingBaseAdapter : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED
};

/// Class /Script/MotionWarping.MotionWarpingCharacterAdapter
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UMotionWarpingCharacterAdapter : public UMotionWarpingBaseAdapter
{ 
public:
	class ACharacter*                                  TargetCharacter;                                            // 0x0038   (0x0008)  
};

/// Class /Script/MotionWarping.AnimNotifyState_MotionWarping
/// Size: 0x0038 (56 bytes) (0x000030 - 0x000038) align 8 MaxSize: 0x0038
class UAnimNotifyState_MotionWarping : public UAnimNotifyState
{ 
public:
	class URootMotionModifier*                         RootMotionModifier;                                         // 0x0030   (0x0008)  


	/// Functions
	// Function /Script/MotionWarping.AnimNotifyState_MotionWarping.OnWarpUpdate
	// void OnWarpUpdate(class UMotionWarpingComponent* MotionWarpingComp, class URootMotionModifier* Modifier);                // [0x14c8bd0] Event|Public|BlueprintEvent|Const 
	// Function /Script/MotionWarping.AnimNotifyState_MotionWarping.OnWarpEnd
	// void OnWarpEnd(class UMotionWarpingComponent* MotionWarpingComp, class URootMotionModifier* Modifier);                   // [0x14c8bd0] Event|Public|BlueprintEvent|Const 
	// Function /Script/MotionWarping.AnimNotifyState_MotionWarping.OnWarpBegin
	// void OnWarpBegin(class UMotionWarpingComponent* MotionWarpingComp, class URootMotionModifier* Modifier);                 // [0x14c8bd0] Event|Public|BlueprintEvent|Const 
	// Function /Script/MotionWarping.AnimNotifyState_MotionWarping.OnRootMotionModifierUpdate
	// void OnRootMotionModifierUpdate(class UMotionWarpingComponent* MotionWarpingComp, class URootMotionModifier* Modifier);  // [0x64ea2e0] Final|Native|Public|Const 
	// Function /Script/MotionWarping.AnimNotifyState_MotionWarping.OnRootMotionModifierDeactivate
	// void OnRootMotionModifierDeactivate(class UMotionWarpingComponent* MotionWarpingComp, class URootMotionModifier* Modifier); // [0x64ea1f0] Final|Native|Public|Const 
	// Function /Script/MotionWarping.AnimNotifyState_MotionWarping.OnRootMotionModifierActivate
	// void OnRootMotionModifierActivate(class UMotionWarpingComponent* MotionWarpingComp, class URootMotionModifier* Modifier); // [0x64ea100] Final|Native|Public|Const 
	// Function /Script/MotionWarping.AnimNotifyState_MotionWarping.AddRootMotionModifier
	// class URootMotionModifier* AddRootMotionModifier(class UMotionWarpingComponent* MotionWarpingComp, class UAnimSequenceBase* Animation, float StartTime, float EndTime); // [0x64e8fb0] Native|Event|Public|BlueprintEvent|Const 
};

/// Class /Script/MotionWarping.AttributeBasedRootMotionComponent
/// Size: 0x0180 (384 bytes) (0x0000A0 - 0x000180) align 16 MaxSize: 0x0180
class UAttributeBasedRootMotionComponent : public UActorComponent
{ 
public:
	bool                                               bEnableRootMotion;                                          // 0x00A0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00A1   (0x0003)  MISSED
	EAttributeBasedRootMotionMode                      Mode;                                                       // 0x00A4   (0x0004)  
	unsigned char                                      UnknownData01_6[0x30];                                      // 0x00A8   (0x0030)  MISSED
	TWeakObjectPtr<class ACharacter*>                  CharacterOwner;                                             // 0x00D8   (0x0008)  
	unsigned char                                      UnknownData02_7[0xA0];                                      // 0x00E0   (0x00A0)  MISSED
};

/// Class /Script/MotionWarping.MotionWarpingUtilities
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMotionWarpingUtilities : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/MotionWarping.MotionWarpingUtilities.GetMotionWarpingWindowsFromAnimation
	// void GetMotionWarpingWindowsFromAnimation(class UAnimSequenceBase* Animation, TArray<FMotionWarpingWindowData>& OutWindows); // [0x64e9ef0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingUtilities.GetMotionWarpingWindowsForWarpTargetFromAnimation
	// void GetMotionWarpingWindowsForWarpTargetFromAnimation(class UAnimSequenceBase* Animation, FName WarpTargetName, TArray<FMotionWarpingWindowData>& OutWindows); // [0x64e9c20] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingUtilities.ExtractRootMotionFromAnimation
	// FTransform ExtractRootMotionFromAnimation(class UAnimSequenceBase* Animation, float StartTime, float EndTime);           // [0x64e9ab0] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
};

/// Struct /Script/MotionWarping.MotionWarpingTarget
/// Size: 0x0080 (128 bytes) (0x000000 - 0x000080) align 8 MaxSize: 0x0080
struct FMotionWarpingTarget
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
	FVector                                            Location;                                                   // 0x0008   (0x0018)  
	FRotator                                           Rotation;                                                   // 0x0020   (0x0018)  
	TWeakObjectPtr<class USceneComponent*>             Component;                                                  // 0x0038   (0x0008)  
	FName                                              BoneName;                                                   // 0x0040   (0x0008)  
	bool                                               bFollowComponent;                                           // 0x0048   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0049   (0x0007)  MISSED
	FVector                                            LocationOffset;                                             // 0x0050   (0x0018)  
	FRotator                                           RotationOffset;                                             // 0x0068   (0x0018)  
};

/// Class /Script/MotionWarping.MotionWarpingComponent
/// Size: 0x00E0 (224 bytes) (0x0000A0 - 0x0000E0) align 8 MaxSize: 0x00E0
class UMotionWarpingComponent : public UActorComponent
{ 
public:
	bool                                               bSearchForWindowsInAnimsWithinMontages;                     // 0x00A0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00A1   (0x0007)  MISSED
	SDK_UNDEFINED(16,793) /* FMulticastInlineDelegate */ __um(OnPreUpdate);                                        // 0x00A8   (0x0010)  
	class UMotionWarpingBaseAdapter*                   OwnerAdapter;                                               // 0x00B8   (0x0008)  
	TArray<class URootMotionModifier*>                 Modifiers;                                                  // 0x00C0   (0x0010)  
	TArray<FMotionWarpingTarget>                       WarpTargets;                                                // 0x00D0   (0x0010)  


	/// Functions
	// Function /Script/MotionWarping.MotionWarpingComponent.RemoveWarpTargets
	// int32_t RemoveWarpTargets(TArray<FName>& WarpTargetNames);                                                               // [0x64ea580] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingComponent.RemoveWarpTarget
	// int32_t RemoveWarpTarget(FName WarpTargetName);                                                                          // [0x64ea430] Final|Native|Public|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingComponent.RemoveAllWarpTargets
	// int32_t RemoveAllWarpTargets();                                                                                          // [0x64ea3d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingComponent.DisableAllRootMotionModifiers
	// void DisableAllRootMotionModifiers();                                                                                    // [0x64e9a20] Final|Native|Public|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTargetFromTransform
	// void AddOrUpdateWarpTargetFromTransform(FName WarpTargetName, FTransform TargetTransform);                               // [0x64e8e50] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTargetFromLocationAndRotation
	// void AddOrUpdateWarpTargetFromLocationAndRotation(FName WarpTargetName, FVector TargetLocation, FRotator TargetRotation); // [0x64e8cb0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTargetFromLocation
	// void AddOrUpdateWarpTargetFromLocation(FName WarpTargetName, FVector TargetLocation);                                    // [0x64e8b80] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTargetFromComponent
	// void AddOrUpdateWarpTargetFromComponent(FName WarpTargetName, class USceneComponent* Component, FName BoneName, bool bFollowComponent, FVector LocationOffset, FRotator RotationOffset); // [0x64e8940] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTarget
	// void AddOrUpdateWarpTarget(FMotionWarpingTarget& WarpTarget);                                                            // [0x64e8810] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/MotionWarping.RootMotionModifier
/// Size: 0x0160 (352 bytes) (0x000028 - 0x000160) align 16 MaxSize: 0x0158
class URootMotionModifier : public UObject
{ 
public:
	TWeakObjectPtr<class UAnimSequenceBase*>           Animation;                                                  // 0x0028   (0x0008)  
	float                                              StartTime;                                                  // 0x0030   (0x0004)  
	float                                              EndTime;                                                    // 0x0034   (0x0004)  
	float                                              PreviousPosition;                                           // 0x0038   (0x0004)  
	float                                              CurrentPosition;                                            // 0x003C   (0x0004)  
	float                                              Weight;                                                     // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_6[0xC];                                       // 0x0044   (0x000C)  MISSED
	FTransform                                         StartTransform;                                             // 0x0050   (0x0060)  
	float                                              ActualStartTime;                                            // 0x00B0   (0x0004)  
	unsigned char                                      UnknownData01_6[0xC];                                       // 0x00B4   (0x000C)  MISSED
	FTransform                                         TotalRootMotionWithinWindow;                                // 0x00C0   (0x0060)  
	SDK_UNDEFINED(16,794) /* FDelegateProperty */      __um(OnActivateDelegate);                                   // 0x0120   (0x0010)  
	SDK_UNDEFINED(16,795) /* FDelegateProperty */      __um(OnUpdateDelegate);                                     // 0x0130   (0x0010)  
	SDK_UNDEFINED(16,796) /* FDelegateProperty */      __um(OnDeactivateDelegate);                                 // 0x0140   (0x0010)  
	ERootMotionModifierState                           State;                                                      // 0x0150   (0x0001)  
	unsigned char                                      UnknownData02_7[0x7];                                       // 0x0151   (0x0007)  MISSED
};

/// Class /Script/MotionWarping.RootMotionModifier_Warp
/// Size: 0x02D0 (720 bytes) (0x000158 - 0x0002D0) align 16 MaxSize: 0x02D0
class URootMotionModifier_Warp : public URootMotionModifier
{ 
public:
	FName                                              WarpTargetName;                                             // 0x0158   (0x0008)  
	EWarpPointAnimProvider                             WarpPointAnimProvider;                                      // 0x0160   (0x0001)  
	unsigned char                                      UnknownData00_6[0xF];                                       // 0x0161   (0x000F)  MISSED
	FTransform                                         WarpPointAnimTransform;                                     // 0x0170   (0x0060)  
	FName                                              WarpPointAnimBoneName;                                      // 0x01D0   (0x0008)  
	bool                                               bWarpTranslation;                                           // 0x01D8   (0x0001)  
	bool                                               bIgnoreZAxis;                                               // 0x01D9   (0x0001)  
	EAlphaBlendOption                                  AddTranslationEasingFunc;                                   // 0x01DA   (0x0001)  
	unsigned char                                      UnknownData01_6[0x5];                                       // 0x01DB   (0x0005)  MISSED
	class UCurveFloat*                                 AddTranslationEasingCurve;                                  // 0x01E0   (0x0008)  
	bool                                               bWarpRotation;                                              // 0x01E8   (0x0001)  
	EMotionWarpRotationType                            RotationType;                                               // 0x01E9   (0x0001)  
	EMotionWarpRotationMethod                          RotationMethod;                                             // 0x01EA   (0x0001)  
	unsigned char                                      UnknownData02_6[0x1];                                       // 0x01EB   (0x0001)  MISSED
	float                                              WarpRotationTimeMultiplier;                                 // 0x01EC   (0x0004)  
	float                                              WarpMaxRotationRate;                                        // 0x01F0   (0x0004)  
	unsigned char                                      UnknownData03_6[0xC];                                       // 0x01F4   (0x000C)  MISSED
	FTransform                                         CachedTargetTransform;                                      // 0x0200   (0x0060)  
	unsigned char                                      UnknownData04_7[0x70];                                      // 0x0260   (0x0070)  MISSED
};

/// Class /Script/MotionWarping.RootMotionModifier_SimpleWarp
/// Size: 0x02D0 (720 bytes) (0x0002D0 - 0x0002D0) align 16 MaxSize: 0x02D0
class URootMotionModifier_SimpleWarp : public URootMotionModifier_Warp
{ 
public:
};

/// Class /Script/MotionWarping.RootMotionModifier_Scale
/// Size: 0x0170 (368 bytes) (0x000158 - 0x000170) align 16 MaxSize: 0x0170
class URootMotionModifier_Scale : public URootMotionModifier
{ 
public:
	FVector                                            Scale;                                                      // 0x0158   (0x0018)  


	/// Functions
	// Function /Script/MotionWarping.RootMotionModifier_Scale.AddRootMotionModifierScale
	// class URootMotionModifier_Scale* AddRootMotionModifierScale(class UMotionWarpingComponent* InMotionWarpingComp, class UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, FVector InScale); // [0x64e9110] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
};

/// Class /Script/MotionWarping.RootMotionModifier_AdjustmentBlendWarp
/// Size: 0x0430 (1072 bytes) (0x0002D0 - 0x000430) align 16 MaxSize: 0x0430
class URootMotionModifier_AdjustmentBlendWarp : public URootMotionModifier_Warp
{ 
public:
	bool                                               bWarpIKBones;                                               // 0x02D0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x02D1   (0x0007)  MISSED
	TArray<FName>                                      IKBones;                                                    // 0x02D8   (0x0010)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x02E8   (0x0008)  MISSED
	FTransform                                         CachedMeshTransform;                                        // 0x02F0   (0x0060)  
	FTransform                                         CachedMeshRelativeTransform;                                // 0x0350   (0x0060)  
	FTransform                                         CachedRootMotion;                                           // 0x03B0   (0x0060)  
	FAnimSequenceTrackContainer                        Result;                                                     // 0x0410   (0x0020)  
};

/// Class /Script/MotionWarping.RootMotionModifier_SkewWarp
/// Size: 0x02D0 (720 bytes) (0x0002D0 - 0x0002D0) align 16 MaxSize: 0x02D0
class URootMotionModifier_SkewWarp : public URootMotionModifier_Warp
{ 
public:


	/// Functions
	// Function /Script/MotionWarping.RootMotionModifier_SkewWarp.AddRootMotionModifierSkewWarp
	// class URootMotionModifier_SkewWarp* AddRootMotionModifierSkewWarp(class UMotionWarpingComponent* InMotionWarpingComp, class UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, FName InWarpTargetName, EWarpPointAnimProvider InWarpPointAnimProvider, FTransform InWarpPointAnimTransform, FName InWarpPointAnimBoneName, bool bInWarpTranslation, bool bInIgnoreZAxis, bool bInWarpRotation, EMotionWarpRotationType InRotationType, EMotionWarpRotationMethod InRotationMethod, float InWarpRotationTimeMultiplier, float InWarpMaxRotationRate); // [0x64e93b0] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
};

/// Struct /Script/MotionWarping.AttributeBasedRootMotionComponentPrePhysicsTickFunction
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FAttributeBasedRootMotionComponentPrePhysicsTickFunction : FTickFunction
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Struct /Script/MotionWarping.MotionWarpingWindowData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FMotionWarpingWindowData
{ 
	class UAnimNotifyState_MotionWarping*              AnimNotify;                                                 // 0x0000   (0x0008)  
	float                                              StartTime;                                                  // 0x0008   (0x0004)  
	float                                              EndTime;                                                    // 0x000C   (0x0004)  
};

/// Struct /Script/MotionWarping.MotionWarpingUpdateContext
/// Size: 0x001C (28 bytes) (0x000000 - 0x00001C) align 4 MaxSize: 0x001C
struct FMotionWarpingUpdateContext
{ 
	TWeakObjectPtr<class UAnimSequenceBase*>           Animation;                                                  // 0x0000   (0x0008)  
	float                                              PreviousPosition;                                           // 0x0008   (0x0004)  
	float                                              CurrentPosition;                                            // 0x000C   (0x0004)  
	float                                              Weight;                                                     // 0x0010   (0x0004)  
	float                                              PlayRate;                                                   // 0x0014   (0x0004)  
	float                                              DeltaSeconds;                                               // 0x0018   (0x0004)  
};

/// Struct /Script/MotionWarping.MotionDeltaTrack
/// Size: 0x0060 (96 bytes) (0x000000 - 0x000060) align 8 MaxSize: 0x0060
struct FMotionDeltaTrack
{ 
	TArray<FTransform>                                 BoneTransformTrack;                                         // 0x0000   (0x0010)  
	TArray<FVector>                                    DeltaTranslationTrack;                                      // 0x0010   (0x0010)  
	TArray<FRotator>                                   DeltaRotationTrack;                                         // 0x0020   (0x0010)  
	FVector                                            TotalTranslation;                                           // 0x0030   (0x0018)  
	FRotator                                           TotalRotation;                                              // 0x0048   (0x0018)  
};

/// Struct /Script/MotionWarping.MotionDeltaTrackContainer
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FMotionDeltaTrackContainer
{ 
	TArray<FMotionDeltaTrack>                          Tracks;                                                     // 0x0000   (0x0010)  
};

#pragma pack(pop)


static_assert(sizeof(UMotionWarpingBaseAdapter) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UMotionWarpingCharacterAdapter) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UAnimNotifyState_MotionWarping) == 0x0038); // 56 bytes (0x000030 - 0x000038)
static_assert(sizeof(UAttributeBasedRootMotionComponent) == 0x0180); // 384 bytes (0x0000A0 - 0x000180)
static_assert(sizeof(UMotionWarpingUtilities) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FMotionWarpingTarget) == 0x0080); // 128 bytes (0x000000 - 0x000080)
static_assert(sizeof(UMotionWarpingComponent) == 0x00E0); // 224 bytes (0x0000A0 - 0x0000E0)
static_assert(sizeof(URootMotionModifier) == 0x0158); // 344 bytes (0x000028 - 0x000158)
static_assert(sizeof(URootMotionModifier_Warp) == 0x02D0); // 720 bytes (0x000158 - 0x0002D0)
static_assert(sizeof(URootMotionModifier_SimpleWarp) == 0x02D0); // 720 bytes (0x0002D0 - 0x0002D0)
static_assert(sizeof(URootMotionModifier_Scale) == 0x0170); // 368 bytes (0x000158 - 0x000170)
static_assert(sizeof(URootMotionModifier_AdjustmentBlendWarp) == 0x0430); // 1072 bytes (0x0002D0 - 0x000430)
static_assert(sizeof(URootMotionModifier_SkewWarp) == 0x02D0); // 720 bytes (0x0002D0 - 0x0002D0)
static_assert(sizeof(FAttributeBasedRootMotionComponentPrePhysicsTickFunction) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FMotionWarpingWindowData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FMotionWarpingUpdateContext) == 0x001C); // 28 bytes (0x000000 - 0x00001C)
static_assert(sizeof(FMotionDeltaTrack) == 0x0060); // 96 bytes (0x000000 - 0x000060)
static_assert(sizeof(FMotionDeltaTrackContainer) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(offsetof(UMotionWarpingCharacterAdapter, TargetCharacter) == 0x0038);
static_assert(offsetof(UAnimNotifyState_MotionWarping, RootMotionModifier) == 0x0030);
static_assert(offsetof(UAttributeBasedRootMotionComponent, Mode) == 0x00A4);
static_assert(offsetof(UAttributeBasedRootMotionComponent, CharacterOwner) == 0x00D8);
static_assert(offsetof(FMotionWarpingTarget, Name) == 0x0000);
static_assert(offsetof(FMotionWarpingTarget, Location) == 0x0008);
static_assert(offsetof(FMotionWarpingTarget, Rotation) == 0x0020);
static_assert(offsetof(FMotionWarpingTarget, Component) == 0x0038);
static_assert(offsetof(FMotionWarpingTarget, BoneName) == 0x0040);
static_assert(offsetof(FMotionWarpingTarget, LocationOffset) == 0x0050);
static_assert(offsetof(FMotionWarpingTarget, RotationOffset) == 0x0068);
static_assert(offsetof(UMotionWarpingComponent, OwnerAdapter) == 0x00B8);
static_assert(offsetof(UMotionWarpingComponent, Modifiers) == 0x00C0);
static_assert(offsetof(UMotionWarpingComponent, WarpTargets) == 0x00D0);
static_assert(offsetof(URootMotionModifier, Animation) == 0x0028);
static_assert(offsetof(URootMotionModifier, StartTransform) == 0x0050);
static_assert(offsetof(URootMotionModifier, TotalRootMotionWithinWindow) == 0x00C0);
static_assert(offsetof(URootMotionModifier, State) == 0x0150);
static_assert(offsetof(URootMotionModifier_Warp, WarpTargetName) == 0x0158);
static_assert(offsetof(URootMotionModifier_Warp, WarpPointAnimProvider) == 0x0160);
static_assert(offsetof(URootMotionModifier_Warp, WarpPointAnimTransform) == 0x0170);
static_assert(offsetof(URootMotionModifier_Warp, WarpPointAnimBoneName) == 0x01D0);
static_assert(offsetof(URootMotionModifier_Warp, AddTranslationEasingFunc) == 0x01DA);
static_assert(offsetof(URootMotionModifier_Warp, AddTranslationEasingCurve) == 0x01E0);
static_assert(offsetof(URootMotionModifier_Warp, RotationType) == 0x01E9);
static_assert(offsetof(URootMotionModifier_Warp, RotationMethod) == 0x01EA);
static_assert(offsetof(URootMotionModifier_Warp, CachedTargetTransform) == 0x0200);
static_assert(offsetof(URootMotionModifier_Scale, Scale) == 0x0158);
static_assert(offsetof(URootMotionModifier_AdjustmentBlendWarp, IKBones) == 0x02D8);
static_assert(offsetof(URootMotionModifier_AdjustmentBlendWarp, CachedMeshTransform) == 0x02F0);
static_assert(offsetof(URootMotionModifier_AdjustmentBlendWarp, CachedMeshRelativeTransform) == 0x0350);
static_assert(offsetof(URootMotionModifier_AdjustmentBlendWarp, CachedRootMotion) == 0x03B0);
static_assert(offsetof(URootMotionModifier_AdjustmentBlendWarp, Result) == 0x0410);
static_assert(offsetof(FMotionWarpingWindowData, AnimNotify) == 0x0000);
static_assert(offsetof(FMotionWarpingUpdateContext, Animation) == 0x0000);
static_assert(offsetof(FMotionDeltaTrack, BoneTransformTrack) == 0x0000);
static_assert(offsetof(FMotionDeltaTrack, DeltaTranslationTrack) == 0x0010);
static_assert(offsetof(FMotionDeltaTrack, DeltaRotationTrack) == 0x0020);
static_assert(offsetof(FMotionDeltaTrack, TotalTranslation) == 0x0030);
static_assert(offsetof(FMotionDeltaTrack, TotalRotation) == 0x0048);
static_assert(offsetof(FMotionDeltaTrackContainer, Tracks) == 0x0000);
