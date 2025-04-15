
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

#pragma pack(push, 0x1)

/// Enum /Script/GeometryCollectionDepNodes.EDataflowTransferNodeFalloff
/// Size: 0x01 (1 bytes)
enum class EDataflowTransferNodeFalloff : uint8_t
{
	EDataflowTransferNodeFalloff__Dataflow_Transfer_Squared                          = 0,
	EDataflowTransferNodeFalloff__Dataflow_Transfer_Linear                           = 1,
	EDataflowTransferNodeFalloff__Dataflow_Transfer_None                             = 2,
	EDataflowTransferNodeFalloff__Dataflow_Transfer_Dataflow_Max                     = 3
};

/// Enum /Script/GeometryCollectionDepNodes.EDataflowTransferNodeSampleScale
/// Size: 0x01 (1 bytes)
enum class EDataflowTransferNodeSampleScale : uint8_t
{
	EDataflowTransferNodeSampleScale__Dataflow_Transfer_Component_Edge               = 0,
	EDataflowTransferNodeSampleScale__Dataflow_Transfer_Asset_Edge                   = 1,
	EDataflowTransferNodeSampleScale__Dataflow_Transfer_Asset_Bound                  = 2,
	EDataflowTransferNodeSampleScale__Dataflow_Transfer_Dataflow_Max                 = 3
};

/// Enum /Script/GeometryCollectionDepNodes.EDataflowTransferNodeBoundingVolume
/// Size: 0x01 (1 bytes)
enum class EDataflowTransferNodeBoundingVolume : uint8_t
{
	EDataflowTransferNodeBoundingVolume__Dataflow_Transfer_Vertex                    = 0,
	EDataflowTransferNodeBoundingVolume__Dataflow_Transfer_Triangle                  = 1,
	EDataflowTransferNodeBoundingVolume__Dataflow_Transfer_Dataflow_Max              = 2
};

/// Struct /Script/GeometryCollectionDepNodes.GeometryCollectionTransferVertexScalarAttributeNode
/// Size: 0x0328 (808 bytes) (0x000198 - 0x000328) align 8 MaxSize: 0x0328
struct FGeometryCollectionTransferVertexScalarAttributeNode : FDataflowNode
{ 
	FManagedArrayCollection                            Collection;                                                 // 0x0198   (0x00B0)  
	FManagedArrayCollection                            FromCollection;                                             // 0x0248   (0x00B0)  
	FCollectionAttributeKey                            AttributeKey;                                               // 0x02F8   (0x0020)  
	EDataflowTransferNodeBoundingVolume                BoundingVolumeType;                                         // 0x0318   (0x0001)  
	EDataflowTransferNodeSampleScale                   SampleScale;                                                // 0x0319   (0x0001)  
	EDataflowTransferNodeFalloff                       Falloff;                                                    // 0x031A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x031B   (0x0001)  MISSED
	float                                              FalloffThreshold;                                           // 0x031C   (0x0004)  
	float                                              EdgeMultiplier;                                             // 0x0320   (0x0004)  
	float                                              BoundMultiplier;                                            // 0x0324   (0x0004)  
};

/// Struct /Script/GeometryCollectionDepNodes.SetVertexColorInCollectionFromFloatArrayDataflowNode
/// Size: 0x0260 (608 bytes) (0x000198 - 0x000260) align 8 MaxSize: 0x0260
struct FSetVertexColorInCollectionFromFloatArrayDataflowNode : FDataflowNode
{ 
	FManagedArrayCollection                            Collection;                                                 // 0x0198   (0x00B0)  
	TArray<float>                                      FloatArray;                                                 // 0x0248   (0x0010)  
	float                                              Scale;                                                      // 0x0258   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x025C   (0x0004)  MISSED
};

/// Struct /Script/GeometryCollectionDepNodes.SetVertexColorInCollectionFromVertexSelectionDataflowNode
/// Size: 0x0288 (648 bytes) (0x000198 - 0x000288) align 8 MaxSize: 0x0288
struct FSetVertexColorInCollectionFromVertexSelectionDataflowNode : FDataflowNode
{ 
	FManagedArrayCollection                            Collection;                                                 // 0x0198   (0x00B0)  
	FDataflowVertexSelection                           VertexSelection;                                            // 0x0248   (0x0020)  
	FLinearColor                                       SelectedColor;                                              // 0x0268   (0x0010)  
	FLinearColor                                       NonSelectedColor;                                           // 0x0278   (0x0010)  
};

#pragma pack(pop)


static_assert(sizeof(FGeometryCollectionTransferVertexScalarAttributeNode) == 0x0328); // 808 bytes (0x000198 - 0x000328)
static_assert(sizeof(FSetVertexColorInCollectionFromFloatArrayDataflowNode) == 0x0260); // 608 bytes (0x000198 - 0x000260)
static_assert(sizeof(FSetVertexColorInCollectionFromVertexSelectionDataflowNode) == 0x0288); // 648 bytes (0x000198 - 0x000288)
static_assert(offsetof(FGeometryCollectionTransferVertexScalarAttributeNode, Collection) == 0x0198);
static_assert(offsetof(FGeometryCollectionTransferVertexScalarAttributeNode, FromCollection) == 0x0248);
static_assert(offsetof(FGeometryCollectionTransferVertexScalarAttributeNode, AttributeKey) == 0x02F8);
static_assert(offsetof(FGeometryCollectionTransferVertexScalarAttributeNode, BoundingVolumeType) == 0x0318);
static_assert(offsetof(FGeometryCollectionTransferVertexScalarAttributeNode, SampleScale) == 0x0319);
static_assert(offsetof(FGeometryCollectionTransferVertexScalarAttributeNode, Falloff) == 0x031A);
static_assert(offsetof(FSetVertexColorInCollectionFromFloatArrayDataflowNode, Collection) == 0x0198);
static_assert(offsetof(FSetVertexColorInCollectionFromFloatArrayDataflowNode, FloatArray) == 0x0248);
static_assert(offsetof(FSetVertexColorInCollectionFromVertexSelectionDataflowNode, Collection) == 0x0198);
static_assert(offsetof(FSetVertexColorInCollectionFromVertexSelectionDataflowNode, VertexSelection) == 0x0248);
static_assert(offsetof(FSetVertexColorInCollectionFromVertexSelectionDataflowNode, SelectedColor) == 0x0268);
static_assert(offsetof(FSetVertexColorInCollectionFromVertexSelectionDataflowNode, NonSelectedColor) == 0x0278);
