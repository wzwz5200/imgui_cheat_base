
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: AnimGraphRuntime
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Enum /Script/BlendStack.EBlendStack_BlendspaceUpdateMode
/// Size: 0x01 (1 bytes)
enum class EBlendStack_BlendspaceUpdateMode : uint8_t
{
	EBlendStack_BlendspaceUpdateMode__InitialOnly                                    = 0,
	EBlendStack_BlendspaceUpdateMode__UpdateActiveOnly                               = 1,
	EBlendStack_BlendspaceUpdateMode__UpdateAll                                      = 2
};

/// Class /Script/BlendStack.BlendStackAnimNodeLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBlendStackAnimNodeLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.IsCurrentAssetLooping
	// bool IsCurrentAssetLooping(FBlendStackAnimNodeReference& BlendStackNode);                                                // [0x64f6140] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.GetCurrentBlendStackAnimAssetTime
	// float GetCurrentBlendStackAnimAssetTime(FAnimNodeReference& Node);                                                       // [0x64f5ef0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.GetCurrentBlendStackAnimAsset
	// class UAnimationAsset* GetCurrentBlendStackAnimAsset(FAnimNodeReference& Node);                                          // [0x64f5e20] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.GetCurrentAssetTimeRemaining
	// float GetCurrentAssetTimeRemaining(FBlendStackAnimNodeReference& BlendStackNode);                                        // [0x64f5d20] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.GetCurrentAssetTime
	// float GetCurrentAssetTime(FBlendStackAnimNodeReference& BlendStackNode);                                                 // [0x64f5c50] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.GetCurrentAsset
	// class UAnimationAsset* GetCurrentAsset(FBlendStackAnimNodeReference& BlendStackNode);                                    // [0x64f5b70] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.ForceBlendNextUpdate
	// void ForceBlendNextUpdate(FBlendStackAnimNodeReference& BlendStackNode);                                                 // [0x64f5ab0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.ConvertToBlendStackNodePure
	// void ConvertToBlendStackNodePure(FAnimNodeReference& Node, FBlendStackAnimNodeReference& BlendStackNode, bool& Result);  // [0x64f58f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.ConvertToBlendStackNode
	// FBlendStackAnimNodeReference ConvertToBlendStackNode(FAnimNodeReference& Node, EAnimNodeReferenceConversionResult& Result); // [0x64f57f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.BlendToWithSettings
	// void BlendToWithSettings(FAnimUpdateContext& Context, FBlendStackAnimNodeReference& BlendStackNode, class UAnimationAsset* AnimationAsset, float AnimationTime, bool bLoop, bool bMirrored, float BlendTime, class UBlendProfile* BlendProfile, EAlphaBlendOption BlendOption, bool bInertialBlend, FVector BlendParameters, float WantedPlayRate, float ActivationDelay); // [0x64f5040] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/BlendStack.BlendStackAnimNodeLibrary.BlendTo
	// void BlendTo(FAnimUpdateContext& Context, FBlendStackAnimNodeReference& BlendStackNode, class UAnimationAsset* AnimationAsset, float AnimationTime, bool bLoop, bool bMirrored, float BlendTime, FVector BlendParameters, float WantedPlayRate, float ActivationDelay); // [0x64f4c00] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
};

/// Class /Script/BlendStack.BlendStackInputAnimNodeLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBlendStackInputAnimNodeLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/BlendStack.BlendStackInputAnimNodeLibrary.GetProperties
	// void GetProperties(FBlendStackInputAnimNodeReference& BlendStackInputNode, class UAnimationAsset*& AnimationAsset, float& AccumulatedTime); // [0x64f5fb0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/BlendStack.BlendStackInputAnimNodeLibrary.ConvertToBlendStackInputNodePure
	// void ConvertToBlendStackInputNodePure(FAnimNodeReference& Node, FBlendStackInputAnimNodeReference& BlendStackInputNode, bool& Result); // [0x64f5630] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/BlendStack.BlendStackInputAnimNodeLibrary.ConvertToBlendStackInputNode
	// FBlendStackInputAnimNodeReference ConvertToBlendStackInputNode(FAnimNodeReference& Node, EAnimNodeReferenceConversionResult& Result); // [0x64f5530] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Struct /Script/BlendStack.BlendStackAnimNodeReference
/// Size: 0x0010 (16 bytes) (0x000010 - 0x000010) align 8 MaxSize: 0x0010
struct FBlendStackAnimNodeReference : FAnimNodeReference
{ 
};

/// Struct /Script/BlendStack.BlendStackInputAnimNodeReference
/// Size: 0x0010 (16 bytes) (0x000010 - 0x000010) align 8 MaxSize: 0x0010
struct FBlendStackInputAnimNodeReference : FAnimNodeReference
{ 
};

/// Struct /Script/BlendStack.BlendStackAnimPlayer
/// Size: 0x0390 (912 bytes) (0x000000 - 0x000390) align 8 MaxSize: 0x0390
struct FBlendStackAnimPlayer
{ 
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0000   (0x0020)  MISSED
	FAnimNode_SequencePlayer_Standalone                SequencePlayerNode;                                         // 0x0020   (0x0098)  
	FAnimNode_BlendSpacePlayer_Standalone              BlendSpacePlayerNode;                                       // 0x00B8   (0x0090)  
	FAnimNode_Mirror_Standalone                        MirrorNode;                                                 // 0x0148   (0x0060)  
	unsigned char                                      UnknownData01_7[0x1E8];                                     // 0x01A8   (0x01E8)  MISSED
};

/// Struct /Script/BlendStack.AnimNode_BlendStack_Standalone
/// Size: 0x00C0 (192 bytes) (0x000038 - 0x0000C0) align 8 MaxSize: 0x00C0
struct FAnimNode_BlendStack_Standalone : FAnimNode_AssetPlayerBase
{ 
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0038   (0x0010)  MISSED
	TArray<FPoseLink>                                  PerSampleGraphPoseLinks;                                    // 0x0048   (0x0010)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0058   (0x0008)  MISSED
	TArray<FBlendStackAnimPlayer>                      AnimPlayers;                                                // 0x0060   (0x0010)  
	bool                                               bShouldFilterNotifies;                                      // 0x0070   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0071   (0x0007)  MISSED
	class UObject*                                     StitchDatabase;                                             // 0x0078   (0x0008)  
	float                                              StitchBlendTime;                                            // 0x0080   (0x0004)  
	float                                              StitchBlendMaxCost;                                         // 0x0084   (0x0004)  
	int32_t                                            MaxActiveBlends;                                            // 0x0088   (0x0004)  
	bool                                               bStoreBlendedPose;                                          // 0x008C   (0x0001)  
	unsigned char                                      UnknownData03_6[0x23];                                      // 0x008D   (0x0023)  MISSED
	float                                              NotifyRecencyTimeOut;                                       // 0x00B0   (0x0004)  
	float                                              MaxBlendInTimeToOverrideAnimation;                          // 0x00B4   (0x0004)  
	float                                              PlayerDepthBlendInTimeMultiplier;                           // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData04_7[0x4];                                       // 0x00BC   (0x0004)  MISSED
};

/// Struct /Script/BlendStack.AnimNode_BlendStack
/// Size: 0x0130 (304 bytes) (0x0000C0 - 0x000130) align 8 MaxSize: 0x0130
struct FAnimNode_BlendStack : FAnimNode_BlendStack_Standalone
{ 
	class UAnimationAsset*                             AnimationAsset;                                             // 0x00C0   (0x0008)  
	float                                              AnimationTime;                                              // 0x00C8   (0x0004)  
	float                                              ActivationDelayTime;                                        // 0x00CC   (0x0004)  
	bool                                               bLoop;                                                      // 0x00D0   (0x0001)  
	bool                                               bMirrored;                                                  // 0x00D1   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x00D2   (0x0002)  MISSED
	float                                              WantedPlayRate;                                             // 0x00D4   (0x0004)  
	float                                              BlendTime;                                                  // 0x00D8   (0x0004)  
	float                                              MaxAnimationDeltaTime;                                      // 0x00DC   (0x0004)  
	class UBlendProfile*                               BlendProfile;                                               // 0x00E0   (0x0008)  
	EAlphaBlendOption                                  BlendOption;                                                // 0x00E8   (0x0001)  
	EBlendStack_BlendspaceUpdateMode                   BlendspaceUpdateMode;                                       // 0x00E9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FVector                                            BlendParameters;                                            // 0x00F0   (0x0018)  
	class UMirrorDataTable*                            MirrorDataTable;                                            // 0x0108   (0x0008)  
	float                                              BlendParametersDeltaThreshold;                              // 0x0110   (0x0004)  
	bool                                               bUseInertialBlend;                                          // 0x0114   (0x0001)  
	bool                                               bResetOnBecomingRelevant;                                   // 0x0115   (0x0001)  
	unsigned char                                      UnknownData02_7[0x1A];                                      // 0x0116   (0x001A)  MISSED
};

/// Struct /Script/BlendStack.AnimNode_BlendStackInput
/// Size: 0x0028 (40 bytes) (0x000010 - 0x000028) align 8 MaxSize: 0x0028
struct FAnimNode_BlendStackInput : FAnimNode_Base
{ 
	int32_t                                            SampleIndex;                                                // 0x0010   (0x0004)  
	int32_t                                            BlendStackAllocationIndex;                                  // 0x0014   (0x0004)  
	bool                                               bOverridePlayRate;                                          // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0019   (0x0003)  MISSED
	float                                              PlayRate;                                                   // 0x001C   (0x0004)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0020   (0x0008)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UBlendStackAnimNodeLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBlendStackInputAnimNodeLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FBlendStackAnimNodeReference) == 0x0010); // 16 bytes (0x000010 - 0x000010)
static_assert(sizeof(FBlendStackInputAnimNodeReference) == 0x0010); // 16 bytes (0x000010 - 0x000010)
static_assert(sizeof(FBlendStackAnimPlayer) == 0x0390); // 912 bytes (0x000000 - 0x000390)
static_assert(sizeof(FAnimNode_BlendStack_Standalone) == 0x00C0); // 192 bytes (0x000038 - 0x0000C0)
static_assert(sizeof(FAnimNode_BlendStack) == 0x0130); // 304 bytes (0x0000C0 - 0x000130)
static_assert(sizeof(FAnimNode_BlendStackInput) == 0x0028); // 40 bytes (0x000010 - 0x000028)
static_assert(offsetof(FBlendStackAnimPlayer, SequencePlayerNode) == 0x0020);
static_assert(offsetof(FBlendStackAnimPlayer, BlendSpacePlayerNode) == 0x00B8);
static_assert(offsetof(FBlendStackAnimPlayer, MirrorNode) == 0x0148);
static_assert(offsetof(FAnimNode_BlendStack_Standalone, PerSampleGraphPoseLinks) == 0x0048);
static_assert(offsetof(FAnimNode_BlendStack_Standalone, AnimPlayers) == 0x0060);
static_assert(offsetof(FAnimNode_BlendStack_Standalone, StitchDatabase) == 0x0078);
static_assert(offsetof(FAnimNode_BlendStack, AnimationAsset) == 0x00C0);
static_assert(offsetof(FAnimNode_BlendStack, BlendProfile) == 0x00E0);
static_assert(offsetof(FAnimNode_BlendStack, BlendOption) == 0x00E8);
static_assert(offsetof(FAnimNode_BlendStack, BlendspaceUpdateMode) == 0x00E9);
static_assert(offsetof(FAnimNode_BlendStack, BlendParameters) == 0x00F0);
static_assert(offsetof(FAnimNode_BlendStack, MirrorDataTable) == 0x0108);
