
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: BlendStack
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Enum /Script/PoseSearch.EMotionMatchingInteractionEvaluationMode
/// Size: 0x04 (4 bytes)
enum class EMotionMatchingInteractionEvaluationMode : uint32_t
{
	EMotionMatchingInteractionEvaluationMode__ContinuousReselection                  = 0,
	EMotionMatchingInteractionEvaluationMode__SingleSelection                        = 1
};

/// Enum /Script/PoseSearch.EPoseSearchAssetSamplerSpace
/// Size: 0x01 (1 bytes)
enum class EPoseSearchAssetSamplerSpace : uint8_t
{
	EPoseSearchAssetSamplerSpace__Local                                              = 0,
	EPoseSearchAssetSamplerSpace__Component                                          = 1,
	EPoseSearchAssetSamplerSpace__World                                              = 2
};

/// Enum /Script/PoseSearch.EPoseSearchMode
/// Size: 0x04 (4 bytes)
enum class EPoseSearchMode : uint32_t
{
	EPoseSearchMode__BruteForce                                                      = 0,
	EPoseSearchMode__PCAKDTree                                                       = 1,
	EPoseSearchMode__VPTree                                                          = 2
};

/// Enum /Script/PoseSearch.EPoseSearchMirrorOption
/// Size: 0x01 (1 bytes)
enum class EPoseSearchMirrorOption : uint8_t
{
	EPoseSearchMirrorOption__UnmirroredOnly                                          = 0,
	EPoseSearchMirrorOption__MirroredOnly                                            = 1,
	EPoseSearchMirrorOption__UnmirroredAndMirrored                                   = 2
};

/// Enum /Script/PoseSearch.EComponentStrippingVector
/// Size: 0x01 (1 bytes)
enum class EComponentStrippingVector : uint8_t
{
	EComponentStrippingVector__None                                                  = 0,
	EComponentStrippingVector__StripXY                                               = 1,
	EComponentStrippingVector__StripZ                                                = 2
};

/// Enum /Script/PoseSearch.EInputQueryPose
/// Size: 0x01 (1 bytes)
enum class EInputQueryPose : uint8_t
{
	EInputQueryPose__UseCharacterPose                                                = 0,
	EInputQueryPose__UseContinuingPose                                               = 1
};

/// Enum /Script/PoseSearch.EPermutationTimeType
/// Size: 0x01 (1 bytes)
enum class EPermutationTimeType : uint8_t
{
	EPermutationTimeType__UseSampleTime                                              = 0,
	EPermutationTimeType__UsePermutationTime                                         = 1,
	EPermutationTimeType__UseSampleToPermutationTime                                 = 2
};

/// Enum /Script/PoseSearch.EHeadingAxis
/// Size: 0x01 (1 bytes)
enum class EHeadingAxis : uint8_t
{
	EHeadingAxis__X                                                                  = 0,
	EHeadingAxis__Y                                                                  = 1,
	EHeadingAxis__Z                                                                  = 2,
	EHeadingAxis__Num                                                                = 3
};

/// Enum /Script/PoseSearch.EPoseSearchBoneFlags
/// Size: 0x01 (1 bytes)
enum class EPoseSearchBoneFlags : uint8_t
{
	EPoseSearchBoneFlags__Velocity                                                   = 1,
	EPoseSearchBoneFlags__Position                                                   = 2,
	EPoseSearchBoneFlags__Rotation                                                   = 4,
	EPoseSearchBoneFlags__Phase                                                      = 8
};

/// Enum /Script/PoseSearch.EPoseSearchTrajectoryFlags
/// Size: 0x01 (1 bytes)
enum class EPoseSearchTrajectoryFlags : uint8_t
{
	EPoseSearchTrajectoryFlags__Velocity                                             = 1,
	EPoseSearchTrajectoryFlags__Position                                             = 2,
	EPoseSearchTrajectoryFlags__VelocityDirection                                    = 4,
	EPoseSearchTrajectoryFlags__FacingDirection                                      = 8,
	EPoseSearchTrajectoryFlags__VelocityXY                                           = 16,
	EPoseSearchTrajectoryFlags__PositionXY                                           = 32,
	EPoseSearchTrajectoryFlags__VelocityDirectionXY                                  = 64,
	EPoseSearchTrajectoryFlags__FacingDirectionXY                                    = 128
};

/// Enum /Script/PoseSearch.EPoseSearchDataPreprocessor
/// Size: 0x01 (1 bytes)
enum class EPoseSearchDataPreprocessor : uint8_t
{
	EPoseSearchDataPreprocessor__None                                                = 0,
	EPoseSearchDataPreprocessor__Normalize                                           = 1,
	EPoseSearchDataPreprocessor__NormalizeOnlyByDeviation                            = 2,
	EPoseSearchDataPreprocessor__NormalizeWithCommonSchema                           = 3
};

/// Enum /Script/PoseSearch.EPoseSearchInterruptMode
/// Size: 0x01 (1 bytes)
enum class EPoseSearchInterruptMode : uint8_t
{
	EPoseSearchInterruptMode__DoNotInterrupt                                         = 0,
	EPoseSearchInterruptMode__InterruptOnDatabaseChange                              = 1,
	EPoseSearchInterruptMode__InterruptOnDatabaseChangeAndInvalidateContinuingPose   = 2,
	EPoseSearchInterruptMode__ForceInterrupt                                         = 3,
	EPoseSearchInterruptMode__ForceInterruptAndInvalidateContinuingPose              = 4
};

/// Class /Script/PoseSearch.MotionMatchingAnimNodeLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMotionMatchingAnimNodeLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.SetInterruptMode
	// void SetInterruptMode(FMotionMatchingAnimNodeReference& MotionMatchingNode, EPoseSearchInterruptMode InterruptMode);     // [0x650fef0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.SetDatabaseToSearch
	// void SetDatabaseToSearch(FMotionMatchingAnimNodeReference& MotionMatchingNode, class UPoseSearchDatabase* Database, EPoseSearchInterruptMode InterruptMode); // [0x650fc80] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.SetDatabasesToSearch
	// void SetDatabasesToSearch(FMotionMatchingAnimNodeReference& MotionMatchingNode, TArray<UPoseSearchDatabase*>& Databases, EPoseSearchInterruptMode InterruptMode); // [0x650fda0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.ResetDatabasesToSearch
	// void ResetDatabasesToSearch(FMotionMatchingAnimNodeReference& MotionMatchingNode, EPoseSearchInterruptMode InterruptMode); // [0x650f820] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.OverrideMotionMatchingBlendSettings
	// void OverrideMotionMatchingBlendSettings(FMotionMatchingAnimNodeReference& MotionMatchingNode, FMotionMatchingBlueprintBlendSettings& BlendSettings, bool& bIsResultValid); // [0x650f6d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.GetMotionMatchingSearchResult
	// void GetMotionMatchingSearchResult(FMotionMatchingAnimNodeReference& MotionMatchingNode, FPoseSearchBlueprintResult& Result, bool& bIsResultValid); // [0x650ef00] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.GetMotionMatchingBlendSettings
	// void GetMotionMatchingBlendSettings(FMotionMatchingAnimNodeReference& MotionMatchingNode, FMotionMatchingBlueprintBlendSettings& BlendSettings, bool& bIsResultValid); // [0x650edb0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.ConvertToMotionMatchingNodePure
	// void ConvertToMotionMatchingNodePure(FAnimNodeReference& Node, FMotionMatchingAnimNodeReference& MotionMatchingNode, bool& Result); // [0x650e9d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.MotionMatchingAnimNodeLibrary.ConvertToMotionMatchingNode
	// FMotionMatchingAnimNodeReference ConvertToMotionMatchingNode(FAnimNodeReference& Node, EAnimNodeReferenceConversionResult& Result); // [0x650e8d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PoseSearch.MotionMatchingInteractionAnimNodeLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMotionMatchingInteractionAnimNodeLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.MotionMatchingInteractionAnimNodeLibrary.SetAvailabilities
	// void SetAvailabilities(FMotionMatchingInteractionAnimNodeReference& MotionMatchingInteractionNode, TArray<FPoseSearchInteractionAvailability>& Availabilities); // [0x650fb70] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.MotionMatchingInteractionAnimNodeLibrary.GetTranslationWarpLerp
	// float GetTranslationWarpLerp(FMotionMatchingInteractionAnimNodeReference& MotionMatchingInteractionNode);                // [0x650f630] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.MotionMatchingInteractionAnimNodeLibrary.GetRotationWarpLerp
	// float GetRotationWarpLerp(FMotionMatchingInteractionAnimNodeReference& MotionMatchingInteractionNode);                   // [0x650f0d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.MotionMatchingInteractionAnimNodeLibrary.ConvertToMotionMatchingInteractionNodePure
	// void ConvertToMotionMatchingInteractionNodePure(FAnimNodeReference& Node, FMotionMatchingInteractionAnimNodeReference& MotionMatchingInteractionNode, bool& Result); // [0x650e760] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.MotionMatchingInteractionAnimNodeLibrary.ConvertToMotionMatchingInteractionNode
	// FMotionMatchingInteractionAnimNodeReference ConvertToMotionMatchingInteractionNode(FAnimNodeReference& Node, EAnimNodeReferenceConversionResult& Result); // [0x650e660] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PoseSearch.MultiAnimAsset
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMultiAnimAsset : public UObject
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.MultiAnimAsset.BP_GetOrigin
	// FTransform BP_GetOrigin(FName& Role);                                                                                    // [0x650e560] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PoseSearch.MultiAnimAsset.BP_GetAnimationAsset
	// class UAnimationAsset* BP_GetAnimationAsset(FName& Role);                                                                // [0x650e4b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PoseSearch.PoseSearchAssetSamplerLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPoseSearchAssetSamplerLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.PoseSearchAssetSamplerLibrary.SamplePose
	// FPoseSearchAssetSamplerPose SamplePose(class UAnimInstance* AnimInstance, FPoseSearchAssetSamplerInput Input);           // [0x650f900] Final|Native|Static|Private|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchAssetSamplerLibrary.GetTransformByName
	// FTransform GetTransformByName(FPoseSearchAssetSamplerPose& AssetSamplerPose, FName BoneName, EPoseSearchAssetSamplerSpace Space); // [0x650f3d0] Final|Native|Static|Private|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchAssetSamplerLibrary.GetTransform
	// FTransform GetTransform(FPoseSearchAssetSamplerPose& AssetSamplerPose, int32_t BoneIndex, EPoseSearchAssetSamplerSpace Space); // [0x650f170] Final|Native|Static|Private|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchAssetSamplerLibrary.Draw
	// void Draw(class UAnimInstance* AnimInstance, FPoseSearchAssetSamplerPose& AssetSamplerPose);                             // [0x650eb40] Final|Native|Static|Private|HasOutParms|BlueprintCallable 
};

/// Class /Script/PoseSearch.PoseSearchDatabase
/// Size: 0x01C8 (456 bytes) (0x000030 - 0x0001C8) align 8 MaxSize: 0x01C8
class UPoseSearchDatabase : public UDataAsset
{ 
public:
	class UPoseSearchSchema*                           Schema;                                                     // 0x0030   (0x0008)  
	float                                              ContinuingPoseCostBias;                                     // 0x0038   (0x0004)  
	float                                              BaseCostBias;                                               // 0x003C   (0x0004)  
	float                                              LoopingCostBias;                                            // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0044   (0x0004)  MISSED
	TArray<FInstancedStruct>                           AnimationAssets;                                            // 0x0048   (0x0010)  
	TArray<FName>                                      Tags;                                                       // 0x0058   (0x0010)  
	EPoseSearchMode                                    PoseSearchMode;                                             // 0x0068   (0x0004)  
	int32_t                                            KDTreeQueryNumNeighbors;                                    // 0x006C   (0x0004)  
	int32_t                                            KDTreeQueryNumNeighborsWithDuplicates;                      // 0x0070   (0x0004)  
	unsigned char                                      UnknownData01_7[0x154];                                     // 0x0074   (0x0154)  MISSED


	/// Functions
	// Function /Script/PoseSearch.PoseSearchDatabase.GetNumAnimationAssets
	// int32_t GetNumAnimationAssets();                                                                                         // [0x650f0a0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PoseSearch.PoseSearchDatabase.GetAnimationAsset
	// class UObject* GetAnimationAsset(int32_t Index);                                                                         // [0x650ed10] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UPoseSearchFeatureChannel : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0028   (0x0010)  MISSED
	int32_t                                            ChannelDataOffset;                                          // 0x0038   (0x0004)  
	int32_t                                            ChannelCardinality;                                         // 0x003C   (0x0004)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Curve
/// Size: 0x0060 (96 bytes) (0x000040 - 0x000060) align 8 MaxSize: 0x0060
class UPoseSearchFeatureChannel_Curve : public UPoseSearchFeatureChannel
{ 
public:
	FName                                              CurveName;                                                  // 0x0040   (0x0008)  
	FName                                              SampleRole;                                                 // 0x0048   (0x0008)  
	int8_t                                             CurveIdx;                                                   // 0x0050   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0051   (0x0003)  MISSED
	float                                              SampleTimeOffset;                                           // 0x0054   (0x0004)  
	EInputQueryPose                                    InputQueryPose;                                             // 0x0058   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0059   (0x0007)  MISSED


	/// Functions
	// Function /Script/PoseSearch.PoseSearchFeatureChannel_Curve.BP_GetCurveValue
	// float BP_GetCurveValue(class UAnimInstance* AnimInstance);                                                               // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_FilterCrashingLegs
/// Size: 0x0098 (152 bytes) (0x000040 - 0x000098) align 8 MaxSize: 0x0098
class UPoseSearchFeatureChannel_FilterCrashingLegs : public UPoseSearchFeatureChannel
{ 
public:
	FBoneReference                                     LeftThigh;                                                  // 0x0040   (0x0010)  
	FBoneReference                                     RightThigh;                                                 // 0x0050   (0x0010)  
	FBoneReference                                     LeftFoot;                                                   // 0x0060   (0x0010)  
	FBoneReference                                     RightFoot;                                                  // 0x0070   (0x0010)  
	FName                                              SampleRole;                                                 // 0x0080   (0x0008)  
	float                                              Weight;                                                     // 0x0088   (0x0004)  
	int8_t                                             LeftThighIdx;                                               // 0x008C   (0x0001)  
	int8_t                                             RightThighIdx;                                              // 0x008D   (0x0001)  
	int8_t                                             LeftFootIdx;                                                // 0x008E   (0x0001)  
	int8_t                                             RightFootIdx;                                               // 0x008F   (0x0001)  
	EInputQueryPose                                    InputQueryPose;                                             // 0x0090   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0091   (0x0003)  MISSED
	float                                              AllowedTolerance;                                           // 0x0094   (0x0004)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_GroupBase
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UPoseSearchFeatureChannel_GroupBase : public UPoseSearchFeatureChannel
{ 
public:
	FName                                              SampleRole;                                                 // 0x0040   (0x0008)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Group
/// Size: 0x0058 (88 bytes) (0x000048 - 0x000058) align 8 MaxSize: 0x0058
class UPoseSearchFeatureChannel_Group : public UPoseSearchFeatureChannel_GroupBase
{ 
public:
	TArray<class UPoseSearchFeatureChannel*>           SubChannels;                                                // 0x0048   (0x0010)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Heading
/// Size: 0x0088 (136 bytes) (0x000040 - 0x000088) align 8 MaxSize: 0x0088
class UPoseSearchFeatureChannel_Heading : public UPoseSearchFeatureChannel
{ 
public:
	FBoneReference                                     bone;                                                       // 0x0040   (0x0010)  
	FName                                              SampleRole;                                                 // 0x0050   (0x0008)  
	FBoneReference                                     OriginBone;                                                 // 0x0058   (0x0010)  
	FName                                              OriginRole;                                                 // 0x0068   (0x0008)  
	int32_t                                            SamplingAttributeId;                                        // 0x0070   (0x0004)  
	float                                              SampleTimeOffset;                                           // 0x0074   (0x0004)  
	float                                              OriginTimeOffset;                                           // 0x0078   (0x0004)  
	EHeadingAxis                                       HeadingAxis;                                                // 0x007C   (0x0001)  
	int8_t                                             SchemaBoneIdx;                                              // 0x007D   (0x0001)  
	int8_t                                             SchemaOriginBoneIdx;                                        // 0x007E   (0x0001)  
	EInputQueryPose                                    InputQueryPose;                                             // 0x007F   (0x0001)  
	EComponentStrippingVector                          ComponentStripping;                                         // 0x0080   (0x0001)  
	EPermutationTimeType                               PermutationTimeType;                                        // 0x0081   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0082   (0x0006)  MISSED


	/// Functions
	// Function /Script/PoseSearch.PoseSearchFeatureChannel_Heading.BP_GetWorldRotation
	// FQuat BP_GetWorldRotation(class UAnimInstance* AnimInstance);                                                            // [0x14c8bd0] Event|Public|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Padding
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UPoseSearchFeatureChannel_Padding : public UPoseSearchFeatureChannel
{ 
public:
	int32_t                                            PaddingSize;                                                // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_PermutationTime
/// Size: 0x0040 (64 bytes) (0x000040 - 0x000040) align 8 MaxSize: 0x0040
class UPoseSearchFeatureChannel_PermutationTime : public UPoseSearchFeatureChannel
{ 
public:
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Phase
/// Size: 0x0060 (96 bytes) (0x000040 - 0x000060) align 8 MaxSize: 0x0060
class UPoseSearchFeatureChannel_Phase : public UPoseSearchFeatureChannel
{ 
public:
	FBoneReference                                     bone;                                                       // 0x0040   (0x0010)  
	FName                                              SampleRole;                                                 // 0x0050   (0x0008)  
	int8_t                                             SchemaBoneIdx;                                              // 0x0058   (0x0001)  
	EInputQueryPose                                    InputQueryPose;                                             // 0x0059   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x005A   (0x0006)  MISSED
};

/// Struct /Script/PoseSearch.PoseSearchBone
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FPoseSearchBone
{ 
	FBoneReference                                     Reference;                                                  // 0x0000   (0x0010)  
	int32_t                                            Flags;                                                      // 0x0010   (0x0004)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Pose
/// Size: 0x0080 (128 bytes) (0x000048 - 0x000080) align 8 MaxSize: 0x0080
class UPoseSearchFeatureChannel_Pose : public UPoseSearchFeatureChannel_GroupBase
{ 
public:
	TArray<FPoseSearchBone>                            SampledBones;                                               // 0x0048   (0x0010)  
	TArray<int8_t>                                     SchemaBoneIdx;                                              // 0x0058   (0x0010)  
	EInputQueryPose                                    InputQueryPose;                                             // 0x0068   (0x0001)  
	bool                                               bUseCharacterSpaceVelocities;                               // 0x0069   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x006A   (0x0006)  MISSED
	TArray<class UPoseSearchFeatureChannel*>           SubChannels;                                                // 0x0070   (0x0010)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Position
/// Size: 0x0088 (136 bytes) (0x000040 - 0x000088) align 8 MaxSize: 0x0088
class UPoseSearchFeatureChannel_Position : public UPoseSearchFeatureChannel
{ 
public:
	FBoneReference                                     bone;                                                       // 0x0040   (0x0010)  
	FName                                              SampleRole;                                                 // 0x0050   (0x0008)  
	FBoneReference                                     OriginBone;                                                 // 0x0058   (0x0010)  
	FName                                              OriginRole;                                                 // 0x0068   (0x0008)  
	int32_t                                            SamplingAttributeId;                                        // 0x0070   (0x0004)  
	float                                              SampleTimeOffset;                                           // 0x0074   (0x0004)  
	float                                              OriginTimeOffset;                                           // 0x0078   (0x0004)  
	int8_t                                             SchemaBoneIdx;                                              // 0x007C   (0x0001)  
	int8_t                                             SchemaOriginBoneIdx;                                        // 0x007D   (0x0001)  
	EInputQueryPose                                    InputQueryPose;                                             // 0x007E   (0x0001)  
	EComponentStrippingVector                          ComponentStripping;                                         // 0x007F   (0x0001)  
	EPermutationTimeType                               PermutationTimeType;                                        // 0x0080   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0081   (0x0007)  MISSED


	/// Functions
	// Function /Script/PoseSearch.PoseSearchFeatureChannel_Position.BP_GetWorldPosition
	// FVector BP_GetWorldPosition(class UAnimInstance* AnimInstance);                                                          // [0x14c8bd0] Event|Public|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_SamplingTime
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UPoseSearchFeatureChannel_SamplingTime : public UPoseSearchFeatureChannel
{ 
public:
	float                                              Weight;                                                     // 0x0040   (0x0004)  
	float                                              TimeToMatch;                                                // 0x0044   (0x0004)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_TimeToEvent
/// Size: 0x0050 (80 bytes) (0x000040 - 0x000050) align 8 MaxSize: 0x0050
class UPoseSearchFeatureChannel_TimeToEvent : public UPoseSearchFeatureChannel
{ 
public:
	float                                              Weight;                                                     // 0x0040   (0x0004)  
	int32_t                                            SamplingAttributeId;                                        // 0x0044   (0x0004)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0048   (0x0008)  MISSED


	/// Functions
	// Function /Script/PoseSearch.PoseSearchFeatureChannel_TimeToEvent.BP_GetTimeToEvent
	// float BP_GetTimeToEvent(class UAnimInstance* AnimInstance);                                                              // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
};

/// Struct /Script/PoseSearch.PoseSearchTrajectorySample
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FPoseSearchTrajectorySample
{ 
	float                                              Offset;                                                     // 0x0000   (0x0004)  
	int32_t                                            Flags;                                                      // 0x0004   (0x0004)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Trajectory
/// Size: 0x0068 (104 bytes) (0x000048 - 0x000068) align 8 MaxSize: 0x0068
class UPoseSearchFeatureChannel_Trajectory : public UPoseSearchFeatureChannel_GroupBase
{ 
public:
	TArray<FPoseSearchTrajectorySample>                Samples;                                                    // 0x0048   (0x0010)  
	TArray<class UPoseSearchFeatureChannel*>           SubChannels;                                                // 0x0058   (0x0010)  
};

/// Class /Script/PoseSearch.PoseSearchFeatureChannel_Velocity
/// Size: 0x0088 (136 bytes) (0x000040 - 0x000088) align 8 MaxSize: 0x0088
class UPoseSearchFeatureChannel_Velocity : public UPoseSearchFeatureChannel
{ 
public:
	FBoneReference                                     bone;                                                       // 0x0040   (0x0010)  
	FName                                              SampleRole;                                                 // 0x0050   (0x0008)  
	FBoneReference                                     OriginBone;                                                 // 0x0058   (0x0010)  
	FName                                              OriginRole;                                                 // 0x0068   (0x0008)  
	int32_t                                            SamplingAttributeId;                                        // 0x0070   (0x0004)  
	float                                              SampleTimeOffset;                                           // 0x0074   (0x0004)  
	float                                              OriginTimeOffset;                                           // 0x0078   (0x0004)  
	int8_t                                             SchemaBoneIdx;                                              // 0x007C   (0x0001)  
	int8_t                                             SchemaOriginBoneIdx;                                        // 0x007D   (0x0001)  
	EInputQueryPose                                    InputQueryPose;                                             // 0x007E   (0x0001)  
	bool                                               bUseCharacterSpaceVelocities;                               // 0x007F   (0x0001)  
	bool                                               bNormalize;                                                 // 0x0080   (0x0001)  
	EComponentStrippingVector                          ComponentStripping;                                         // 0x0081   (0x0001)  
	EPermutationTimeType                               PermutationTimeType;                                        // 0x0082   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x0083   (0x0005)  MISSED


	/// Functions
	// Function /Script/PoseSearch.PoseSearchFeatureChannel_Velocity.BP_GetWorldVelocity
	// FVector BP_GetWorldVelocity(class UAnimInstance* AnimInstance);                                                          // [0x14c8bd0] Event|Public|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
};

/// Class /Script/PoseSearch.PoseSearchHistoryCollectorAnimNodeLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPoseSearchHistoryCollectorAnimNodeLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.PoseSearchHistoryCollectorAnimNodeLibrary.SetPoseHistoryNodeTrajectory
	// void SetPoseHistoryNodeTrajectory(FPoseSearchHistoryCollectorAnimNodeReference& PoseSearchHistoryCollectorNode, FPoseSearchQueryTrajectory& Trajectory); // [0x6515550] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.PoseSearchHistoryCollectorAnimNodeLibrary.GetPoseHistoryNodeTrajectory
	// void GetPoseHistoryNodeTrajectory(FPoseSearchHistoryCollectorAnimNodeReference& PoseSearchHistoryCollectorNode, FPoseSearchQueryTrajectory& Trajectory); // [0x6513630] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchHistoryCollectorAnimNodeLibrary.ConvertToPoseHistoryNodePure
	// void ConvertToPoseHistoryNodePure(FAnimNodeReference& Node, FPoseSearchHistoryCollectorAnimNodeReference& PoseSearchHistoryCollectorNode, bool& Result); // [0x65132a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchHistoryCollectorAnimNodeLibrary.ConvertToPoseHistoryNode
	// FPoseSearchHistoryCollectorAnimNodeReference ConvertToPoseHistoryNode(FAnimNodeReference& Node, EAnimNodeReferenceConversionResult& Result); // [0x65131a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Struct /Script/PoseSearch.PoseSearchInteractionAssetItem
/// Size: 0x0080 (128 bytes) (0x000000 - 0x000080) align 16 MaxSize: 0x0080
struct FPoseSearchInteractionAssetItem
{ 
	class UAnimationAsset*                             Animation;                                                  // 0x0000   (0x0008)  
	FName                                              Role;                                                       // 0x0008   (0x0008)  
	float                                              WarpingWeightRotation;                                      // 0x0010   (0x0004)  
	float                                              WarpingWeightTranslation;                                   // 0x0014   (0x0004)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0018   (0x0008)  MISSED
	FTransform                                         Origin;                                                     // 0x0020   (0x0060)  
};

/// Class /Script/PoseSearch.PoseSearchInteractionAsset
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPoseSearchInteractionAsset : public UMultiAnimAsset
{ 
public:
	TArray<FPoseSearchInteractionAssetItem>            Items;                                                      // 0x0028   (0x0010)  
};

/// Class /Script/PoseSearch.PoseSearchInteractionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPoseSearchInteractionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.PoseSearchInteractionLibrary.MotionMatchInteraction_Pure
	// FPoseSearchInteractionBlueprintResult MotionMatchInteraction_Pure(TArray<FPoseSearchInteractionAvailability> Availabilities, class UObject* AnimInstance, FPoseSearchContinuingProperties ContinuingProperties, FName PoseHistoryName, bool bValidateResultAgainstAvailabilities); // [0x6514b30] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchInteractionLibrary.MotionMatchInteraction
	// FPoseSearchInteractionBlueprintResult MotionMatchInteraction(TArray<FPoseSearchInteractionAvailability> Availabilities, class UObject* AnimInstance, FPoseSearchContinuingProperties ContinuingProperties, FName PoseHistoryName, bool bValidateResultAgainstAvailabilities); // [0x65148b0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PoseSearch.PoseSearchInteractionLibrary.GetMontageContinuingProperties
	// FPoseSearchContinuingProperties GetMontageContinuingProperties(class UAnimInstance* AnimInstance);                       // [0x6513580] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
};

/// Class /Script/PoseSearch.PoseSearchInteractionSubsystem
/// Size: 0x00C8 (200 bytes) (0x000040 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPoseSearchInteractionSubsystem : public UTickableWorldSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x88];                                      // 0x0040   (0x0088)  MISSED
};

/// Class /Script/PoseSearch.PoseSearchNormalizationSet
/// Size: 0x0040 (64 bytes) (0x000030 - 0x000040) align 8 MaxSize: 0x0040
class UPoseSearchNormalizationSet : public UDataAsset
{ 
public:
	TArray<class UPoseSearchDatabase*>                 Databases;                                                  // 0x0030   (0x0010)  
};

/// Struct /Script/PoseSearch.PoseSearchRoledSkeleton
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FPoseSearchRoledSkeleton
{ 
	class USkeleton*                                   Skeleton;                                                   // 0x0000   (0x0008)  
	class UMirrorDataTable*                            MirrorDataTable;                                            // 0x0008   (0x0008)  
	FName                                              Role;                                                       // 0x0010   (0x0008)  
	TArray<FBoneReference>                             BoneReferences;                                             // 0x0018   (0x0010)  
	TArray<uint16_t>                                   BoneIndicesWithParents;                                     // 0x0028   (0x0010)  
	TArray<FName>                                      RequiredCurves;                                             // 0x0038   (0x0010)  
};

/// Class /Script/PoseSearch.PoseSearchSchema
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UPoseSearchSchema : public UDataAsset
{ 
public:
	class USkeleton*                                   Skeleton;                                                   // 0x0030   (0x0008)  
	int32_t                                            SampleRate;                                                 // 0x0038   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x003C   (0x0004)  MISSED
	TArray<FPoseSearchRoledSkeleton>                   Skeletons;                                                  // 0x0040   (0x0010)  
	TArray<class UPoseSearchFeatureChannel*>           Channels;                                                   // 0x0050   (0x0010)  
	TArray<class UPoseSearchFeatureChannel*>           FinalizedChannels;                                          // 0x0060   (0x0010)  
	class UMirrorDataTable*                            MirrorDataTable;                                            // 0x0070   (0x0008)  
	int32_t                                            SchemaCardinality;                                          // 0x0078   (0x0004)  
	bool                                               bAddDataPadding;                                            // 0x007C   (0x0001)  
	bool                                               bInjectAdditionalDebugChannels;                             // 0x007D   (0x0001)  
	unsigned char                                      UnknownData01_7[0x2];                                       // 0x007E   (0x0002)  MISSED
};

/// Class /Script/PoseSearch.PoseSearchTrajectoryLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPoseSearchTrajectoryLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.PoseSearchGenerateTrajectory
	// void PoseSearchGenerateTrajectory(class UObject* InAnimInstance, FPoseSearchTrajectoryData& InTrajectoryData, float InDeltaTime, FPoseSearchQueryTrajectory& InOutTrajectory, float& InOutDesiredControllerYawLastUpdate, FPoseSearchQueryTrajectory& OutTrajectory, float InHistorySamplingInterval, int32_t InTrajectoryHistoryCount, float InPredictionSamplingInterval, int32_t InTrajectoryPredictionCount); // [0x6515180] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.PoseSearchGeneratePredictorTrajectory
	// void PoseSearchGeneratePredictorTrajectory(class UObject* InPredictor, FPoseSearchTrajectoryData& InTrajectoryData, float InDeltaTime, FPoseSearchQueryTrajectory& InOutTrajectory, float& InOutDesiredControllerYawLastUpdate, FPoseSearchQueryTrajectory& OutTrajectory, float InHistorySamplingInterval, int32_t InTrajectoryHistoryCount, float InPredictionSamplingInterval, int32_t InTrajectoryPredictionCount); // [0x6514db0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.HandleTrajectoryWorldCollisionsWithGravity
	// void HandleTrajectoryWorldCollisionsWithGravity(class UObject* WorldContextObject, FPoseSearchQueryTrajectory& InTrajectory, FVector StartingVelocity, bool bApplyGravity, FVector GravityAccel, float FloorCollisionsOffset, FPoseSearchQueryTrajectory& OutTrajectory, FPoseSearchTrajectory_WorldCollisionResults& CollisionResult, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, bool bIgnoreSelf, float MaxObstacleHeight, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime); // [0x6514300] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.HandleTrajectoryWorldCollisions
	// void HandleTrajectoryWorldCollisions(class UObject* WorldContextObject, class UAnimInstance* AnimInstance, FPoseSearchQueryTrajectory& InTrajectory, bool bApplyGravity, float FloorCollisionsOffset, FPoseSearchQueryTrajectory& OutTrajectory, FPoseSearchTrajectory_WorldCollisionResults& CollisionResult, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, bool bIgnoreSelf, float MaxObstacleHeight, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime); // [0x6513dd0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.GetTransform
	// FTransform GetTransform(FPoseSearchQueryTrajectorySample& InTrajectorySample);                                           // [0x6513cc0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.GetTrajectoryVelocity
	// void GetTrajectoryVelocity(FPoseSearchQueryTrajectory& InTrajectory, float Time1, float Time2, FVector& OutVelocity, bool bExtrapolate); // [0x6513ae0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.GetTrajectorySampleAtTime
	// void GetTrajectorySampleAtTime(FPoseSearchQueryTrajectory& InTrajectory, float Time, FPoseSearchQueryTrajectorySample& OutTrajectorySample, bool bExtrapolate); // [0x6513910] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.GetTrajectoryAngularVelocity
	// void GetTrajectoryAngularVelocity(FPoseSearchQueryTrajectory& InTrajectory, float Time1, float Time2, FVector& OutAngularVelocity, bool bExtrapolate); // [0x6513730] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchTrajectoryLibrary.DrawTrajectory
	// void DrawTrajectory(class UObject* WorldContextObject, FPoseSearchQueryTrajectory& InTrajectory, float DebugThickness, float HeightOffset); // [0x6513410] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PoseSearch.PoseSearchTrajectoryPredictorInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPoseSearchTrajectoryPredictorInterface : public UInterface
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.PoseSearchTrajectoryPredictorInterface.Predict
	// void Predict(FPoseSearchQueryTrajectory& InOutTrajectory, int32_t NumPredictionSamples, float SecondsPerPredictionSample, int32_t NumHistorySamples); // [0x652f080] Native|Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/PoseSearch.PoseSearchTrajectoryPredictorInterface.GetVelocity
	// void GetVelocity(FVector& OutVelocity);                                                                                  // [0x652eff0] Native|Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Script/PoseSearch.PoseSearchTrajectoryPredictorInterface.GetGravity
	// void GetGravity(FVector& OutGravityAccel);                                                                               // [0x652ef60] Native|Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Script/PoseSearch.PoseSearchTrajectoryPredictorInterface.GetCurrentState
	// void GetCurrentState(FVector& OutPosition, FQuat& OutFacing, FVector& OutVelocity);                                      // [0x652ee10] Native|Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/PoseSearch.AnimNotifyState_PoseSearchBase
/// Size: 0x0030 (48 bytes) (0x000030 - 0x000030) align 8 MaxSize: 0x0030
class UAnimNotifyState_PoseSearchBase : public UAnimNotifyState
{ 
public:
};

/// Class /Script/PoseSearch.AnimNotifyState_PoseSearchExcludeFromDatabase
/// Size: 0x0030 (48 bytes) (0x000030 - 0x000030) align 8 MaxSize: 0x0030
class UAnimNotifyState_PoseSearchExcludeFromDatabase : public UAnimNotifyState_PoseSearchBase
{ 
public:
};

/// Class /Script/PoseSearch.AnimNotifyState_PoseSearchBlockTransition
/// Size: 0x0030 (48 bytes) (0x000030 - 0x000030) align 8 MaxSize: 0x0030
class UAnimNotifyState_PoseSearchBlockTransition : public UAnimNotifyState_PoseSearchBase
{ 
public:
};

/// Class /Script/PoseSearch.AnimNotifyState_PoseSearchModifyCost
/// Size: 0x0038 (56 bytes) (0x000030 - 0x000038) align 8 MaxSize: 0x0038
class UAnimNotifyState_PoseSearchModifyCost : public UAnimNotifyState_PoseSearchBase
{ 
public:
	float                                              CostAddend;                                                 // 0x0030   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0034   (0x0004)  MISSED
};

/// Class /Script/PoseSearch.AnimNotifyState_PoseSearchOverrideContinuingPoseCostBias
/// Size: 0x0038 (56 bytes) (0x000030 - 0x000038) align 8 MaxSize: 0x0038
class UAnimNotifyState_PoseSearchOverrideContinuingPoseCostBias : public UAnimNotifyState_PoseSearchBase
{ 
public:
	float                                              CostAddend;                                                 // 0x0030   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0034   (0x0004)  MISSED
};

/// Class /Script/PoseSearch.AnimNotifyState_PoseSearchSamplingEvent
/// Size: 0x0030 (48 bytes) (0x000030 - 0x000030) align 8 MaxSize: 0x0030
class UAnimNotifyState_PoseSearchSamplingEvent : public UAnimNotifyState_PoseSearchBase
{ 
public:
};

/// Class /Script/PoseSearch.AnimNotifyState_PoseSearchSamplingAttribute
/// Size: 0x0030 (48 bytes) (0x000030 - 0x000030) align 8 MaxSize: 0x0030
class UAnimNotifyState_PoseSearchSamplingAttribute : public UAnimNotifyState_PoseSearchSamplingEvent
{ 
public:
};

/// Class /Script/PoseSearch.AnimNotifyState_PoseSearchBranchIn
/// Size: 0x0038 (56 bytes) (0x000030 - 0x000038) align 8 MaxSize: 0x0038
class UAnimNotifyState_PoseSearchBranchIn : public UAnimNotifyState_PoseSearchBase
{ 
public:
	class UPoseSearchDatabase*                         Database;                                                   // 0x0030   (0x0008)  
};

/// Class /Script/PoseSearch.PoseSearchLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPoseSearchLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PoseSearch.PoseSearchLibrary.MotionMatch
	// void MotionMatch(class UAnimInstance* AnimInstance, TArray<UObject*> AssetsToSearch, FName PoseHistoryName, FPoseSearchContinuingProperties ContinuingProperties, FPoseSearchFutureProperties Future, FPoseSearchBlueprintResult& Result); // [0x6553af0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchLibrary.IsAnimationAssetLooping
	// void IsAnimationAssetLooping(class UObject* Asset, bool& bIsAssetLooping);                                               // [0x6553960] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/PoseSearch.PoseSearchLibrary.GetDatabaseTags
	// void GetDatabaseTags(class UPoseSearchDatabase* Database, TArray<FName>& Tags);                                          // [0x6553850] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
};

/// Struct /Script/PoseSearch.PoseSearchInteractionAvailability
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FPoseSearchInteractionAvailability
{ 
	class UPoseSearchDatabase*                         Database;                                                   // 0x0000   (0x0008)  
	TArray<FName>                                      RolesFilter;                                                // 0x0008   (0x0010)  
	float                                              BroadPhaseRadius;                                           // 0x0018   (0x0004)  
	float                                              MaxCost;                                                    // 0x001C   (0x0004)  
};

/// Struct /Script/PoseSearch.AnimNode_MotionMatchingInteraction
/// Size: 0x0230 (560 bytes) (0x000130 - 0x000230) align 16 MaxSize: 0x0230
struct FAnimNode_MotionMatchingInteraction : FAnimNode_BlendStack
{ 
	EMotionMatchingInteractionEvaluationMode           EvaluationMode;                                             // 0x0130   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0134   (0x0004)  MISSED
	TArray<FPoseSearchInteractionAvailability>         Availabilities;                                             // 0x0138   (0x0010)  
	bool                                               bValidateResultAgainstAvailabilities;                       // 0x0148   (0x0001)  
	bool                                               bEnableWarping;                                             // 0x0149   (0x0001)  
	bool                                               bUseAnimRootMotionProvider;                                 // 0x014A   (0x0001)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x014B   (0x0001)  MISSED
	float                                              InitialTranslationWarpTime;                                 // 0x014C   (0x0004)  
	float                                              InitialRotationWarpTime;                                    // 0x0150   (0x0004)  
	unsigned char                                      UnknownData02_7[0xDC];                                      // 0x0154   (0x00DC)  MISSED
};

/// Struct /Script/PoseSearch.MotionMatchingBlueprintBlendSettings
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FMotionMatchingBlueprintBlendSettings
{ 
	float                                              BlendTime;                                                  // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UBlendProfile*                               BlendProfile;                                               // 0x0008   (0x0008)  
	EAlphaBlendOption                                  BlendOption;                                                // 0x0010   (0x0001)  
	bool                                               bUseInertialBlend;                                          // 0x0011   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x0012   (0x0006)  MISSED
};

/// Struct /Script/PoseSearch.MotionMatchingAnimNodeReference
/// Size: 0x0010 (16 bytes) (0x000010 - 0x000010) align 8 MaxSize: 0x0010
struct FMotionMatchingAnimNodeReference : FAnimNodeReference
{ 
};

/// Struct /Script/PoseSearch.MotionMatchingInteractionAnimNodeReference
/// Size: 0x0010 (16 bytes) (0x000010 - 0x000010) align 8 MaxSize: 0x0010
struct FMotionMatchingInteractionAnimNodeReference : FAnimNodeReference
{ 
};

/// Struct /Script/PoseSearch.PoseSearchAssetSamplerInput
/// Size: 0x00A0 (160 bytes) (0x000000 - 0x0000A0) align 16 MaxSize: 0x00A0
struct FPoseSearchAssetSamplerInput
{ 
	class UAnimationAsset*                             Animation;                                                  // 0x0000   (0x0008)  
	float                                              AnimationTime;                                              // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	FTransform                                         RootTransformOrigin;                                        // 0x0010   (0x0060)  
	bool                                               bMirrored;                                                  // 0x0070   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0071   (0x0007)  MISSED
	class UMirrorDataTable*                            MirrorDataTable;                                            // 0x0078   (0x0008)  
	FVector                                            BlendParameters;                                            // 0x0080   (0x0018)  
	int32_t                                            RootTransformSamplingRate;                                  // 0x0098   (0x0004)  
	unsigned char                                      UnknownData02_7[0x4];                                       // 0x009C   (0x0004)  MISSED
};

/// Struct /Script/PoseSearch.PoseSearchAssetSamplerPose
/// Size: 0x00E0 (224 bytes) (0x000000 - 0x0000E0) align 16 MaxSize: 0x00E0
struct FPoseSearchAssetSamplerPose
{ 
	unsigned char                                      UnknownData00_2[0xE0];                                      // 0x0000   (0x00E0)  MISSED
};

/// Struct /Script/PoseSearch.PoseSearchCost
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FPoseSearchCost
{ 
	float                                              TotalCost;                                                  // 0x0000   (0x0004)  
};

/// Struct /Script/PoseSearch.PoseSearchDatabaseAnimationAssetBase
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FPoseSearchDatabaseAnimationAssetBase
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/PoseSearch.PoseSearchDatabaseSequence
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchDatabaseSequence : FPoseSearchDatabaseAnimationAssetBase
{ 
	class UAnimSequence*                               Sequence;                                                   // 0x0008   (0x0008)  
};

/// Struct /Script/PoseSearch.PoseSearchDatabaseBlendSpace
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchDatabaseBlendSpace : FPoseSearchDatabaseAnimationAssetBase
{ 
	class UBlendSpace*                                 BlendSpace;                                                 // 0x0008   (0x0008)  
};

/// Struct /Script/PoseSearch.PoseSearchDatabaseAnimComposite
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchDatabaseAnimComposite : FPoseSearchDatabaseAnimationAssetBase
{ 
	class UAnimComposite*                              AnimComposite;                                              // 0x0008   (0x0008)  
};

/// Struct /Script/PoseSearch.PoseSearchDatabaseAnimMontage
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchDatabaseAnimMontage : FPoseSearchDatabaseAnimationAssetBase
{ 
	class UAnimMontage*                                AnimMontage;                                                // 0x0008   (0x0008)  
};

/// Struct /Script/PoseSearch.PoseSearchDatabaseMultiAnimAsset
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchDatabaseMultiAnimAsset : FPoseSearchDatabaseAnimationAssetBase
{ 
	class UMultiAnimAsset*                             MultiAnimAsset;                                             // 0x0008   (0x0008)  
};

/// Struct /Script/PoseSearch.PoseSearchHistoryCollectorAnimNodeReference
/// Size: 0x0010 (16 bytes) (0x000010 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchHistoryCollectorAnimNodeReference : FAnimNodeReference
{ 
};

/// Struct /Script/PoseSearch.PoseSearchInteractionBlueprintResult
/// Size: 0x00B0 (176 bytes) (0x000000 - 0x0000B0) align 16 MaxSize: 0x00B0
struct FPoseSearchInteractionBlueprintResult
{ 
	class UObject*                                     SelectedAnimation;                                          // 0x0000   (0x0008)  
	float                                              SelectedTime;                                               // 0x0008   (0x0004)  
	bool                                               bIsContinuingPoseSearch;                                    // 0x000C   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x000D   (0x0003)  MISSED
	float                                              WantedPlayRate;                                             // 0x0010   (0x0004)  
	bool                                               bLoop;                                                      // 0x0014   (0x0001)  
	bool                                               bIsMirrored;                                                // 0x0015   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x0016   (0x0002)  MISSED
	FVector                                            BlendParameters;                                            // 0x0018   (0x0018)  
	TWeakObjectPtr<class UPoseSearchDatabase*>         SelectedDatabase;                                           // 0x0030   (0x0008)  
	float                                              SearchCost;                                                 // 0x0038   (0x0004)  
	FName                                              Role;                                                       // 0x003C   (0x0008)  
	unsigned char                                      UnknownData02_6[0xC];                                       // 0x0044   (0x000C)  MISSED
	FTransform                                         FullAlignedActorRootBoneTransform;                          // 0x0050   (0x0060)  
};

/// Struct /Script/PoseSearch.PoseSearchBlueprintResult
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FPoseSearchBlueprintResult
{ 
	class UObject*                                     SelectedAnimation;                                          // 0x0000   (0x0008)  
	float                                              SelectedTime;                                               // 0x0008   (0x0004)  
	bool                                               bIsContinuingPoseSearch;                                    // 0x000C   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x000D   (0x0003)  MISSED
	float                                              WantedPlayRate;                                             // 0x0010   (0x0004)  
	bool                                               bLoop;                                                      // 0x0014   (0x0001)  
	bool                                               bIsMirrored;                                                // 0x0015   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x0016   (0x0002)  MISSED
	FVector                                            BlendParameters;                                            // 0x0018   (0x0018)  
	TWeakObjectPtr<class UPoseSearchDatabase*>         SelectedDatabase;                                           // 0x0030   (0x0008)  
	float                                              SearchCost;                                                 // 0x0038   (0x0004)  
	unsigned char                                      UnknownData02_7[0x4];                                       // 0x003C   (0x0004)  MISSED
};

/// Struct /Script/PoseSearch.PoseSearchTrajectoryData
/// Size: 0x0128 (296 bytes) (0x000000 - 0x000128) align 8 MaxSize: 0x0128
struct FPoseSearchTrajectoryData
{ 
	float                                              RotateTowardsMovementSpeed;                                 // 0x0000   (0x0004)  
	float                                              MaxControllerYawRate;                                       // 0x0004   (0x0004)  
	float                                              BendVelocityTowardsAcceleration;                            // 0x0008   (0x0004)  
	bool                                               bUseSpeedRemappingCurve;                                    // 0x000C   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x000D   (0x0003)  MISSED
	FRuntimeFloatCurve                                 SpeedRemappingCurve;                                        // 0x0010   (0x0088)  
	bool                                               bUseAccelerationRemappingCurve;                             // 0x0098   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0099   (0x0007)  MISSED
	FRuntimeFloatCurve                                 AccelerationRemappingCurve;                                 // 0x00A0   (0x0088)  
};

/// Struct /Script/PoseSearch.PoseSearchTrajectory_WorldCollisionResults
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FPoseSearchTrajectory_WorldCollisionResults
{ 
	float                                              TimeToLand;                                                 // 0x0000   (0x0004)  
	float                                              LandSpeed;                                                  // 0x0004   (0x0004)  
};

/// Struct /Script/PoseSearch.PoseSearchQueryTrajectorySample
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 16 MaxSize: 0x0040
struct FPoseSearchQueryTrajectorySample
{ 
	FQuat                                              Facing;                                                     // 0x0000   (0x0020)  
	FVector                                            Position;                                                   // 0x0020   (0x0018)  
	float                                              AccumulatedSeconds;                                         // 0x0038   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x003C   (0x0004)  MISSED
};

/// Struct /Script/PoseSearch.PoseSearchQueryTrajectory
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchQueryTrajectory
{ 
	TArray<FPoseSearchQueryTrajectorySample>           Samples;                                                    // 0x0000   (0x0010)  
};

/// Struct /Script/PoseSearch.AnimNode_MotionMatching
/// Size: 0x01B0 (432 bytes) (0x0000C0 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FAnimNode_MotionMatching : FAnimNode_BlendStack_Standalone
{ 
	class UPoseSearchDatabase*                         Database;                                                   // 0x00C0   (0x0008)  
	float                                              BlendTime;                                                  // 0x00C8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00CC   (0x0004)  MISSED
	class UBlendProfile*                               BlendProfile;                                               // 0x00D0   (0x0008)  
	EAlphaBlendOption                                  BlendOption;                                                // 0x00D8   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x00D9   (0x0003)  MISSED
	FFloatInterval                                     PoseJumpThresholdTime;                                      // 0x00DC   (0x0008)  
	float                                              PoseReselectHistory;                                        // 0x00E4   (0x0004)  
	float                                              SearchThrottleTime;                                         // 0x00E8   (0x0004)  
	FFloatInterval                                     PlayRate;                                                   // 0x00EC   (0x0008)  
	float                                              PlayRateMultiplier;                                         // 0x00F4   (0x0004)  
	bool                                               bUseInertialBlend;                                          // 0x00F8   (0x0001)  
	bool                                               bResetOnBecomingRelevant;                                   // 0x00F9   (0x0001)  
	bool                                               bShouldSearch;                                              // 0x00FA   (0x0001)  
	bool                                               bShouldUseCachedChannelData;                                // 0x00FB   (0x0001)  
	unsigned char                                      UnknownData02_6[0x9C];                                      // 0x00FC   (0x009C)  MISSED
	TArray<class UPoseSearchDatabase*>                 DatabasesToSearch;                                          // 0x0198   (0x0010)  
	unsigned char                                      UnknownData03_7[0x8];                                       // 0x01A8   (0x0008)  MISSED
};

/// Struct /Script/PoseSearch.AnimNode_PoseSearchHistoryCollector_Base
/// Size: 0x02F8 (760 bytes) (0x000010 - 0x0002F8) align 8 MaxSize: 0x02F8
struct FAnimNode_PoseSearchHistoryCollector_Base : FAnimNode_Base
{ 
	int32_t                                            PoseCount;                                                  // 0x0010   (0x0004)  
	float                                              SamplingInterval;                                           // 0x0014   (0x0004)  
	TArray<FBoneReference>                             CollectedBones;                                             // 0x0018   (0x0010)  
	TArray<FName>                                      CollectedCurves;                                            // 0x0028   (0x0010)  
	bool                                               bInitializeWithRefPose;                                     // 0x0038   (0x0001)  
	bool                                               bResetOnBecomingRelevant;                                   // 0x0039   (0x0001)  
	bool                                               bStoreScales;                                               // 0x003A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x003B   (0x0001)  MISSED
	float                                              RootBoneRecoveryTime;                                       // 0x003C   (0x0004)  
	float                                              RootBoneTranslationRecoveryRatio;                           // 0x0040   (0x0004)  
	float                                              RootBoneRotationRecoveryRatio;                              // 0x0044   (0x0004)  
	unsigned char                                      UnknownData01_6[0x10];                                      // 0x0048   (0x0010)  MISSED
	bool                                               bGenerateTrajectory;                                        // 0x0058   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0059   (0x0007)  MISSED
	FPoseSearchQueryTrajectory                         Trajectory;                                                 // 0x0060   (0x0010)  
	float                                              TrajectorySpeedMultiplier;                                  // 0x0070   (0x0004)  
	int32_t                                            TrajectoryHistoryCount;                                     // 0x0074   (0x0004)  
	int32_t                                            TrajectoryPredictionCount;                                  // 0x0078   (0x0004)  
	float                                              PredictionSamplingInterval;                                 // 0x007C   (0x0004)  
	FPoseSearchTrajectoryData                          TrajectoryData;                                             // 0x0080   (0x0128)  
	unsigned char                                      UnknownData03_7[0x150];                                     // 0x01A8   (0x0150)  MISSED
};

/// Struct /Script/PoseSearch.AnimNode_PoseSearchHistoryCollector
/// Size: 0x0308 (776 bytes) (0x0002F8 - 0x000308) align 8 MaxSize: 0x0308
struct FAnimNode_PoseSearchHistoryCollector : FAnimNode_PoseSearchHistoryCollector_Base
{ 
	FPoseLink                                          Source;                                                     // 0x02F8   (0x0010)  
};

/// Struct /Script/PoseSearch.AnimNode_PoseSearchComponentSpaceHistoryCollector
/// Size: 0x0308 (776 bytes) (0x0002F8 - 0x000308) align 8 MaxSize: 0x0308
struct FAnimNode_PoseSearchComponentSpaceHistoryCollector : FAnimNode_PoseSearchHistoryCollector_Base
{ 
	FComponentSpacePoseLink                            Source;                                                     // 0x02F8   (0x0010)  
};

/// Struct /Script/PoseSearch.PoseSearchFutureProperties
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchFutureProperties
{ 
	class UObject*                                     Animation;                                                  // 0x0000   (0x0008)  
	float                                              AnimationTime;                                              // 0x0008   (0x0004)  
	float                                              IntervalTime;                                               // 0x000C   (0x0004)  
};

/// Struct /Script/PoseSearch.PoseSearchContinuingProperties
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPoseSearchContinuingProperties
{ 
	class UObject*                                     PlayingAsset;                                               // 0x0000   (0x0008)  
	float                                              PlayingAssetAccumulatedTime;                                // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x000C   (0x0004)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UMotionMatchingAnimNodeLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UMotionMatchingInteractionAnimNodeLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UMultiAnimAsset) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPoseSearchAssetSamplerLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPoseSearchDatabase) == 0x01C8); // 456 bytes (0x000030 - 0x0001C8)
static_assert(sizeof(UPoseSearchFeatureChannel) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UPoseSearchFeatureChannel_Curve) == 0x0060); // 96 bytes (0x000040 - 0x000060)
static_assert(sizeof(UPoseSearchFeatureChannel_FilterCrashingLegs) == 0x0098); // 152 bytes (0x000040 - 0x000098)
static_assert(sizeof(UPoseSearchFeatureChannel_GroupBase) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UPoseSearchFeatureChannel_Group) == 0x0058); // 88 bytes (0x000048 - 0x000058)
static_assert(sizeof(UPoseSearchFeatureChannel_Heading) == 0x0088); // 136 bytes (0x000040 - 0x000088)
static_assert(sizeof(UPoseSearchFeatureChannel_Padding) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UPoseSearchFeatureChannel_PermutationTime) == 0x0040); // 64 bytes (0x000040 - 0x000040)
static_assert(sizeof(UPoseSearchFeatureChannel_Phase) == 0x0060); // 96 bytes (0x000040 - 0x000060)
static_assert(sizeof(FPoseSearchBone) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(UPoseSearchFeatureChannel_Pose) == 0x0080); // 128 bytes (0x000048 - 0x000080)
static_assert(sizeof(UPoseSearchFeatureChannel_Position) == 0x0088); // 136 bytes (0x000040 - 0x000088)
static_assert(sizeof(UPoseSearchFeatureChannel_SamplingTime) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UPoseSearchFeatureChannel_TimeToEvent) == 0x0050); // 80 bytes (0x000040 - 0x000050)
static_assert(sizeof(FPoseSearchTrajectorySample) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UPoseSearchFeatureChannel_Trajectory) == 0x0068); // 104 bytes (0x000048 - 0x000068)
static_assert(sizeof(UPoseSearchFeatureChannel_Velocity) == 0x0088); // 136 bytes (0x000040 - 0x000088)
static_assert(sizeof(UPoseSearchHistoryCollectorAnimNodeLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FPoseSearchInteractionAssetItem) == 0x0080); // 128 bytes (0x000000 - 0x000080)
static_assert(sizeof(UPoseSearchInteractionAsset) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPoseSearchInteractionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPoseSearchInteractionSubsystem) == 0x00C8); // 200 bytes (0x000040 - 0x0000C8)
static_assert(sizeof(UPoseSearchNormalizationSet) == 0x0040); // 64 bytes (0x000030 - 0x000040)
static_assert(sizeof(FPoseSearchRoledSkeleton) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(UPoseSearchSchema) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(UPoseSearchTrajectoryLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPoseSearchTrajectoryPredictorInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UAnimNotifyState_PoseSearchBase) == 0x0030); // 48 bytes (0x000030 - 0x000030)
static_assert(sizeof(UAnimNotifyState_PoseSearchExcludeFromDatabase) == 0x0030); // 48 bytes (0x000030 - 0x000030)
static_assert(sizeof(UAnimNotifyState_PoseSearchBlockTransition) == 0x0030); // 48 bytes (0x000030 - 0x000030)
static_assert(sizeof(UAnimNotifyState_PoseSearchModifyCost) == 0x0038); // 56 bytes (0x000030 - 0x000038)
static_assert(sizeof(UAnimNotifyState_PoseSearchOverrideContinuingPoseCostBias) == 0x0038); // 56 bytes (0x000030 - 0x000038)
static_assert(sizeof(UAnimNotifyState_PoseSearchSamplingEvent) == 0x0030); // 48 bytes (0x000030 - 0x000030)
static_assert(sizeof(UAnimNotifyState_PoseSearchSamplingAttribute) == 0x0030); // 48 bytes (0x000030 - 0x000030)
static_assert(sizeof(UAnimNotifyState_PoseSearchBranchIn) == 0x0038); // 56 bytes (0x000030 - 0x000038)
static_assert(sizeof(UPoseSearchLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FPoseSearchInteractionAvailability) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FAnimNode_MotionMatchingInteraction) == 0x0230); // 560 bytes (0x000130 - 0x000230)
static_assert(sizeof(FMotionMatchingBlueprintBlendSettings) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FMotionMatchingAnimNodeReference) == 0x0010); // 16 bytes (0x000010 - 0x000010)
static_assert(sizeof(FMotionMatchingInteractionAnimNodeReference) == 0x0010); // 16 bytes (0x000010 - 0x000010)
static_assert(sizeof(FPoseSearchAssetSamplerInput) == 0x00A0); // 160 bytes (0x000000 - 0x0000A0)
static_assert(sizeof(FPoseSearchAssetSamplerPose) == 0x00E0); // 224 bytes (0x000000 - 0x0000E0)
static_assert(sizeof(FPoseSearchCost) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FPoseSearchDatabaseAnimationAssetBase) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FPoseSearchDatabaseSequence) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(sizeof(FPoseSearchDatabaseBlendSpace) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(sizeof(FPoseSearchDatabaseAnimComposite) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(sizeof(FPoseSearchDatabaseAnimMontage) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(sizeof(FPoseSearchDatabaseMultiAnimAsset) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(sizeof(FPoseSearchHistoryCollectorAnimNodeReference) == 0x0010); // 16 bytes (0x000010 - 0x000010)
static_assert(sizeof(FPoseSearchInteractionBlueprintResult) == 0x00B0); // 176 bytes (0x000000 - 0x0000B0)
static_assert(sizeof(FPoseSearchBlueprintResult) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FPoseSearchTrajectoryData) == 0x0128); // 296 bytes (0x000000 - 0x000128)
static_assert(sizeof(FPoseSearchTrajectory_WorldCollisionResults) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FPoseSearchQueryTrajectorySample) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FPoseSearchQueryTrajectory) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FAnimNode_MotionMatching) == 0x01B0); // 432 bytes (0x0000C0 - 0x0001B0)
static_assert(sizeof(FAnimNode_PoseSearchHistoryCollector_Base) == 0x02F8); // 760 bytes (0x000010 - 0x0002F8)
static_assert(sizeof(FAnimNode_PoseSearchHistoryCollector) == 0x0308); // 776 bytes (0x0002F8 - 0x000308)
static_assert(sizeof(FAnimNode_PoseSearchComponentSpaceHistoryCollector) == 0x0308); // 776 bytes (0x0002F8 - 0x000308)
static_assert(sizeof(FPoseSearchFutureProperties) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FPoseSearchContinuingProperties) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(offsetof(UPoseSearchDatabase, Schema) == 0x0030);
static_assert(offsetof(UPoseSearchDatabase, AnimationAssets) == 0x0048);
static_assert(offsetof(UPoseSearchDatabase, Tags) == 0x0058);
static_assert(offsetof(UPoseSearchDatabase, PoseSearchMode) == 0x0068);
static_assert(offsetof(UPoseSearchFeatureChannel_Curve, CurveName) == 0x0040);
static_assert(offsetof(UPoseSearchFeatureChannel_Curve, SampleRole) == 0x0048);
static_assert(offsetof(UPoseSearchFeatureChannel_Curve, InputQueryPose) == 0x0058);
static_assert(offsetof(UPoseSearchFeatureChannel_FilterCrashingLegs, LeftThigh) == 0x0040);
static_assert(offsetof(UPoseSearchFeatureChannel_FilterCrashingLegs, RightThigh) == 0x0050);
static_assert(offsetof(UPoseSearchFeatureChannel_FilterCrashingLegs, LeftFoot) == 0x0060);
static_assert(offsetof(UPoseSearchFeatureChannel_FilterCrashingLegs, RightFoot) == 0x0070);
static_assert(offsetof(UPoseSearchFeatureChannel_FilterCrashingLegs, SampleRole) == 0x0080);
static_assert(offsetof(UPoseSearchFeatureChannel_FilterCrashingLegs, InputQueryPose) == 0x0090);
static_assert(offsetof(UPoseSearchFeatureChannel_GroupBase, SampleRole) == 0x0040);
static_assert(offsetof(UPoseSearchFeatureChannel_Group, SubChannels) == 0x0048);
static_assert(offsetof(UPoseSearchFeatureChannel_Heading, bone) == 0x0040);
static_assert(offsetof(UPoseSearchFeatureChannel_Heading, SampleRole) == 0x0050);
static_assert(offsetof(UPoseSearchFeatureChannel_Heading, OriginBone) == 0x0058);
static_assert(offsetof(UPoseSearchFeatureChannel_Heading, OriginRole) == 0x0068);
static_assert(offsetof(UPoseSearchFeatureChannel_Heading, HeadingAxis) == 0x007C);
static_assert(offsetof(UPoseSearchFeatureChannel_Heading, InputQueryPose) == 0x007F);
static_assert(offsetof(UPoseSearchFeatureChannel_Heading, ComponentStripping) == 0x0080);
static_assert(offsetof(UPoseSearchFeatureChannel_Heading, PermutationTimeType) == 0x0081);
static_assert(offsetof(UPoseSearchFeatureChannel_Phase, bone) == 0x0040);
static_assert(offsetof(UPoseSearchFeatureChannel_Phase, SampleRole) == 0x0050);
static_assert(offsetof(UPoseSearchFeatureChannel_Phase, InputQueryPose) == 0x0059);
static_assert(offsetof(FPoseSearchBone, Reference) == 0x0000);
static_assert(offsetof(UPoseSearchFeatureChannel_Pose, SampledBones) == 0x0048);
static_assert(offsetof(UPoseSearchFeatureChannel_Pose, SchemaBoneIdx) == 0x0058);
static_assert(offsetof(UPoseSearchFeatureChannel_Pose, InputQueryPose) == 0x0068);
static_assert(offsetof(UPoseSearchFeatureChannel_Pose, SubChannels) == 0x0070);
static_assert(offsetof(UPoseSearchFeatureChannel_Position, bone) == 0x0040);
static_assert(offsetof(UPoseSearchFeatureChannel_Position, SampleRole) == 0x0050);
static_assert(offsetof(UPoseSearchFeatureChannel_Position, OriginBone) == 0x0058);
static_assert(offsetof(UPoseSearchFeatureChannel_Position, OriginRole) == 0x0068);
static_assert(offsetof(UPoseSearchFeatureChannel_Position, InputQueryPose) == 0x007E);
static_assert(offsetof(UPoseSearchFeatureChannel_Position, ComponentStripping) == 0x007F);
static_assert(offsetof(UPoseSearchFeatureChannel_Position, PermutationTimeType) == 0x0080);
static_assert(offsetof(UPoseSearchFeatureChannel_Trajectory, Samples) == 0x0048);
static_assert(offsetof(UPoseSearchFeatureChannel_Trajectory, SubChannels) == 0x0058);
static_assert(offsetof(UPoseSearchFeatureChannel_Velocity, bone) == 0x0040);
static_assert(offsetof(UPoseSearchFeatureChannel_Velocity, SampleRole) == 0x0050);
static_assert(offsetof(UPoseSearchFeatureChannel_Velocity, OriginBone) == 0x0058);
static_assert(offsetof(UPoseSearchFeatureChannel_Velocity, OriginRole) == 0x0068);
static_assert(offsetof(UPoseSearchFeatureChannel_Velocity, InputQueryPose) == 0x007E);
static_assert(offsetof(UPoseSearchFeatureChannel_Velocity, ComponentStripping) == 0x0081);
static_assert(offsetof(UPoseSearchFeatureChannel_Velocity, PermutationTimeType) == 0x0082);
static_assert(offsetof(FPoseSearchInteractionAssetItem, Animation) == 0x0000);
static_assert(offsetof(FPoseSearchInteractionAssetItem, Role) == 0x0008);
static_assert(offsetof(FPoseSearchInteractionAssetItem, Origin) == 0x0020);
static_assert(offsetof(UPoseSearchInteractionAsset, Items) == 0x0028);
static_assert(offsetof(UPoseSearchNormalizationSet, Databases) == 0x0030);
static_assert(offsetof(FPoseSearchRoledSkeleton, Skeleton) == 0x0000);
static_assert(offsetof(FPoseSearchRoledSkeleton, MirrorDataTable) == 0x0008);
static_assert(offsetof(FPoseSearchRoledSkeleton, Role) == 0x0010);
static_assert(offsetof(FPoseSearchRoledSkeleton, BoneReferences) == 0x0018);
static_assert(offsetof(FPoseSearchRoledSkeleton, BoneIndicesWithParents) == 0x0028);
static_assert(offsetof(FPoseSearchRoledSkeleton, RequiredCurves) == 0x0038);
static_assert(offsetof(UPoseSearchSchema, Skeleton) == 0x0030);
static_assert(offsetof(UPoseSearchSchema, Skeletons) == 0x0040);
static_assert(offsetof(UPoseSearchSchema, Channels) == 0x0050);
static_assert(offsetof(UPoseSearchSchema, FinalizedChannels) == 0x0060);
static_assert(offsetof(UPoseSearchSchema, MirrorDataTable) == 0x0070);
static_assert(offsetof(UAnimNotifyState_PoseSearchBranchIn, Database) == 0x0030);
static_assert(offsetof(FPoseSearchInteractionAvailability, Database) == 0x0000);
static_assert(offsetof(FPoseSearchInteractionAvailability, RolesFilter) == 0x0008);
static_assert(offsetof(FAnimNode_MotionMatchingInteraction, EvaluationMode) == 0x0130);
static_assert(offsetof(FAnimNode_MotionMatchingInteraction, Availabilities) == 0x0138);
static_assert(offsetof(FMotionMatchingBlueprintBlendSettings, BlendProfile) == 0x0008);
static_assert(offsetof(FMotionMatchingBlueprintBlendSettings, BlendOption) == 0x0010);
static_assert(offsetof(FPoseSearchAssetSamplerInput, Animation) == 0x0000);
static_assert(offsetof(FPoseSearchAssetSamplerInput, RootTransformOrigin) == 0x0010);
static_assert(offsetof(FPoseSearchAssetSamplerInput, MirrorDataTable) == 0x0078);
static_assert(offsetof(FPoseSearchAssetSamplerInput, BlendParameters) == 0x0080);
static_assert(offsetof(FPoseSearchDatabaseSequence, Sequence) == 0x0008);
static_assert(offsetof(FPoseSearchDatabaseBlendSpace, BlendSpace) == 0x0008);
static_assert(offsetof(FPoseSearchDatabaseAnimComposite, AnimComposite) == 0x0008);
static_assert(offsetof(FPoseSearchDatabaseAnimMontage, AnimMontage) == 0x0008);
static_assert(offsetof(FPoseSearchDatabaseMultiAnimAsset, MultiAnimAsset) == 0x0008);
static_assert(offsetof(FPoseSearchInteractionBlueprintResult, SelectedAnimation) == 0x0000);
static_assert(offsetof(FPoseSearchInteractionBlueprintResult, BlendParameters) == 0x0018);
static_assert(offsetof(FPoseSearchInteractionBlueprintResult, SelectedDatabase) == 0x0030);
static_assert(offsetof(FPoseSearchInteractionBlueprintResult, Role) == 0x003C);
static_assert(offsetof(FPoseSearchInteractionBlueprintResult, FullAlignedActorRootBoneTransform) == 0x0050);
static_assert(offsetof(FPoseSearchBlueprintResult, SelectedAnimation) == 0x0000);
static_assert(offsetof(FPoseSearchBlueprintResult, BlendParameters) == 0x0018);
static_assert(offsetof(FPoseSearchBlueprintResult, SelectedDatabase) == 0x0030);
static_assert(offsetof(FPoseSearchTrajectoryData, SpeedRemappingCurve) == 0x0010);
static_assert(offsetof(FPoseSearchTrajectoryData, AccelerationRemappingCurve) == 0x00A0);
static_assert(offsetof(FPoseSearchQueryTrajectorySample, Facing) == 0x0000);
static_assert(offsetof(FPoseSearchQueryTrajectorySample, Position) == 0x0020);
static_assert(offsetof(FPoseSearchQueryTrajectory, Samples) == 0x0000);
static_assert(offsetof(FAnimNode_MotionMatching, Database) == 0x00C0);
static_assert(offsetof(FAnimNode_MotionMatching, BlendProfile) == 0x00D0);
static_assert(offsetof(FAnimNode_MotionMatching, BlendOption) == 0x00D8);
static_assert(offsetof(FAnimNode_MotionMatching, PoseJumpThresholdTime) == 0x00DC);
static_assert(offsetof(FAnimNode_MotionMatching, PlayRate) == 0x00EC);
static_assert(offsetof(FAnimNode_MotionMatching, DatabasesToSearch) == 0x0198);
static_assert(offsetof(FAnimNode_PoseSearchHistoryCollector_Base, CollectedBones) == 0x0018);
static_assert(offsetof(FAnimNode_PoseSearchHistoryCollector_Base, CollectedCurves) == 0x0028);
static_assert(offsetof(FAnimNode_PoseSearchHistoryCollector_Base, Trajectory) == 0x0060);
static_assert(offsetof(FAnimNode_PoseSearchHistoryCollector_Base, TrajectoryData) == 0x0080);
static_assert(offsetof(FAnimNode_PoseSearchHistoryCollector, Source) == 0x02F8);
static_assert(offsetof(FAnimNode_PoseSearchComponentSpaceHistoryCollector, Source) == 0x02F8);
static_assert(offsetof(FPoseSearchFutureProperties, Animation) == 0x0000);
static_assert(offsetof(FPoseSearchContinuingProperties, PlayingAsset) == 0x0000);
