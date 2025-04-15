
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: Chaos
/// dependency: CoreUObject
/// dependency: DataflowCore
/// dependency: DataflowEnginePlugin
/// dependency: Engine

#pragma pack(push, 0x1)

/// Struct /Script/DataflowNodes.DataflowFunctionProperty
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FDataflowFunctionProperty
{ 
	unsigned char                                      UnknownData00_2[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/DataflowNodes.ScalarVertexPropertyGroup
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FScalarVertexPropertyGroup
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
};

/// Struct /Script/DataflowNodes.DataflowCollectionAddScalarVertexPropertyNode
/// Size: 0x0290 (656 bytes) (0x000198 - 0x000290) align 8 MaxSize: 0x0290
struct FDataflowCollectionAddScalarVertexPropertyNode : FDataflowNode
{ 
	FManagedArrayCollection                            Collection;                                                 // 0x0198   (0x00B0)  
	FString                                            Name;                                                       // 0x0248   (0x0010)  
	FCollectionAttributeKey                            AttributeKey;                                               // 0x0258   (0x0020)  
	TArray<float>                                      VertexWeights;                                              // 0x0278   (0x0010)  
	FScalarVertexPropertyGroup                         TargetGroup;                                                // 0x0288   (0x0008)  
};

/// Struct /Script/DataflowNodes.MakeAttributeKeyDataflowNode
/// Size: 0x01D8 (472 bytes) (0x000198 - 0x0001D8) align 8 MaxSize: 0x01D8
struct FMakeAttributeKeyDataflowNode : FDataflowNode
{ 
	FString                                            GroupIn;                                                    // 0x0198   (0x0010)  
	FString                                            AttributeIn;                                                // 0x01A8   (0x0010)  
	FCollectionAttributeKey                            AttributeKeyOut;                                            // 0x01B8   (0x0020)  
};

/// Struct /Script/DataflowNodes.BreakAttributeKeyDataflowNode
/// Size: 0x01D8 (472 bytes) (0x000198 - 0x0001D8) align 8 MaxSize: 0x01D8
struct FBreakAttributeKeyDataflowNode : FDataflowNode
{ 
	FCollectionAttributeKey                            AttributeKeyIn;                                             // 0x0198   (0x0020)  
	FString                                            AttributeOut;                                               // 0x01B8   (0x0010)  
	FString                                            GroupOut;                                                   // 0x01C8   (0x0010)  
};

/// Struct /Script/DataflowNodes.FloatOverrideDataflowNode
/// Size: 0x01B0 (432 bytes) (0x000198 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FFloatOverrideDataflowNode : FDataflowNode
{ 
	FName                                              PropertyName;                                               // 0x0198   (0x0008)  
	FName                                              KeyName;                                                    // 0x01A0   (0x0008)  
	float                                              ValueOut;                                                   // 0x01A8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x01AC   (0x0004)  MISSED
};

/// Struct /Script/DataflowNodes.SelectionSetDataflowNode
/// Size: 0x01B8 (440 bytes) (0x000198 - 0x0001B8) align 8 MaxSize: 0x01B8
struct FSelectionSetDataflowNode : FDataflowNode
{ 
	FString                                            Indices;                                                    // 0x0198   (0x0010)  
	TArray<int32_t>                                    IndicesOut;                                                 // 0x01A8   (0x0010)  
};

/// Struct /Script/DataflowNodes.GetSkeletalMeshDataflowNode
/// Size: 0x01A8 (424 bytes) (0x000198 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FGetSkeletalMeshDataflowNode : FDataflowNode
{ 
	class USkeletalMesh*                               SkeletalMesh;                                               // 0x0198   (0x0008)  
	FName                                              PropertyName;                                               // 0x01A0   (0x0008)  
};

/// Struct /Script/DataflowNodes.GetSkeletonDataflowNode
/// Size: 0x01A8 (424 bytes) (0x000198 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FGetSkeletonDataflowNode : FDataflowNode
{ 
	class USkeleton*                                   Skeleton;                                                   // 0x0198   (0x0008)  
	FName                                              PropertyName;                                               // 0x01A0   (0x0008)  
};

/// Struct /Script/DataflowNodes.SkeletalMeshBoneDataflowNode
/// Size: 0x01B8 (440 bytes) (0x000198 - 0x0001B8) align 8 MaxSize: 0x01B8
struct FSkeletalMeshBoneDataflowNode : FDataflowNode
{ 
	FName                                              BoneName;                                                   // 0x0198   (0x0008)  
	class USkeletalMesh*                               SkeletalMesh;                                               // 0x01A0   (0x0008)  
	int32_t                                            BoneIndexOut;                                               // 0x01A8   (0x0004)  
	FName                                              PropertyName;                                               // 0x01AC   (0x0008)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x01B4   (0x0004)  MISSED
};

/// Struct /Script/DataflowNodes.SkeletalMeshReferenceTransformDataflowNode
/// Size: 0x0210 (528 bytes) (0x000198 - 0x000210) align 16 MaxSize: 0x0210
struct FSkeletalMeshReferenceTransformDataflowNode : FDataflowNode
{ 
	class USkeletalMesh*                               SkeletalMeshIn;                                             // 0x0198   (0x0008)  
	int32_t                                            BoneIndexIn;                                                // 0x01A0   (0x0004)  
	unsigned char                                      UnknownData00_6[0xC];                                       // 0x01A4   (0x000C)  MISSED
	FTransform                                         TransformOut;                                               // 0x01B0   (0x0060)  
};

/// Struct /Script/DataflowNodes.GetStaticMeshDataflowNode
/// Size: 0x01A8 (424 bytes) (0x000198 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FGetStaticMeshDataflowNode : FDataflowNode
{ 
	class UStaticMesh*                                 StaticMesh;                                                 // 0x0198   (0x0008)  
	FName                                              PropertyName;                                               // 0x01A0   (0x0008)  
};

#pragma pack(pop)


static_assert(sizeof(FDataflowFunctionProperty) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FScalarVertexPropertyGroup) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FDataflowCollectionAddScalarVertexPropertyNode) == 0x0290); // 656 bytes (0x000198 - 0x000290)
static_assert(sizeof(FMakeAttributeKeyDataflowNode) == 0x01D8); // 472 bytes (0x000198 - 0x0001D8)
static_assert(sizeof(FBreakAttributeKeyDataflowNode) == 0x01D8); // 472 bytes (0x000198 - 0x0001D8)
static_assert(sizeof(FFloatOverrideDataflowNode) == 0x01B0); // 432 bytes (0x000198 - 0x0001B0)
static_assert(sizeof(FSelectionSetDataflowNode) == 0x01B8); // 440 bytes (0x000198 - 0x0001B8)
static_assert(sizeof(FGetSkeletalMeshDataflowNode) == 0x01A8); // 424 bytes (0x000198 - 0x0001A8)
static_assert(sizeof(FGetSkeletonDataflowNode) == 0x01A8); // 424 bytes (0x000198 - 0x0001A8)
static_assert(sizeof(FSkeletalMeshBoneDataflowNode) == 0x01B8); // 440 bytes (0x000198 - 0x0001B8)
static_assert(sizeof(FSkeletalMeshReferenceTransformDataflowNode) == 0x0210); // 528 bytes (0x000198 - 0x000210)
static_assert(sizeof(FGetStaticMeshDataflowNode) == 0x01A8); // 424 bytes (0x000198 - 0x0001A8)
static_assert(offsetof(FScalarVertexPropertyGroup, Name) == 0x0000);
static_assert(offsetof(FDataflowCollectionAddScalarVertexPropertyNode, Collection) == 0x0198);
static_assert(offsetof(FDataflowCollectionAddScalarVertexPropertyNode, Name) == 0x0248);
static_assert(offsetof(FDataflowCollectionAddScalarVertexPropertyNode, AttributeKey) == 0x0258);
static_assert(offsetof(FDataflowCollectionAddScalarVertexPropertyNode, VertexWeights) == 0x0278);
static_assert(offsetof(FDataflowCollectionAddScalarVertexPropertyNode, TargetGroup) == 0x0288);
static_assert(offsetof(FMakeAttributeKeyDataflowNode, GroupIn) == 0x0198);
static_assert(offsetof(FMakeAttributeKeyDataflowNode, AttributeIn) == 0x01A8);
static_assert(offsetof(FMakeAttributeKeyDataflowNode, AttributeKeyOut) == 0x01B8);
static_assert(offsetof(FBreakAttributeKeyDataflowNode, AttributeKeyIn) == 0x0198);
static_assert(offsetof(FBreakAttributeKeyDataflowNode, AttributeOut) == 0x01B8);
static_assert(offsetof(FBreakAttributeKeyDataflowNode, GroupOut) == 0x01C8);
static_assert(offsetof(FFloatOverrideDataflowNode, PropertyName) == 0x0198);
static_assert(offsetof(FFloatOverrideDataflowNode, KeyName) == 0x01A0);
static_assert(offsetof(FSelectionSetDataflowNode, Indices) == 0x0198);
static_assert(offsetof(FSelectionSetDataflowNode, IndicesOut) == 0x01A8);
static_assert(offsetof(FGetSkeletalMeshDataflowNode, SkeletalMesh) == 0x0198);
static_assert(offsetof(FGetSkeletalMeshDataflowNode, PropertyName) == 0x01A0);
static_assert(offsetof(FGetSkeletonDataflowNode, Skeleton) == 0x0198);
static_assert(offsetof(FGetSkeletonDataflowNode, PropertyName) == 0x01A0);
static_assert(offsetof(FSkeletalMeshBoneDataflowNode, BoneName) == 0x0198);
static_assert(offsetof(FSkeletalMeshBoneDataflowNode, SkeletalMesh) == 0x01A0);
static_assert(offsetof(FSkeletalMeshBoneDataflowNode, PropertyName) == 0x01AC);
static_assert(offsetof(FSkeletalMeshReferenceTransformDataflowNode, SkeletalMeshIn) == 0x0198);
static_assert(offsetof(FSkeletalMeshReferenceTransformDataflowNode, TransformOut) == 0x01B0);
static_assert(offsetof(FGetStaticMeshDataflowNode, StaticMesh) == 0x0198);
static_assert(offsetof(FGetStaticMeshDataflowNode, PropertyName) == 0x01A0);
