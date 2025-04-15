
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: AIModule
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: GameplayAbilities
/// dependency: GameplayTags

#pragma pack(push, 0x1)

/// Enum /Script/GameplayBehaviorsModule.EGameplayBehaviorInstantiationPolicy
/// Size: 0x01 (1 bytes)
enum class EGameplayBehaviorInstantiationPolicy : uint8_t
{
	EGameplayBehaviorInstantiationPolicy__Instantiate                                = 0,
	EGameplayBehaviorInstantiationPolicy__ConditionallyInstantiate                   = 1,
	EGameplayBehaviorInstantiationPolicy__DontInstantiate                            = 2
};

/// Class /Script/GameplayBehaviorsModule.ValueOrBBKey_GameplayTagBlueprintUtility
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UValueOrBBKey_GameplayTagBlueprintUtility : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/GameplayBehaviorsModule.ValueOrBBKey_GameplayTagBlueprintUtility.GetTagContainer
	// FGameplayTagContainer GetTagContainer(FValueOrBBKey_GameplayTagContainer& Value, class UBehaviorTreeComponent* BehaviorTreeComp); // [0x50358a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
};

/// Class /Script/GameplayBehaviorsModule.BTDecorator_GameplayTagQuery
/// Size: 0x00E8 (232 bytes) (0x000068 - 0x0000E8) align 8 MaxSize: 0x00E8
class UBTDecorator_GameplayTagQuery : public UBTDecorator
{ 
public:
	FBlackboardKeySelector                             ActorForGameplayTagQuery;                                   // 0x0068   (0x0028)  
	FGameplayTagQuery                                  GameplayTagQuery;                                           // 0x0090   (0x0048)  
	TArray<FGameplayTag>                               QueryTags;                                                  // 0x00D8   (0x0010)  
};

/// Class /Script/GameplayBehaviorsModule.BTTask_StopGameplayBehavior
/// Size: 0x0078 (120 bytes) (0x000070 - 0x000078) align 8 MaxSize: 0x0078
class UBTTask_StopGameplayBehavior : public UBTTaskNode
{ 
public:
	class UClass*                                      BehaviorToStop;                                             // 0x0070   (0x0008)  
};

/// Class /Script/GameplayBehaviorsModule.GameplayBehaviorConfig
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UGameplayBehaviorConfig : public UObject
{ 
public:
	class UClass*                                      BehaviorClass;                                              // 0x0028   (0x0008)  
};

/// Class /Script/GameplayBehaviorsModule.GameplayBehaviorConfig_BehaviorTree
/// Size: 0x0060 (96 bytes) (0x000030 - 0x000060) align 8 MaxSize: 0x0060
class UGameplayBehaviorConfig_BehaviorTree : public UGameplayBehaviorConfig
{ 
public:
	TWeakObjectPtr<class UBehaviorTree*>               BehaviorTree;                                               // 0x0030   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0038   (0x0020)  MISSED
	bool                                               bRevertToPreviousBTOnFinish : 1;                            // 0x0058:0 (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0059   (0x0007)  MISSED
};

/// Class /Script/GameplayBehaviorsModule.GameplayBehavior
/// Size: 0x0090 (144 bytes) (0x000028 - 0x000090) align 8 MaxSize: 0x0090
class UGameplayBehavior : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x14];                                      // 0x0028   (0x0014)  MISSED
	FGameplayTag                                       ActionTag;                                                  // 0x003C   (0x0008)  
	unsigned char                                      UnknownData01_6[0x1C];                                      // 0x0044   (0x001C)  MISSED
	TArray<class AActor*>                              RelevantActors;                                             // 0x0060   (0x0010)  
	class AActor*                                      TransientSmartObjectOwner;                                  // 0x0070   (0x0008)  
	class AActor*                                      TransientAvatar;                                            // 0x0078   (0x0008)  
	TArray<class UGameplayTask*>                       ActiveTasks;                                                // 0x0080   (0x0010)  


	/// Functions
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_TriggerBehavior
	// void K2_TriggerBehavior(class AActor* Avatar, class UGameplayBehaviorConfig* Config, class AActor* SmartObjectOwner);    // [0x5035cd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_OnTriggeredPawn
	// void K2_OnTriggeredPawn(class APawn* Avatar, class UGameplayBehaviorConfig* Config, class AActor* SmartObjectOwner);     // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_OnTriggeredCharacter
	// void K2_OnTriggeredCharacter(class ACharacter* Avatar, class UGameplayBehaviorConfig* Config, class AActor* SmartObjectOwner); // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_OnTriggered
	// void K2_OnTriggered(class AActor* Avatar, class UGameplayBehaviorConfig* Config, class AActor* SmartObjectOwner);        // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_OnFinishedPawn
	// void K2_OnFinishedPawn(class APawn* Avatar, bool bWasInterrupted);                                                       // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_OnFinishedCharacter
	// void K2_OnFinishedCharacter(class ACharacter* Avatar, bool bWasInterrupted);                                             // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_OnFinished
	// void K2_OnFinished(class AActor* Avatar, bool bWasInterrupted);                                                          // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_GetNextActorIndexInSequence
	// int32_t K2_GetNextActorIndexInSequence(int32_t CurrentIndex);                                                            // [0x5035c00] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_EndBehavior
	// void K2_EndBehavior(class AActor* Avatar);                                                                               // [0x5035b60] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior.K2_AbortBehavior
	// void K2_AbortBehavior(class AActor* Avatar);                                                                             // [0x5035ac0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/GameplayBehaviorsModule.GameplayBehavior_BehaviorTree
/// Size: 0x00B0 (176 bytes) (0x000090 - 0x0000B0) align 8 MaxSize: 0x00B0
class UGameplayBehavior_BehaviorTree : public UGameplayBehavior
{ 
public:
	class UBehaviorTree*                               PreviousBT;                                                 // 0x0090   (0x0008)  
	class AAIController*                               AIController;                                               // 0x0098   (0x0008)  
	bool                                               bSingleRun;                                                 // 0x00A0   (0x0001)  
	unsigned char                                      UnknownData00_7[0xF];                                       // 0x00A1   (0x000F)  MISSED


	/// Functions
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior_BehaviorTree.OnPossessedPawnChanged
	// void OnPossessedPawnChanged(class APawn* OldPawn, class APawn* NewPawn);                                                 // [0x5035f00] Final|Native|Protected 
};

/// Class /Script/GameplayBehaviorsModule.BlackboardKeyType_GameplayTag
/// Size: 0x0050 (80 bytes) (0x000030 - 0x000050) align 8 MaxSize: 0x0050
class UBlackboardKeyType_GameplayTag : public UBlackboardKeyType
{ 
public:
	FGameplayTagContainer                              DefaultValue;                                               // 0x0030   (0x0020)  
};

/// Class /Script/GameplayBehaviorsModule.GameplayBehaviorConfig_Animation
/// Size: 0x0068 (104 bytes) (0x000030 - 0x000068) align 8 MaxSize: 0x0068
class UGameplayBehaviorConfig_Animation : public UGameplayBehaviorConfig
{ 
public:
	TWeakObjectPtr<class UAnimMontage*>                AnimMontage;                                                // 0x0030   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0038   (0x0020)  MISSED
	float                                              PlayRate;                                                   // 0x0058   (0x0004)  
	FName                                              StartSectionName;                                           // 0x005C   (0x0008)  
	bool                                               bLoop : 1;                                                  // 0x0064:0 (0x0001)  
	unsigned char                                      UnknownData01_7[0x3];                                       // 0x0065   (0x0003)  MISSED
};

/// Class /Script/GameplayBehaviorsModule.GameplayBehaviorsBlueprintFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGameplayBehaviorsBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/GameplayBehaviorsModule.GameplayBehaviorsBlueprintFunctionLibrary.SetValueAsGameplayTagForBlackboardComp
	// void SetValueAsGameplayTagForBlackboardComp(class UBlackboardComponent* BlackboardComp, FName& KeyName, FGameplayTagContainer GameplayTagValue); // [0x50361f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayBehaviorsModule.GameplayBehaviorsBlueprintFunctionLibrary.SetBlackboardValueAsGameplayTag
	// void SetBlackboardValueAsGameplayTag(class UBTNode* NodeOwner, FBlackboardKeySelector& Key, FGameplayTagContainer Value); // [0x5035fd0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayBehaviorsModule.GameplayBehaviorsBlueprintFunctionLibrary.GetBlackboardValueAsGameplayTagFromBlackboardComp
	// FGameplayTagContainer GetBlackboardValueAsGameplayTagFromBlackboardComp(class UBlackboardComponent* BlackboardComp, FName& KeyName); // [0x50356f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayBehaviorsModule.GameplayBehaviorsBlueprintFunctionLibrary.GetBlackboardValueAsGameplayTag
	// FGameplayTagContainer GetBlackboardValueAsGameplayTag(class UBTNode* NodeOwner, FBlackboardKeySelector& Key);            // [0x5035500] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayBehaviorsModule.GameplayBehaviorsBlueprintFunctionLibrary.AddGameplayTagFilterToBlackboardKeySelector
	// void AddGameplayTagFilterToBlackboardKeySelector(FBlackboardKeySelector& InSelector, class UObject* Owner, FName PropertyName); // [0x5035270] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Struct /Script/GameplayBehaviorsModule.AgentGameplayBehaviors
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FAgentGameplayBehaviors
{ 
	TArray<class UGameplayBehavior*>                   Behaviors;                                                  // 0x0000   (0x0010)  
};

/// Class /Script/GameplayBehaviorsModule.GameplayBehaviorSubsystem
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UGameplayBehaviorSubsystem : public UWorldSubsystem
{ 
public:
	TMap<class AActor*, FAgentGameplayBehaviors>       AgentGameplayBehaviors;                                     // 0x0030   (0x0050)  
};

/// Struct /Script/GameplayBehaviorsModule.MontagePlaybackData
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FMontagePlaybackData
{ 
	class AActor*                                      Avatar;                                                     // 0x0000   (0x0008)  
	class UAnimMontage*                                AnimMontage;                                                // 0x0008   (0x0008)  
	class UAbilitySystemComponent*                     AbilityComponent;                                           // 0x0010   (0x0008)  
	unsigned char                                      UnknownData00_7[0x30];                                      // 0x0018   (0x0030)  MISSED
};

/// Class /Script/GameplayBehaviorsModule.GameplayBehavior_AnimationBased
/// Size: 0x00A0 (160 bytes) (0x000090 - 0x0000A0) align 8 MaxSize: 0x00A0
class UGameplayBehavior_AnimationBased : public UGameplayBehavior
{ 
public:
	TArray<FMontagePlaybackData>                       ActivePlayback;                                             // 0x0090   (0x0010)  


	/// Functions
	// Function /Script/GameplayBehaviorsModule.GameplayBehavior_AnimationBased.OnMontageFinished
	// void OnMontageFinished(class UAnimMontage* Montage, bool bInterrupted, class AActor* InAvatar);                          // [0x5035df0] Final|Native|Protected 
};

/// Struct /Script/GameplayBehaviorsModule.ValueOrBBKey_GameplayTagContainer
/// Size: 0x0030 (48 bytes) (0x00000C - 0x000030) align 8 MaxSize: 0x0030
struct FValueOrBBKey_GameplayTagContainer : FValueOrBlackboardKeyBase
{ 
	unsigned char                                      UnknownData00_8[0x4];                                       // 0x000C   (0x0004)  MISSED
	FGameplayTagContainer                              DefaultValue;                                               // 0x0010   (0x0020)  
};

#pragma pack(pop)


static_assert(sizeof(UValueOrBBKey_GameplayTagBlueprintUtility) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBTDecorator_GameplayTagQuery) == 0x00E8); // 232 bytes (0x000068 - 0x0000E8)
static_assert(sizeof(UBTTask_StopGameplayBehavior) == 0x0078); // 120 bytes (0x000070 - 0x000078)
static_assert(sizeof(UGameplayBehaviorConfig) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UGameplayBehaviorConfig_BehaviorTree) == 0x0060); // 96 bytes (0x000030 - 0x000060)
static_assert(sizeof(UGameplayBehavior) == 0x0090); // 144 bytes (0x000028 - 0x000090)
static_assert(sizeof(UGameplayBehavior_BehaviorTree) == 0x00B0); // 176 bytes (0x000090 - 0x0000B0)
static_assert(sizeof(UBlackboardKeyType_GameplayTag) == 0x0050); // 80 bytes (0x000030 - 0x000050)
static_assert(sizeof(UGameplayBehaviorConfig_Animation) == 0x0068); // 104 bytes (0x000030 - 0x000068)
static_assert(sizeof(UGameplayBehaviorsBlueprintFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FAgentGameplayBehaviors) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UGameplayBehaviorSubsystem) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(FMontagePlaybackData) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(UGameplayBehavior_AnimationBased) == 0x00A0); // 160 bytes (0x000090 - 0x0000A0)
static_assert(sizeof(FValueOrBBKey_GameplayTagContainer) == 0x0030); // 48 bytes (0x00000C - 0x000030)
static_assert(offsetof(UBTDecorator_GameplayTagQuery, ActorForGameplayTagQuery) == 0x0068);
static_assert(offsetof(UBTDecorator_GameplayTagQuery, GameplayTagQuery) == 0x0090);
static_assert(offsetof(UBTDecorator_GameplayTagQuery, QueryTags) == 0x00D8);
static_assert(offsetof(UBTTask_StopGameplayBehavior, BehaviorToStop) == 0x0070);
static_assert(offsetof(UGameplayBehaviorConfig, BehaviorClass) == 0x0028);
static_assert(offsetof(UGameplayBehaviorConfig_BehaviorTree, BehaviorTree) == 0x0030);
static_assert(offsetof(UGameplayBehavior, ActionTag) == 0x003C);
static_assert(offsetof(UGameplayBehavior, RelevantActors) == 0x0060);
static_assert(offsetof(UGameplayBehavior, TransientSmartObjectOwner) == 0x0070);
static_assert(offsetof(UGameplayBehavior, TransientAvatar) == 0x0078);
static_assert(offsetof(UGameplayBehavior, ActiveTasks) == 0x0080);
static_assert(offsetof(UGameplayBehavior_BehaviorTree, PreviousBT) == 0x0090);
static_assert(offsetof(UGameplayBehavior_BehaviorTree, AIController) == 0x0098);
static_assert(offsetof(UBlackboardKeyType_GameplayTag, DefaultValue) == 0x0030);
static_assert(offsetof(UGameplayBehaviorConfig_Animation, AnimMontage) == 0x0030);
static_assert(offsetof(UGameplayBehaviorConfig_Animation, StartSectionName) == 0x005C);
static_assert(offsetof(FAgentGameplayBehaviors, Behaviors) == 0x0000);
static_assert(offsetof(UGameplayBehaviorSubsystem, AgentGameplayBehaviors) == 0x0030);
static_assert(offsetof(FMontagePlaybackData, Avatar) == 0x0000);
static_assert(offsetof(FMontagePlaybackData, AnimMontage) == 0x0008);
static_assert(offsetof(FMontagePlaybackData, AbilityComponent) == 0x0010);
static_assert(offsetof(UGameplayBehavior_AnimationBased, ActivePlayback) == 0x0090);
static_assert(offsetof(FValueOrBBKey_GameplayTagContainer, DefaultValue) == 0x0010);
