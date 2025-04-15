
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: ComputeFramework
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: Engine

#pragma pack(push, 0x1)

/// Enum /Script/PCG.EPCGAttributeAccessorFlags
/// Size: 0x01 (1 bytes)
enum class EPCGAttributeAccessorFlags : uint8_t
{
	EPCGAttributeAccessorFlags__StrictType                                           = 1,
	EPCGAttributeAccessorFlags__AllowBroadcast                                       = 2,
	EPCGAttributeAccessorFlags__AllowConstructible                                   = 4,
	EPCGAttributeAccessorFlags__AllowSetDefaultValue                                 = 8,
	EPCGAttributeAccessorFlags__AllowReuseMetadataEntryKey                           = 16,
	EPCGAttributeAccessorFlags__AllowBroadcastAndConstructible                       = 6
};

/// Enum /Script/PCG.EPCGAttractMode
/// Size: 0x01 (1 bytes)
enum class EPCGAttractMode : uint8_t
{
	EPCGAttractMode__Closest                                                         = 0,
	EPCGAttractMode__MinAttribute                                                    = 1,
	EPCGAttractMode__MaxAttribute                                                    = 2,
	EPCGAttractMode__FromIndex                                                       = 3
};

/// Enum /Script/PCG.EPCGAttributeFilterOperator
/// Size: 0x01 (1 bytes)
enum class EPCGAttributeFilterOperator : uint8_t
{
	EPCGAttributeFilterOperator__Greater                                             = 0,
	EPCGAttributeFilterOperator__GreaterOrEqual                                      = 1,
	EPCGAttributeFilterOperator__Lesser                                              = 2,
	EPCGAttributeFilterOperator__LesserOrEqual                                       = 3,
	EPCGAttributeFilterOperator__Equal                                               = 4,
	EPCGAttributeFilterOperator__NotEqual                                            = 5,
	EPCGAttributeFilterOperator__InRange                                             = 6,
	EPCGAttributeFilterOperator__Substring                                           = 7,
	EPCGAttributeFilterOperator__Matches                                             = 8
};

/// Enum /Script/PCG.EPCGAttributePropertySelection
/// Size: 0x04 (4 bytes)
enum class EPCGAttributePropertySelection : uint32_t
{
	EPCGAttributePropertySelection__Attribute                                        = 0,
	EPCGAttributePropertySelection__PointProperty                                    = 1,
	EPCGAttributePropertySelection__ExtraProperty                                    = 2
};

/// Enum /Script/PCG.EPCGExtraProperties
/// Size: 0x01 (1 bytes)
enum class EPCGExtraProperties : uint8_t
{
	EPCGExtraProperties__Index                                                       = 0
};

/// Enum /Script/PCG.EPCGBlurElementMode
/// Size: 0x04 (4 bytes)
enum class EPCGBlurElementMode : uint32_t
{
	EPCGBlurElementMode__Constant                                                    = 0,
	EPCGBlurElementMode__Linear                                                      = 1,
	EPCGBlurElementMode__Gaussian                                                    = 2
};

/// Enum /Script/PCG.EPCGControlPointFuseMode
/// Size: 0x04 (4 bytes)
enum class EPCGControlPointFuseMode : uint32_t
{
	EPCGControlPointFuseMode__KeepFirst                                              = 0,
	EPCGControlPointFuseMode__KeepSecond                                             = 1,
	EPCGControlPointFuseMode__Merge                                                  = 2,
	EPCGControlPointFuseMode__Auto                                                   = 3
};

/// Enum /Script/PCG.EPCGClusterAlgorithm
/// Size: 0x04 (4 bytes)
enum class EPCGClusterAlgorithm : uint32_t
{
	EPCGClusterAlgorithm__KMeans                                                     = 0,
	EPCGClusterAlgorithm__EM                                                         = 1
};

/// Enum /Script/PCG.EPCGCollapseMode
/// Size: 0x01 (1 bytes)
enum class EPCGCollapseMode : uint8_t
{
	EPCGCollapseMode__PairwiseClosest                                                = 0,
	EPCGCollapseMode__AbsoluteClosest                                                = 1
};

/// Enum /Script/PCG.EPCGCollapseComparisonMode
/// Size: 0x01 (1 bytes)
enum class EPCGCollapseComparisonMode : uint8_t
{
	EPCGCollapseComparisonMode__Position                                             = 0,
	EPCGCollapseComparisonMode__Center                                               = 1
};

/// Enum /Script/PCG.EPCGCollapseVisitOrder
/// Size: 0x01 (1 bytes)
enum class EPCGCollapseVisitOrder : uint8_t
{
	EPCGCollapseVisitOrder__Ordered                                                  = 0,
	EPCGCollapseVisitOrder__Random                                                   = 1,
	EPCGCollapseVisitOrder__MinAttribute                                             = 2,
	EPCGCollapseVisitOrder__MaxAttribute                                             = 3
};

/// Enum /Script/PCG.EPCGChangeType
/// Size: 0x01 (1 bytes)
enum class EPCGChangeType : uint8_t
{
	EPCGChangeType__None                                                             = 0,
	EPCGChangeType__Cosmetic                                                         = 1,
	EPCGChangeType__Settings                                                         = 2,
	EPCGChangeType__Input                                                            = 4,
	EPCGChangeType__Edge                                                             = 8,
	EPCGChangeType__Node                                                             = 16,
	EPCGChangeType__Structural                                                       = 32,
	EPCGChangeType__GenerationGrid                                                   = 64,
	EPCGChangeType__ShaderSource                                                     = 128
};

/// Enum /Script/PCG.EPCGDataType
/// Size: 0x04 (4 bytes)
enum class EPCGDataType : uint32_t
{
	EPCGDataType__None                                                               = 0,
	EPCGDataType__Point                                                              = 2,
	EPCGDataType__Spline                                                             = 4,
	EPCGDataType__LandscapeSpline                                                    = 8,
	EPCGDataType__PolyLine                                                           = 12,
	EPCGDataType__Landscape                                                          = 16,
	EPCGDataType__Texture                                                            = 32,
	EPCGDataType__RenderTarget                                                       = 64,
	EPCGDataType__BaseTexture                                                        = 96,
	EPCGDataType__Surface                                                            = 112,
	EPCGDataType__Volume                                                             = 128,
	EPCGDataType__Primitive                                                          = 256,
	EPCGDataType__DynamicMesh                                                        = 1024,
	EPCGDataType__Concrete                                                           = 1534,
	EPCGDataType__Composite                                                          = 512,
	EPCGDataType__Spatial                                                            = 2046,
	EPCGDataType__Param                                                              = 134217728,
	EPCGDataType__PointOrParam                                                       = 134217730,
	EPCGDataType__Settings                                                           = 268435456,
	EPCGDataType__Other                                                              = 536870912,
	EPCGDataType__Any                                                                = 1073741823
};

/// Enum /Script/PCG.EPCGExclusiveDataType
/// Size: 0x01 (1 bytes)
enum class EPCGExclusiveDataType : uint8_t
{
	EPCGExclusiveDataType__None                                                      = 0,
	EPCGExclusiveDataType__Point                                                     = 1,
	EPCGExclusiveDataType__Spline                                                    = 2,
	EPCGExclusiveDataType__LandscapeSpline                                           = 3,
	EPCGExclusiveDataType__PolyLine                                                  = 4,
	EPCGExclusiveDataType__Landscape                                                 = 5,
	EPCGExclusiveDataType__Texture                                                   = 6,
	EPCGExclusiveDataType__RenderTarget                                              = 7,
	EPCGExclusiveDataType__BaseTexture                                               = 8,
	EPCGExclusiveDataType__Surface                                                   = 9,
	EPCGExclusiveDataType__Volume                                                    = 10,
	EPCGExclusiveDataType__Primitive                                                 = 11,
	EPCGExclusiveDataType__Concrete                                                  = 12,
	EPCGExclusiveDataType__Composite                                                 = 13,
	EPCGExclusiveDataType__Spatial                                                   = 14,
	EPCGExclusiveDataType__Param                                                     = 15,
	EPCGExclusiveDataType__Settings                                                  = 16,
	EPCGExclusiveDataType__Other                                                     = 17,
	EPCGExclusiveDataType__Any                                                       = 18,
	EPCGExclusiveDataType__PointOrParam                                              = 19,
	EPCGExclusiveDataType__DynamicMesh                                               = 20
};

/// Enum /Script/PCG.EPCGCoordinateSpace
/// Size: 0x01 (1 bytes)
enum class EPCGCoordinateSpace : uint8_t
{
	EPCGCoordinateSpace__World                                                       = 0,
	EPCGCoordinateSpace__OriginalComponent                                           = 1,
	EPCGCoordinateSpace__LocalComponent                                              = 2
};

/// Enum /Script/PCG.EPCGStringMatchingOperator
/// Size: 0x01 (1 bytes)
enum class EPCGStringMatchingOperator : uint8_t
{
	EPCGStringMatchingOperator__Equal                                                = 0,
	EPCGStringMatchingOperator__Substring                                            = 1,
	EPCGStringMatchingOperator__Matches                                              = 2
};

/// Enum /Script/PCG.EPCGHiGenGrid
/// Size: 0x04 (4 bytes)
enum class EPCGHiGenGrid : uint32_t
{
	EPCGHiGenGrid__Uninitialized                                                     = 0,
	EPCGHiGenGrid__Grid4                                                             = 4,
	EPCGHiGenGrid__Grid8                                                             = 8,
	EPCGHiGenGrid__Grid16                                                            = 16,
	EPCGHiGenGrid__Grid32                                                            = 32,
	EPCGHiGenGrid__Grid64                                                            = 64,
	EPCGHiGenGrid__Grid128                                                           = 128,
	EPCGHiGenGrid__Grid256                                                           = 256,
	EPCGHiGenGrid__Grid512                                                           = 512,
	EPCGHiGenGrid__Grid1024                                                          = 1024,
	EPCGHiGenGrid__Grid2048                                                          = 2048,
	EPCGHiGenGrid__Grid4096                                                          = 4096,
	EPCGHiGenGrid__Grid8192                                                          = 8192,
	EPCGHiGenGrid__Grid16384                                                         = 16384,
	EPCGHiGenGrid__Grid32768                                                         = 32768,
	EPCGHiGenGrid__Grid65536                                                         = 65536,
	EPCGHiGenGrid__Grid131072                                                        = 131072,
	EPCGHiGenGrid__Grid262144                                                        = 262144,
	EPCGHiGenGrid__Grid524288                                                        = 524288,
	EPCGHiGenGrid__Grid1048576                                                       = 1048576,
	EPCGHiGenGrid__Grid2097152                                                       = 2097152,
	EPCGHiGenGrid__Grid4194304                                                       = 4194304,
	EPCGHiGenGrid__GridMin                                                           = 4,
	EPCGHiGenGrid__GridMax                                                           = 4194304,
	EPCGHiGenGrid__Unbounded                                                         = -2147483648
};

/// Enum /Script/PCG.EPCGAttachOptions
/// Size: 0x04 (4 bytes)
enum class EPCGAttachOptions : uint32_t
{
	EPCGAttachOptions__NotAttached                                                   = 0,
	EPCGAttachOptions__Attached                                                      = 1,
	EPCGAttachOptions__InFolder                                                      = 2,
	EPCGAttachOptions__InGraphFolder                                                 = 3,
	EPCGAttachOptions__InGeneratedFolder                                             = 4
};

/// Enum /Script/PCG.EPCGEditorDirtyMode
/// Size: 0x01 (1 bytes)
enum class EPCGEditorDirtyMode : uint8_t
{
	EPCGEditorDirtyMode__Normal                                                      = 0,
	EPCGEditorDirtyMode__Preview                                                     = 1,
	EPCGEditorDirtyMode__LoadAsPreview                                               = 2
};

/// Enum /Script/PCG.EPCGNodeTitleType
/// Size: 0x01 (1 bytes)
enum class EPCGNodeTitleType : uint8_t
{
	EPCGNodeTitleType__FullTitle                                                     = 0,
	EPCGNodeTitleType__ListView                                                      = 1
};

/// Enum /Script/PCG.EPCGDensityMergeOperation
/// Size: 0x01 (1 bytes)
enum class EPCGDensityMergeOperation : uint8_t
{
	EPCGDensityMergeOperation__Set                                                   = 0,
	EPCGDensityMergeOperation__Ignore                                                = 1,
	EPCGDensityMergeOperation__Minimum                                               = 2,
	EPCGDensityMergeOperation__Maximum                                               = 3,
	EPCGDensityMergeOperation__Add                                                   = 4,
	EPCGDensityMergeOperation__Subtract                                              = 5,
	EPCGDensityMergeOperation__Multiply                                              = 6,
	EPCGDensityMergeOperation__Divide                                                = 7
};

/// Enum /Script/PCG.EPCGGenerationStatus
/// Size: 0x01 (1 bytes)
enum class EPCGGenerationStatus : uint8_t
{
	EPCGGenerationStatus__Completed                                                  = 0,
	EPCGGenerationStatus__Aborted                                                    = 1
};

/// Enum /Script/PCG.EPCGControlFlowSelectionMode
/// Size: 0x01 (1 bytes)
enum class EPCGControlFlowSelectionMode : uint8_t
{
	EPCGControlFlowSelectionMode__Integer                                            = 0,
	EPCGControlFlowSelectionMode__Enum                                               = 1,
	EPCGControlFlowSelectionMode__String                                             = 2
};

/// Enum /Script/PCG.EPCGCopyAttributesOperation
/// Size: 0x04 (4 bytes)
enum class EPCGCopyAttributesOperation : uint32_t
{
	EPCGCopyAttributesOperation__CopyEachSourceToEachTargetRespectively              = 0,
	EPCGCopyAttributesOperation__MergeSourcesAndCopyToAllTargets                     = 1,
	EPCGCopyAttributesOperation__CopyEachSourceOnEveryTarget                         = 2
};

/// Enum /Script/PCG.EPCGLocalGridPivot
/// Size: 0x01 (1 bytes)
enum class EPCGLocalGridPivot : uint8_t
{
	EPCGLocalGridPivot__Global                                                       = 0,
	EPCGLocalGridPivot__OriginalComponent                                            = 1,
	EPCGLocalGridPivot__LocalComponent                                               = 2
};

/// Enum /Script/PCG.EPCGPointPosition
/// Size: 0x01 (1 bytes)
enum class EPCGPointPosition : uint8_t
{
	EPCGPointPosition__CellCenter                                                    = 0,
	EPCGPointPosition__CellCorners                                                   = 1
};

/// Enum /Script/PCG.EPCGGridPivot
/// Size: 0x01 (1 bytes)
enum class EPCGGridPivot : uint8_t
{
	EPCGGridPivot__Global                                                            = 0,
	EPCGGridPivot__OriginalComponent                                                 = 1,
	EPCGGridPivot__LocalComponent                                                    = 2
};

/// Enum /Script/PCG.EPCGCullPointsMode
/// Size: 0x01 (1 bytes)
enum class EPCGCullPointsMode : uint8_t
{
	EPCGCullPointsMode__Ordered                                                      = 0,
	EPCGCullPointsMode__Unordered                                                    = 1
};

/// Enum /Script/PCG.EPCGReadbackMode
/// Size: 0x01 (1 bytes)
enum class EPCGReadbackMode : uint8_t
{
	EPCGReadbackMode__None                                                           = 0,
	EPCGReadbackMode__GraphOutput                                                    = 2,
	EPCGReadbackMode__Inspection                                                     = 4,
	EPCGReadbackMode__DebugVisualization                                             = 8
};

/// Enum /Script/PCG.EPCGKernelAttributeType
/// Size: 0x01 (1 bytes)
enum class EPCGKernelAttributeType : uint8_t
{
	EPCGKernelAttributeType__None                                                    = 0,
	EPCGKernelAttributeType__Bool                                                    = 1,
	EPCGKernelAttributeType__Int                                                     = 2,
	EPCGKernelAttributeType__Float                                                   = 3,
	EPCGKernelAttributeType__Float2                                                  = 4,
	EPCGKernelAttributeType__Float3                                                  = 5,
	EPCGKernelAttributeType__Float4                                                  = 6,
	EPCGKernelAttributeType__Rotator                                                 = 7,
	EPCGKernelAttributeType__Quat                                                    = 8,
	EPCGKernelAttributeType__Transform                                               = 9,
	EPCGKernelAttributeType__StringKey                                               = 10,
	EPCGKernelAttributeType__Name                                                    = 11,
	EPCGKernelAttributeType__Invalid                                                 = 255
};

/// Enum /Script/PCG.EPCGAttributeFilterOperation
/// Size: 0x04 (4 bytes)
enum class EPCGAttributeFilterOperation : uint32_t
{
	EPCGAttributeFilterOperation__KeepSelectedAttributes                             = 0,
	EPCGAttributeFilterOperation__DeleteSelectedAttributes                           = 1
};

/// Enum /Script/PCG.EPCGTagFilterOperation
/// Size: 0x04 (4 bytes)
enum class EPCGTagFilterOperation : uint32_t
{
	EPCGTagFilterOperation__KeepOnlySelectedTags                                     = 0,
	EPCGTagFilterOperation__DeleteSelectedTags                                       = 1
};

/// Enum /Script/PCG.PCGDistanceShape
/// Size: 0x04 (4 bytes)
enum class PCGDistanceShape : uint32_t
{
	PCGDistanceShape__SphereBounds                                                   = 0,
	PCGDistanceShape__BoxBounds                                                      = 1,
	PCGDistanceShape__Center                                                         = 2
};

/// Enum /Script/PCG.EPCGUnitTestDummyEnum
/// Size: 0x08 (8 bytes)
enum class EPCGUnitTestDummyEnum : uint64_t
{
	EPCGUnitTestDummyEnum__One                                                       = 0,
	EPCGUnitTestDummyEnum__Two                                                       = 1,
	EPCGUnitTestDummyEnum__Three                                                     = 2
};

/// Enum /Script/PCG.EPCGMetadataTypes
/// Size: 0x01 (1 bytes)
enum class EPCGMetadataTypes : uint8_t
{
	EPCGMetadataTypes__Float                                                         = 0,
	EPCGMetadataTypes__Double                                                        = 1,
	EPCGMetadataTypes__Integer32                                                     = 2,
	EPCGMetadataTypes__Integer64                                                     = 3,
	EPCGMetadataTypes__Vector2                                                       = 4,
	EPCGMetadataTypes__Vector                                                        = 5,
	EPCGMetadataTypes__Vector4                                                       = 6,
	EPCGMetadataTypes__Quaternion                                                    = 7,
	EPCGMetadataTypes__Transform                                                     = 8,
	EPCGMetadataTypes__String                                                        = 9,
	EPCGMetadataTypes__Boolean                                                       = 10,
	EPCGMetadataTypes__Rotator                                                       = 11,
	EPCGMetadataTypes__Name                                                          = 12,
	EPCGMetadataTypes__SoftObjectPath                                                = 13,
	EPCGMetadataTypes__SoftClassPath                                                 = 14,
	EPCGMetadataTypes__Count                                                         = 15,
	EPCGMetadataTypes__Unknown                                                       = 255
};

/// Enum /Script/PCG.EPCGMetadataOp
/// Size: 0x01 (1 bytes)
enum class EPCGMetadataOp : uint8_t
{
	EPCGMetadataOp__Min                                                              = 0,
	EPCGMetadataOp__Max                                                              = 1,
	EPCGMetadataOp__Sub                                                              = 2,
	EPCGMetadataOp__Add                                                              = 3,
	EPCGMetadataOp__Mul                                                              = 4,
	EPCGMetadataOp__Div                                                              = 5,
	EPCGMetadataOp__SourceValue                                                      = 6,
	EPCGMetadataOp__TargetValue                                                      = 7
};

/// Enum /Script/PCG.EPCGMetadataFilterMode
/// Size: 0x01 (1 bytes)
enum class EPCGMetadataFilterMode : uint8_t
{
	EPCGMetadataFilterMode__ExcludeAttributes                                        = 0,
	EPCGMetadataFilterMode__IncludeAttributes                                        = 1
};

/// Enum /Script/PCG.EPCGMetadataMakeRotatorOp
/// Size: 0x01 (1 bytes)
enum class EPCGMetadataMakeRotatorOp : uint8_t
{
	EPCGMetadataMakeRotatorOp__MakeRotFromX                                          = 0,
	EPCGMetadataMakeRotatorOp__MakeRotFromY                                          = 1,
	EPCGMetadataMakeRotatorOp__MakeRotFromZ                                          = 2,
	EPCGMetadataMakeRotatorOp__MakeRotFromXY                                         = 3,
	EPCGMetadataMakeRotatorOp__MakeRotFromYX                                         = 4,
	EPCGMetadataMakeRotatorOp__MakeRotFromXZ                                         = 5,
	EPCGMetadataMakeRotatorOp__MakeRotFromZX                                         = 6,
	EPCGMetadataMakeRotatorOp__MakeRotFromYZ                                         = 7,
	EPCGMetadataMakeRotatorOp__MakeRotFromZY                                         = 8,
	EPCGMetadataMakeRotatorOp__MakeRotFromAxes                                       = 9,
	EPCGMetadataMakeRotatorOp__MakeRotFromAngles                                     = 10
};

/// Enum /Script/PCG.EPCGMetadataTypesConstantStructStringMode
/// Size: 0x04 (4 bytes)
enum class EPCGMetadataTypesConstantStructStringMode : uint32_t
{
	EPCGMetadataTypesConstantStructStringMode__String                                = 0,
	EPCGMetadataTypesConstantStructStringMode__SoftObjectPath                        = 1,
	EPCGMetadataTypesConstantStructStringMode__SoftClassPath                         = 2
};

/// Enum /Script/PCG.PCGNormalToDensityMode
/// Size: 0x01 (1 bytes)
enum class PCGNormalToDensityMode : uint8_t
{
	PCGNormalToDensityMode__Set                                                      = 0,
	PCGNormalToDensityMode__Minimum                                                  = 1,
	PCGNormalToDensityMode__Maximum                                                  = 2,
	PCGNormalToDensityMode__Add                                                      = 3,
	PCGNormalToDensityMode__Subtract                                                 = 4,
	PCGNormalToDensityMode__Multiply                                                 = 5,
	PCGNormalToDensityMode__Divide                                                   = 6
};

/// Enum /Script/PCG.EPCGPathfindingSplineMode
/// Size: 0x01 (1 bytes)
enum class EPCGPathfindingSplineMode : uint8_t
{
	EPCGPathfindingSplineMode__Curve                                                 = 0,
	EPCGPathfindingSplineMode__Linear                                                = 1
};

/// Enum /Script/PCG.EPCGPathfindingCostFunctionMode
/// Size: 0x01 (1 bytes)
enum class EPCGPathfindingCostFunctionMode : uint8_t
{
	EPCGPathfindingCostFunctionMode__Distance                                        = 0,
	EPCGPathfindingCostFunctionMode__FitnessScore                                    = 1,
	EPCGPathfindingCostFunctionMode__CostMultiplier                                  = 2
};

/// Enum /Script/PCG.EPCGPointNeighborhoodDensityMode
/// Size: 0x04 (4 bytes)
enum class EPCGPointNeighborhoodDensityMode : uint32_t
{
	EPCGPointNeighborhoodDensityMode__None                                           = 0,
	EPCGPointNeighborhoodDensityMode__SetNormalizedDistanceToDensity                 = 1,
	EPCGPointNeighborhoodDensityMode__SetAverageDensity                              = 2
};

/// Enum /Script/PCG.EPCGPrintVerbosity
/// Size: 0x01 (1 bytes)
enum class EPCGPrintVerbosity : uint8_t
{
	EPCGPrintVerbosity__Log                                                          = 5,
	EPCGPrintVerbosity__Warning                                                      = 3,
	EPCGPrintVerbosity__Error                                                        = 2
};

/// Enum /Script/PCG.EPCGProjectionColorBlendMode
/// Size: 0x01 (1 bytes)
enum class EPCGProjectionColorBlendMode : uint8_t
{
	EPCGProjectionColorBlendMode__SourceValue                                        = 0,
	EPCGProjectionColorBlendMode__TargetValue                                        = 1,
	EPCGProjectionColorBlendMode__Add                                                = 2,
	EPCGProjectionColorBlendMode__Subtract                                           = 3,
	EPCGProjectionColorBlendMode__Multiply                                           = 4
};

/// Enum /Script/PCG.EPCGProjectionTagMergeMode
/// Size: 0x01 (1 bytes)
enum class EPCGProjectionTagMergeMode : uint8_t
{
	EPCGProjectionTagMergeMode__Source                                               = 0,
	EPCGProjectionTagMergeMode__Target                                               = 1,
	EPCGProjectionTagMergeMode__Both                                                 = 2
};

/// Enum /Script/PCG.EPCGTextureMappingMethod
/// Size: 0x01 (1 bytes)
enum class EPCGTextureMappingMethod : uint8_t
{
	EPCGTextureMappingMethod__Planar                                                 = 0,
	EPCGTextureMappingMethod__UVCoordinates                                          = 1
};

/// Enum /Script/PCG.EPCGSelectGrammarComparator
/// Size: 0x02 (2 bytes)
enum class EPCGSelectGrammarComparator : uint16_t
{
	EPCGSelectGrammarComparator__BinaryOps                                           = 32,
	EPCGSelectGrammarComparator__Select                                              = 33,
	EPCGSelectGrammarComparator__LessThan                                            = 34,
	EPCGSelectGrammarComparator__LessThanEqualTo                                     = 35,
	EPCGSelectGrammarComparator__EqualTo                                             = 36,
	EPCGSelectGrammarComparator__GreaterThanEqualTo                                  = 37,
	EPCGSelectGrammarComparator__GreaterThan                                         = 38,
	EPCGSelectGrammarComparator__TernaryOps                                          = 64,
	EPCGSelectGrammarComparator__RangeExclusive                                      = 65,
	EPCGSelectGrammarComparator__RangeInclusive                                      = 66
};

/// Enum /Script/PCG.EPCGSortMethod
/// Size: 0x01 (1 bytes)
enum class EPCGSortMethod : uint8_t
{
	EPCGSortMethod__Ascending                                                        = 0,
	EPCGSortMethod__Descending                                                       = 1
};

/// Enum /Script/PCG.EPCGReverseSplineOperation
/// Size: 0x04 (4 bytes)
enum class EPCGReverseSplineOperation : uint32_t
{
	EPCGReverseSplineOperation__Reverse                                              = 0,
	EPCGReverseSplineOperation__ForceClockwise                                       = 1,
	EPCGReverseSplineOperation__ForceCounterClockwise                                = 2
};

/// Enum /Script/PCG.EPCGSplitAxis
/// Size: 0x04 (4 bytes)
enum class EPCGSplitAxis : uint32_t
{
	EPCGSplitAxis__X                                                                 = 0,
	EPCGSplitAxis__Y                                                                 = 1,
	EPCGSplitAxis__Z                                                                 = 2
};

/// Enum /Script/PCG.EPCGUserParameterSource
/// Size: 0x01 (1 bytes)
enum class EPCGUserParameterSource : uint8_t
{
	EPCGUserParameterSource__Current                                                 = 0,
	EPCGUserParameterSource__Upstream                                                = 1,
	EPCGUserParameterSource__Root                                                    = 2
};

/// Enum /Script/PCG.EPCGWorldRaycastMode
/// Size: 0x01 (1 bytes)
enum class EPCGWorldRaycastMode : uint8_t
{
	EPCGWorldRaycastMode__Infinite                                                   = 0,
	EPCGWorldRaycastMode__ScaledVector                                               = 1,
	EPCGWorldRaycastMode__NormalizedWithLength                                       = 2,
	EPCGWorldRaycastMode__Segments                                                   = 3
};

/// Enum /Script/PCG.EPCGKernelType
/// Size: 0x01 (1 bytes)
enum class EPCGKernelType : uint8_t
{
	EPCGKernelType__PointProcessor                                                   = 0,
	EPCGKernelType__PointGenerator                                                   = 1,
	EPCGKernelType__Custom                                                           = 2
};

/// Enum /Script/PCG.EPCGDispatchThreadCount
/// Size: 0x01 (1 bytes)
enum class EPCGDispatchThreadCount : uint8_t
{
	EPCGDispatchThreadCount__FromFirstOutputPin                                      = 0,
	EPCGDispatchThreadCount__Fixed                                                   = 1,
	EPCGDispatchThreadCount__FromProductOfInputPins                                  = 2
};

/// Enum /Script/PCG.EPCGPinInitMode
/// Size: 0x01 (1 bytes)
enum class EPCGPinInitMode : uint8_t
{
	EPCGPinInitMode__FromInputPins                                                   = 0,
	EPCGPinInitMode__Custom                                                          = 1
};

/// Enum /Script/PCG.EPCGDataCountMode
/// Size: 0x01 (1 bytes)
enum class EPCGDataCountMode : uint8_t
{
	EPCGDataCountMode__FromInputData                                                 = 0,
	EPCGDataCountMode__Fixed                                                         = 1
};

/// Enum /Script/PCG.EPCGElementCountMode
/// Size: 0x01 (1 bytes)
enum class EPCGElementCountMode : uint8_t
{
	EPCGElementCountMode__FromInputData                                              = 0,
	EPCGElementCountMode__Fixed                                                      = 1
};

/// Enum /Script/PCG.EPCGDataMultiplicity
/// Size: 0x01 (1 bytes)
enum class EPCGDataMultiplicity : uint8_t
{
	EPCGDataMultiplicity__Pairwise                                                   = 0,
	EPCGDataMultiplicity__CartesianProduct                                           = 1
};

/// Enum /Script/PCG.EPCGElementMultiplicity
/// Size: 0x01 (1 bytes)
enum class EPCGElementMultiplicity : uint8_t
{
	EPCGElementMultiplicity__Product                                                 = 0,
	EPCGElementMultiplicity__Sum                                                     = 1
};

/// Enum /Script/PCG.EPCGAttributeInheritanceMode
/// Size: 0x01 (1 bytes)
enum class EPCGAttributeInheritanceMode : uint8_t
{
	EPCGAttributeInheritanceMode__None                                               = 0,
	EPCGAttributeInheritanceMode__CopyAttributeSetup                                 = 1
};

/// Enum /Script/PCG.EPCGCollisionQueryFlag
/// Size: 0x01 (1 bytes)
enum class EPCGCollisionQueryFlag : uint8_t
{
	EPCGCollisionQueryFlag__Simple                                                   = 0,
	EPCGCollisionQueryFlag__Complex                                                  = 1,
	EPCGCollisionQueryFlag__SimpleFirst                                              = 2,
	EPCGCollisionQueryFlag__ComplexFirst                                             = 3
};

/// Enum /Script/PCG.EPCGDifferenceDensityFunction
/// Size: 0x01 (1 bytes)
enum class EPCGDifferenceDensityFunction : uint8_t
{
	EPCGDifferenceDensityFunction__Minimum                                           = 0,
	EPCGDifferenceDensityFunction__ClampedSubstraction                               = 1,
	EPCGDifferenceDensityFunction__Binary                                            = 2
};

/// Enum /Script/PCG.EPCGDifferenceMode
/// Size: 0x01 (1 bytes)
enum class EPCGDifferenceMode : uint8_t
{
	EPCGDifferenceMode__Inferred                                                     = 0,
	EPCGDifferenceMode__Continuous                                                   = 1,
	EPCGDifferenceMode__Discrete                                                     = 2
};

/// Enum /Script/PCG.EPCGIntersectionDensityFunction
/// Size: 0x01 (1 bytes)
enum class EPCGIntersectionDensityFunction : uint8_t
{
	EPCGIntersectionDensityFunction__Multiply                                        = 0,
	EPCGIntersectionDensityFunction__Minimum                                         = 1
};

/// Enum /Script/PCG.EPCGTextureColorChannel
/// Size: 0x01 (1 bytes)
enum class EPCGTextureColorChannel : uint8_t
{
	EPCGTextureColorChannel__Red                                                     = 0,
	EPCGTextureColorChannel__Green                                                   = 1,
	EPCGTextureColorChannel__Blue                                                    = 2,
	EPCGTextureColorChannel__Alpha                                                   = 3
};

/// Enum /Script/PCG.EPCGTextureDensityFunction
/// Size: 0x01 (1 bytes)
enum class EPCGTextureDensityFunction : uint8_t
{
	EPCGTextureDensityFunction__Ignore                                               = 0,
	EPCGTextureDensityFunction__Multiply                                             = 1
};

/// Enum /Script/PCG.EPCGTextureFilter
/// Size: 0x01 (1 bytes)
enum class EPCGTextureFilter : uint8_t
{
	EPCGTextureFilter__Point                                                         = 0,
	EPCGTextureFilter__Bilinear                                                      = 1
};

/// Enum /Script/PCG.EPCGTextureAddressMode
/// Size: 0x01 (1 bytes)
enum class EPCGTextureAddressMode : uint8_t
{
	EPCGTextureAddressMode__Clamp                                                    = 0,
	EPCGTextureAddressMode__Wrap                                                     = 1
};

/// Enum /Script/PCG.EPCGUnionType
/// Size: 0x01 (1 bytes)
enum class EPCGUnionType : uint8_t
{
	EPCGUnionType__LeftToRightPriority                                               = 0,
	EPCGUnionType__RightToLeftPriority                                               = 1,
	EPCGUnionType__KeepAll                                                           = 2
};

/// Enum /Script/PCG.EPCGUnionDensityFunction
/// Size: 0x01 (1 bytes)
enum class EPCGUnionDensityFunction : uint8_t
{
	EPCGUnionDensityFunction__Maximum                                                = 0,
	EPCGUnionDensityFunction__ClampedAddition                                        = 1,
	EPCGUnionDensityFunction__Binary                                                 = 2
};

/// Enum /Script/PCG.EPCGWorldQueryFilterByTag
/// Size: 0x04 (4 bytes)
enum class EPCGWorldQueryFilterByTag : uint32_t
{
	EPCGWorldQueryFilterByTag__NoTagFilter                                           = 0,
	EPCGWorldQueryFilterByTag__IncludeTagged                                         = 1,
	EPCGWorldQueryFilterByTag__ExcludeTagged                                         = 2
};

/// Enum /Script/PCG.EPCGWorldQuerySelectLandscapeHits
/// Size: 0x01 (1 bytes)
enum class EPCGWorldQuerySelectLandscapeHits : uint8_t
{
	EPCGWorldQuerySelectLandscapeHits__Exclude                                       = 0,
	EPCGWorldQuerySelectLandscapeHits__Include                                       = 1,
	EPCGWorldQuerySelectLandscapeHits__Require                                       = 2
};

/// Enum /Script/PCG.EPCGMetadataBitwiseOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataBitwiseOperation : uint16_t
{
	EPCGMetadataBitwiseOperation__And                                                = 0,
	EPCGMetadataBitwiseOperation__Not                                                = 1,
	EPCGMetadataBitwiseOperation__Or                                                 = 2,
	EPCGMetadataBitwiseOperation__Xor                                                = 3
};

/// Enum /Script/PCG.EPCGMetadataBooleanOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataBooleanOperation : uint16_t
{
	EPCGMetadataBooleanOperation__And                                                = 0,
	EPCGMetadataBooleanOperation__Not                                                = 1,
	EPCGMetadataBooleanOperation__Or                                                 = 2,
	EPCGMetadataBooleanOperation__Xor                                                = 3
};

/// Enum /Script/PCG.EPCGMetadataCompareOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataCompareOperation : uint16_t
{
	EPCGMetadataCompareOperation__Equal                                              = 0,
	EPCGMetadataCompareOperation__NotEqual                                           = 1,
	EPCGMetadataCompareOperation__Greater                                            = 2,
	EPCGMetadataCompareOperation__GreaterOrEqual                                     = 3,
	EPCGMetadataCompareOperation__Less                                               = 4,
	EPCGMetadataCompareOperation__LessOrEqual                                        = 5
};

/// Enum /Script/PCG.EPCGMetadataMakeVector3
/// Size: 0x01 (1 bytes)
enum class EPCGMetadataMakeVector3 : uint8_t
{
	EPCGMetadataMakeVector3__ThreeValues                                             = 0,
	EPCGMetadataMakeVector3__Vector2AndValue                                         = 1
};

/// Enum /Script/PCG.EPCGMetadataMakeVector4
/// Size: 0x01 (1 bytes)
enum class EPCGMetadataMakeVector4 : uint8_t
{
	EPCGMetadataMakeVector4__FourValues                                              = 0,
	EPCGMetadataMakeVector4__Vector2AndTwoValues                                     = 1,
	EPCGMetadataMakeVector4__TwoVector2                                              = 2,
	EPCGMetadataMakeVector4__Vector3AndValue                                         = 3
};

/// Enum /Script/PCG.EPCGMetadataMathsOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataMathsOperation : uint16_t
{
	EPCGMetadataMathsOperation__UnaryOp                                              = 1024,
	EPCGMetadataMathsOperation__Sign                                                 = 1025,
	EPCGMetadataMathsOperation__Frac                                                 = 1026,
	EPCGMetadataMathsOperation__Truncate                                             = 1027,
	EPCGMetadataMathsOperation__Round                                                = 1028,
	EPCGMetadataMathsOperation__Sqrt                                                 = 1029,
	EPCGMetadataMathsOperation__Abs                                                  = 1030,
	EPCGMetadataMathsOperation__Floor                                                = 1031,
	EPCGMetadataMathsOperation__Ceil                                                 = 1032,
	EPCGMetadataMathsOperation__OneMinus                                             = 1033,
	EPCGMetadataMathsOperation__Inc                                                  = 1034,
	EPCGMetadataMathsOperation__Dec                                                  = 1035,
	EPCGMetadataMathsOperation__Negate                                               = 1036,
	EPCGMetadataMathsOperation__BinaryOp                                             = 2048,
	EPCGMetadataMathsOperation__Add                                                  = 2049,
	EPCGMetadataMathsOperation__Subtract                                             = 2050,
	EPCGMetadataMathsOperation__Multiply                                             = 2051,
	EPCGMetadataMathsOperation__Divide                                               = 2052,
	EPCGMetadataMathsOperation__Max                                                  = 2053,
	EPCGMetadataMathsOperation__Min                                                  = 2054,
	EPCGMetadataMathsOperation__Pow                                                  = 2055,
	EPCGMetadataMathsOperation__ClampMin                                             = 2056,
	EPCGMetadataMathsOperation__ClampMax                                             = 2057,
	EPCGMetadataMathsOperation__Modulo                                               = 2058,
	EPCGMetadataMathsOperation__Set                                                  = 2059,
	EPCGMetadataMathsOperation__TernaryOp                                            = 4096,
	EPCGMetadataMathsOperation__Clamp                                                = 4097,
	EPCGMetadataMathsOperation__Lerp                                                 = 4098
};

/// Enum /Script/PCG.EPCGMetadataSettingsBaseMode
/// Size: 0x01 (1 bytes)
enum class EPCGMetadataSettingsBaseMode : uint8_t
{
	EPCGMetadataSettingsBaseMode__Inferred                                           = 0,
	EPCGMetadataSettingsBaseMode__NoBroadcast                                        = 1,
	EPCGMetadataSettingsBaseMode__Broadcast                                          = 2
};

/// Enum /Script/PCG.EPCGMetadataSettingsBaseTypes
/// Size: 0x01 (1 bytes)
enum class EPCGMetadataSettingsBaseTypes : uint8_t
{
	EPCGMetadataSettingsBaseTypes__AutoUpcastTypes                                   = 0,
	EPCGMetadataSettingsBaseTypes__StrictTypes                                       = 1
};

/// Enum /Script/PCG.EPCGMetadataRotatorOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataRotatorOperation : uint16_t
{
	EPCGMetadataRotatorOperation__RotatorOp                                          = 0,
	EPCGMetadataRotatorOperation__Combine                                            = 1,
	EPCGMetadataRotatorOperation__Invert                                             = 2,
	EPCGMetadataRotatorOperation__Lerp                                               = 3,
	EPCGMetadataRotatorOperation__Normalize                                          = 4,
	EPCGMetadataRotatorOperation__TransformOp                                        = 100,
	EPCGMetadataRotatorOperation__TransformRotation                                  = 101,
	EPCGMetadataRotatorOperation__InverseTransformRotation                           = 102
};

/// Enum /Script/PCG.EPCGMetadataStringOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataStringOperation : uint16_t
{
	EPCGMetadataStringOperation__Append                                              = 0,
	EPCGMetadataStringOperation__Replace                                             = 1
};

/// Enum /Script/PCG.EPCGMetadataTransformOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataTransformOperation : uint16_t
{
	EPCGMetadataTransformOperation__Compose                                          = 0,
	EPCGMetadataTransformOperation__Invert                                           = 1,
	EPCGMetadataTransformOperation__Lerp                                             = 2
};

/// Enum /Script/PCG.EPCGTransformLerpMode
/// Size: 0x02 (2 bytes)
enum class EPCGTransformLerpMode : uint16_t
{
	EPCGTransformLerpMode__QuatInterp                                                = 0,
	EPCGTransformLerpMode__EulerInterp                                               = 1,
	EPCGTransformLerpMode__DualQuatInterp                                            = 2
};

/// Enum /Script/PCG.EPCGMetadataTrigOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataTrigOperation : uint16_t
{
	EPCGMetadataTrigOperation__Acos                                                  = 0,
	EPCGMetadataTrigOperation__Asin                                                  = 1,
	EPCGMetadataTrigOperation__Atan                                                  = 2,
	EPCGMetadataTrigOperation__Atan2                                                 = 3,
	EPCGMetadataTrigOperation__Cos                                                   = 4,
	EPCGMetadataTrigOperation__Sin                                                   = 5,
	EPCGMetadataTrigOperation__Tan                                                   = 6,
	EPCGMetadataTrigOperation__DegToRad                                              = 7,
	EPCGMetadataTrigOperation__RadToDeg                                              = 8
};

/// Enum /Script/PCG.EPCGMetadataVectorOperation
/// Size: 0x02 (2 bytes)
enum class EPCGMetadataVectorOperation : uint16_t
{
	EPCGMetadataVectorOperation__VectorOp                                            = 0,
	EPCGMetadataVectorOperation__Cross                                               = 1,
	EPCGMetadataVectorOperation__Dot                                                 = 2,
	EPCGMetadataVectorOperation__Distance                                            = 3,
	EPCGMetadataVectorOperation__Normalize                                           = 4,
	EPCGMetadataVectorOperation__Length                                              = 5,
	EPCGMetadataVectorOperation__RotateAroundAxis                                    = 6,
	EPCGMetadataVectorOperation__TransformOp                                         = 100,
	EPCGMetadataVectorOperation__TransformDirection                                  = 101,
	EPCGMetadataVectorOperation__TransformLocation                                   = 102,
	EPCGMetadataVectorOperation__InverseTransformDirection                           = 103,
	EPCGMetadataVectorOperation__InverseTransformLocation                            = 104
};

/// Enum /Script/PCG.EPCGActorSelection
/// Size: 0x01 (1 bytes)
enum class EPCGActorSelection : uint8_t
{
	EPCGActorSelection__ByTag                                                        = 0,
	EPCGActorSelection__ByName                                                       = 1,
	EPCGActorSelection__ByClass                                                      = 2,
	EPCGActorSelection__ByPath                                                       = 3,
	EPCGActorSelection__Unknown                                                      = 4
};

/// Enum /Script/PCG.EPCGComponentSelection
/// Size: 0x01 (1 bytes)
enum class EPCGComponentSelection : uint8_t
{
	EPCGComponentSelection__ByTag                                                    = 0,
	EPCGComponentSelection__ByClass                                                  = 1,
	EPCGComponentSelection__Unknown                                                  = 2
};

/// Enum /Script/PCG.EPCGActorFilter
/// Size: 0x01 (1 bytes)
enum class EPCGActorFilter : uint8_t
{
	EPCGActorFilter__Self                                                            = 0,
	EPCGActorFilter__Parent                                                          = 1,
	EPCGActorFilter__Root                                                            = 2,
	EPCGActorFilter__AllWorldActors                                                  = 3,
	EPCGActorFilter__Original                                                        = 4,
	EPCGActorFilter__FromInput                                                       = 5
};

/// Enum /Script/PCG.EPCGAttributeNoiseMode
/// Size: 0x01 (1 bytes)
enum class EPCGAttributeNoiseMode : uint8_t
{
	EPCGAttributeNoiseMode__Set                                                      = 0,
	EPCGAttributeNoiseMode__Minimum                                                  = 1,
	EPCGAttributeNoiseMode__Maximum                                                  = 2,
	EPCGAttributeNoiseMode__Add                                                      = 3,
	EPCGAttributeNoiseMode__Multiply                                                 = 4
};

/// Enum /Script/PCG.EPCGAttributeReduceOperation
/// Size: 0x04 (4 bytes)
enum class EPCGAttributeReduceOperation : uint32_t
{
	EPCGAttributeReduceOperation__Average                                            = 0,
	EPCGAttributeReduceOperation__Max                                                = 1,
	EPCGAttributeReduceOperation__Min                                                = 2,
	EPCGAttributeReduceOperation__Sum                                                = 3,
	EPCGAttributeReduceOperation__Join                                               = 4
};

/// Enum /Script/PCG.EPCGAttributeSelectOperation
/// Size: 0x04 (4 bytes)
enum class EPCGAttributeSelectOperation : uint32_t
{
	EPCGAttributeSelectOperation__Min                                                = 0,
	EPCGAttributeSelectOperation__Max                                                = 1,
	EPCGAttributeSelectOperation__Median                                             = 2
};

/// Enum /Script/PCG.EPCGAttributeSelectAxis
/// Size: 0x04 (4 bytes)
enum class EPCGAttributeSelectAxis : uint32_t
{
	EPCGAttributeSelectAxis__X                                                       = 0,
	EPCGAttributeSelectAxis__Y                                                       = 1,
	EPCGAttributeSelectAxis__Z                                                       = 2,
	EPCGAttributeSelectAxis__W                                                       = 3,
	EPCGAttributeSelectAxis__CustomAxis                                              = 4
};

/// Enum /Script/PCG.EPCGBoundsModifierMode
/// Size: 0x01 (1 bytes)
enum class EPCGBoundsModifierMode : uint8_t
{
	EPCGBoundsModifierMode__Set                                                      = 0,
	EPCGBoundsModifierMode__Intersect                                                = 1,
	EPCGBoundsModifierMode__Include                                                  = 2,
	EPCGBoundsModifierMode__Translate                                                = 3,
	EPCGBoundsModifierMode__Scale                                                    = 4
};

/// Enum /Script/PCG.EPCGCopyPointsInheritanceMode
/// Size: 0x01 (1 bytes)
enum class EPCGCopyPointsInheritanceMode : uint8_t
{
	EPCGCopyPointsInheritanceMode__Relative                                          = 0,
	EPCGCopyPointsInheritanceMode__Source                                            = 1,
	EPCGCopyPointsInheritanceMode__Target                                            = 2
};

/// Enum /Script/PCG.EPCGCopyPointsTagInheritanceMode
/// Size: 0x01 (1 bytes)
enum class EPCGCopyPointsTagInheritanceMode : uint8_t
{
	EPCGCopyPointsTagInheritanceMode__Both                                           = 0,
	EPCGCopyPointsTagInheritanceMode__Source                                         = 1,
	EPCGCopyPointsTagInheritanceMode__Target                                         = 2
};

/// Enum /Script/PCG.EPCGCopyPointsMetadataInheritanceMode
/// Size: 0x01 (1 bytes)
enum class EPCGCopyPointsMetadataInheritanceMode : uint8_t
{
	EPCGCopyPointsMetadataInheritanceMode__SourceFirst                               = 0,
	EPCGCopyPointsMetadataInheritanceMode__TargetFirst                               = 1,
	EPCGCopyPointsMetadataInheritanceMode__SourceOnly                                = 2,
	EPCGCopyPointsMetadataInheritanceMode__TargetOnly                                = 3,
	EPCGCopyPointsMetadataInheritanceMode__None                                      = 4
};

/// Enum /Script/PCG.EPCGSphereGeneration
/// Size: 0x01 (1 bytes)
enum class EPCGSphereGeneration : uint8_t
{
	EPCGSphereGeneration__Geodesic                                                   = 0,
	EPCGSphereGeneration__Angle                                                      = 1,
	EPCGSphereGeneration__Segments                                                   = 2,
	EPCGSphereGeneration__Random                                                     = 3,
	EPCGSphereGeneration__Poisson                                                    = 4
};

/// Enum /Script/PCG.EPCGGeodesicSphereRepresentation
/// Size: 0x01 (1 bytes)
enum class EPCGGeodesicSphereRepresentation : uint8_t
{
	EPCGGeodesicSphereRepresentation__Icosahedron                                    = 0
};

/// Enum /Script/PCG.EPCGSpherePointOrientation
/// Size: 0x01 (1 bytes)
enum class EPCGSpherePointOrientation : uint8_t
{
	EPCGSpherePointOrientation__Radial                                               = 0,
	EPCGSpherePointOrientation__Centric                                              = 1,
	EPCGSpherePointOrientation__None                                                 = 2
};

/// Enum /Script/PCG.EPCGCreateSplineMode
/// Size: 0x01 (1 bytes)
enum class EPCGCreateSplineMode : uint8_t
{
	EPCGCreateSplineMode__CreateDataOnly                                             = 0,
	EPCGCreateSplineMode__CreateComponent                                            = 1
};

/// Enum /Script/PCG.EPCGGetDataFromActorMode
/// Size: 0x01 (1 bytes)
enum class EPCGGetDataFromActorMode : uint8_t
{
	EPCGGetDataFromActorMode__ParseActorComponents                                   = 0,
	EPCGGetDataFromActorMode__GetSinglePoint                                         = 1,
	EPCGGetDataFromActorMode__GetDataFromProperty                                    = 2,
	EPCGGetDataFromActorMode__GetDataFromPCGComponent                                = 3,
	EPCGGetDataFromActorMode__GetDataFromPCGComponentOrParseComponents               = 4,
	EPCGGetDataFromActorMode__GetActorReference                                      = 5,
	EPCGGetDataFromActorMode__GetComponentsReference                                 = 6
};

/// Enum /Script/PCG.EPCGFilterByTagOperation
/// Size: 0x04 (4 bytes)
enum class EPCGFilterByTagOperation : uint32_t
{
	EPCGFilterByTagOperation__KeepTagged                                             = 0,
	EPCGFilterByTagOperation__RemoveTagged                                           = 1
};

/// Enum /Script/PCG.EPCGProxyInterfaceMode
/// Size: 0x01 (1 bytes)
enum class EPCGProxyInterfaceMode : uint8_t
{
	EPCGProxyInterfaceMode__ByNativeElement                                          = 0,
	EPCGProxyInterfaceMode__ByBlueprintElement                                       = 1,
	EPCGProxyInterfaceMode__BySettings                                               = 2
};

/// Enum /Script/PCG.EPCGMatchMaxDistanceMode
/// Size: 0x04 (4 bytes)
enum class EPCGMatchMaxDistanceMode : uint32_t
{
	EPCGMatchMaxDistanceMode__NoMaxDistance                                          = 0,
	EPCGMatchMaxDistanceMode__UseConstantMaxDistance                                 = 1,
	EPCGMatchMaxDistanceMode__AttributeMaxDistance                                   = 2
};

/// Enum /Script/PCG.EPCGPointExtentsModifierMode
/// Size: 0x01 (1 bytes)
enum class EPCGPointExtentsModifierMode : uint8_t
{
	EPCGPointExtentsModifierMode__Set                                                = 0,
	EPCGPointExtentsModifierMode__Minimum                                            = 1,
	EPCGPointExtentsModifierMode__Maximum                                            = 2,
	EPCGPointExtentsModifierMode__Add                                                = 3,
	EPCGPointExtentsModifierMode__Multiply                                           = 4
};

/// Enum /Script/PCG.EPCGSelfPruningType
/// Size: 0x01 (1 bytes)
enum class EPCGSelfPruningType : uint8_t
{
	EPCGSelfPruningType__LargeToSmall                                                = 0,
	EPCGSelfPruningType__SmallToLarge                                                = 1,
	EPCGSelfPruningType__AllEqual                                                    = 2,
	EPCGSelfPruningType__None                                                        = 3,
	EPCGSelfPruningType__RemoveDuplicates                                            = 4
};

/// Enum /Script/PCG.PCGSpatialNoiseMode
/// Size: 0x04 (4 bytes)
enum class PCGSpatialNoiseMode : uint32_t
{
	PCGSpatialNoiseMode__Perlin2D                                                    = 0,
	PCGSpatialNoiseMode__Caustic2D                                                   = 1,
	PCGSpatialNoiseMode__Voronoi2D                                                   = 2,
	PCGSpatialNoiseMode__FractionalBrownian2D                                        = 3,
	PCGSpatialNoiseMode__EdgeMask2D                                                  = 4
};

/// Enum /Script/PCG.PCGSpatialNoiseMask2DMode
/// Size: 0x04 (4 bytes)
enum class PCGSpatialNoiseMask2DMode : uint32_t
{
	PCGSpatialNoiseMask2DMode__Perlin                                                = 0,
	PCGSpatialNoiseMask2DMode__Caustic                                               = 1,
	PCGSpatialNoiseMask2DMode__FractionalBrownian                                    = 2
};

/// Enum /Script/PCG.EPCGSpawnActorOption
/// Size: 0x01 (1 bytes)
enum class EPCGSpawnActorOption : uint8_t
{
	EPCGSpawnActorOption__CollapseActors                                             = 0,
	EPCGSpawnActorOption__MergePCGOnly                                               = 1,
	EPCGSpawnActorOption__NoMerging                                                  = 2
};

/// Enum /Script/PCG.EPCGSpawnActorGenerationTrigger
/// Size: 0x01 (1 bytes)
enum class EPCGSpawnActorGenerationTrigger : uint8_t
{
	EPCGSpawnActorGenerationTrigger__Default                                         = 0,
	EPCGSpawnActorGenerationTrigger__ForceGenerate                                   = 1,
	EPCGSpawnActorGenerationTrigger__DoNotGenerateInEditor                           = 2,
	EPCGSpawnActorGenerationTrigger__DoNotGenerate                                   = 3
};

/// Enum /Script/PCG.EPCGSplineMeshForwardAxis
/// Size: 0x04 (4 bytes)
enum class EPCGSplineMeshForwardAxis : uint32_t
{
	EPCGSplineMeshForwardAxis__X                                                     = 0,
	EPCGSplineMeshForwardAxis__Y                                                     = 1,
	EPCGSplineMeshForwardAxis__Z                                                     = 2
};

/// Enum /Script/PCG.EPCGSplineSamplingMode
/// Size: 0x01 (1 bytes)
enum class EPCGSplineSamplingMode : uint8_t
{
	EPCGSplineSamplingMode__Subdivision                                              = 0,
	EPCGSplineSamplingMode__Distance                                                 = 1,
	EPCGSplineSamplingMode__NumberOfSamples                                          = 2
};

/// Enum /Script/PCG.EPCGSplineSamplingDimension
/// Size: 0x01 (1 bytes)
enum class EPCGSplineSamplingDimension : uint8_t
{
	EPCGSplineSamplingDimension__OnSpline                                            = 0,
	EPCGSplineSamplingDimension__OnHorizontal                                        = 1,
	EPCGSplineSamplingDimension__OnVertical                                          = 2,
	EPCGSplineSamplingDimension__OnVolume                                            = 3,
	EPCGSplineSamplingDimension__OnInterior                                          = 4
};

/// Enum /Script/PCG.EPCGSplineSamplingFill
/// Size: 0x01 (1 bytes)
enum class EPCGSplineSamplingFill : uint8_t
{
	EPCGSplineSamplingFill__Fill                                                     = 0,
	EPCGSplineSamplingFill__EdgesOnly                                                = 1
};

/// Enum /Script/PCG.EPCGSplineSamplingInteriorOrientation
/// Size: 0x01 (1 bytes)
enum class EPCGSplineSamplingInteriorOrientation : uint8_t
{
	EPCGSplineSamplingInteriorOrientation__Uniform                                   = 0,
	EPCGSplineSamplingInteriorOrientation__FollowCurvature                           = 1
};

/// Enum /Script/PCG.EPCGSplineSamplingSeedingMode
/// Size: 0x01 (1 bytes)
enum class EPCGSplineSamplingSeedingMode : uint8_t
{
	EPCGSplineSamplingSeedingMode__SeedFromPosition                                  = 0,
	EPCGSplineSamplingSeedingMode__SeedFromIndex                                     = 1
};

/// Enum /Script/PCG.EPCGElementSource
/// Size: 0x04 (4 bytes)
enum class EPCGElementSource : uint32_t
{
	EPCGElementSource__Trivial                                                       = 0,
	EPCGElementSource__TrivialPostGraph                                              = 1,
	EPCGElementSource__Gather                                                        = 2,
	EPCGElementSource__FromNode                                                      = 3,
	EPCGElementSource__FromCookedSettings                                            = 4
};

/// Enum /Script/PCG.EPCGLandscapeCacheSerializationMode
/// Size: 0x01 (1 bytes)
enum class EPCGLandscapeCacheSerializationMode : uint8_t
{
	EPCGLandscapeCacheSerializationMode__SerializeOnlyAtCook                         = 0,
	EPCGLandscapeCacheSerializationMode__NeverSerialize                              = 1,
	EPCGLandscapeCacheSerializationMode__AlwaysSerialize                             = 2
};

/// Enum /Script/PCG.EPCGLandscapeCacheSerializationContents
/// Size: 0x01 (1 bytes)
enum class EPCGLandscapeCacheSerializationContents : uint8_t
{
	EPCGLandscapeCacheSerializationContents__SerializeOnlyPositionsAndNormals        = 0,
	EPCGLandscapeCacheSerializationContents__SerializeOnlyLayerData                  = 1,
	EPCGLandscapeCacheSerializationContents__SerializeAll                            = 2
};

/// Enum /Script/PCG.EPCGMeshSelectorMaterialOverrideMode
/// Size: 0x01 (1 bytes)
enum class EPCGMeshSelectorMaterialOverrideMode : uint8_t
{
	EPCGMeshSelectorMaterialOverrideMode__NoOverride                                 = 0,
	EPCGMeshSelectorMaterialOverrideMode__StaticOverride                             = 1,
	EPCGMeshSelectorMaterialOverrideMode__ByAttributeOverride                        = 2
};

/// Enum /Script/PCG.EPCGComponentInput
/// Size: 0x01 (1 bytes)
enum class EPCGComponentInput : uint8_t
{
	EPCGComponentInput__Actor                                                        = 0,
	EPCGComponentInput__Landscape                                                    = 1,
	EPCGComponentInput__Other                                                        = 2
};

/// Enum /Script/PCG.EPCGComponentGenerationTrigger
/// Size: 0x01 (1 bytes)
enum class EPCGComponentGenerationTrigger : uint8_t
{
	EPCGComponentGenerationTrigger__GenerateOnLoad                                   = 0,
	EPCGComponentGenerationTrigger__GenerateOnDemand                                 = 1,
	EPCGComponentGenerationTrigger__GenerateAtRuntime                                = 2
};

/// Enum /Script/PCG.EPCGComponentDirtyFlag
/// Size: 0x01 (1 bytes)
enum class EPCGComponentDirtyFlag : uint8_t
{
	EPCGComponentDirtyFlag__None                                                     = 0,
	EPCGComponentDirtyFlag__Actor                                                    = 1,
	EPCGComponentDirtyFlag__Landscape                                                = 2,
	EPCGComponentDirtyFlag__Input                                                    = 4,
	EPCGComponentDirtyFlag__Data                                                     = 8,
	EPCGComponentDirtyFlag__All                                                      = 15
};

/// Enum /Script/PCG.EPCGExecutionPhase
/// Size: 0x01 (1 bytes)
enum class EPCGExecutionPhase : uint8_t
{
	EPCGExecutionPhase__NotExecuted                                                  = 0,
	EPCGExecutionPhase__PrepareData                                                  = 1,
	EPCGExecutionPhase__Execute                                                      = 2,
	EPCGExecutionPhase__PostExecute                                                  = 3,
	EPCGExecutionPhase__Done                                                         = 4
};

/// Enum /Script/PCG.EPCGDebugVisScaleMethod
/// Size: 0x01 (1 bytes)
enum class EPCGDebugVisScaleMethod : uint8_t
{
	EPCGDebugVisScaleMethod__Relative                                                = 0,
	EPCGDebugVisScaleMethod__Absolute                                                = 1,
	EPCGDebugVisScaleMethod__Extents                                                 = 2
};

/// Enum /Script/PCG.EPCGPinUsage
/// Size: 0x01 (1 bytes)
enum class EPCGPinUsage : uint8_t
{
	EPCGPinUsage__Normal                                                             = 0,
	EPCGPinUsage__Loop                                                               = 1,
	EPCGPinUsage__Feedback                                                           = 2,
	EPCGPinUsage__DependencyOnly                                                     = 3
};

/// Enum /Script/PCG.EPCGPinStatus
/// Size: 0x01 (1 bytes)
enum class EPCGPinStatus : uint8_t
{
	EPCGPinStatus__Normal                                                            = 0,
	EPCGPinStatus__Required                                                          = 1,
	EPCGPinStatus__Advanced                                                          = 2,
	EPCGPinStatus__OverrideOrUserParam                                               = 3
};

/// Enum /Script/PCG.EPCGTypeConversion
/// Size: 0x01 (1 bytes)
enum class EPCGTypeConversion : uint8_t
{
	EPCGTypeConversion__NoConversionRequired                                         = 0,
	EPCGTypeConversion__CollapseToPoint                                              = 1,
	EPCGTypeConversion__Filter                                                       = 2,
	EPCGTypeConversion__MakeConcrete                                                 = 3,
	EPCGTypeConversion__SplineToSurface                                              = 4,
	EPCGTypeConversion__Failed                                                       = 5
};

/// Enum /Script/PCG.EPCGPointProperties
/// Size: 0x01 (1 bytes)
enum class EPCGPointProperties : uint8_t
{
	EPCGPointProperties__Density                                                     = 0,
	EPCGPointProperties__BoundsMin                                                   = 1,
	EPCGPointProperties__BoundsMax                                                   = 2,
	EPCGPointProperties__Extents                                                     = 3,
	EPCGPointProperties__Color                                                       = 4,
	EPCGPointProperties__Position                                                    = 5,
	EPCGPointProperties__Rotation                                                    = 6,
	EPCGPointProperties__Scale                                                       = 7,
	EPCGPointProperties__Transform                                                   = 8,
	EPCGPointProperties__Steepness                                                   = 9,
	EPCGPointProperties__LocalCenter                                                 = 10,
	EPCGPointProperties__Seed                                                        = 11,
	EPCGPointProperties__LocalSize                                                   = 12,
	EPCGPointProperties__ScaledLocalSize                                             = 13
};

/// Enum /Script/PCG.EPCGSettingsExecutionMode
/// Size: 0x01 (1 bytes)
enum class EPCGSettingsExecutionMode : uint8_t
{
	EPCGSettingsExecutionMode__Enabled                                               = 0,
	EPCGSettingsExecutionMode__Debug                                                 = 1,
	EPCGSettingsExecutionMode__Isolated                                              = 2,
	EPCGSettingsExecutionMode__Disabled                                              = 3
};

/// Enum /Script/PCG.EPCGSettingsType
/// Size: 0x01 (1 bytes)
enum class EPCGSettingsType : uint8_t
{
	EPCGSettingsType__InputOutput                                                    = 0,
	EPCGSettingsType__Spatial                                                        = 1,
	EPCGSettingsType__Density                                                        = 2,
	EPCGSettingsType__Blueprint                                                      = 3,
	EPCGSettingsType__Metadata                                                       = 4,
	EPCGSettingsType__Filter                                                         = 5,
	EPCGSettingsType__Sampler                                                        = 6,
	EPCGSettingsType__Spawner                                                        = 7,
	EPCGSettingsType__Subgraph                                                       = 8,
	EPCGSettingsType__Debug                                                          = 9,
	EPCGSettingsType__Generic                                                        = 10,
	EPCGSettingsType__Param                                                          = 11,
	EPCGSettingsType__HierarchicalGeneration                                         = 12,
	EPCGSettingsType__ControlFlow                                                    = 13,
	EPCGSettingsType__PointOps                                                       = 14,
	EPCGSettingsType__GraphParameters                                                = 15,
	EPCGSettingsType__Reroute                                                        = 16,
	EPCGSettingsType__GPU                                                            = 17,
	EPCGSettingsType__DynamicMesh                                                    = 18
};

/// Enum /Script/PCG.EDeterminismLevel
/// Size: 0x01 (1 bytes)
enum class EDeterminismLevel : uint8_t
{
	EDeterminismLevel__None                                                          = 0,
	EDeterminismLevel__NoDeterminism                                                 = 0,
	EDeterminismLevel__Basic                                                         = 1,
	EDeterminismLevel__OrderOrthogonal                                               = 2,
	EDeterminismLevel__OrderConsistent                                               = 3,
	EDeterminismLevel__OrderIndependent                                              = 4,
	EDeterminismLevel__Deterministic                                                 = 4
};

/// Class /Script/PCG.PCGNodeSourceTextProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGNodeSourceTextProvider : public UInterface
{ 
public:
};

/// Class /Script/PCG.PCGData
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPCGData : public UObject
{ 
public:
	uint64_t                                           UID;                                                        // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0030   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGSettingsInterface
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UPCGSettingsInterface : public UPCGData
{ 
public:
	bool                                               bEnabled;                                                   // 0x0038   (0x0001)  
	bool                                               bDebug;                                                     // 0x0039   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x003A   (0x0006)  MISSED
};

/// Struct /Script/PCG.PCGPropertyAliases
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPCGPropertyAliases
{ 
	TArray<FName>                                      Aliases;                                                    // 0x0000   (0x0010)  
};

/// Struct /Script/PCG.PCGSettingsOverridableParam
/// Size: 0x0088 (136 bytes) (0x000000 - 0x000088) align 8 MaxSize: 0x0088
struct FPCGSettingsOverridableParam
{ 
	FName                                              Label;                                                      // 0x0000   (0x0008)  
	TArray<FName>                                      PropertiesNames;                                            // 0x0008   (0x0010)  
	class UStruct*                                     PropertyClass;                                              // 0x0018   (0x0008)  
	TMap<int32_t, FPCGPropertyAliases>                 MapOfAliases;                                               // 0x0020   (0x0050)  
	bool                                               bHasNameClash;                                              // 0x0070   (0x0001)  
	unsigned char                                      UnknownData00_7[0x17];                                      // 0x0071   (0x0017)  MISSED
};

/// Class /Script/PCG.PCGSettings
/// Size: 0x00B8 (184 bytes) (0x000040 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGSettings : public UPCGSettingsInterface
{ 
public:
	int32_t                                            Seed;                                                       // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_6[0xC];                                       // 0x0044   (0x000C)  MISSED
	bool                                               bUseSeed;                                                   // 0x0050   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3F];                                      // 0x0051   (0x003F)  MISSED
	TArray<FPCGSettingsOverridableParam>               CachedOverridableParams;                                    // 0x0090   (0x0010)  
	unsigned char                                      UnknownData02_6[0x1];                                       // 0x00A0   (0x0001)  MISSED
	bool                                               bExecuteOnGPU;                                              // 0x00A1   (0x0001)  
	bool                                               bDumpCookedHLSL;                                            // 0x00A2   (0x0001)  
	bool                                               bDumpDataDescriptions;                                      // 0x00A3   (0x0001)  
	bool                                               bPrintShaderDebugValues;                                    // 0x00A4   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x00A5   (0x0003)  MISSED
	int32_t                                            DebugBufferSize;                                            // 0x00A8   (0x0004)  
	unsigned char                                      UnknownData04_7[0xC];                                       // 0x00AC   (0x000C)  MISSED


	/// Functions
	// Function /Script/PCG.PCGSettings.UseSeed
	// bool UseSeed();                                                                                                          // [0x4f3f1f0] Native|Public|Const  
	// Function /Script/PCG.PCGSettings.BP_GetTypeUnionOfIncidentEdges
	// int32_t BP_GetTypeUnionOfIncidentEdges(FName& PinLabel);                                                                 // [0x4f3dab0] Final|Native|Protected|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/PCG.PCGAttributePropertySelector
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FPCGAttributePropertySelector
{ 
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0000   (0x0008)  MISSED
	EPCGAttributePropertySelection                     Selection;                                                  // 0x0008   (0x0004)  
	FName                                              AttributeName;                                              // 0x000C   (0x0008)  
	EPCGPointProperties                                PointProperty;                                              // 0x0014   (0x0001)  
	EPCGExtraProperties                                ExtraProperty;                                              // 0x0015   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x0016   (0x0002)  MISSED
	TArray<FString>                                    ExtraNames;                                                 // 0x0018   (0x0010)  
};

/// Struct /Script/PCG.PCGAttributePropertyInputSelector
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FPCGAttributePropertyInputSelector : FPCGAttributePropertySelector
{ 
};

/// Struct /Script/PCG.PCGAttributePropertyOutputNoSourceSelector
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FPCGAttributePropertyOutputNoSourceSelector : FPCGAttributePropertySelector
{ 
};

/// Class /Script/PCG.PCGAddComponentSettings
/// Size: 0x0150 (336 bytes) (0x0000B8 - 0x000150) align 8 MaxSize: 0x0150
class UPCGAddComponentSettings : public UPCGSettings
{ 
public:
	bool                                               bUseClassAttribute;                                         // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 ClassAttribute;                                             // 0x00C0   (0x0028)  
	class UClass*                                      TemplateComponentClass;                                     // 0x00E8   (0x0008)  
	bool                                               bAllowTemplateComponentEditing;                             // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x00F1   (0x0007)  MISSED
	class UActorComponent*                             TemplateComponent;                                          // 0x00F8   (0x0008)  
	FPCGAttributePropertyInputSelector                 ActorReferenceAttribute;                                    // 0x0100   (0x0028)  
	FPCGAttributePropertyOutputNoSourceSelector        ComponentReferenceAttribute;                                // 0x0128   (0x0028)  
};

/// Class /Script/PCG.PCGAddTagSettings
/// Size: 0x00F0 (240 bytes) (0x0000B8 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGAddTagSettings : public UPCGSettings
{ 
public:
	FString                                            TagsToAdd;                                                  // 0x00B8   (0x0010)  
	FString                                            Prefix;                                                     // 0x00C8   (0x0010)  
	FString                                            Suffix;                                                     // 0x00D8   (0x0010)  
	bool                                               bIgnoreTagValueParsing;                                     // 0x00E8   (0x0001)  
	bool                                               bTokenizeOnWhiteSpace;                                      // 0x00E9   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x00EA   (0x0006)  MISSED
};

/// Struct /Script/PCG.PCGObjectPropertyOverrideDescription
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FPCGObjectPropertyOverrideDescription
{ 
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x0000   (0x0028)  
	FString                                            PropertyTarget;                                             // 0x0028   (0x0010)  
};

/// Class /Script/PCG.PCGApplyOnActorSettings
/// Size: 0x0108 (264 bytes) (0x0000B8 - 0x000108) align 8 MaxSize: 0x0108
class UPCGApplyOnActorSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 ObjectReferenceAttribute;                                   // 0x00B8   (0x0028)  
	TArray<FPCGObjectPropertyOverrideDescription>      PropertyOverrideDescriptions;                               // 0x00E0   (0x0010)  
	TArray<FName>                                      PostProcessFunctionNames;                                   // 0x00F0   (0x0010)  
	bool                                               bSilenceErrorOnEmptyObjectPath;                             // 0x0100   (0x0001)  
	bool                                               bSynchronousLoad;                                           // 0x0101   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0102   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGApplyScaleToBoundsSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGApplyScaleToBoundsSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGAssetExporter
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGAssetExporter : public UObject
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGAssetExporter.BP_GetAssetType
	// class UClass* BP_GetAssetType();                                                                                         // [0x4af56a0] Native|Event|Protected|BlueprintEvent|Const 
	// Function /Script/PCG.PCGAssetExporter.BP_ExportToAsset
	// bool BP_ExportToAsset(class UPCGDataAsset* Asset);                                                                       // [0x4af5600] Native|Event|Protected|BlueprintEvent 
};

/// Class /Script/PCG.PCGAssetExporterUtils
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGAssetExporterUtils : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGAssetExporterUtils.UpdateAssets
	// void UpdateAssets(TArray<FAssetData>& PCGAssets, FPCGAssetExporterParameters Parameters);                                // [0x4af6410] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAssetExporterUtils.CreateAsset
	// class UPackage* CreateAsset(class UPCGAssetExporter* Exporter, FPCGAssetExporterParameters Parameters);                  // [0x4af5a10] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/PCG.PCGAttractSettings
/// Size: 0x0208 (520 bytes) (0x0000B8 - 0x000208) align 8 MaxSize: 0x0208
class UPCGAttractSettings : public UPCGSettings
{ 
public:
	EPCGAttractMode                                    Mode;                                                       // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 AttractorIndexAttribute;                                    // 0x00C0   (0x0028)  
	double                                             Distance;                                                   // 0x00E8   (0x0008)  
	bool                                               bRemoveUnattractedPoints;                                   // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x00F1   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 TargetAttribute;                                            // 0x00F8   (0x0028)  
	bool                                               bUseSourceWeight;                                           // 0x0120   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0121   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 SourceWeightAttribute;                                      // 0x0128   (0x0028)  
	bool                                               bUseTargetWeight;                                           // 0x0150   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x0151   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 TargetWeightAttribute;                                      // 0x0158   (0x0028)  
	double                                             Weight;                                                     // 0x0180   (0x0008)  
	TMap<FPCGAttributePropertyInputSelector, FPCGAttributePropertyInputSelector> SourceAndTargetAttributeMapping;  // 0x0188   (0x0050)  
	bool                                               bOutputAttractIndex;                                        // 0x01D8   (0x0001)  
	unsigned char                                      UnknownData04_6[0x7];                                       // 0x01D9   (0x0007)  MISSED
	FPCGAttributePropertyOutputNoSourceSelector        OutputAttractIndexAttribute;                                // 0x01E0   (0x0028)  
};

/// Struct /Script/PCG.PCGAttributePropertyOutputSelector
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FPCGAttributePropertyOutputSelector : FPCGAttributePropertySelector
{ 
};

/// Class /Script/PCG.PCGAttributeCastSettings
/// Size: 0x0110 (272 bytes) (0x0000B8 - 0x000110) align 8 MaxSize: 0x0110
class UPCGAttributeCastSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00B8   (0x0028)  
	EPCGMetadataTypes                                  OutputType;                                                 // 0x00E0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00E1   (0x0007)  MISSED
	FPCGAttributePropertyOutputSelector                OutputTarget;                                               // 0x00E8   (0x0028)  
};

/// Class /Script/PCG.PCGAttributeExtractorTestObject
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGAttributeExtractorTestObject : public UObject
{ 
public:
	double                                             DoubleValue;                                                // 0x0028   (0x0008)  
};

/// Struct /Script/PCG.PCGMetadataTypesConstantStruct
/// Size: 0x0170 (368 bytes) (0x000000 - 0x000170) align 16 MaxSize: 0x0170
struct FPCGMetadataTypesConstantStruct
{ 
	EPCGMetadataTypes                                  Type;                                                       // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	EPCGMetadataTypesConstantStructStringMode          StringMode;                                                 // 0x0004   (0x0004)  
	float                                              FloatValue;                                                 // 0x0008   (0x0004)  
	int32_t                                            Int32Value;                                                 // 0x000C   (0x0004)  
	double                                             DoubleValue;                                                // 0x0010   (0x0008)  
	int64_t                                            IntValue;                                                   // 0x0018   (0x0008)  
	FVector2D                                          Vector2Value;                                               // 0x0020   (0x0010)  
	FVector                                            VectorValue;                                                // 0x0030   (0x0018)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0048   (0x0008)  MISSED
	FVector4                                           Vector4Value;                                               // 0x0050   (0x0020)  
	FQuat                                              QuatValue;                                                  // 0x0070   (0x0020)  
	FTransform                                         TransformValue;                                             // 0x0090   (0x0060)  
	FString                                            StringValue;                                                // 0x00F0   (0x0010)  
	bool                                               BoolValue;                                                  // 0x0100   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0101   (0x0007)  MISSED
	FRotator                                           RotatorValue;                                               // 0x0108   (0x0018)  
	FName                                              NameValue;                                                  // 0x0120   (0x0008)  
	FSoftClassPath                                     SoftClassPathValue;                                         // 0x0128   (0x0020)  
	FSoftObjectPath                                    SoftObjectPathValue;                                        // 0x0148   (0x0020)  
	bool                                               bAllowsTypeChange;                                          // 0x0168   (0x0001)  
	unsigned char                                      UnknownData03_7[0x7];                                       // 0x0169   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGAttributeFilteringSettings
/// Size: 0x02A0 (672 bytes) (0x0000B8 - 0x0002A0) align 16 MaxSize: 0x02A0
class UPCGAttributeFilteringSettings : public UPCGSettings
{ 
public:
	EPCGAttributeFilterOperator                        Operator;                                                   // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 TargetAttribute;                                            // 0x00C0   (0x0028)  
	bool                                               bUseConstantThreshold;                                      // 0x00E8   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x00E9   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 ThresholdAttribute;                                         // 0x00F0   (0x0028)  
	bool                                               bUseSpatialQuery;                                           // 0x0118   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0119   (0x0007)  MISSED
	FPCGMetadataTypesConstantStruct                    AttributeTypes;                                             // 0x0120   (0x0170)  
	bool                                               bWarnOnDataMissingAttribute;                                // 0x0290   (0x0001)  
	bool                                               bHasSpatialToPointDeprecation;                              // 0x0291   (0x0001)  
	unsigned char                                      UnknownData03_7[0xE];                                       // 0x0292   (0x000E)  MISSED
};

/// Struct /Script/PCG.PCGAttributeFilterThresholdSettings
/// Size: 0x01B0 (432 bytes) (0x000000 - 0x0001B0) align 16 MaxSize: 0x01B0
struct FPCGAttributeFilterThresholdSettings
{ 
	bool                                               bInclusive;                                                 // 0x0000   (0x0001)  
	bool                                               bUseConstantThreshold;                                      // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x0002   (0x0006)  MISSED
	FPCGAttributePropertyInputSelector                 ThresholdAttribute;                                         // 0x0008   (0x0028)  
	bool                                               bUseSpatialQuery;                                           // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_6[0xF];                                       // 0x0031   (0x000F)  MISSED
	FPCGMetadataTypesConstantStruct                    AttributeTypes;                                             // 0x0040   (0x0170)  
};

/// Class /Script/PCG.PCGAttributeFilteringRangeSettings
/// Size: 0x0450 (1104 bytes) (0x0000B8 - 0x000450) align 16 MaxSize: 0x0450
class UPCGAttributeFilteringRangeSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 TargetAttribute;                                            // 0x00B8   (0x0028)  
	FPCGAttributeFilterThresholdSettings               MinThreshold;                                               // 0x00E0   (0x01B0)  
	FPCGAttributeFilterThresholdSettings               MaxThreshold;                                               // 0x0290   (0x01B0)  
	bool                                               bWarnOnDataMissingAttribute;                                // 0x0440   (0x0001)  
	bool                                               bHasSpatialToPointDeprecation;                              // 0x0441   (0x0001)  
	unsigned char                                      UnknownData00_7[0xE];                                       // 0x0442   (0x000E)  MISSED
};

/// Class /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGAttributePropertySelectorBlueprintHelpers : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.SetPointProperty
	// bool SetPointProperty(FPCGAttributePropertySelector& Selector, EPCGPointProperties InPointProperty);                     // [0x4af62f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.SetExtraProperty
	// bool SetExtraProperty(FPCGAttributePropertySelector& Selector, EPCGExtraProperties InExtraProperty);                     // [0x4af61d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.SetAttributeName
	// bool SetAttributeName(FPCGAttributePropertySelector& Selector, FName InAttributeName);                                   // [0x4af60b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.GetSelection
	// EPCGAttributePropertySelection GetSelection(FPCGAttributePropertySelector& Selector);                                    // [0x4af5fe0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.GetPointProperty
	// EPCGPointProperties GetPointProperty(FPCGAttributePropertySelector& Selector);                                           // [0x4af5f10] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.GetName
	// FName GetName(FPCGAttributePropertySelector& Selector);                                                                  // [0x4af5e30] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.GetExtraProperty
	// EPCGExtraProperties GetExtraProperty(FPCGAttributePropertySelector& Selector);                                           // [0x4af5d60] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.GetExtraNames
	// TArray<FString> GetExtraNames(FPCGAttributePropertySelector& Selector);                                                  // [0x4af5c80] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.GetAttributeName
	// FName GetAttributeName(FPCGAttributePropertySelector& Selector);                                                         // [0x4af5ba0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.CopyAndFixSource
	// FPCGAttributePropertyOutputSelector CopyAndFixSource(FPCGAttributePropertyOutputSelector& OutputSelector, FPCGAttributePropertyInputSelector& InputSelector); // [0x4af5880] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGAttributePropertySelectorBlueprintHelpers.CopyAndFixLast
	// FPCGAttributePropertyInputSelector CopyAndFixLast(FPCGAttributePropertyInputSelector& Selector, class UPCGData* InData); // [0x4af5720] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PCG.PCGMetadataSettingsBase
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGMetadataSettingsBase : public UPCGSettings
{ 
public:
	FPCGAttributePropertyOutputSelector                OutputTarget;                                               // 0x00B8   (0x0028)  
	FName                                              OutputDataFromPin;                                          // 0x00E0   (0x0008)  


	/// Functions
	// Function /Script/PCG.PCGMetadataSettingsBase.GetOutputDataFromPinOptions
	// TArray<FName> GetOutputDataFromPinOptions();                                                                             // [0x4ced430] Final|Native|Protected|Const 
};

/// Class /Script/PCG.PCGAttributeRemapSettings
/// Size: 0x0138 (312 bytes) (0x0000E8 - 0x000138) align 8 MaxSize: 0x0138
class UPCGAttributeRemapSettings : public UPCGMetadataSettingsBase
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00E8   (0x0028)  
	double                                             InRangeMin;                                                 // 0x0110   (0x0008)  
	double                                             InRangeMax;                                                 // 0x0118   (0x0008)  
	double                                             OutRangeMin;                                                // 0x0120   (0x0008)  
	double                                             OutRangeMax;                                                // 0x0128   (0x0008)  
	bool                                               bClampToUnitRange;                                          // 0x0130   (0x0001)  
	bool                                               bIgnoreValuesOutsideInputRange;                             // 0x0131   (0x0001)  
	bool                                               bAllowInverseRange;                                         // 0x0132   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x0133   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGAttributeRemoveDuplicatesSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPCGAttributeRemoveDuplicatesSettings : public UPCGSettings
{ 
public:
	TArray<FPCGAttributePropertyInputSelector>         AttributeSelectors;                                         // 0x00B8   (0x0010)  
	FString                                            AttributeNamesToRemoveDuplicates;                           // 0x00C8   (0x0010)  
};

/// Class /Script/PCG.PCGCopyAttributesSettings
/// Size: 0x0110 (272 bytes) (0x0000B8 - 0x000110) align 8 MaxSize: 0x0110
class UPCGCopyAttributesSettings : public UPCGSettings
{ 
public:
	EPCGCopyAttributesOperation                        Operation;                                                  // 0x00B8   (0x0004)  
	bool                                               bCopyAllAttributes;                                         // 0x00BC   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00BD   (0x0003)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00C0   (0x0028)  
	FPCGAttributePropertyOutputSelector                OutputTarget;                                               // 0x00E8   (0x0028)  
};

/// Class /Script/PCG.PCGAttributeTransferSettings
/// Size: 0x0110 (272 bytes) (0x000110 - 0x000110) align 8 MaxSize: 0x0110
class UPCGAttributeTransferSettings : public UPCGCopyAttributesSettings
{ 
public:
};

/// Class /Script/PCG.PCGBlurSettings
/// Size: 0x0128 (296 bytes) (0x0000B8 - 0x000128) align 8 MaxSize: 0x0128
class UPCGBlurSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00B8   (0x0028)  
	FPCGAttributePropertyOutputSelector                OutputTarget;                                               // 0x00E0   (0x0028)  
	int32_t                                            NumIterations;                                              // 0x0108   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x010C   (0x0004)  MISSED
	double                                             SearchDistance;                                             // 0x0110   (0x0008)  
	EPCGBlurElementMode                                BlurMode;                                                   // 0x0118   (0x0004)  
	bool                                               bUseCustomStandardDeviation;                                // 0x011C   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x011D   (0x0003)  MISSED
	double                                             CustomStandardDeviation;                                    // 0x0120   (0x0008)  
};

/// Class /Script/PCG.PCGBooleanSelectSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGBooleanSelectSettings : public UPCGSettings
{ 
public:
	bool                                               bUseInputB;                                                 // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00B9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGBoundsFromMeshSettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGBoundsFromMeshSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 MeshAttribute;                                              // 0x00B8   (0x0028)  
	bool                                               bSilenceAttributeNotFoundErrors;                            // 0x00E0   (0x0001)  
	bool                                               bSynchronousLoad;                                           // 0x00E1   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x00E2   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGBranchSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGBranchSettings : public UPCGSettings
{ 
public:
	bool                                               bOutputToB;                                                 // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00B9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGCleanSplineSettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGCleanSplineSettings : public UPCGSettings
{ 
public:
	bool                                               bFuseColocatedControlPoints;                                // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	double                                             ColocationDistanceThreshold;                                // 0x00C0   (0x0008)  
	bool                                               bUseSplineLocalSpace;                                       // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x00C9   (0x0003)  MISSED
	EPCGControlPointFuseMode                           FuseMode;                                                   // 0x00CC   (0x0004)  
	bool                                               bRemoveCollinearControlPoints;                              // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x00D1   (0x0007)  MISSED
	double                                             CollinearAngleThreshold;                                    // 0x00D8   (0x0008)  
	bool                                               bUseRadians;                                                // 0x00E0   (0x0001)  
	unsigned char                                      UnknownData03_7[0x7];                                       // 0x00E1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGClusterSettings
/// Size: 0x00E0 (224 bytes) (0x0000B8 - 0x0000E0) align 8 MaxSize: 0x00E0
class UPCGClusterSettings : public UPCGSettings
{ 
public:
	EPCGClusterAlgorithm                               Algorithm;                                                  // 0x00B8   (0x0004)  
	int32_t                                            NumClusters;                                                // 0x00BC   (0x0004)  
	FName                                              ClusterAttribute;                                           // 0x00C0   (0x0008)  
	int32_t                                            MaxIterations;                                              // 0x00C8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00CC   (0x0004)  MISSED
	double                                             Tolerance;                                                  // 0x00D0   (0x0008)  
	bool                                               bOutputFinalCentroids;                                      // 0x00D8   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00D9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGCollapsePointsSettings
/// Size: 0x0130 (304 bytes) (0x0000B8 - 0x000130) align 8 MaxSize: 0x0130
class UPCGCollapsePointsSettings : public UPCGSettings
{ 
public:
	double                                             DistanceThreshold;                                          // 0x00B8   (0x0008)  
	EPCGCollapseMode                                   Mode;                                                       // 0x00C0   (0x0001)  
	EPCGCollapseComparisonMode                         ComparisonMode;                                             // 0x00C1   (0x0001)  
	EPCGCollapseVisitOrder                             VisitOrder;                                                 // 0x00C2   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x00C3   (0x0005)  MISSED
	FPCGAttributePropertyInputSelector                 VisitOrderAttribute;                                        // 0x00C8   (0x0028)  
	bool                                               bUseMergeWeightAttribute;                                   // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x00F1   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 MergeWeightAttribute;                                       // 0x00F8   (0x0028)  
	TArray<FPCGAttributePropertyOutputNoSourceSelector> AttributesToMerge;                                         // 0x0120   (0x0010)  
};

/// Class /Script/PCG.PCGSpatialData
/// Size: 0x0080 (128 bytes) (0x000038 - 0x000080) align 8 MaxSize: 0x0080
class UPCGSpatialData : public UPCGData
{ 
public:
	TWeakObjectPtr<class AActor*>                      TargetActor;                                                // 0x0038   (0x0008)  
	bool                                               bKeepZeroDensityPoints;                                     // 0x0040   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0041   (0x0007)  MISSED
	class UPCGMetadata*                                MetaData;                                                   // 0x0048   (0x0008)  
	bool                                               bHasCachedLastSelector;                                     // 0x0050   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0051   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 CachedLastSelector;                                         // 0x0058   (0x0028)  


	/// Functions
	// Function /Script/PCG.PCGSpatialData.ToPointDataWithContext
	// class UPCGPointData* ToPointDataWithContext(FPCGContext& Context);                                                       // [0x4bf16c0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.ToPointData
	// class UPCGPointData* ToPointData();                                                                                      // [0x4bf1660] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.MutableMetadata
	// class UPCGMetadata* MutableMetadata();                                                                                   // [0x3741ee0] Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGSpatialData.K2_UnionWith
	// class UPCGUnionData* K2_UnionWith(class UPCGSpatialData* InOther);                                                       // [0x4bf1470] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.K2_Subtract
	// class UPCGDifferenceData* K2_Subtract(class UPCGSpatialData* InOther);                                                   // [0x4bf13c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.K2_SamplePoint
	// bool K2_SamplePoint(FTransform& Transform, FBox& Bounds, FPCGPoint& OutPoint, class UPCGMetadata* OutMetadata);          // [0x4bf10e0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.K2_ProjectPoint
	// bool K2_ProjectPoint(FTransform& InTransform, FBox& InBounds, FPCGProjectionParams& InParams, FPCGPoint& OutPoint, class UPCGMetadata* OutMetadata); // [0x4bf0d70] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.K2_ProjectOn
	// class UPCGSpatialData* K2_ProjectOn(class UPCGSpatialData* InOther, FPCGProjectionParams& InParams);                     // [0x4bf0c40] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.K2_IntersectWith
	// class UPCGIntersectionData* K2_IntersectWith(class UPCGSpatialData* InOther);                                            // [0x4bf0b90] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.InitializeFromData
	// void InitializeFromData(class UPCGSpatialData* InSource, class UPCGMetadata* InMetadataParentOverride, bool bInheritMetadata, bool bInheritAttributes); // [0x4bf0960] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGSpatialData.HasNonTrivialTransform
	// bool HasNonTrivialTransform();                                                                                           // [0x4bf0630] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.GetStrictBounds
	// FBox GetStrictBounds();                                                                                                  // [0x4bf05d0] Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.GetNormal
	// FVector GetNormal();                                                                                                     // [0x4bf01e0] Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.GetDimension
	// int32_t GetDimension();                                                                                                  // [0x4bf01b0] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.GetDensityAtPosition
	// float GetDensityAtPosition(FVector& InPosition);                                                                         // [0x4bf00d0] Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.GetBounds
	// FBox GetBounds();                                                                                                        // [0x4bf0070] Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGSpatialData.CreateEmptyMetadata
	// class UPCGMetadata* CreateEmptyMetadata();                                                                               // [0x4beffe0] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGSpatialData.ConstMetadata
	// class UPCGMetadata* ConstMetadata();                                                                                     // [0x4befcf0] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGSpatialDataWithPointCache
/// Size: 0x00D0 (208 bytes) (0x000080 - 0x0000D0) align 8 MaxSize: 0x00D0
class UPCGSpatialDataWithPointCache : public UPCGSpatialData
{ 
public:
	class UPCGPointData*                               CachedPointData;                                            // 0x0080   (0x0008)  
	TArray<FBox>                                       CachedBoundedPointDataBoxes;                                // 0x0088   (0x0010)  
	TArray<class UPCGPointData*>                       CachedBoundedPointData;                                     // 0x0098   (0x0010)  
	unsigned char                                      UnknownData00_7[0x28];                                      // 0x00A8   (0x0028)  MISSED
};

/// Class /Script/PCG.PCGCollisionShapeData
/// Size: 0x01C0 (448 bytes) (0x0000D0 - 0x0001C0) align 16 MaxSize: 0x01C0
class UPCGCollisionShapeData : public UPCGSpatialDataWithPointCache
{ 
public:
	FTransform                                         Transform;                                                  // 0x00D0   (0x0060)  
	unsigned char                                      UnknownData00_6[0x18];                                      // 0x0130   (0x0018)  MISSED
	FBox                                               CachedBounds;                                               // 0x0148   (0x0038)  
	FBox                                               CachedStrictBounds;                                         // 0x0180   (0x0038)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x01B8   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGCombinePointsSettings
/// Size: 0x0120 (288 bytes) (0x0000B8 - 0x000120) align 16 MaxSize: 0x0120
class UPCGCombinePointsSettings : public UPCGSettings
{ 
public:
	bool                                               bCenterPivot;                                               // 0x00B8   (0x0001)  
	bool                                               bUseFirstPointTransform;                                    // 0x00B9   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00BA   (0x0006)  MISSED
	FTransform                                         PointTransform;                                             // 0x00C0   (0x0060)  
};

/// Class /Script/PCG.PCGComputeDataInterface
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UPCGComputeDataInterface : public UComputeDataInterface
{ 
public:
	FName                                              OutputPinLabel;                                             // 0x0028   (0x0008)  
	FName                                              OutputPinLabelAlias;                                        // 0x0030   (0x0008)  
	TArray<FName>                                      DownstreamInputPinLabelAliases;                             // 0x0038   (0x0010)  
};

/// Class /Script/PCG.PCGComputeKernelSource
/// Size: 0x00A8 (168 bytes) (0x000098 - 0x0000A8) align 8 MaxSize: 0x00A8
class UPCGComputeKernelSource : public UComputeKernelSource
{ 
public:
	FString                                            Source;                                                     // 0x0098   (0x0010)  
};

/// Class /Script/PCG.PCGConvexHull2DSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGConvexHull2DSettings : public UPCGSettings
{ 
public:
};

/// Struct /Script/PCG.PCGPoint
/// Size: 0x00D0 (208 bytes) (0x000000 - 0x0000D0) align 16 MaxSize: 0x00D0
struct FPCGPoint
{ 
	FTransform                                         Transform;                                                  // 0x0000   (0x0060)  
	float                                              Density;                                                    // 0x0060   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0064   (0x0004)  MISSED
	FVector                                            BoundsMin;                                                  // 0x0068   (0x0018)  
	FVector                                            BoundsMax;                                                  // 0x0080   (0x0018)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0098   (0x0008)  MISSED
	FVector4                                           Color;                                                      // 0x00A0   (0x0020)  
	float                                              Steepness;                                                  // 0x00C0   (0x0004)  
	int32_t                                            Seed;                                                       // 0x00C4   (0x0004)  
	int64_t                                            MetadataEntry;                                              // 0x00C8   (0x0008)  
};

/// Class /Script/PCG.PCGCreatePointsSettings
/// Size: 0x00D0 (208 bytes) (0x0000B8 - 0x0000D0) align 8 MaxSize: 0x00D0
class UPCGCreatePointsSettings : public UPCGSettings
{ 
public:
	TArray<FPCGPoint>                                  PointsToCreate;                                             // 0x00B8   (0x0010)  
	EPCGCoordinateSpace                                CoordinateSpace;                                            // 0x00C8   (0x0001)  
	bool                                               bCullPointsOutsideVolume;                                   // 0x00C9   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x00CA   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGCreatePointsGridSettings
/// Size: 0x00F0 (240 bytes) (0x0000B8 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGCreatePointsGridSettings : public UPCGSettings
{ 
public:
	FVector                                            GridExtents;                                                // 0x00B8   (0x0018)  
	FVector                                            CellSize;                                                   // 0x00D0   (0x0018)  
	float                                              PointSteepness;                                             // 0x00E8   (0x0004)  
	EPCGCoordinateSpace                                CoordinateSpace;                                            // 0x00EC   (0x0001)  
	bool                                               bSetPointsBounds;                                           // 0x00ED   (0x0001)  
	bool                                               bCullPointsOutsideVolume;                                   // 0x00EE   (0x0001)  
	EPCGPointPosition                                  PointPosition;                                              // 0x00EF   (0x0001)  
};

/// Class /Script/PCG.PCGCullPointsOutsideActorBoundsSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGCullPointsOutsideActorBoundsSettings : public UPCGSettings
{ 
public:
	float                                              BoundsExpansion;                                            // 0x00B8   (0x0004)  
	EPCGCullPointsMode                                 Mode;                                                       // 0x00BC   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x00BD   (0x0003)  MISSED
};

/// Struct /Script/PCG.PCGTaggedData
/// Size: 0x0068 (104 bytes) (0x000000 - 0x000068) align 8 MaxSize: 0x0068
struct FPCGTaggedData
{ 
	class UPCGData*                                    Data;                                                       // 0x0000   (0x0008)  
	SDK_UNDEFINED(80,596) /* TSet<FString> */          __um(Tags);                                                 // 0x0008   (0x0050)  
	FName                                              Pin;                                                        // 0x0058   (0x0008)  
	bool                                               bPinlessData;                                               // 0x0060   (0x0001)  
	bool                                               bIsUsedMultipleTimes;                                       // 0x0061   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0062   (0x0006)  MISSED
};

/// Struct /Script/PCG.PCGDataCollection
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FPCGDataCollection
{ 
	TArray<FPCGTaggedData>                             TaggedData;                                                 // 0x0000   (0x0010)  
	bool                                               bCancelExecutionOnEmpty;                                    // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0x1F];                                      // 0x0011   (0x001F)  MISSED
};

/// Class /Script/PCG.PCGDataAsset
/// Size: 0x0068 (104 bytes) (0x000028 - 0x000068) align 8 MaxSize: 0x0068
class UPCGDataAsset : public UObject
{ 
public:
	FPCGDataCollection                                 Data;                                                       // 0x0028   (0x0030)  
	FString                                            Name;                                                       // 0x0058   (0x0010)  
};

/// Struct /Script/PCG.PCGDataForGPU
/// Size: 0x00D0 (208 bytes) (0x000000 - 0x0000D0) align 8 MaxSize: 0x00D0
struct FPCGDataForGPU
{ 
	SDK_UNDEFINED(80,597) /* TSet<TWeakObjectPtr<UPCGPin*>> */ __um(InputPins);                                    // 0x0000   (0x0050)  
	SDK_UNDEFINED(80,598) /* TMap<TWeakObjectPtr<UPCGPin*>, FName> */ __um(InputPinLabelAliases);                  // 0x0050   (0x0050)  
	FPCGDataCollection                                 InputDataCollection;                                        // 0x00A0   (0x0030)  
};

/// Struct /Script/PCG.PCGSpawnerPrimitives
/// Size: 0x0068 (104 bytes) (0x000000 - 0x000068) align 8 MaxSize: 0x0068
struct FPCGSpawnerPrimitives
{ 
	TArray<class UPrimitiveComponent*>                 Primitives;                                                 // 0x0000   (0x0010)  
	TArray<FBox>                                       PrimitiveMeshBounds;                                        // 0x0010   (0x0010)  
	TArray<float>                                      SelectionCDF;                                               // 0x0020   (0x0010)  
	uint32_t                                           NumCustomFloats;                                            // 0x0030   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0034   (0x0004)  MISSED
	TArray<FUintVector4>                               AttributeIdOffsetStrides;                                   // 0x0038   (0x0010)  
	int32_t                                            SelectorAttributeId;                                        // 0x0048   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x004C   (0x0004)  MISSED
	TArray<int32_t>                                    PrimitiveStringKeys;                                        // 0x0050   (0x0010)  
	uint32_t                                           NumInstancesAllPrimitives;                                  // 0x0060   (0x0004)  
	unsigned char                                      UnknownData02_7[0x4];                                       // 0x0064   (0x0004)  MISSED
};

/// Struct /Script/PCG.PCGKernelAttributeIDAndType
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FPCGKernelAttributeIDAndType
{ 
	int32_t                                            ID;                                                         // 0x0000   (0x0004)  
	EPCGKernelAttributeType                            Type;                                                       // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0005   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGDataBinding
/// Size: 0x01E8 (488 bytes) (0x000028 - 0x0001E8) align 8 MaxSize: 0x01E8
class UPCGDataBinding : public UObject
{ 
public:
	TWeakObjectPtr<class UPCGComponent*>               SourceComponent;                                            // 0x0028   (0x0008)  
	FPCGDataCollection                                 OutputDataCollection;                                       // 0x0030   (0x0030)  
	class UPCGComputeGraph*                            Graph;                                                      // 0x0060   (0x0008)  
	FPCGDataForGPU                                     DataForGPU;                                                 // 0x0068   (0x00D0)  
	TMap<class UPCGSettings*, FPCGSpawnerPrimitives>   MeshSpawnersToPrimitives;                                   // 0x0138   (0x0050)  
	TMap<FName, FPCGKernelAttributeIDAndType>          GlobalAttributeLookupTable;                                 // 0x0188   (0x0050)  
	TArray<FString>                                    StringTable;                                                // 0x01D8   (0x0010)  
};

/// Class /Script/PCG.PCGDataCollectionDataInterface
/// Size: 0x0058 (88 bytes) (0x000048 - 0x000058) align 8 MaxSize: 0x0058
class UPCGDataCollectionDataInterface : public UPCGComputeDataInterface
{ 
public:
	class UPCGSettings*                                ProducerSettings;                                           // 0x0048   (0x0008)  
	bool                                               bRequiresReadback;                                          // 0x0050   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0051   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGDataCollectionDataProvider
/// Size: 0x0088 (136 bytes) (0x000028 - 0x000088) align 8 MaxSize: 0x0088
class UPCGDataCollectionDataProvider : public UComputeDataProvider
{ 
public:
	class UPCGSettings*                                ProducerSettings;                                           // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_7[0x58];                                      // 0x0030   (0x0058)  MISSED
};

/// Class /Script/PCG.PCGDataCollectionUploadDataInterface
/// Size: 0x0058 (88 bytes) (0x000058 - 0x000058) align 8 MaxSize: 0x0058
class UPCGDataCollectionUploadDataInterface : public UPCGDataCollectionDataInterface
{ 
public:
};

/// Class /Script/PCG.PCGDataProviderDataCollectionUpload
/// Size: 0x0098 (152 bytes) (0x000088 - 0x000098) align 8 MaxSize: 0x0098
class UPCGDataProviderDataCollectionUpload : public UPCGDataCollectionDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0088   (0x0010)  MISSED
};

/// Class /Script/PCG.PCGExternalDataSettings
/// Size: 0x0108 (264 bytes) (0x0000B8 - 0x000108) align 8 MaxSize: 0x0108
class UPCGExternalDataSettings : public UPCGSettings
{ 
public:
	TMap<FString, FPCGAttributePropertyInputSelector>  AttributeMapping;                                           // 0x00B8   (0x0050)  
};

/// Class /Script/PCG.PCGLoadDataTableSettings
/// Size: 0x0138 (312 bytes) (0x000108 - 0x000138) align 8 MaxSize: 0x0138
class UPCGLoadDataTableSettings : public UPCGExternalDataSettings
{ 
public:
	TWeakObjectPtr<class UDataTable*>                  DataTable;                                                  // 0x0108   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0110   (0x0020)  MISSED
	EPCGExclusiveDataType                              OutputType;                                                 // 0x0130   (0x0001)  
	bool                                               bSynchronousLoad;                                           // 0x0131   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x0132   (0x0006)  MISSED
};

/// Struct /Script/PCG.PCGCrc
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FPCGCrc
{ 
	uint32_t                                           Value;                                                      // 0x0000   (0x0004)  
	bool                                               bValid;                                                     // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0005   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGManagedResource
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPCGManagedResource : public UObject
{ 
public:
	FPCGCrc                                            Crc;                                                        // 0x0028   (0x0008)  
	bool                                               bIsMarkedUnused;                                            // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGManagedComponentBase
/// Size: 0x0038 (56 bytes) (0x000038 - 0x000038) align 8 MaxSize: 0x0038
class UPCGManagedComponentBase : public UPCGManagedResource
{ 
public:
};

/// Class /Script/PCG.PCGManagedComponent
/// Size: 0x0060 (96 bytes) (0x000038 - 0x000060) align 8 MaxSize: 0x0060
class UPCGManagedComponent : public UPCGManagedComponentBase
{ 
public:
	TWeakObjectPtr<class UActorComponent*>             GeneratedComponent;                                         // 0x0038   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0040   (0x0020)  MISSED


	/// Functions
	// Function /Script/PCG.PCGManagedComponent.SetGeneratedComponentFromBP
	// void SetGeneratedComponentFromBP(TWeakObjectPtr<UActorComponent*> InGeneratedComponent);                                 // [0x4f3ece0] Final|Native|Private|BlueprintCallable 
};

/// Class /Script/PCG.PCGManagedDebugDrawComponent
/// Size: 0x0060 (96 bytes) (0x000060 - 0x000060) align 8 MaxSize: 0x0060
class UPCGManagedDebugDrawComponent : public UPCGManagedComponent
{ 
public:
};

/// Class /Script/PCG.PCGDebugDrawComponent
/// Size: 0x0550 (1360 bytes) (0x000538 - 0x000550) align 16 MaxSize: 0x0550
class UPCGDebugDrawComponent : public UDebugDrawComponent
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x0538   (0x0018)  MISSED
};

/// Class /Script/PCG.PCGDeleteAttributesSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPCGDeleteAttributesSettings : public UPCGSettings
{ 
public:
	EPCGAttributeFilterOperation                       Operation;                                                  // 0x00B8   (0x0004)  
	EPCGStringMatchingOperator                         Operator;                                                   // 0x00BC   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00BD   (0x0003)  MISSED
	FString                                            SelectedAttributes;                                         // 0x00C0   (0x0010)  
	bool                                               bTokenizeOnWhiteSpace;                                      // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00D1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGDeleteTagsSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPCGDeleteTagsSettings : public UPCGSettings
{ 
public:
	EPCGTagFilterOperation                             Operation;                                                  // 0x00B8   (0x0004)  
	EPCGStringMatchingOperator                         Operator;                                                   // 0x00BC   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00BD   (0x0003)  MISSED
	FString                                            SelectedTags;                                               // 0x00C0   (0x0010)  
	bool                                               bTokenizeOnWhiteSpace;                                      // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00D1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGDistanceSettings
/// Size: 0x0108 (264 bytes) (0x0000B8 - 0x000108) align 8 MaxSize: 0x0108
class UPCGDistanceSettings : public UPCGSettings
{ 
public:
	bool                                               bOutputToAttribute;                                         // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FPCGAttributePropertySelector                      OutputAttribute;                                            // 0x00C0   (0x0028)  
	bool                                               bOutputDistanceVector;                                      // 0x00E8   (0x0001)  
	bool                                               bSetDensity;                                                // 0x00E9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	double                                             MaximumDistance;                                            // 0x00F0   (0x0008)  
	PCGDistanceShape                                   SourceShape;                                                // 0x00F8   (0x0004)  
	PCGDistanceShape                                   TargetShape;                                                // 0x00FC   (0x0004)  
	bool                                               bCheckSourceAgainstRespectiveTarget;                        // 0x0100   (0x0001)  
	unsigned char                                      UnknownData02_7[0x7];                                       // 0x0101   (0x0007)  MISSED
};

/// Struct /Script/PCG.PCGSubdivisionSubmodule
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 16 MaxSize: 0x0040
struct FPCGSubdivisionSubmodule
{ 
	FName                                              Symbol;                                                     // 0x0000   (0x0008)  
	double                                             Size;                                                       // 0x0008   (0x0008)  
	bool                                               bScalable;                                                  // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_6[0xF];                                       // 0x0011   (0x000F)  MISSED
	FVector4                                           DebugColor;                                                 // 0x0020   (0x0020)  
};

/// Struct /Script/PCG.PCGSubdivisionModuleAttributeNames
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 4 MaxSize: 0x0028
struct FPCGSubdivisionModuleAttributeNames
{ 
	FName                                              SymbolAttributeName;                                        // 0x0000   (0x0008)  
	FName                                              SizeAttributeName;                                          // 0x0008   (0x0008)  
	bool                                               bProvideScalable;                                           // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0011   (0x0003)  MISSED
	FName                                              ScalableAttributeName;                                      // 0x0014   (0x0008)  
	bool                                               bProvideDebugColor;                                         // 0x001C   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x001D   (0x0003)  MISSED
	FName                                              DebugColorAttributeName;                                    // 0x0020   (0x0008)  
};

/// Struct /Script/PCG.PCGGrammarSelection
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FPCGGrammarSelection
{ 
	bool                                               bGrammarAsAttribute;                                        // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	FString                                            GrammarString;                                              // 0x0008   (0x0010)  
	FPCGAttributePropertyInputSelector                 GrammarAttribute;                                           // 0x0018   (0x0028)  
};

/// Class /Script/PCG.PCGSubdivisionBaseSettings
/// Size: 0x0198 (408 bytes) (0x0000B8 - 0x000198) align 8 MaxSize: 0x0198
class UPCGSubdivisionBaseSettings : public UPCGSettings
{ 
public:
	bool                                               bModuleInfoAsInput;                                         // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	TArray<FPCGSubdivisionSubmodule>                   ModulesInfo;                                                // 0x00C0   (0x0010)  
	FPCGSubdivisionModuleAttributeNames                ModulesInfoAttributeNames;                                  // 0x00D0   (0x0028)  
	FPCGGrammarSelection                               GrammarSelection;                                           // 0x00F8   (0x0040)  
	bool                                               bUseSeedAttribute;                                          // 0x0138   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0139   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 SeedAttribute;                                              // 0x0140   (0x0028)  
	bool                                               bForwardAttributesFromModulesInfo;                          // 0x0168   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0169   (0x0003)  MISSED
	FName                                              SymbolAttributeName;                                        // 0x016C   (0x0008)  
	bool                                               bOutputSizeAttribute;                                       // 0x0174   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x0175   (0x0003)  MISSED
	FName                                              SizeAttributeName;                                          // 0x0178   (0x0008)  
	bool                                               bOutputScalableAttribute;                                   // 0x0180   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x0181   (0x0003)  MISSED
	FName                                              ScalableAttributeName;                                      // 0x0184   (0x0008)  
	bool                                               bOutputDebugColorAttribute;                                 // 0x018C   (0x0001)  
	unsigned char                                      UnknownData05_6[0x3];                                       // 0x018D   (0x0003)  MISSED
	FName                                              DebugColorAttributeName;                                    // 0x0190   (0x0008)  
};

/// Class /Script/PCG.PCGDuplicateCrossSectionsSettings
/// Size: 0x01F0 (496 bytes) (0x000198 - 0x0001F0) align 8 MaxSize: 0x01F0
class UPCGDuplicateCrossSectionsSettings : public UPCGSubdivisionBaseSettings
{ 
public:
	bool                                               bExtrudeVectorAsAttribute;                                  // 0x0198   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0199   (0x0007)  MISSED
	FVector                                            ExtrudeVector;                                              // 0x01A0   (0x0018)  
	FPCGAttributePropertyInputSelector                 ExtrudeVectorAttribute;                                     // 0x01B8   (0x0028)  
	bool                                               bOutputSplineIndexAttribute;                                // 0x01E0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x01E1   (0x0003)  MISSED
	FName                                              SplineIndexAttributeName;                                   // 0x01E4   (0x0008)  
	unsigned char                                      UnknownData02_7[0x4];                                       // 0x01EC   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGDuplicatePointSettings
/// Size: 0x0140 (320 bytes) (0x0000B8 - 0x000140) align 16 MaxSize: 0x0140
class UPCGDuplicatePointSettings : public UPCGSettings
{ 
public:
	int32_t                                            Iterations;                                                 // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00BC   (0x0004)  MISSED
	FVector                                            Direction;                                                  // 0x00C0   (0x0018)  
	bool                                               bDirectionAppliedInRelativeSpace;                           // 0x00D8   (0x0001)  
	bool                                               bOutputSourcePoint;                                         // 0x00D9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x00DA   (0x0006)  MISSED
	FTransform                                         PointTransform;                                             // 0x00E0   (0x0060)  
};

/// Class /Script/PCG.PCGBadOutputsNodeSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGBadOutputsNodeSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGElevationIsolinesSettings
/// Size: 0x00E0 (224 bytes) (0x0000B8 - 0x0000E0) align 8 MaxSize: 0x00E0
class UPCGElevationIsolinesSettings : public UPCGSettings
{ 
public:
	double                                             ElevationStart;                                             // 0x00B8   (0x0008)  
	double                                             ElevationEnd;                                               // 0x00C0   (0x0008)  
	double                                             ElevationIncrement;                                         // 0x00C8   (0x0008)  
	double                                             Resolution;                                                 // 0x00D0   (0x0008)  
	bool                                               bAddTagOnOutputForSameElevation;                            // 0x00D8   (0x0001)  
	bool                                               bProjectSurfaceNormal;                                      // 0x00D9   (0x0001)  
	bool                                               bOutputAsSpline;                                            // 0x00DA   (0x0001)  
	bool                                               bLinearSpline;                                              // 0x00DB   (0x0001)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00DC   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGEngineSettings
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
class UPCGEngineSettings : public UDeveloperSettingsBackedByCVars
{ 
public:
	FVector                                            VolumeScale;                                                // 0x0038   (0x0018)  
	bool                                               bGenerateOnDrop;                                            // 0x0050   (0x0001)  
	bool                                               bDisplayCullingStateWhenDebugging;                          // 0x0051   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0052   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGFilterDataBaseSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGFilterDataBaseSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGFilterByAttributeSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGFilterByAttributeSettings : public UPCGFilterDataBaseSettings
{ 
public:
	FName                                              Attribute;                                                  // 0x00B8   (0x0008)  
	EPCGStringMatchingOperator                         Operator;                                                   // 0x00C0   (0x0001)  
	bool                                               bIgnoreProperties;                                          // 0x00C1   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x00C2   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGFilterElementsByIndexSettings
/// Size: 0x0100 (256 bytes) (0x0000B8 - 0x000100) align 8 MaxSize: 0x0100
class UPCGFilterElementsByIndexSettings : public UPCGSettings
{ 
public:
	bool                                               bSelectIndicesByInput;                                      // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 IndexSelectionAttribute;                                    // 0x00C0   (0x0028)  
	FString                                            SelectedIndices;                                            // 0x00E8   (0x0010)  
	bool                                               bOutputDiscardedElements;                                   // 0x00F8   (0x0001)  
	bool                                               bInvertFilter;                                              // 0x00F9   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x00FA   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGGatherSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGGatherSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGGenSourceBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGGenSourceBase : public UInterface
{ 
public:
};

/// Struct /Script/PCG.PCGActorSelectorSettings
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FPCGActorSelectorSettings
{ 
	EPCGActorFilter                                    ActorFilter;                                                // 0x0000   (0x0001)  
	bool                                               bMustOverlapSelf;                                           // 0x0001   (0x0001)  
	bool                                               bIncludeChildren;                                           // 0x0002   (0x0001)  
	bool                                               bDisableFilter;                                             // 0x0003   (0x0001)  
	EPCGActorSelection                                 ActorSelection;                                             // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0005   (0x0003)  MISSED
	FName                                              ActorSelectionTag;                                          // 0x0008   (0x0008)  
	class UClass*                                      ActorSelectionClass;                                        // 0x0010   (0x0008)  
	FPCGAttributePropertyInputSelector                 ActorReferenceSelector;                                     // 0x0018   (0x0028)  
	bool                                               bSelectMultiple;                                            // 0x0040   (0x0001)  
	bool                                               bIgnoreSelfAndChildren;                                     // 0x0041   (0x0001)  
	bool                                               bShowActorFilter;                                           // 0x0042   (0x0001)  
	bool                                               bShowIncludeChildren;                                       // 0x0043   (0x0001)  
	bool                                               bShowActorSelection;                                        // 0x0044   (0x0001)  
	bool                                               bShowActorSelectionClass;                                   // 0x0045   (0x0001)  
	bool                                               bShowSelectMultiple;                                        // 0x0046   (0x0001)  
	bool                                               bShowIgnoreSelfAndChildren;                                 // 0x0047   (0x0001)  
};

/// Class /Script/PCG.PCGGetActorPropertySettings
/// Size: 0x0130 (304 bytes) (0x0000B8 - 0x000130) align 8 MaxSize: 0x0130
class UPCGGetActorPropertySettings : public UPCGSettings
{ 
public:
	FPCGActorSelectorSettings                          ActorSelector;                                              // 0x00B8   (0x0048)  
	bool                                               bSelectComponent;                                           // 0x0100   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0101   (0x0007)  MISSED
	class UClass*                                      ComponentClass;                                             // 0x0108   (0x0008)  
	bool                                               bProcessAllComponents;                                      // 0x0110   (0x0001)  
	bool                                               bOutputComponentReference;                                  // 0x0111   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x0112   (0x0002)  MISSED
	FName                                              PropertyName;                                               // 0x0114   (0x0008)  
	bool                                               bForceObjectAndStructExtraction;                            // 0x011C   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x011D   (0x0003)  MISSED
	FName                                              OutputAttributeName;                                        // 0x0120   (0x0008)  
	bool                                               bOutputActorReference;                                      // 0x0128   (0x0001)  
	bool                                               bAlwaysRequeryActors;                                       // 0x0129   (0x0001)  
	unsigned char                                      UnknownData03_7[0x6];                                       // 0x012A   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGDummyGetPropertyTest
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPCGDummyGetPropertyTest : public UObject
{ 
public:
	int64_t                                            Int64Property;                                              // 0x0028   (0x0008)  
	double                                             DoubleProperty;                                             // 0x0030   (0x0008)  
};

/// Struct /Script/PCG.PCGTestMyColorStruct
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FPCGTestMyColorStruct
{ 
	double                                             B;                                                          // 0x0000   (0x0008)  
	double                                             G;                                                          // 0x0008   (0x0008)  
	double                                             R;                                                          // 0x0010   (0x0008)  
	double                                             A;                                                          // 0x0018   (0x0008)  
};

/// Struct /Script/PCG.PCGDummyGetPropertyLevel2Struct
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPCGDummyGetPropertyLevel2Struct
{ 
	TArray<double>                                     DoubleArrayProperty;                                        // 0x0000   (0x0010)  
};

/// Struct /Script/PCG.PCGDummyGetPropertyStruct
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FPCGDummyGetPropertyStruct
{ 
	TArray<int32_t>                                    IntArrayProperty;                                           // 0x0000   (0x0010)  
	float                                              FloatProperty;                                              // 0x0010   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0014   (0x0004)  MISSED
	FPCGDummyGetPropertyLevel2Struct                   Level2Struct;                                               // 0x0018   (0x0010)  
};

/// Class /Script/PCG.PCGUnitTestDummyActor
/// Size: 0x04D0 (1232 bytes) (0x0002A8 - 0x0004D0) align 16 MaxSize: 0x04D0
class APCGUnitTestDummyActor : public AActor
{ 
public:
	int32_t                                            IntProperty;                                                // 0x02A8   (0x0004)  
	float                                              FloatProperty;                                              // 0x02AC   (0x0004)  
	int64_t                                            Int64Property;                                              // 0x02B0   (0x0008)  
	double                                             DoubleProperty;                                             // 0x02B8   (0x0008)  
	bool                                               BoolProperty;                                               // 0x02C0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x02C1   (0x0003)  MISSED
	FName                                              NameProperty;                                               // 0x02C4   (0x0008)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x02CC   (0x0004)  MISSED
	FString                                            StringProperty;                                             // 0x02D0   (0x0010)  
	EPCGUnitTestDummyEnum                              EnumProperty;                                               // 0x02E0   (0x0008)  
	FVector                                            VectorProperty;                                             // 0x02E8   (0x0018)  
	FVector4                                           Vector4Property;                                            // 0x0300   (0x0020)  
	FTransform                                         TransformProperty;                                          // 0x0320   (0x0060)  
	FRotator                                           RotatorProperty;                                            // 0x0380   (0x0018)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x0398   (0x0008)  MISSED
	FQuat                                              QuatProperty;                                               // 0x03A0   (0x0020)  
	FSoftObjectPath                                    SoftObjectPathProperty;                                     // 0x03C0   (0x0020)  
	FSoftClassPath                                     SoftClassPathProperty;                                      // 0x03E0   (0x0020)  
	class UClass*                                      ClassProperty;                                              // 0x0400   (0x0008)  
	class UPCGDummyGetPropertyTest*                    ObjectProperty;                                             // 0x0408   (0x0008)  
	FVector2D                                          Vector2Property;                                            // 0x0410   (0x0010)  
	FColor                                             ColorProperty;                                              // 0x0420   (0x0004)  
	FLinearColor                                       LinearColorProperty;                                        // 0x0424   (0x0010)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x0434   (0x0004)  MISSED
	FPCGTestMyColorStruct                              PCGColorProperty;                                           // 0x0438   (0x0020)  
	TArray<int32_t>                                    ArrayOfIntsProperty;                                        // 0x0458   (0x0010)  
	TArray<FVector>                                    ArrayOfVectorsProperty;                                     // 0x0468   (0x0010)  
	TArray<FPCGTestMyColorStruct>                      ArrayOfStructsProperty;                                     // 0x0478   (0x0010)  
	TArray<class UPCGDummyGetPropertyTest*>            ArrayOfObjectsProperty;                                     // 0x0488   (0x0010)  
	FPCGDummyGetPropertyStruct                         DummyStruct;                                                // 0x0498   (0x0028)  
	TArray<int32_t>                                    SetOfIntsProperty;                                          // 0x04C0   (0x0010)  
};

/// Class /Script/PCG.PCGUnitTestDummyComponent
/// Size: 0x00A8 (168 bytes) (0x0000A0 - 0x0000A8) align 8 MaxSize: 0x00A8
class UPCGUnitTestDummyComponent : public UActorComponent
{ 
public:
	int32_t                                            IntProperty;                                                // 0x00A0   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00A4   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGGetBoundsSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGGetBoundsSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGGetPropertyFromObjectPathSettings
/// Size: 0x0108 (264 bytes) (0x0000B8 - 0x000108) align 8 MaxSize: 0x0108
class UPCGGetPropertyFromObjectPathSettings : public UPCGSettings
{ 
public:
	TArray<FSoftObjectPath>                            ObjectPathsToExtract;                                       // 0x00B8   (0x0010)  
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00C8   (0x0028)  
	FName                                              PropertyName;                                               // 0x00F0   (0x0008)  
	bool                                               bForceObjectAndStructExtraction;                            // 0x00F8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00F9   (0x0003)  MISSED
	FName                                              OutputAttributeName;                                        // 0x00FC   (0x0008)  
	bool                                               bSynchronousLoad;                                           // 0x0104   (0x0001)  
	bool                                               bPersistAllData;                                            // 0x0105   (0x0001)  
	bool                                               bSilenceErrorOnEmptyObjectPath;                             // 0x0106   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1];                                       // 0x0107   (0x0001)  MISSED
};

/// Class /Script/PCG.PCGGraphAuthoringTestHelperSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGGraphAuthoringTestHelperSettings : public UPCGSettings
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x00B8   (0x0008)  MISSED
};

/// Struct /Script/PCG.PCGGraphTaskInput
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FPCGGraphTaskInput
{ 
	uint64_t                                           TaskId;                                                     // 0x0000   (0x0008)  
	unsigned char                                      UnknownData00_6[0x30];                                      // 0x0008   (0x0030)  MISSED
	bool                                               bProvideData;                                               // 0x0038   (0x0001)  
	bool                                               bIsUsedMultipleTimes;                                       // 0x0039   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x003A   (0x0006)  MISSED
};

/// Struct /Script/PCG.PCGPinDependencyExpression
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPCGPinDependencyExpression
{ 
	TArray<uint64_t>                                   Expression;                                                 // 0x0000   (0x0010)  
};

/// Struct /Script/PCG.PCGGraphTask
/// Size: 0x0140 (320 bytes) (0x000000 - 0x000140) align 8 MaxSize: 0x0140
struct FPCGGraphTask
{ 
	TArray<FPCGGraphTaskInput>                         Inputs;                                                     // 0x0000   (0x0010)  
	EPCGElementSource                                  ElementSource;                                              // 0x0010   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0014   (0x0004)  MISSED
	TWeakObjectPtr<class UPCGNode*>                    NodePtr;                                                    // 0x0018   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0020   (0x0020)  MISSED
	class UPCGSettings*                                CookedSettings;                                             // 0x0040   (0x0008)  
	uint64_t                                           NodeID;                                                     // 0x0048   (0x0008)  
	uint64_t                                           CompiledTaskId;                                             // 0x0050   (0x0008)  
	uint64_t                                           ParentID;                                                   // 0x0058   (0x0008)  
	FPCGPinDependencyExpression                        PinDependency;                                              // 0x0060   (0x0010)  
	int32_t                                            StackIndex;                                                 // 0x0070   (0x0004)  
	unsigned char                                      UnknownData02_7[0xCC];                                      // 0x0074   (0x00CC)  MISSED
};

/// Struct /Script/PCG.PCGGraphTasks
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPCGGraphTasks
{ 
	TArray<FPCGGraphTask>                              GraphTasks;                                                 // 0x0000   (0x0010)  
};

/// Struct /Script/PCG.PCGStackFrame
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FPCGStackFrame
{ 
	TWeakObjectPtr<class UObject*>                     Object;                                                     // 0x0000   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0008   (0x0020)  MISSED
	int32_t                                            LoopIndex;                                                  // 0x0028   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x002C   (0x0004)  MISSED
};

/// Struct /Script/PCG.PCGStack
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FPCGStack
{ 
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0000   (0x0008)  MISSED
	TArray<FPCGStackFrame>                             StackFrames;                                                // 0x0008   (0x0010)  
};

/// Struct /Script/PCG.PCGStackContext
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FPCGStackContext
{ 
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0000   (0x0008)  MISSED
	TArray<FPCGStack>                                  Stacks;                                                     // 0x0008   (0x0010)  
	int32_t                                            CurrentStackIndex;                                          // 0x0018   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x001C   (0x0004)  MISSED
};

/// Struct /Script/PCG.PCGComputeGraphs
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPCGComputeGraphs
{ 
	TArray<class UPCGComputeGraph*>                    ComputeGraphs;                                              // 0x0000   (0x0010)  
};

/// Class /Script/PCG.PCGGraphCompilationData
/// Size: 0x0118 (280 bytes) (0x000028 - 0x000118) align 8 MaxSize: 0x0118
class UPCGGraphCompilationData : public UObject
{ 
public:
	TMap<uint32_t, FPCGGraphTasks>                     Tasks;                                                      // 0x0028   (0x0050)  
	TMap<uint32_t, FPCGStackContext>                   StackContexts;                                              // 0x0078   (0x0050)  
	TMap<uint32_t, FPCGComputeGraphs>                  ComputeGraphs;                                              // 0x00C8   (0x0050)  
};

/// Class /Script/PCG.PCGGraphParametersHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGGraphParametersHelpers : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGGraphParametersHelpers.SetVectorParameter
	// void SetVectorParameter(class UPCGGraphInterface* GraphInterface, FName Name, FVector& Value);                           // [0x4b017f0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetVector4Parameter
	// void SetVector4Parameter(class UPCGGraphInterface* GraphInterface, FName Name, FVector4& Value);                         // [0x4b016d0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetVector2DParameter
	// void SetVector2DParameter(class UPCGGraphInterface* GraphInterface, FName Name, FVector2D& Value);                       // [0x4b015c0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetTransformParameter
	// void SetTransformParameter(class UPCGGraphInterface* GraphInterface, FName Name, FTransform& Value);                     // [0x4b01430] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetStringParameter
	// void SetStringParameter(class UPCGGraphInterface* GraphInterface, FName Name, FString Value);                            // [0x4b012d0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetSoftObjectPathParameter
	// void SetSoftObjectPathParameter(class UPCGGraphInterface* GraphInterface, FName Name, FSoftObjectPath& Value);           // [0x4b011a0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetSoftObjectParameter
	// void SetSoftObjectParameter(class UPCGGraphInterface* GraphInterface, FName Name, TWeakObjectPtr<UObject*>& Value);      // [0x4b01060] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetSoftClassParameter
	// void SetSoftClassParameter(class UPCGGraphInterface* GraphInterface, FName Name, TSoftObjectPtr<UClass*>& Value);        // [0x4b01060] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetRotatorParameter
	// void SetRotatorParameter(class UPCGGraphInterface* GraphInterface, FName Name, FRotator& Value);                         // [0x4b00f50] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetQuaternionParameter
	// void SetQuaternionParameter(class UPCGGraphInterface* GraphInterface, FName Name, FQuat& Value);                         // [0x4b00e40] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetObjectParameter
	// void SetObjectParameter(class UPCGGraphInterface* GraphInterface, FName Name, class UObject* Value);                     // [0x4b006e0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetNameParameter
	// void SetNameParameter(class UPCGGraphInterface* GraphInterface, FName Name, FName Value);                                // [0x4b00d40] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetInt64Parameter
	// void SetInt64Parameter(class UPCGGraphInterface* GraphInterface, FName Name, int64_t Value);                             // [0x4b00c40] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetInt32Parameter
	// void SetInt32Parameter(class UPCGGraphInterface* GraphInterface, FName Name, int32_t Value);                             // [0x4b00b40] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetFloatParameter
	// void SetFloatParameter(class UPCGGraphInterface* GraphInterface, FName Name, float Value);                               // [0x4b00a40] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetEnumParameter
	// void SetEnumParameter(class UPCGGraphInterface* GraphInterface, FName Name, char Value, class UEnum* Enum);              // [0x4b008f0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetDoubleParameter
	// void SetDoubleParameter(class UPCGGraphInterface* GraphInterface, FName Name, double Value);                             // [0x4b007e0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetClassParameter
	// void SetClassParameter(class UPCGGraphInterface* GraphInterface, FName Name, class UClass* Value);                       // [0x4b006e0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetByteParameter
	// void SetByteParameter(class UPCGGraphInterface* GraphInterface, FName Name, char Value);                                 // [0x4b005e0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.SetBoolParameter
	// void SetBoolParameter(class UPCGGraphInterface* GraphInterface, FName Name, bool bValue);                                // [0x4b004e0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.IsOverridden
	// bool IsOverridden(class UPCGGraphInterface* GraphInterface, FName Name);                                                 // [0x4b00410] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetVectorParameter
	// FVector GetVectorParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                        // [0x4b00330] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetVector4Parameter
	// FVector4 GetVector4Parameter(class UPCGGraphInterface* GraphInterface, FName Name);                                      // [0x4b00250] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetVector2DParameter
	// FVector2D GetVector2DParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                    // [0x4b00170] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetTransformParameter
	// FTransform GetTransformParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                  // [0x4b00040] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetStringParameter
	// FString GetStringParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                        // [0x4afff30] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetSoftObjectPathParameter
	// FSoftObjectPath GetSoftObjectPathParameter(class UPCGGraphInterface* GraphInterface, FName Name);                        // [0x4affe10] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetSoftObjectParameter
	// TWeakObjectPtr<UObject*> GetSoftObjectParameter(class UPCGGraphInterface* GraphInterface, FName Name);                   // [0x4affd20] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetSoftClassParameter
	// TSoftObjectPtr<UClass*> GetSoftClassParameter(class UPCGGraphInterface* GraphInterface, FName Name);                     // [0x4affc30] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetRotatorParameter
	// FRotator GetRotatorParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                      // [0x4affb50] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetQuaternionParameter
	// FQuat GetQuaternionParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                      // [0x4affa70] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetObjectParameter
	// class UObject* GetObjectParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                 // [0x4aff9a0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetNameParameter
	// FName GetNameParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                            // [0x4aff8d0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetInt64Parameter
	// int64_t GetInt64Parameter(class UPCGGraphInterface* GraphInterface, FName Name);                                         // [0x4aff800] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetInt32Parameter
	// int32_t GetInt32Parameter(class UPCGGraphInterface* GraphInterface, FName Name);                                         // [0x4aff730] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetFloatParameter
	// float GetFloatParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                           // [0x4aff660] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetEnumParameter
	// char GetEnumParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                             // [0x4aff3f0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetDoubleParameter
	// double GetDoubleParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                         // [0x4aff590] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetClassParameter
	// class UClass* GetClassParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                   // [0x4aff4c0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetByteParameter
	// char GetByteParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                             // [0x4aff3f0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphParametersHelpers.GetBoolParameter
	// bool GetBoolParameter(class UPCGGraphInterface* GraphInterface, FName Name);                                             // [0x4aff320] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/PCG.PCGFunctionPrototypes
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGFunctionPrototypes : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGFunctionPrototypes.PrototypeWithPointAndMetadata
	// void PrototypeWithPointAndMetadata(FPCGPoint Point, class UPCGMetadata* MetaData);                                       // [0x4b06560] Final|Native|Private 
	// Function /Script/PCG.PCGFunctionPrototypes.PrototypeWithNoParams
	// void PrototypeWithNoParams();                                                                                            // [0x335c340] Final|Native|Private 
};

/// Class /Script/PCG.PCGHiGenGridSizeSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGHiGenGridSizeSettings : public UPCGSettings
{ 
public:
	EPCGHiGenGrid                                      HiGenGridSize;                                              // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00BC   (0x0004)  MISSED
};

/// Struct /Script/PCG.PCGPinProperties
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FPCGPinProperties
{ 
	FName                                              Label;                                                      // 0x0000   (0x0008)  
	EPCGPinUsage                                       Usage;                                                      // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0009   (0x0003)  MISSED
	EPCGDataType                                       AllowedTypes;                                               // 0x000C   (0x0004)  
	bool                                               bAllowMultipleData;                                         // 0x0010   (0x0001)  
	EPCGPinStatus                                      PinStatus;                                                  // 0x0011   (0x0001)  
	bool                                               bInvisiblePin;                                              // 0x0012   (0x0001)  
	bool                                               bAllowMultipleConnections;                                  // 0x0013   (0x0001)  
};

/// Class /Script/PCG.PCGLoadDataAssetSettings
/// Size: 0x0148 (328 bytes) (0x0000B8 - 0x000148) align 8 MaxSize: 0x0148
class UPCGLoadDataAssetSettings : public UPCGSettings
{ 
public:
	TWeakObjectPtr<class UPCGDataAsset*>               Asset;                                                      // 0x00B8   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x00C0   (0x0020)  MISSED
	TArray<FPCGPinProperties>                          Pins;                                                       // 0x00E0   (0x0010)  
	FString                                            AssetName;                                                  // 0x00F0   (0x0010)  
	bool                                               bLoadFromInput;                                             // 0x0100   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0101   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 AssetReferenceSelector;                                     // 0x0108   (0x0028)  
	FName                                              InputIndexTag;                                              // 0x0130   (0x0008)  
	FName                                              DataIndexTag;                                               // 0x0138   (0x0008)  
	bool                                               bWarnIfNoAsset;                                             // 0x0140   (0x0001)  
	bool                                               bTagOutputsBasedOnOutputPins;                               // 0x0141   (0x0001)  
	bool                                               bSynchronousLoad;                                           // 0x0142   (0x0001)  
	unsigned char                                      UnknownData02_7[0x5];                                       // 0x0143   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGMakeConcreteSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGMakeConcreteSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGMergeAttributesSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGMergeAttributesSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGMetadataOperationSettings
/// Size: 0x0110 (272 bytes) (0x000110 - 0x000110) align 8 MaxSize: 0x0110
class UPCGMetadataOperationSettings : public UPCGCopyAttributesSettings
{ 
public:
};

/// Class /Script/PCG.PCGMetadataMakeRotatorSettings
/// Size: 0x0168 (360 bytes) (0x0000E8 - 0x000168) align 8 MaxSize: 0x0168
class UPCGMetadataMakeRotatorSettings : public UPCGMetadataSettingsBase
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00E8   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0110   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource3;                                               // 0x0138   (0x0028)  
	EPCGMetadataMakeRotatorOp                          Operation;                                                  // 0x0160   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0161   (0x0007)  MISSED
};

/// Struct /Script/PCG.EnumSelector
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FEnumSelector
{ 
	class UEnum*                                       Class;                                                      // 0x0000   (0x0008)  
	int64_t                                            Value;                                                      // 0x0008   (0x0008)  
};

/// Class /Script/PCG.PCGMultiSelectSettings
/// Size: 0x0110 (272 bytes) (0x0000B8 - 0x000110) align 8 MaxSize: 0x0110
class UPCGMultiSelectSettings : public UPCGSettings
{ 
public:
	EPCGControlFlowSelectionMode                       SelectionMode;                                              // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00B9   (0x0003)  MISSED
	int32_t                                            IntegerSelection;                                           // 0x00BC   (0x0004)  
	TArray<int32_t>                                    IntOptions;                                                 // 0x00C0   (0x0010)  
	FString                                            StringSelection;                                            // 0x00D0   (0x0010)  
	TArray<FString>                                    StringOptions;                                              // 0x00E0   (0x0010)  
	FEnumSelector                                      EnumSelection;                                              // 0x00F0   (0x0010)  
	TArray<FName>                                      CachedPinLabels;                                            // 0x0100   (0x0010)  
};

/// Class /Script/PCG.PCGMutateSeedSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGMutateSeedSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGNormalToDensitySettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGNormalToDensitySettings : public UPCGSettings
{ 
public:
	FVector                                            Normal;                                                     // 0x00B8   (0x0018)  
	double                                             Offset;                                                     // 0x00D0   (0x0008)  
	double                                             Strength;                                                   // 0x00D8   (0x0008)  
	PCGNormalToDensityMode                             DensityMode;                                                // 0x00E0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00E1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGNumberOfElementsBaseSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGNumberOfElementsBaseSettings : public UPCGSettings
{ 
public:
	FName                                              OutputAttributeName;                                        // 0x00B8   (0x0008)  
};

/// Class /Script/PCG.PCGNumberOfPointsSettings
/// Size: 0x00C0 (192 bytes) (0x0000C0 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGNumberOfPointsSettings : public UPCGNumberOfElementsBaseSettings
{ 
public:
};

/// Class /Script/PCG.PCGNumberOfEntriesSettings
/// Size: 0x00C0 (192 bytes) (0x0000C0 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGNumberOfEntriesSettings : public UPCGNumberOfElementsBaseSettings
{ 
public:
};

/// Class /Script/PCG.PCGOctreeQueries
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGOctreeQueries : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGOctreeQueries.GetPointsInsideSphere
	// TArray<FPCGPoint> GetPointsInsideSphere(class UPCGPointData* InPointData, FVector& InCenter, double InRadius);           // [0x4b063f0] Final|Native|Static|Private|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGOctreeQueries.GetPointsInsideBounds
	// TArray<FPCGPoint> GetPointsInsideBounds(class UPCGPointData* InPointData, FBox& InBounds);                               // [0x4b062c0] Final|Native|Static|Private|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGOctreeQueries.GetFarthestPointFromOtherPoint
	// void GetFarthestPointFromOtherPoint(class UPCGPointData* InPointData, int32_t InPointIndex, bool& bOutFound, FPCGPoint& OutPoint, double InSearchDistance); // [0x4b05fd0] Final|Native|Static|Private|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGOctreeQueries.GetFarthestPoint
	// void GetFarthestPoint(class UPCGPointData* InPointData, FVector& InCenter, bool& bOutFound, FPCGPoint& OutPoint, double InSearchDistance); // [0x4b05d10] Final|Native|Static|Private|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGOctreeQueries.GetClosestPointFromOtherPoint
	// void GetClosestPointFromOtherPoint(class UPCGPointData* InPointData, int32_t InPointIndex, bool& bOutFound, FPCGPoint& OutPoint, double InSearchDistance); // [0x4b05970] Final|Native|Static|Private|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGOctreeQueries.GetClosestPoint
	// void GetClosestPoint(class UPCGPointData* InPointData, FVector& InCenter, bool bInDiscardCenter, bool& bOutFound, FPCGPoint& OutPoint, double InSearchDistance); // [0x4b05660] Final|Native|Static|Private|HasOutParms|HasDefaults|BlueprintCallable 
};

/// Class /Script/PCG.PCGSettingsWithDynamicInputs
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGSettingsWithDynamicInputs : public UPCGSettings
{ 
public:
	TArray<FPCGPinProperties>                          DynamicInputPinProperties;                                  // 0x00B8   (0x0010)  
};

/// Class /Script/PCG.PCGOuterIntersectionSettings
/// Size: 0x00D0 (208 bytes) (0x0000C8 - 0x0000D0) align 8 MaxSize: 0x00D0
class UPCGOuterIntersectionSettings : public UPCGSettingsWithDynamicInputs
{ 
public:
	EPCGIntersectionDensityFunction                    DensityFunction;                                            // 0x00C8   (0x0001)  
	bool                                               bIgnorePinsWithNoInput;                                     // 0x00C9   (0x0001)  
	bool                                               bKeepZeroDensityPoints;                                     // 0x00CA   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x00CB   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGParseStringSettings
/// Size: 0x0118 (280 bytes) (0x0000E8 - 0x000118) align 8 MaxSize: 0x0118
class UPCGParseStringSettings : public UPCGMetadataSettingsBase
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00E8   (0x0028)  
	EPCGMetadataTypes                                  TargetType;                                                 // 0x0110   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0111   (0x0007)  MISSED
};

/// Struct /Script/PCG.PCGWorldCommonQueryParams
/// Size: 0x0070 (112 bytes) (0x000000 - 0x000070) align 8 MaxSize: 0x0070
struct FPCGWorldCommonQueryParams
{ 
	bool                                               bIgnorePCGHits;                                             // 0x0000   (0x0001)  
	bool                                               bIgnoreSelfHits;                                            // 0x0001   (0x0001)  
	TEnumAsByte<ECollisionChannel>                     CollisionChannel;                                           // 0x0002   (0x0001)  
	bool                                               bTraceComplex;                                              // 0x0003   (0x0001)  
	EPCGWorldQueryFilterByTag                          ActorTagFilter;                                             // 0x0004   (0x0004)  
	FString                                            ActorTagsList;                                              // 0x0008   (0x0010)  
	EPCGWorldQuerySelectLandscapeHits                  SelectLandscapeHits;                                        // 0x0018   (0x0001)  
	bool                                               bGetReferenceToActorHit;                                    // 0x0019   (0x0001)  
	bool                                               bGetReferenceToPhysicalMaterial;                            // 0x001A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x001B   (0x0005)  MISSED
	SDK_UNDEFINED(80,599) /* TSet<FName> */            __um(ParsedActorTagsList);                                  // 0x0020   (0x0050)  
};

/// Struct /Script/PCG.PCGWorldRaycastQueryParams
/// Size: 0x0080 (128 bytes) (0x000070 - 0x000080) align 8 MaxSize: 0x0080
struct FPCGWorldRaycastQueryParams : FPCGWorldCommonQueryParams
{ 
	bool                                               bIgnoreBackfaceHits : 1;                                    // 0x0070:0 (0x0001)  
	bool                                               bGetImpact : 1;                                             // 0x0070:1 (0x0001)  
	bool                                               bGetImpactPoint : 1;                                        // 0x0070:2 (0x0001)  
	bool                                               bGetImpactNormal : 1;                                       // 0x0070:3 (0x0001)  
	bool                                               bGetReflection : 1;                                         // 0x0070:4 (0x0001)  
	bool                                               bGetDistance : 1;                                           // 0x0070:5 (0x0001)  
	bool                                               bGetLocalImpactPoint : 1;                                   // 0x0070:6 (0x0001)  
	bool                                               bGetReferenceToRenderMaterial : 1;                          // 0x0070:7 (0x0001)  
	bool                                               bGetReferenceToStaticMesh : 1;                              // 0x0071:0 (0x0001)  
	bool                                               bGetFaceIndex : 1;                                          // 0x0071:1 (0x0001)  
	bool                                               bGetUVCoords : 1;                                           // 0x0071:2 (0x0001)  
	bool                                               bGetElementIndex : 1;                                       // 0x0071:3 (0x0001)  
	bool                                               bApplyMetadataFromLandscape : 1;                            // 0x0071:4 (0x0001)  
	unsigned char                                      UnknownData00_5[0x2];                                       // 0x0072   (0x0002)  MISSED
	int32_t                                            RenderMaterialIndex;                                        // 0x0074   (0x0004)  
	int32_t                                            UVChannel;                                                  // 0x0078   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x007C   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGPathfindingSettings
/// Size: 0x0220 (544 bytes) (0x0000B8 - 0x000220) align 8 MaxSize: 0x0220
class UPCGPathfindingSettings : public UPCGSettings
{ 
public:
	double                                             SearchDistance;                                             // 0x00B8   (0x0008)  
	bool                                               bStartLocationsAsInput;                                     // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00C1   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 StartLocationAttribute;                                     // 0x00C8   (0x0028)  
	FVector                                            Start;                                                      // 0x00F0   (0x0018)  
	bool                                               bGoalLocationsAsInput;                                      // 0x0108   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0109   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 GoalLocationAttribute;                                      // 0x0110   (0x0028)  
	FVector                                            Goal;                                                       // 0x0138   (0x0018)  
	double                                             HeuristicWeight;                                            // 0x0150   (0x0008)  
	EPCGPathfindingCostFunctionMode                    CostFunctionMode;                                           // 0x0158   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0159   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 CostAttribute;                                              // 0x0160   (0x0028)  
	double                                             MaximumFitnessPenaltyFactor;                                // 0x0188   (0x0008)  
	bool                                               bUsePathTraces;                                             // 0x0190   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x0191   (0x0007)  MISSED
	FPCGWorldRaycastQueryParams                        PathTraceParams;                                            // 0x0198   (0x0080)  
	bool                                               bAcceptPartialPath;                                         // 0x0218   (0x0001)  
	bool                                               bOutputAsSpline;                                            // 0x0219   (0x0001)  
	EPCGPathfindingSplineMode                          SplineMode;                                                 // 0x021A   (0x0001)  
	bool                                               bCopyOriginatingPoints;                                     // 0x021B   (0x0001)  
	unsigned char                                      UnknownData04_7[0x4];                                       // 0x021C   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGPointNeighborhoodSettings
/// Size: 0x00E0 (224 bytes) (0x0000B8 - 0x0000E0) align 8 MaxSize: 0x00E0
class UPCGPointNeighborhoodSettings : public UPCGSettings
{ 
public:
	double                                             SearchDistance;                                             // 0x00B8   (0x0008)  
	bool                                               bSetDistanceToAttribute;                                    // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00C1   (0x0003)  MISSED
	FName                                              DistanceAttribute;                                          // 0x00C4   (0x0008)  
	bool                                               bSetAveragePositionToAttribute;                             // 0x00CC   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x00CD   (0x0003)  MISSED
	FName                                              AveragePositionAttribute;                                   // 0x00D0   (0x0008)  
	EPCGPointNeighborhoodDensityMode                   SetDensity;                                                 // 0x00D8   (0x0004)  
	bool                                               bSetAveragePosition;                                        // 0x00DC   (0x0001)  
	bool                                               bSetAverageColor;                                           // 0x00DD   (0x0001)  
	bool                                               bWeightedAverage;                                           // 0x00DE   (0x0001)  
	unsigned char                                      UnknownData02_7[0x1];                                       // 0x00DF   (0x0001)  MISSED
};

/// Class /Script/PCG.PCGManagedDebugStringMessageKey
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UPCGManagedDebugStringMessageKey : public UPCGManagedResource
{ 
public:
	uint64_t                                           HashKey;                                                    // 0x0038   (0x0008)  
};

/// Class /Script/PCG.PCGPrintElementSettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGPrintElementSettings : public UPCGSettings
{ 
public:
	FString                                            PrintString;                                                // 0x00B8   (0x0010)  
	EPCGPrintVerbosity                                 Verbosity;                                                  // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00C9   (0x0007)  MISSED
	FString                                            CustomPrefix;                                               // 0x00D0   (0x0010)  
	bool                                               bDisplayOnNode;                                             // 0x00E0   (0x0001)  
	bool                                               bPrintPerComponent;                                         // 0x00E1   (0x0001)  
	bool                                               bPrefixWithOwner;                                           // 0x00E2   (0x0001)  
	bool                                               bPrefixWithComponent;                                       // 0x00E3   (0x0001)  
	bool                                               bPrefixWithGraph;                                           // 0x00E4   (0x0001)  
	bool                                               bPrefixWithNode;                                            // 0x00E5   (0x0001)  
	bool                                               bEnablePrint;                                               // 0x00E6   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1];                                       // 0x00E7   (0x0001)  MISSED
};

/// Class /Script/PCG.PCGPrintGrammarSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGPrintGrammarSettings : public UPCGSettings
{ 
public:
	FString                                            Grammar;                                                    // 0x00B8   (0x0010)  
};

/// Class /Script/PCG.PCGProceduralISMComponent
/// Size: 0x0600 (1536 bytes) (0x0005B8 - 0x000600) align 16 MaxSize: 0x0600
class UPCGProceduralISMComponent : public UStaticMeshComponent
{ 
public:
	int32_t                                            NumInstances;                                               // 0x05B8   (0x0004)  
	int32_t                                            NumCustomDataFloats;                                        // 0x05BC   (0x0004)  
	FBox                                               LocalBounds;                                                // 0x05C0   (0x0038)  
	int32_t                                            InstanceStartCullDistance;                                  // 0x05F8   (0x0004)  
	int32_t                                            InstanceEndCullDistance;                                    // 0x05FC   (0x0004)  


	/// Functions
	// Function /Script/PCG.PCGProceduralISMComponent.SetNumInstances
	// void SetNumInstances(int32_t InNumInstances);                                                                            // [0x4b06910] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGProceduralISMComponent.SetNumCustomDataFloats
	// void SetNumCustomDataFloats(int32_t InNumCustomDataFloats);                                                              // [0x4b06880] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGProceduralISMComponent.SetLocalBounds
	// void SetLocalBounds(FBox& InLocalBounds);                                                                                // [0x4b067e0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGProceduralISMComponent.SetCullDistances
	// void SetCullDistances(int32_t InStartCullDistance, int32_t InEndCullDistance);                                           // [0x4b06710] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGProceduralISMComponent.GetNumInstances
	// int32_t GetNumInstances();                                                                                               // [0x4b062a0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGProceduralISMComponent.GetNumCustomDataFloats
	// int32_t GetNumCustomDataFloats();                                                                                        // [0x4b06280] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGProceduralISMComponent.GetCullDistances
	// void GetCullDistances(int32_t& OutStartCullDistance, int32_t& OutEndCullDistance);                                       // [0x4b05c20] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGProceduralISMComponent.ClearInstances
	// void ClearInstances();                                                                                                   // [0x4b05640] Final|Native|Public|BlueprintCallable 
};

/// Struct /Script/PCG.PCGProceduralISMComponentDescriptor
/// Size: 0x00B8 (184 bytes) (0x000000 - 0x0000B8) align 8 MaxSize: 0x00B8
struct FPCGProceduralISMComponentDescriptor
{ 
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0000   (0x0008)  MISSED
	uint32_t                                           Hash;                                                       // 0x0008   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UStaticMesh*                                 StaticMesh;                                                 // 0x0010   (0x0008)  
	TArray<class UMaterialInterface*>                  OverrideMaterials;                                          // 0x0018   (0x0010)  
	class UMaterialInterface*                          OverlayMaterial;                                            // 0x0028   (0x0008)  
	TArray<class URuntimeVirtualTexture*>              RuntimeVirtualTextures;                                     // 0x0030   (0x0010)  
	int32_t                                            NumInstances;                                               // 0x0040   (0x0004)  
	int32_t                                            NumCustomFloats;                                            // 0x0044   (0x0004)  
	FBox                                               LocalBounds;                                                // 0x0048   (0x0038)  
	int32_t                                            InstanceStartCullDistance;                                  // 0x0080   (0x0004)  
	int32_t                                            InstanceEndCullDistance;                                    // 0x0084   (0x0004)  
	TArray<FName>                                      ComponentTags;                                              // 0x0088   (0x0010)  
	TEnumAsByte<EComponentMobility>                    Mobility;                                                   // 0x0098   (0x0001)  
	ERuntimeVirtualTextureMainPassType                 VirtualTextureRenderPassType;                               // 0x0099   (0x0001)  
	FLightingChannels                                  LightingChannels;                                           // 0x009A   (0x0001)  
	ERendererStencilMask                               CustomDepthStencilWriteMask;                                // 0x009B   (0x0001)  
	int32_t                                            VirtualTextureCullMips;                                     // 0x009C   (0x0004)  
	int32_t                                            TranslucencySortPriority;                                   // 0x00A0   (0x0004)  
	int32_t                                            CustomDepthStencilValue;                                    // 0x00A4   (0x0004)  
	bool                                               bCastShadow : 1;                                            // 0x00A8:0 (0x0001)  
	bool                                               bEmissiveLightSource : 1;                                   // 0x00A8:1 (0x0001)  
	bool                                               bCastDynamicShadow : 1;                                     // 0x00A8:2 (0x0001)  
	bool                                               bCastStaticShadow : 1;                                      // 0x00A8:3 (0x0001)  
	bool                                               bCastContactShadow : 1;                                     // 0x00A8:4 (0x0001)  
	bool                                               bCastShadowAsTwoSided : 1;                                  // 0x00A8:5 (0x0001)  
	bool                                               bCastHiddenShadow : 1;                                      // 0x00A8:6 (0x0001)  
	bool                                               bReceivesDecals : 1;                                        // 0x00A8:7 (0x0001)  
	bool                                               bUseAsOccluder : 1;                                         // 0x00A9:0 (0x0001)  
	bool                                               bRenderCustomDepth : 1;                                     // 0x00A9:1 (0x0001)  
	bool                                               bEvaluateWorldPositionOffset : 1;                           // 0x00A9:2 (0x0001)  
	bool                                               bReverseCulling : 1;                                        // 0x00A9:3 (0x0001)  
	unsigned char                                      UnknownData02_5[0x2];                                       // 0x00AA   (0x0002)  MISSED
	int32_t                                            WorldPositionOffsetDisableDistance;                         // 0x00AC   (0x0004)  
	EShadowCacheInvalidationBehavior                   ShadowCacheInvalidationBehavior;                            // 0x00B0   (0x0001)  
	TEnumAsByte<EDetailMode>                           DetailMode;                                                 // 0x00B1   (0x0001)  
	unsigned char                                      UnknownData03_7[0x6];                                       // 0x00B2   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGManagedProceduralISMComponent
/// Size: 0x0148 (328 bytes) (0x000060 - 0x000148) align 8 MaxSize: 0x0148
class UPCGManagedProceduralISMComponent : public UPCGManagedComponent
{ 
public:
	FPCGProceduralISMComponentDescriptor               Descriptor;                                                 // 0x0060   (0x00B8)  
	bool                                               bHasRootLocation;                                           // 0x0118   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0119   (0x0007)  MISSED
	FVector                                            RootLocation;                                               // 0x0120   (0x0018)  
	uint64_t                                           SettingsUID;                                                // 0x0138   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0140   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGQualityBranchSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGQualityBranchSettings : public UPCGSettings
{ 
public:
	bool                                               bUseLowPin;                                                 // 0x00B8   (0x0001)  
	bool                                               bUseMediumPin;                                              // 0x00B9   (0x0001)  
	bool                                               bUseHighPin;                                                // 0x00BA   (0x0001)  
	bool                                               bUseEpicPin;                                                // 0x00BB   (0x0001)  
	bool                                               bUseCinematicPin;                                           // 0x00BC   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x00BD   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGQualitySelectSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGQualitySelectSettings : public UPCGSettings
{ 
public:
	bool                                               bUseLowPin;                                                 // 0x00B8   (0x0001)  
	bool                                               bUseMediumPin;                                              // 0x00B9   (0x0001)  
	bool                                               bUseHighPin;                                                // 0x00BA   (0x0001)  
	bool                                               bUseEpicPin;                                                // 0x00BB   (0x0001)  
	bool                                               bUseCinematicPin;                                           // 0x00BC   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x00BD   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGRandomChoiceSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGRandomChoiceSettings : public UPCGSettings
{ 
public:
	bool                                               bFixedMode;                                                 // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00B9   (0x0003)  MISSED
	int32_t                                            FixedNumber;                                                // 0x00BC   (0x0004)  
	float                                              Ratio;                                                      // 0x00C0   (0x0004)  
	bool                                               bOutputDiscardedEntries;                                    // 0x00C4   (0x0001)  
	unsigned char                                      UnknownData01_7[0x3];                                       // 0x00C5   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGReplaceTagsSettings
/// Size: 0x00E0 (224 bytes) (0x0000B8 - 0x0000E0) align 8 MaxSize: 0x00E0
class UPCGReplaceTagsSettings : public UPCGSettings
{ 
public:
	FString                                            SelectedTags;                                               // 0x00B8   (0x0010)  
	FString                                            ReplacedTags;                                               // 0x00C8   (0x0010)  
	bool                                               bTokenizeOnWhiteSpace;                                      // 0x00D8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00D9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGRerouteSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGRerouteSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGNamedRerouteBaseSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGNamedRerouteBaseSettings : public UPCGRerouteSettings
{ 
public:
};

/// Class /Script/PCG.PCGNamedRerouteDeclarationSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGNamedRerouteDeclarationSettings : public UPCGNamedRerouteBaseSettings
{ 
public:
};

/// Class /Script/PCG.PCGNamedRerouteUsageSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGNamedRerouteUsageSettings : public UPCGNamedRerouteBaseSettings
{ 
public:
	class UPCGNamedRerouteDeclarationSettings*         Declaration;                                                // 0x00B8   (0x0008)  
};

/// Class /Script/PCG.PCGResetPointCenterSettings
/// Size: 0x00D0 (208 bytes) (0x0000B8 - 0x0000D0) align 8 MaxSize: 0x00D0
class UPCGResetPointCenterSettings : public UPCGSettings
{ 
public:
	FVector                                            PointCenterLocation;                                        // 0x00B8   (0x0018)  
};

/// Class /Script/PCG.PCGSampleTextureSettings
/// Size: 0x00F0 (240 bytes) (0x0000B8 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGSampleTextureSettings : public UPCGSettings
{ 
public:
	EPCGTextureMappingMethod                           TextureMappingMethod;                                       // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 UVCoordinatesAttribute;                                     // 0x00C0   (0x0028)  
	EPCGTextureAddressMode                             TilingMode;                                                 // 0x00E8   (0x0001)  
	EPCGDensityMergeOperation                          DensityMergeFunction;                                       // 0x00E9   (0x0001)  
	bool                                               bClampOutputDensity;                                        // 0x00EA   (0x0001)  
	unsigned char                                      UnknownData01_7[0x5];                                       // 0x00EB   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGSanityCheckPointDataSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGSanityCheckPointDataSettings : public UPCGSettings
{ 
public:
	int32_t                                            MinPointCount;                                              // 0x00B8   (0x0004)  
	int32_t                                            MaxPointCount;                                              // 0x00BC   (0x0004)  
};

/// Class /Script/PCG.PCGDataCollectionExporter
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class UPCGDataCollectionExporter : public UPCGAssetExporter
{ 
public:
	FPCGDataCollection                                 Data;                                                       // 0x0028   (0x0030)  
};

/// Struct /Script/PCG.PCGAssetExporterParameters
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FPCGAssetExporterParameters
{ 
	bool                                               bOpenSaveDialog;                                            // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	FString                                            AssetName;                                                  // 0x0008   (0x0010)  
	FString                                            AssetPath;                                                  // 0x0018   (0x0010)  
	bool                                               bSaveOnExportEnded;                                         // 0x0028   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGSaveDataAssetSettings
/// Size: 0x0120 (288 bytes) (0x0000B8 - 0x000120) align 8 MaxSize: 0x0120
class UPCGSaveDataAssetSettings : public UPCGSettings
{ 
public:
	TArray<FPCGPinProperties>                          Pins;                                                       // 0x00B8   (0x0010)  
	class UClass*                                      CustomDataCollectionExporterClass;                          // 0x00C8   (0x0008)  
	FPCGAssetExporterParameters                        Params;                                                     // 0x00D0   (0x0030)  
	FString                                            AssetDescription;                                           // 0x0100   (0x0010)  
	FLinearColor                                       AssetColor;                                                 // 0x0110   (0x0010)  
};

/// Class /Script/PCG.PCGSchedulingPolicyBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGSchedulingPolicyBase : public UObject
{ 
public:
};

/// Struct /Script/PCG.PCGSelectGrammarCriterion
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FPCGSelectGrammarCriterion
{ 
	FName                                              Key;                                                        // 0x0000   (0x0008)  
	EPCGSelectGrammarComparator                        Comparator;                                                 // 0x0008   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x000A   (0x0006)  MISSED
	double                                             FirstValue;                                                 // 0x0010   (0x0008)  
	double                                             SecondValue;                                                // 0x0018   (0x0008)  
	FString                                            Grammar;                                                    // 0x0020   (0x0010)  
};

/// Struct /Script/PCG.PCGSelectGrammarCriteriaAttributeNames
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 4 MaxSize: 0x0028
struct FPCGSelectGrammarCriteriaAttributeNames
{ 
	FName                                              KeyAttributeName;                                           // 0x0000   (0x0008)  
	FName                                              ComparatorAttributeName;                                    // 0x0008   (0x0008)  
	FName                                              FirstValueAttributeName;                                    // 0x0010   (0x0008)  
	FName                                              SecondValueAttributeName;                                   // 0x0018   (0x0008)  
	FName                                              GrammarAttributeName;                                       // 0x0020   (0x0008)  
};

/// Class /Script/PCG.PCGSelectGrammarSettings
/// Size: 0x0188 (392 bytes) (0x0000B8 - 0x000188) align 8 MaxSize: 0x0188
class UPCGSelectGrammarSettings : public UPCGSettings
{ 
public:
	bool                                               bKeyAsAttribute;                                            // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00B9   (0x0003)  MISSED
	FName                                              Key;                                                        // 0x00BC   (0x0008)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x00C4   (0x0004)  MISSED
	FPCGAttributePropertyInputSelector                 KeyAttribute;                                               // 0x00C8   (0x0028)  
	FPCGAttributePropertyInputSelector                 ComparedValueAttribute;                                     // 0x00F0   (0x0028)  
	bool                                               bCriteriaAsInput;                                           // 0x0118   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0119   (0x0007)  MISSED
	TArray<FPCGSelectGrammarCriterion>                 Criteria;                                                   // 0x0120   (0x0010)  
	bool                                               bCopyKeyForUnselectedGrammar;                               // 0x0130   (0x0001)  
	bool                                               bRemapCriteriaAttributeNames;                               // 0x0131   (0x0001)  
	unsigned char                                      UnknownData03_6[0x2];                                       // 0x0132   (0x0002)  MISSED
	FPCGSelectGrammarCriteriaAttributeNames            CriteriaAttributeNames;                                     // 0x0134   (0x0028)  
	unsigned char                                      UnknownData04_6[0x4];                                       // 0x015C   (0x0004)  MISSED
	FPCGAttributePropertyOutputSelector                OutputGrammarAttribute;                                     // 0x0160   (0x0028)  
};

/// Class /Script/PCG.PCGSortAttributesSettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGSortAttributesSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00B8   (0x0028)  
	EPCGSortMethod                                     SortMethod;                                                 // 0x00E0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00E1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGSortTagsSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGSortTagsSettings : public UPCGSettings
{ 
public:
	FName                                              Tag;                                                        // 0x00B8   (0x0008)  
	EPCGSortMethod                                     SortMethod;                                                 // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00C1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGSpawnSplineSettings
/// Size: 0x0148 (328 bytes) (0x0000B8 - 0x000148) align 8 MaxSize: 0x0148
class UPCGSpawnSplineSettings : public UPCGSettings
{ 
public:
	class UClass*                                      SplineComponent;                                            // 0x00B8   (0x0008)  
	bool                                               bSpawnComponentFromAttribute;                               // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00C1   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 SpawnComponentFromAttributeName;                            // 0x00C8   (0x0028)  
	TWeakObjectPtr<class AActor*>                      TargetActor;                                                // 0x00F0   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x00F8   (0x0020)  MISSED
	TArray<FName>                                      PostProcessFunctionNames;                                   // 0x0118   (0x0010)  
	TArray<FPCGObjectPropertyOverrideDescription>      PropertyOverrideDescriptions;                               // 0x0128   (0x0010)  
	bool                                               bOutputSplineComponentReference;                            // 0x0138   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0139   (0x0003)  MISSED
	FName                                              ComponentReferenceAttributeName;                            // 0x013C   (0x0008)  
	unsigned char                                      UnknownData03_7[0x4];                                       // 0x0144   (0x0004)  MISSED
};

/// Struct /Script/PCG.PCGSplineMeshParams
/// Size: 0x00C8 (200 bytes) (0x000000 - 0x0000C8) align 8 MaxSize: 0x00C8
struct FPCGSplineMeshParams
{ 
	EPCGSplineMeshForwardAxis                          ForwardAxis;                                                // 0x0000   (0x0004)  
	bool                                               bScaleMeshToBounds;                                         // 0x0004   (0x0001)  
	bool                                               bScaleMeshToLandscapeSplineFullWidth;                       // 0x0005   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0006   (0x0002)  MISSED
	FVector                                            SplineUpDir;                                                // 0x0008   (0x0018)  
	float                                              NaniteClusterBoundsScale;                                   // 0x0020   (0x0004)  
	float                                              SplineBoundaryMin;                                          // 0x0024   (0x0004)  
	float                                              SplineBoundaryMax;                                          // 0x0028   (0x0004)  
	bool                                               bSmoothInterpRollScale;                                     // 0x002C   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x002D   (0x0003)  MISSED
	FVector                                            StartPosition;                                              // 0x0030   (0x0018)  
	FVector                                            StartTangent;                                               // 0x0048   (0x0018)  
	float                                              StartRollDegrees;                                           // 0x0060   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x0064   (0x0004)  MISSED
	FVector2D                                          StartScale;                                                 // 0x0068   (0x0010)  
	FVector                                            EndPosition;                                                // 0x0078   (0x0018)  
	FVector                                            EndTangent;                                                 // 0x0090   (0x0018)  
	float                                              EndRollDegrees;                                             // 0x00A8   (0x0004)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x00AC   (0x0004)  MISSED
	FVector2D                                          EndScale;                                                   // 0x00B0   (0x0010)  
	unsigned char                                      UnknownData04_7[0x8];                                       // 0x00C0   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGSpawnSplineMeshSettings
/// Size: 0x0400 (1024 bytes) (0x0000B8 - 0x000400) align 8 MaxSize: 0x0400
class UPCGSpawnSplineMeshSettings : public UPCGSettings
{ 
public:
	FSoftSplineMeshComponentDescriptor                 SplineMeshDescriptor;                                       // 0x00B8   (0x0230)  
	FPCGSplineMeshParams                               SplineMeshParams;                                           // 0x02E8   (0x00C8)  
	TWeakObjectPtr<class AActor*>                      TargetActor;                                                // 0x03B0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x03B8   (0x0020)  MISSED
	TArray<FName>                                      PostProcessFunctionNames;                                   // 0x03D8   (0x0010)  
	bool                                               bSynchronousLoad;                                           // 0x03E8   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x03E9   (0x0007)  MISSED
	TArray<FPCGObjectPropertyOverrideDescription>      SplineMeshOverrideDescriptions;                             // 0x03F0   (0x0010)  
};

/// Class /Script/PCG.PCGReverseSplineSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGReverseSplineSettings : public UPCGSettings
{ 
public:
	EPCGReverseSplineOperation                         Operation;                                                  // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00BC   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGSplineToSegmentSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGSplineToSegmentSettings : public UPCGSettings
{ 
public:
	bool                                               bExtractTangents;                                           // 0x00B8   (0x0001)  
	bool                                               bExtractAngles;                                             // 0x00B9   (0x0001)  
	bool                                               bExtractConnectivityInfo;                                   // 0x00BA   (0x0001)  
	bool                                               bExtractClockwiseInfo;                                      // 0x00BB   (0x0001)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00BC   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGSplitPointsSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGSplitPointsSettings : public UPCGSettings
{ 
public:
	float                                              SplitPosition;                                              // 0x00B8   (0x0004)  
	EPCGSplitAxis                                      SplitAxis;                                                  // 0x00BC   (0x0004)  
};

/// Class /Script/PCG.PCGStaticMeshSpawnerDataInterface
/// Size: 0x0050 (80 bytes) (0x000048 - 0x000050) align 8 MaxSize: 0x0050
class UPCGStaticMeshSpawnerDataInterface : public UPCGComputeDataInterface
{ 
public:
	class UPCGSettings*                                Settings;                                                   // 0x0048   (0x0008)  
};

/// Class /Script/PCG.PCGStaticMeshSpawnerDataProvider
/// Size: 0x0080 (128 bytes) (0x000028 - 0x000080) align 8 MaxSize: 0x0080
class UPCGStaticMeshSpawnerDataProvider : public UComputeDataProvider
{ 
public:
	class UPCGStaticMeshSpawnerSettings*               Settings;                                                   // 0x0028   (0x0008)  
	TArray<FUintVector4>                               AttributeIdOffsetStrides;                                   // 0x0030   (0x0010)  
	TArray<int32_t>                                    PrimitiveStringKeys;                                        // 0x0040   (0x0010)  
	TArray<FBox>                                       PrimitiveMeshBounds;                                        // 0x0050   (0x0010)  
	TArray<float>                                      SelectionCDF;                                               // 0x0060   (0x0010)  
	int32_t                                            SelectorAttributeId;                                        // 0x0070   (0x0004)  
	int32_t                                            NumInputPoints;                                             // 0x0074   (0x0004)  
	int32_t                                            SelectedMeshAttributeId;                                    // 0x0078   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x007C   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGSubdivideSegmentSettings
/// Size: 0x01F8 (504 bytes) (0x000198 - 0x0001F8) align 8 MaxSize: 0x01F8
class UPCGSubdivideSegmentSettings : public UPCGSubdivisionBaseSettings
{ 
public:
	EPCGSplitAxis                                      SubdivisionAxis;                                            // 0x0198   (0x0004)  
	bool                                               bFlipAxisAsAttribute;                                       // 0x019C   (0x0001)  
	bool                                               bShouldFlipAxis;                                            // 0x019D   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x019E   (0x0002)  MISSED
	FPCGAttributePropertyInputSelector                 FlipAxisAttribute;                                          // 0x01A0   (0x0028)  
	bool                                               bAcceptIncompleteSubdivision;                               // 0x01C8   (0x0001)  
	bool                                               bOutputModuleIndexAttribute;                                // 0x01C9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x01CA   (0x0002)  MISSED
	FName                                              ModuleIndexAttributeName;                                   // 0x01CC   (0x0008)  
	bool                                               bOutputExtremityAttributes;                                 // 0x01D4   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x01D5   (0x0003)  MISSED
	FName                                              IsFirstAttributeName;                                       // 0x01D8   (0x0008)  
	FName                                              IsFinalAttributeName;                                       // 0x01E0   (0x0008)  
	bool                                               bOutputExtremityNeighborIndexAttribute;                     // 0x01E8   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x01E9   (0x0003)  MISSED
	FName                                              ExtremityNeighborIndexAttributeName;                        // 0x01EC   (0x0008)  
	unsigned char                                      UnknownData04_7[0x4];                                       // 0x01F4   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGSubdivideSplineSettings
/// Size: 0x01F0 (496 bytes) (0x000198 - 0x0001F0) align 8 MaxSize: 0x01F0
class UPCGSubdivideSplineSettings : public UPCGSubdivisionBaseSettings
{ 
public:
	bool                                               bAcceptIncompleteSubdivision;                               // 0x0198   (0x0001)  
	bool                                               bModuleHeightAsAttribute;                                   // 0x0199   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x019A   (0x0006)  MISSED
	double                                             ModuleHeight;                                               // 0x01A0   (0x0008)  
	FPCGAttributePropertyInputSelector                 ModuleHeightAttribute;                                      // 0x01A8   (0x0028)  
	bool                                               bOutputModuleIndexAttribute;                                // 0x01D0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x01D1   (0x0003)  MISSED
	FName                                              ModuleIndexAttributeName;                                   // 0x01D4   (0x0008)  
	bool                                               bOutputExtremityAttributes;                                 // 0x01DC   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x01DD   (0x0003)  MISSED
	FName                                              IsFirstAttributeName;                                       // 0x01E0   (0x0008)  
	FName                                              IsFinalAttributeName;                                       // 0x01E8   (0x0008)  
};

/// Class /Script/PCG.PCGSwitchSettings
/// Size: 0x0110 (272 bytes) (0x0000B8 - 0x000110) align 8 MaxSize: 0x0110
class UPCGSwitchSettings : public UPCGSettings
{ 
public:
	EPCGControlFlowSelectionMode                       SelectionMode;                                              // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00B9   (0x0003)  MISSED
	int32_t                                            IntegerSelection;                                           // 0x00BC   (0x0004)  
	TArray<int32_t>                                    IntOptions;                                                 // 0x00C0   (0x0010)  
	FString                                            StringSelection;                                            // 0x00D0   (0x0010)  
	TArray<FString>                                    StringOptions;                                              // 0x00E0   (0x0010)  
	FEnumSelector                                      EnumSelection;                                              // 0x00F0   (0x0010)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x0100   (0x0010)  MISSED
};

/// Class /Script/PCG.PCGUserParameterGetSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPCGUserParameterGetSettings : public UPCGSettings
{ 
public:
	FGuid                                              PropertyGuid;                                               // 0x00B8   (0x0010)  
	FName                                              PropertyName;                                               // 0x00C8   (0x0008)  
	bool                                               bForceObjectAndStructExtraction;                            // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00D1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGGenericUserParameterGetSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPCGGenericUserParameterGetSettings : public UPCGSettings
{ 
public:
	FString                                            PropertyPath;                                               // 0x00B8   (0x0010)  
	bool                                               bForceObjectAndStructExtraction;                            // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00C9   (0x0003)  MISSED
	FName                                              OutputAttributeName;                                        // 0x00CC   (0x0008)  
	EPCGUserParameterSource                            Source;                                                     // 0x00D4   (0x0001)  
	bool                                               bQuiet;                                                     // 0x00D5   (0x0001)  
	unsigned char                                      UnknownData01_7[0x2];                                       // 0x00D6   (0x0002)  MISSED
};

/// Class /Script/PCG.PCGUserParametersData
/// Size: 0x0070 (112 bytes) (0x000038 - 0x000070) align 8 MaxSize: 0x0070
class UPCGUserParametersData : public UPCGData
{ 
public:
	FInstancedStruct                                   UserParameters;                                             // 0x0038   (0x0010)  
	TWeakObjectPtr<class UPCGUserParametersData*>      UpstreamData;                                               // 0x0048   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0050   (0x0020)  MISSED
};

/// Class /Script/PCG.PCGVisualizeAttributeSettings
/// Size: 0x0128 (296 bytes) (0x0000B8 - 0x000128) align 8 MaxSize: 0x0128
class UPCGVisualizeAttributeSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 AttributeSource;                                            // 0x00B8   (0x0028)  
	FString                                            CustomPrefixString;                                         // 0x00E0   (0x0010)  
	bool                                               bPrefixWithIndex;                                           // 0x00F0   (0x0001)  
	bool                                               bPrefixWithAttributeName;                                   // 0x00F1   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00F2   (0x0006)  MISSED
	FVector                                            LocalOffset;                                                // 0x00F8   (0x0018)  
	FColor                                             Color;                                                      // 0x0110   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0114   (0x0004)  MISSED
	double                                             Duration;                                                   // 0x0118   (0x0008)  
	int32_t                                            PointLimit;                                                 // 0x0120   (0x0004)  
	bool                                               bVisualizeEnabled;                                          // 0x0124   (0x0001)  
	unsigned char                                      UnknownData02_7[0x3];                                       // 0x0125   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGWaitLandscapeReadySettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGWaitLandscapeReadySettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGCopyPointsDataInterface
/// Size: 0x0050 (80 bytes) (0x000048 - 0x000050) align 8 MaxSize: 0x0050
class UPCGCopyPointsDataInterface : public UPCGComputeDataInterface
{ 
public:
	class UPCGSettings*                                Settings;                                                   // 0x0048   (0x0008)  
};

/// Class /Script/PCG.PCGCopyPointsDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGCopyPointsDataProvider : public UComputeDataProvider
{ 
public:
	class UPCGCopyPointsSettings*                      Settings;                                                   // 0x0028   (0x0008)  
};

/// Class /Script/PCG.PCGCustomKernelDataInterface
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGCustomKernelDataInterface : public UComputeDataInterface
{ 
public:
	class UPCGSettings*                                Settings;                                                   // 0x0028   (0x0008)  
};

/// Class /Script/PCG.PCGCustomComputeKernelDataProvider
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
class UPCGCustomComputeKernelDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x50];                                      // 0x0028   (0x0050)  MISSED
};

/// Class /Script/PCG.PCGDebugDataInterface
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGDebugDataInterface : public UComputeDataInterface
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGDebugDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGDebugDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGInstanceDataInterface
/// Size: 0x0058 (88 bytes) (0x000048 - 0x000058) align 8 MaxSize: 0x0058
class UPCGInstanceDataInterface : public UPCGComputeDataInterface
{ 
public:
	FName                                              InputPinProvidingData;                                      // 0x0048   (0x0008)  
	class UPCGSettings*                                ProducerSettings;                                           // 0x0050   (0x0008)  
};

/// Class /Script/PCG.PCGInstanceDataProvider
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UPCGInstanceDataProvider : public UComputeDataProvider
{ 
public:
	TArray<class UPrimitiveComponent*>                 Primitives;                                                 // 0x0028   (0x0010)  
	uint32_t                                           NumInstancesAllPrimitives;                                  // 0x0038   (0x0004)  
	uint32_t                                           NumCustomFloatsPerInstance;                                 // 0x003C   (0x0004)  
};

/// Class /Script/PCG.PCGLandscapeDataInterface
/// Size: 0x0048 (72 bytes) (0x000048 - 0x000048) align 8 MaxSize: 0x0048
class UPCGLandscapeDataInterface : public UPCGComputeDataInterface
{ 
public:
};

/// Class /Script/PCG.PCGLandscapeDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGLandscapeDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGTextureDataInterface
/// Size: 0x0048 (72 bytes) (0x000048 - 0x000048) align 8 MaxSize: 0x0048
class UPCGTextureDataInterface : public UPCGComputeDataInterface
{ 
public:
};

/// Class /Script/PCG.PCGTextureDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGTextureDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGComputeGraphSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGComputeGraphSettings : public UPCGSettings
{ 
public:
	int32_t                                            ComputeGraphIndex;                                          // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00BC   (0x0004)  MISSED
};

/// Struct /Script/PCG.PCGKernelAttributeKey
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FPCGKernelAttributeKey
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
	EPCGKernelAttributeType                            Type;                                                       // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0009   (0x0003)  MISSED
};

/// Struct /Script/PCG.PCGPinPropertiesGPUStruct
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FPCGPinPropertiesGPUStruct
{ 
	EPCGPinInitMode                                    InitializationMode;                                         // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	TArray<FName>                                      PinsToInititalizeFrom;                                      // 0x0008   (0x0010)  
	EPCGDataCountMode                                  DataCountMode;                                              // 0x0018   (0x0001)  
	EPCGDataMultiplicity                               DataMultiplicity;                                           // 0x0019   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x001A   (0x0002)  MISSED
	int32_t                                            DataCount;                                                  // 0x001C   (0x0004)  
	EPCGElementCountMode                               ElementCountMode;                                           // 0x0020   (0x0001)  
	EPCGElementMultiplicity                            ElementMultiplicity;                                        // 0x0021   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x0022   (0x0002)  MISSED
	int32_t                                            ElementCount;                                               // 0x0024   (0x0004)  
	EPCGAttributeInheritanceMode                       AttributeInheritanceMode;                                   // 0x0028   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	TArray<FPCGKernelAttributeKey>                     CreatedKernelAttributeKeys;                                 // 0x0030   (0x0010)  
};

/// Struct /Script/PCG.PCGPinPropertiesGPU
/// Size: 0x0058 (88 bytes) (0x000014 - 0x000058) align 8 MaxSize: 0x0058
struct FPCGPinPropertiesGPU : FPCGPinProperties
{ 
	unsigned char                                      UnknownData00_8[0x4];                                       // 0x0014   (0x0004)  MISSED
	FPCGPinPropertiesGPUStruct                         PropertiesGPU;                                              // 0x0018   (0x0040)  
};

/// Class /Script/PCG.PCGCustomHLSLSettings
/// Size: 0x01C0 (448 bytes) (0x0000B8 - 0x0001C0) align 8 MaxSize: 0x01C0
class UPCGCustomHLSLSettings : public UPCGSettings
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x00B8   (0x0008)  MISSED
	EPCGKernelType                                     KernelType;                                                 // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x00C1   (0x0003)  MISSED
	int32_t                                            PointCount;                                                 // 0x00C4   (0x0004)  
	EPCGDispatchThreadCount                            DispatchThreadCount;                                        // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x00C9   (0x0003)  MISSED
	int32_t                                            ThreadCountMultiplier;                                      // 0x00CC   (0x0004)  
	int32_t                                            FixedThreadCount;                                           // 0x00D0   (0x0004)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x00D4   (0x0004)  MISSED
	TArray<FName>                                      ThreadCountInputPinLabels;                                  // 0x00D8   (0x0010)  
	TArray<FPCGPinProperties>                          InputPins;                                                  // 0x00E8   (0x0010)  
	TArray<FPCGPinPropertiesGPU>                       OutputPins;                                                 // 0x00F8   (0x0010)  
	bool                                               bMuteUnwrittenPinDataErrors;                                // 0x0108   (0x0001)  
	unsigned char                                      UnknownData04_6[0x7];                                       // 0x0109   (0x0007)  MISSED
	FString                                            ShaderFunctions;                                            // 0x0110   (0x0010)  
	FString                                            ShaderSource;                                               // 0x0120   (0x0010)  
	FString                                            InputDeclarations;                                          // 0x0130   (0x0010)  
	FString                                            OutputDeclarations;                                         // 0x0140   (0x0010)  
	FString                                            HelperDeclarations;                                         // 0x0150   (0x0010)  
	unsigned char                                      UnknownData05_7[0x60];                                      // 0x0160   (0x0060)  MISSED
};

/// Class /Script/PCG.PCGComputeGraph
/// Size: 0x0268 (616 bytes) (0x0000E0 - 0x000268) align 8 MaxSize: 0x0268
class UPCGComputeGraph : public UComputeGraph
{ 
public:
	unsigned char                                      UnknownData00_8[0x50];                                      // 0x00E0   (0x0050)  MISSED
	SDK_UNDEFINED(16,600) /* TArray<TWeakObjectPtr<UPCGPin*>> */ __um(PinsReceivingDataFromCPU);                   // 0x0130   (0x0010)  
	SDK_UNDEFINED(80,601) /* TMap<TWeakObjectPtr<UPCGPin*>, FName> */ __um(InputPinLabelAliases);                  // 0x0140   (0x0050)  
	SDK_UNDEFINED(80,602) /* TMap<TWeakObjectPtr<UPCGPin*>, FName> */ __um(OutputCPUPinToInputGPUPinAlias);        // 0x0190   (0x0050)  
	SDK_UNDEFINED(16,603) /* TArray<TWeakObjectPtr<UPCGNode*>> */ __um(KernelToNode);                              // 0x01E0   (0x0010)  
	SDK_UNDEFINED(16,604) /* TArray<TWeakObjectPtr<UPCGSettings*>> */ __um(StaticMeshSpawners);                    // 0x01F0   (0x0010)  
	bool                                               bLogDataDescriptions;                                       // 0x0200   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0201   (0x0007)  MISSED
	TMap<FName, FPCGKernelAttributeIDAndType>          GlobalAttributeLookupTable;                                 // 0x0208   (0x0050)  
	TArray<FString>                                    StringTable;                                                // 0x0258   (0x0010)  
};

/// Class /Script/PCG.PCGCollisionWrapperData
/// Size: 0x00F0 (240 bytes) (0x000080 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGCollisionWrapperData : public UPCGSpatialData
{ 
public:
	class UPCGPointData*                               PointData;                                                  // 0x0080   (0x0008)  
	FPCGAttributePropertyInputSelector                 CollisionSelector;                                          // 0x0088   (0x0028)  
	EPCGCollisionQueryFlag                             CollisionQueryFlag;                                         // 0x00B0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3F];                                      // 0x00B1   (0x003F)  MISSED
};

/// Class /Script/PCG.PCGDifferenceData
/// Size: 0x00F8 (248 bytes) (0x0000D0 - 0x0000F8) align 8 MaxSize: 0x00F8
class UPCGDifferenceData : public UPCGSpatialDataWithPointCache
{ 
public:
	bool                                               bDiffMetadata;                                              // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00D1   (0x0007)  MISSED
	class UPCGSpatialData*                             Source;                                                     // 0x00D8   (0x0008)  
	class UPCGSpatialData*                             Difference;                                                 // 0x00E0   (0x0008)  
	class UPCGUnionData*                               DifferencesUnion;                                           // 0x00E8   (0x0008)  
	EPCGDifferenceDensityFunction                      DensityFunction;                                            // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00F1   (0x0007)  MISSED


	/// Functions
	// Function /Script/PCG.PCGDifferenceData.SetDensityFunction
	// void SetDensityFunction(EPCGDifferenceDensityFunction InDensityFunction);                                                // [0x4b6fc10] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGDifferenceData.K2_AddDifference
	// void K2_AddDifference(class UPCGSpatialData* InDifference);                                                              // [0x4b6fb80] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGDifferenceData.Initialize
	// void Initialize(class UPCGSpatialData* InData);                                                                          // [0x4b6fad0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/PCG.PCGIntersectionData
/// Size: 0x0158 (344 bytes) (0x0000D0 - 0x000158) align 8 MaxSize: 0x0158
class UPCGIntersectionData : public UPCGSpatialDataWithPointCache
{ 
public:
	EPCGIntersectionDensityFunction                    DensityFunction;                                            // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00D1   (0x0007)  MISSED
	class UPCGSpatialData*                             A;                                                          // 0x00D8   (0x0008)  
	class UPCGSpatialData*                             B;                                                          // 0x00E0   (0x0008)  
	FBox                                               CachedBounds;                                               // 0x00E8   (0x0038)  
	FBox                                               CachedStrictBounds;                                         // 0x0120   (0x0038)  


	/// Functions
	// Function /Script/PCG.PCGIntersectionData.Initialize
	// void Initialize(class UPCGSpatialData* InA, class UPCGSpatialData* InB);                                                 // [0x4bf0660] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/PCG.PCGSurfaceData
/// Size: 0x0170 (368 bytes) (0x0000D0 - 0x000170) align 16 MaxSize: 0x0168
class UPCGSurfaceData : public UPCGSpatialDataWithPointCache
{ 
public:
	FTransform                                         Transform;                                                  // 0x00D0   (0x0060)  
	FBox                                               LocalBounds;                                                // 0x0130   (0x0038)  
};

/// Struct /Script/PCG.PCGLandscapeDataProps
/// Size: 0x0005 (5 bytes) (0x000000 - 0x000005) align 1 MaxSize: 0x0005
struct FPCGLandscapeDataProps
{ 
	bool                                               bGetHeightOnly;                                             // 0x0000   (0x0001)  
	bool                                               bGetLayerWeights;                                           // 0x0001   (0x0001)  
	bool                                               bGetActorReference;                                         // 0x0002   (0x0001)  
	bool                                               bGetPhysicalMaterial;                                       // 0x0003   (0x0001)  
	bool                                               bGetComponentCoordinates;                                   // 0x0004   (0x0001)  
};

/// Class /Script/PCG.PCGLandscapeData
/// Size: 0x01E0 (480 bytes) (0x000168 - 0x0001E0) align 16 MaxSize: 0x01E0
class UPCGLandscapeData : public UPCGSurfaceData
{ 
public:
	SDK_UNDEFINED(16,605) /* TArray<TWeakObjectPtr<ALandscapeProxy*>> */ __um(Landscapes);                         // 0x0168   (0x0010)  
	FBox                                               Bounds;                                                     // 0x0178   (0x0038)  
	FPCGLandscapeDataProps                             DataProps;                                                  // 0x01B0   (0x0005)  
	unsigned char                                      UnknownData00_7[0x2B];                                      // 0x01B5   (0x002B)  MISSED
};

/// Class /Script/PCG.PCGPolyLineData
/// Size: 0x00D0 (208 bytes) (0x0000D0 - 0x0000D0) align 8 MaxSize: 0x00D0
class UPCGPolyLineData : public UPCGSpatialDataWithPointCache
{ 
public:
};

/// Class /Script/PCG.PCGLandscapeSplineData
/// Size: 0x00F0 (240 bytes) (0x0000D0 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGLandscapeSplineData : public UPCGPolyLineData
{ 
public:
	TWeakObjectPtr<class ULandscapeSplinesComponent*>  Spline;                                                     // 0x00D0   (0x0008)  
	unsigned char                                      UnknownData00_7[0x18];                                      // 0x00D8   (0x0018)  MISSED
};

/// Class /Script/PCG.PCGPointData
/// Size: 0x01B0 (432 bytes) (0x000080 - 0x0001B0) align 16 MaxSize: 0x01B0
class UPCGPointData : public UPCGSpatialData
{ 
public:
	TArray<FPCGPoint>                                  Points;                                                     // 0x0080   (0x0010)  
	unsigned char                                      UnknownData00_7[0x120];                                     // 0x0090   (0x0120)  MISSED


	/// Functions
	// Function /Script/PCG.PCGPointData.SetPoints
	// void SetPoints(TArray<FPCGPoint>& InPoints);                                                                             // [0x4bf15a0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPointData.IsEmpty
	// bool IsEmpty();                                                                                                          // [0x4bf0b60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGPointData.GetPointsCopy
	// TArray<FPCGPoint> GetPointsCopy();                                                                                       // [0x4bf0500] Final|Native|Public|BlueprintCallable|Const 
	// Function /Script/PCG.PCGPointData.GetPoints
	// TArray<FPCGPoint> GetPoints();                                                                                           // [0x4bf04d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGPointData.GetPoint
	// FPCGPoint GetPoint(int32_t Index);                                                                                       // [0x4bf0230] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGPointData.GetNumPoints
	// int32_t GetNumPoints();                                                                                                  // [0x224b860] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGPointData.CopyPointsFrom
	// void CopyPointsFrom(class UPCGPointData* InData, TArray<int32_t>& InDataIndices);                                        // [0x4befd20] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PCG.PCGPrimitiveData
/// Size: 0x0160 (352 bytes) (0x0000D0 - 0x000160) align 8 MaxSize: 0x0160
class UPCGPrimitiveData : public UPCGSpatialDataWithPointCache
{ 
public:
	FVector                                            VoxelSize;                                                  // 0x00D0   (0x0018)  
	TWeakObjectPtr<class UPrimitiveComponent*>         Primitive;                                                  // 0x00E8   (0x0008)  
	FBox                                               CachedBounds;                                               // 0x00F0   (0x0038)  
	FBox                                               CachedStrictBounds;                                         // 0x0128   (0x0038)  
};

/// Struct /Script/PCG.PCGProjectionParams
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FPCGProjectionParams
{ 
	bool                                               bProjectPositions;                                          // 0x0000   (0x0001)  
	bool                                               bProjectRotations;                                          // 0x0001   (0x0001)  
	bool                                               bProjectScales;                                             // 0x0002   (0x0001)  
	EPCGProjectionColorBlendMode                       ColorBlendMode;                                             // 0x0003   (0x0001)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	FString                                            AttributeList;                                              // 0x0008   (0x0010)  
	EPCGMetadataFilterMode                             AttributeMode;                                              // 0x0018   (0x0001)  
	EPCGMetadataOp                                     AttributeMergeOperation;                                    // 0x0019   (0x0001)  
	EPCGProjectionTagMergeMode                         TagMergeOperation;                                          // 0x001A   (0x0001)  
	unsigned char                                      UnknownData01_7[0x5];                                       // 0x001B   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGProjectionData
/// Size: 0x0170 (368 bytes) (0x0000D0 - 0x000170) align 8 MaxSize: 0x0170
class UPCGProjectionData : public UPCGSpatialDataWithPointCache
{ 
public:
	class UPCGSpatialData*                             Source;                                                     // 0x00D0   (0x0008)  
	class UPCGSpatialData*                             Target;                                                     // 0x00D8   (0x0008)  
	FBox                                               CachedBounds;                                               // 0x00E0   (0x0038)  
	FBox                                               CachedStrictBounds;                                         // 0x0118   (0x0038)  
	FPCGProjectionParams                               ProjectionParams;                                           // 0x0150   (0x0020)  
};

/// Class /Script/PCG.PCGBaseTextureData
/// Size: 0x0220 (544 bytes) (0x000168 - 0x000220) align 16 MaxSize: 0x0218
class UPCGBaseTextureData : public UPCGSurfaceData
{ 
public:
	bool                                               bUseDensitySourceChannel;                                   // 0x0168   (0x0001)  
	EPCGTextureColorChannel                            ColorChannel;                                               // 0x0169   (0x0001)  
	EPCGTextureFilter                                  Filter;                                                     // 0x016A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x016B   (0x0001)  MISSED
	float                                              TexelSize;                                                  // 0x016C   (0x0004)  
	bool                                               bUseAdvancedTiling;                                         // 0x0170   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0171   (0x0007)  MISSED
	FVector2D                                          Tiling;                                                     // 0x0178   (0x0010)  
	FVector2D                                          CenterOffset;                                               // 0x0188   (0x0010)  
	float                                              Rotation;                                                   // 0x0198   (0x0004)  
	bool                                               bUseTileBounds;                                             // 0x019C   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x019D   (0x0003)  MISSED
	FBox2D                                             TileBounds;                                                 // 0x01A0   (0x0028)  
	TArray<FLinearColor>                               ColorData;                                                  // 0x01C8   (0x0010)  
	FBox                                               Bounds;                                                     // 0x01D8   (0x0038)  
	int32_t                                            Height;                                                     // 0x0210   (0x0004)  
	int32_t                                            Width;                                                      // 0x0214   (0x0004)  


	/// Functions
	// Function /Script/PCG.PCGBaseTextureData.SetDensityFunctionEquivalent
	// void SetDensityFunctionEquivalent(EPCGTextureDensityFunction DensityFunction);                                           // [0x4bf1520] Final|Native|Protected|BlueprintCallable 
	// Function /Script/PCG.PCGBaseTextureData.GetDensityFunctionEquivalent
	// EPCGTextureDensityFunction GetDensityFunctionEquivalent();                                                               // [0x4bf0180] Final|Native|Protected|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGRenderTargetData
/// Size: 0x0220 (544 bytes) (0x000218 - 0x000220) align 16 MaxSize: 0x0220
class UPCGRenderTargetData : public UPCGBaseTextureData
{ 
public:
	class UTextureRenderTarget2D*                      RenderTarget;                                               // 0x0218   (0x0008)  


	/// Functions
	// Function /Script/PCG.PCGRenderTargetData.Initialize
	// void Initialize(class UTextureRenderTarget2D* InRenderTarget, FTransform& InTransform);                                  // [0x4bf0730] Final|RequiredAPI|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
};

/// Struct /Script/PCG.PCGSplineStruct
/// Size: 0x0160 (352 bytes) (0x000000 - 0x000160) align 16 MaxSize: 0x0160
struct FPCGSplineStruct
{ 
	FSplineCurves                                      SplineCurves;                                               // 0x0000   (0x0068)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0068   (0x0008)  MISSED
	FTransform                                         Transform;                                                  // 0x0070   (0x0060)  
	FVector                                            DefaultUpVector;                                            // 0x00D0   (0x0018)  
	int32_t                                            ReparamStepsPerSegment;                                     // 0x00E8   (0x0004)  
	bool                                               bClosedLoop;                                                // 0x00EC   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x00ED   (0x0003)  MISSED
	FBoxSphereBounds                                   LocalBounds;                                                // 0x00F0   (0x0038)  
	FBoxSphereBounds                                   Bounds;                                                     // 0x0128   (0x0038)  
};

/// Class /Script/PCG.PCGSplineData
/// Size: 0x0270 (624 bytes) (0x0000D0 - 0x000270) align 16 MaxSize: 0x0270
class UPCGSplineData : public UPCGPolyLineData
{ 
public:
	FPCGSplineStruct                                   SplineStruct;                                               // 0x00D0   (0x0160)  
	FBox                                               CachedBounds;                                               // 0x0230   (0x0038)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0268   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGSplineProjectionData
/// Size: 0x0188 (392 bytes) (0x000170 - 0x000188) align 8 MaxSize: 0x0188
class UPCGSplineProjectionData : public UPCGProjectionData
{ 
public:
	FInterpCurveVector2D                               ProjectedPosition;                                          // 0x0170   (0x0018)  
};

/// Class /Script/PCG.PCGSplineInteriorSurfaceData
/// Size: 0x0330 (816 bytes) (0x000168 - 0x000330) align 16 MaxSize: 0x0330
class UPCGSplineInteriorSurfaceData : public UPCGSurfaceData
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0168   (0x0008)  MISSED
	FPCGSplineStruct                                   SplineStruct;                                               // 0x0170   (0x0160)  
	FBox                                               CachedBounds;                                               // 0x02D0   (0x0038)  
	TArray<FVector>                                    CachedSplinePoints;                                         // 0x0308   (0x0010)  
	TArray<FVector2D>                                  CachedSplinePoints2D;                                       // 0x0318   (0x0010)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0328   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGTextureData
/// Size: 0x0270 (624 bytes) (0x000218 - 0x000270) align 16 MaxSize: 0x0270
class UPCGTextureData : public UPCGBaseTextureData
{ 
public:
	TWeakObjectPtr<class UTexture*>                    Texture;                                                    // 0x0218   (0x0008)  
	int32_t                                            TextureIndex;                                               // 0x0220   (0x0004)  
	bool                                               bSuccessfullyInitialized;                                   // 0x0224   (0x0001)  
	bool                                               bReadbackFromGPUInitiated;                                  // 0x0225   (0x0001)  
	unsigned char                                      UnknownData00_7[0x4A];                                      // 0x0226   (0x004A)  MISSED
};

/// Class /Script/PCG.PCGUnionData
/// Size: 0x0168 (360 bytes) (0x0000D0 - 0x000168) align 8 MaxSize: 0x0168
class UPCGUnionData : public UPCGSpatialDataWithPointCache
{ 
public:
	TArray<class UPCGSpatialData*>                     Data;                                                       // 0x00D0   (0x0010)  
	class UPCGSpatialData*                             FirstNonTrivialTransformData;                               // 0x00E0   (0x0008)  
	EPCGUnionType                                      UnionType;                                                  // 0x00E8   (0x0001)  
	EPCGUnionDensityFunction                           DensityFunction;                                            // 0x00E9   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FBox                                               CachedBounds;                                               // 0x00F0   (0x0038)  
	FBox                                               CachedStrictBounds;                                         // 0x0128   (0x0038)  
	int32_t                                            CachedDimension;                                            // 0x0160   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x0164   (0x0004)  MISSED


	/// Functions
	// Function /Script/PCG.PCGUnionData.Initialize
	// void Initialize(class UPCGSpatialData* InA, class UPCGSpatialData* InB);                                                 // [0x4bf0880] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGUnionData.AddData
	// void AddData(class UPCGSpatialData* InData);                                                                             // [0x4befc60] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/PCG.PCGVolumeData
/// Size: 0x0168 (360 bytes) (0x0000D0 - 0x000168) align 8 MaxSize: 0x0168
class UPCGVolumeData : public UPCGSpatialDataWithPointCache
{ 
public:
	FVector                                            VoxelSize;                                                  // 0x00D0   (0x0018)  
	TWeakObjectPtr<class AVolume*>                     Volume;                                                     // 0x00E8   (0x0008)  
	FBox                                               Bounds;                                                     // 0x00F0   (0x0038)  
	FBox                                               StrictBounds;                                               // 0x0128   (0x0038)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0160   (0x0008)  MISSED
};

/// Struct /Script/PCG.PCGWorldVolumetricQueryParams
/// Size: 0x0078 (120 bytes) (0x000070 - 0x000078) align 8 MaxSize: 0x0078
struct FPCGWorldVolumetricQueryParams : FPCGWorldCommonQueryParams
{ 
	bool                                               bSearchForOverlap;                                          // 0x0070   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0071   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGWorldVolumetricData
/// Size: 0x01F0 (496 bytes) (0x000168 - 0x0001F0) align 8 MaxSize: 0x01F0
class UPCGWorldVolumetricData : public UPCGVolumeData
{ 
public:
	TWeakObjectPtr<class UWorld*>                      World;                                                      // 0x0168   (0x0008)  
	TWeakObjectPtr<class UPCGComponent*>               OriginatingComponent;                                       // 0x0170   (0x0008)  
	FPCGWorldVolumetricQueryParams                     QueryParams;                                                // 0x0178   (0x0078)  
};

/// Struct /Script/PCG.PCGWorldRayHitQueryParams
/// Size: 0x00C0 (192 bytes) (0x000080 - 0x0000C0) align 8 MaxSize: 0x00C0
struct FPCGWorldRayHitQueryParams : FPCGWorldRaycastQueryParams
{ 
	bool                                               bOverrideDefaultParams;                                     // 0x0080   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0081   (0x0007)  MISSED
	FVector                                            RayOrigin;                                                  // 0x0088   (0x0018)  
	FVector                                            RayDirection;                                               // 0x00A0   (0x0018)  
	double                                             RayLength;                                                  // 0x00B8   (0x0008)  
};

/// Class /Script/PCG.PCGWorldRayHitData
/// Size: 0x0270 (624 bytes) (0x000168 - 0x000270) align 16 MaxSize: 0x0270
class UPCGWorldRayHitData : public UPCGSurfaceData
{ 
public:
	TWeakObjectPtr<class UWorld*>                      World;                                                      // 0x0168   (0x0008)  
	TWeakObjectPtr<class UPCGComponent*>               OriginatingComponent;                                       // 0x0170   (0x0008)  
	FBox                                               Bounds;                                                     // 0x0178   (0x0038)  
	FPCGWorldRayHitQueryParams                         QueryParams;                                                // 0x01B0   (0x00C0)  
};

/// Class /Script/PCG.PCGMetadataBitwiseSettings
/// Size: 0x0140 (320 bytes) (0x0000E8 - 0x000140) align 8 MaxSize: 0x0140
class UPCGMetadataBitwiseSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataBitwiseOperation                       Operation;                                                  // 0x00E8   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataBooleanSettings
/// Size: 0x0140 (320 bytes) (0x0000E8 - 0x000140) align 8 MaxSize: 0x0140
class UPCGMetadataBooleanSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataBooleanOperation                       Operation;                                                  // 0x00E8   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataBreakTransformSettings
/// Size: 0x0110 (272 bytes) (0x0000E8 - 0x000110) align 8 MaxSize: 0x0110
class UPCGMetadataBreakTransformSettings : public UPCGMetadataSettingsBase
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00E8   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataBreakVectorSettings
/// Size: 0x0110 (272 bytes) (0x0000E8 - 0x000110) align 8 MaxSize: 0x0110
class UPCGMetadataBreakVectorSettings : public UPCGMetadataSettingsBase
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00E8   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataCompareSettings
/// Size: 0x0148 (328 bytes) (0x0000E8 - 0x000148) align 8 MaxSize: 0x0148
class UPCGMetadataCompareSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataCompareOperation                       Operation;                                                  // 0x00E8   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
	double                                             Tolerance;                                                  // 0x0140   (0x0008)  
};

/// Class /Script/PCG.PCGMetadataMakeTransformSettings
/// Size: 0x0160 (352 bytes) (0x0000E8 - 0x000160) align 8 MaxSize: 0x0160
class UPCGMetadataMakeTransformSettings : public UPCGMetadataSettingsBase
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00E8   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0110   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource3;                                               // 0x0138   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataMakeVectorSettings
/// Size: 0x0190 (400 bytes) (0x0000E8 - 0x000190) align 8 MaxSize: 0x0190
class UPCGMetadataMakeVectorSettings : public UPCGMetadataSettingsBase
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00E8   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0110   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource3;                                               // 0x0138   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource4;                                               // 0x0160   (0x0028)  
	EPCGMetadataTypes                                  OutputType;                                                 // 0x0188   (0x0001)  
	EPCGMetadataMakeVector3                            MakeVector3Op;                                              // 0x0189   (0x0001)  
	EPCGMetadataMakeVector4                            MakeVector4Op;                                              // 0x018A   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x018B   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGMetadataMathsSettings
/// Size: 0x0168 (360 bytes) (0x0000E8 - 0x000168) align 8 MaxSize: 0x0168
class UPCGMetadataMathsSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataMathsOperation                         Operation;                                                  // 0x00E8   (0x0002)  
	bool                                               bForceRoundingOpToInt;                                      // 0x00EA   (0x0001)  
	bool                                               bForceOpToDouble;                                           // 0x00EB   (0x0001)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00EC   (0x0004)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource3;                                               // 0x0140   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataPartitionSettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGMetadataPartitionSettings : public UPCGSettings
{ 
public:
	TArray<FPCGAttributePropertyInputSelector>         PartitionAttributeSelectors;                                // 0x00B8   (0x0010)  
	FString                                            PartitionAttributeNames;                                    // 0x00C8   (0x0010)  
	bool                                               bTokenizeOnWhiteSpace;                                      // 0x00D8   (0x0001)  
	bool                                               bAssignIndexPartition;                                      // 0x00D9   (0x0001)  
	bool                                               bDoNotPartition;                                            // 0x00DA   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x00DB   (0x0001)  MISSED
	FName                                              PartitionIndexAttributeName;                                // 0x00DC   (0x0008)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x00E4   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGMetadataRenameSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGMetadataRenameSettings : public UPCGSettings
{ 
public:
	FName                                              AttributeToRename;                                          // 0x00B8   (0x0008)  
	FName                                              NewAttributeName;                                           // 0x00C0   (0x0008)  
};

/// Class /Script/PCG.PCGMetadataRotatorSettings
/// Size: 0x0168 (360 bytes) (0x0000E8 - 0x000168) align 8 MaxSize: 0x0168
class UPCGMetadataRotatorSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataRotatorOperation                       Operation;                                                  // 0x00E8   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource3;                                               // 0x0140   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataStringOpSettings
/// Size: 0x0168 (360 bytes) (0x0000E8 - 0x000168) align 8 MaxSize: 0x0168
class UPCGMetadataStringOpSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataStringOperation                        Operation;                                                  // 0x00E8   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource3;                                               // 0x0140   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataTransformSettings
/// Size: 0x0168 (360 bytes) (0x0000E8 - 0x000168) align 8 MaxSize: 0x0168
class UPCGMetadataTransformSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataTransformOperation                     Operation;                                                  // 0x00E8   (0x0002)  
	EPCGTransformLerpMode                              TransformLerpMode;                                          // 0x00EA   (0x0002)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00EC   (0x0004)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource3;                                               // 0x0140   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataTrigSettings
/// Size: 0x0140 (320 bytes) (0x0000E8 - 0x000140) align 8 MaxSize: 0x0140
class UPCGMetadataTrigSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataTrigOperation                          Operation;                                                  // 0x00E8   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
};

/// Class /Script/PCG.PCGMetadataVectorSettings
/// Size: 0x0168 (360 bytes) (0x0000E8 - 0x000168) align 8 MaxSize: 0x0168
class UPCGMetadataVectorSettings : public UPCGMetadataSettingsBase
{ 
public:
	EPCGMetadataVectorOperation                        Operation;                                                  // 0x00E8   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00EA   (0x0006)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource1;                                               // 0x00F0   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource2;                                               // 0x0118   (0x0028)  
	FPCGAttributePropertyInputSelector                 InputSource3;                                               // 0x0140   (0x0028)  
};

/// Class /Script/PCG.PCGAttributeGetFromIndexSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGAttributeGetFromIndexSettings : public UPCGSettings
{ 
public:
	int32_t                                            Index;                                                      // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00BC   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGAttributeGetFromPointIndexSettings
/// Size: 0x00F0 (240 bytes) (0x0000B8 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGAttributeGetFromPointIndexSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00B8   (0x0028)  
	int32_t                                            Index;                                                      // 0x00E0   (0x0004)  
	FName                                              OutputAttributeName;                                        // 0x00E4   (0x0008)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00EC   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGAttributeNoiseSettings
/// Size: 0x0118 (280 bytes) (0x0000B8 - 0x000118) align 8 MaxSize: 0x0118
class UPCGAttributeNoiseSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00B8   (0x0028)  
	FPCGAttributePropertyOutputSelector                OutputTarget;                                               // 0x00E0   (0x0028)  
	EPCGAttributeNoiseMode                             Mode;                                                       // 0x0108   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0109   (0x0003)  MISSED
	float                                              NoiseMin;                                                   // 0x010C   (0x0004)  
	float                                              NoiseMax;                                                   // 0x0110   (0x0004)  
	bool                                               bInvertSource;                                              // 0x0114   (0x0001)  
	bool                                               bClampResult;                                               // 0x0115   (0x0001)  
	bool                                               bHasSpatialToPointDeprecation;                              // 0x0116   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1];                                       // 0x0117   (0x0001)  MISSED
};

/// Class /Script/PCG.PCGAttributeReduceSettings
/// Size: 0x0108 (264 bytes) (0x0000B8 - 0x000108) align 8 MaxSize: 0x0108
class UPCGAttributeReduceSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00B8   (0x0028)  
	FName                                              OutputAttributeName;                                        // 0x00E0   (0x0008)  
	EPCGAttributeReduceOperation                       Operation;                                                  // 0x00E8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00EC   (0x0004)  MISSED
	FString                                            JoinDelimiter;                                              // 0x00F0   (0x0010)  
	bool                                               bMergeOutputAttributes;                                     // 0x0100   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0101   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGAttributeSelectSettings
/// Size: 0x0110 (272 bytes) (0x0000B8 - 0x000110) align 16 MaxSize: 0x0110
class UPCGAttributeSelectSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00B8   (0x0028)  
	FName                                              OutputAttributeName;                                        // 0x00E0   (0x0008)  
	EPCGAttributeSelectOperation                       Operation;                                                  // 0x00E8   (0x0004)  
	EPCGAttributeSelectAxis                            Axis;                                                       // 0x00EC   (0x0004)  
	FVector4                                           CustomAxis;                                                 // 0x00F0   (0x0020)  
};

/// Class /Script/PCG.PCGBoundsModifierSettings
/// Size: 0x00F8 (248 bytes) (0x0000B8 - 0x0000F8) align 8 MaxSize: 0x00F8
class UPCGBoundsModifierSettings : public UPCGSettings
{ 
public:
	EPCGBoundsModifierMode                             Mode;                                                       // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FVector                                            BoundsMin;                                                  // 0x00C0   (0x0018)  
	FVector                                            BoundsMax;                                                  // 0x00D8   (0x0018)  
	bool                                               bAffectSteepness;                                           // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x00F1   (0x0003)  MISSED
	float                                              Steepness;                                                  // 0x00F4   (0x0004)  
};

/// Class /Script/PCG.PCGCollapseSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGCollapseSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGConvertToPointDataSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGConvertToPointDataSettings : public UPCGCollapseSettings
{ 
public:
};

/// Class /Script/PCG.PCGConvertToAttributeSetSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGConvertToAttributeSetSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGTagsToAttributeSetSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGTagsToAttributeSetSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGCopyPointsSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGCopyPointsSettings : public UPCGSettings
{ 
public:
	EPCGCopyPointsInheritanceMode                      RotationInheritance;                                        // 0x00B8   (0x0001)  
	EPCGCopyPointsInheritanceMode                      ScaleInheritance;                                           // 0x00B9   (0x0001)  
	EPCGCopyPointsInheritanceMode                      ColorInheritance;                                           // 0x00BA   (0x0001)  
	EPCGCopyPointsInheritanceMode                      SeedInheritance;                                            // 0x00BB   (0x0001)  
	EPCGCopyPointsMetadataInheritanceMode              AttributeInheritance;                                       // 0x00BC   (0x0001)  
	EPCGCopyPointsTagInheritanceMode                   TagInheritance;                                             // 0x00BD   (0x0001)  
	bool                                               bCopyEachSourceOnEveryTarget;                               // 0x00BE   (0x0001)  
	unsigned char                                      UnknownData00_7[0x1];                                       // 0x00BF   (0x0001)  MISSED
};

/// Class /Script/PCG.PCGAddAttributeSettings
/// Size: 0x0290 (656 bytes) (0x0000B8 - 0x000290) align 16 MaxSize: 0x0290
class UPCGAddAttributeSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00B8   (0x0028)  
	FPCGAttributePropertyOutputSelector                OutputTarget;                                               // 0x00E0   (0x0028)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0108   (0x0008)  MISSED
	FPCGMetadataTypesConstantStruct                    AttributeTypes;                                             // 0x0110   (0x0170)  
	bool                                               bCopyAllAttributes;                                         // 0x0280   (0x0001)  
	unsigned char                                      UnknownData01_7[0xF];                                       // 0x0281   (0x000F)  MISSED
};

/// Class /Script/PCG.PCGCreateAttributeSetSettings
/// Size: 0x0260 (608 bytes) (0x0000B8 - 0x000260) align 16 MaxSize: 0x0260
class UPCGCreateAttributeSetSettings : public UPCGSettings
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x00B8   (0x0008)  MISSED
	FPCGMetadataTypesConstantStruct                    AttributeTypes;                                             // 0x00C0   (0x0170)  
	FPCGAttributePropertyOutputNoSourceSelector        OutputTarget;                                               // 0x0230   (0x0028)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0258   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGCreateCollisionDataSettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGCreateCollisionDataSettings : public UPCGSettings
{ 
public:
	FPCGAttributePropertyInputSelector                 CollisionAttribute;                                         // 0x00B8   (0x0028)  
	EPCGCollisionQueryFlag                             CollisionQueryFlag;                                         // 0x00E0   (0x0001)  
	bool                                               bWarnIfAttributeCouldNotBeUsed;                             // 0x00E1   (0x0001)  
	bool                                               bSynchronousLoad;                                           // 0x00E2   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x00E3   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGCreatePointsSphereSettings
/// Size: 0x0148 (328 bytes) (0x0000B8 - 0x000148) align 8 MaxSize: 0x0148
class UPCGCreatePointsSphereSettings : public UPCGSettings
{ 
public:
	EPCGSphereGeneration                               SphereGeneration;                                           // 0x00B8   (0x0001)  
	EPCGCoordinateSpace                                CoordinateSpace;                                            // 0x00B9   (0x0001)  
	EPCGSpherePointOrientation                         PointOrientation;                                           // 0x00BA   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x00BB   (0x0005)  MISSED
	FVector                                            Origin;                                                     // 0x00C0   (0x0018)  
	double                                             Radius;                                                     // 0x00D8   (0x0008)  
	int32_t                                            GeodesicSubdivisions;                                       // 0x00E0   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x00E4   (0x0004)  MISSED
	double                                             Theta;                                                      // 0x00E8   (0x0008)  
	double                                             Phi;                                                        // 0x00F0   (0x0008)  
	int32_t                                            LatitudinalSegments;                                        // 0x00F8   (0x0004)  
	int32_t                                            LongitudinalSegments;                                       // 0x00FC   (0x0004)  
	int32_t                                            SampleCount;                                                // 0x0100   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x0104   (0x0004)  MISSED
	double                                             PoissonDistance;                                            // 0x0108   (0x0008)  
	int32_t                                            PoissonMaxAttempts;                                         // 0x0110   (0x0004)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x0114   (0x0004)  MISSED
	double                                             LatitudinalStartAngle;                                      // 0x0118   (0x0008)  
	double                                             LatitudinalEndAngle;                                        // 0x0120   (0x0008)  
	double                                             LongitudinalStartAngle;                                     // 0x0128   (0x0008)  
	double                                             LongitudinalEndAngle;                                       // 0x0130   (0x0008)  
	double                                             Jitter;                                                     // 0x0138   (0x0008)  
	float                                              PointSteepness;                                             // 0x0140   (0x0004)  
	bool                                               bCullPointsOutsideVolume;                                   // 0x0144   (0x0001)  
	unsigned char                                      UnknownData04_7[0x3];                                       // 0x0145   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGCreateSplineSettings
/// Size: 0x0108 (264 bytes) (0x0000B8 - 0x000108) align 8 MaxSize: 0x0108
class UPCGCreateSplineSettings : public UPCGSettings
{ 
public:
	EPCGCreateSplineMode                               Mode;                                                       // 0x00B8   (0x0001)  
	bool                                               bClosedLoop;                                                // 0x00B9   (0x0001)  
	bool                                               bLinear;                                                    // 0x00BA   (0x0001)  
	bool                                               bApplyCustomTangents;                                       // 0x00BB   (0x0001)  
	FName                                              ArriveTangentAttribute;                                     // 0x00BC   (0x0008)  
	FName                                              LeaveTangentAttribute;                                      // 0x00C4   (0x0008)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00CC   (0x0004)  MISSED
	TWeakObjectPtr<class AActor*>                      TargetActor;                                                // 0x00D0   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x00D8   (0x0020)  MISSED
	TArray<FName>                                      PostProcessFunctionNames;                                   // 0x00F8   (0x0010)  
};

/// Class /Script/PCG.PCGCreateSurfaceFromSplineSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGCreateSurfaceFromSplineSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGCreateTargetActor
/// Size: 0x0190 (400 bytes) (0x0000B8 - 0x000190) align 16 MaxSize: 0x0190
class UPCGCreateTargetActor : public UPCGSettings
{ 
public:
	class AActor*                                      TemplateActor;                                              // 0x00B8   (0x0008)  
	EPCGAttachOptions                                  AttachOptions;                                              // 0x00C0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00C4   (0x0004)  MISSED
	TWeakObjectPtr<class AActor*>                      RootActor;                                                  // 0x00C8   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x00D0   (0x0020)  MISSED
	FString                                            ActorLabel;                                                 // 0x00F0   (0x0010)  
	FTransform                                         ActorPivot;                                                 // 0x0100   (0x0060)  
	TArray<FPCGObjectPropertyOverrideDescription>      PropertyOverrideDescriptions;                               // 0x0160   (0x0010)  
	TArray<FName>                                      PostProcessFunctionNames;                                   // 0x0170   (0x0010)  
	class UClass*                                      TemplateActorClass;                                         // 0x0180   (0x0008)  
	bool                                               bAllowTemplateActorEditing;                                 // 0x0188   (0x0001)  
	unsigned char                                      UnknownData02_7[0x7];                                       // 0x0189   (0x0007)  MISSED
};

/// Struct /Script/PCG.PCGComponentSelectorSettings
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FPCGComponentSelectorSettings
{ 
	EPCGComponentSelection                             ComponentSelection;                                         // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	FName                                              ComponentSelectionTag;                                      // 0x0004   (0x0008)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UClass*                                      ComponentSelectionClass;                                    // 0x0010   (0x0008)  
	bool                                               bShowComponentSelection;                                    // 0x0018   (0x0001)  
	bool                                               bShowComponentSelectionClass;                               // 0x0019   (0x0001)  
	unsigned char                                      UnknownData02_7[0x16];                                      // 0x001A   (0x0016)  MISSED
};

/// Class /Script/PCG.PCGDataFromActorSettings
/// Size: 0x0160 (352 bytes) (0x0000B8 - 0x000160) align 8 MaxSize: 0x0160
class UPCGDataFromActorSettings : public UPCGSettings
{ 
public:
	FPCGActorSelectorSettings                          ActorSelector;                                              // 0x00B8   (0x0048)  
	FPCGComponentSelectorSettings                      ComponentSelector;                                          // 0x0100   (0x0030)  
	EPCGGetDataFromActorMode                           Mode;                                                       // 0x0130   (0x0001)  
	bool                                               bIgnorePCGGeneratedComponents;                              // 0x0131   (0x0001)  
	bool                                               bAlsoOutputSinglePointData;                                 // 0x0132   (0x0001)  
	bool                                               bComponentsMustOverlapSelf;                                 // 0x0133   (0x0001)  
	bool                                               bGetDataOnAllGrids;                                         // 0x0134   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0135   (0x0003)  MISSED
	int32_t                                            AllowedGrids;                                               // 0x0138   (0x0004)  
	bool                                               bMergeSinglePointData;                                      // 0x013C   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x013D   (0x0003)  MISSED
	TArray<FName>                                      ExpectedPins;                                               // 0x0140   (0x0010)  
	FName                                              PropertyName;                                               // 0x0150   (0x0008)  
	bool                                               bSilenceSanitizedAttributeNameWarnings;                     // 0x0158   (0x0001)  
	bool                                               bDisplayModeSettings;                                       // 0x0159   (0x0001)  
	unsigned char                                      UnknownData02_7[0x6];                                       // 0x015A   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGDataNumSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGDataNumSettings : public UPCGSettings
{ 
public:
	FName                                              OutputAttributeName;                                        // 0x00B8   (0x0008)  
};

/// Class /Script/PCG.PCGDataTableRowToParamDataSettings
/// Size: 0x00F0 (240 bytes) (0x0000B8 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGDataTableRowToParamDataSettings : public UPCGSettings
{ 
public:
	FName                                              RowName;                                                    // 0x00B8   (0x0008)  
	TWeakObjectPtr<class UDataTable*>                  DataTable;                                                  // 0x00C0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x00C8   (0x0020)  MISSED
	bool                                               bSynchronousLoad;                                           // 0x00E8   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00E9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGDebugSettings
/// Size: 0x00E0 (224 bytes) (0x0000B8 - 0x0000E0) align 8 MaxSize: 0x00E0
class UPCGDebugSettings : public UPCGSettings
{ 
public:
	TWeakObjectPtr<class AActor*>                      TargetActor;                                                // 0x00B8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x00C0   (0x0020)  MISSED
};

/// Class /Script/PCG.PCGDensityFilterSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGDensityFilterSettings : public UPCGSettings
{ 
public:
	float                                              LowerBound;                                                 // 0x00B8   (0x0004)  
	float                                              UpperBound;                                                 // 0x00BC   (0x0004)  
	bool                                               bInvertFilter;                                              // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00C1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGDensityRemapSettings
/// Size: 0x00D0 (208 bytes) (0x0000B8 - 0x0000D0) align 8 MaxSize: 0x00D0
class UPCGDensityRemapSettings : public UPCGSettings
{ 
public:
	float                                              InRangeMin;                                                 // 0x00B8   (0x0004)  
	float                                              InRangeMax;                                                 // 0x00BC   (0x0004)  
	float                                              OutRangeMin;                                                // 0x00C0   (0x0004)  
	float                                              OutRangeMax;                                                // 0x00C4   (0x0004)  
	bool                                               bExcludeValuesOutsideInputRange;                            // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00C9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGDifferenceSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGDifferenceSettings : public UPCGSettings
{ 
public:
	EPCGDifferenceDensityFunction                      DensityFunction;                                            // 0x00B8   (0x0001)  
	EPCGDifferenceMode                                 Mode;                                                       // 0x00B9   (0x0001)  
	bool                                               bDiffMetadata;                                              // 0x00BA   (0x0001)  
	bool                                               bKeepZeroDensityPoints;                                     // 0x00BB   (0x0001)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00BC   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGBlueprintElement
/// Size: 0x0068 (104 bytes) (0x000028 - 0x000068) align 8 MaxSize: 0x0068
class UPCGBlueprintElement : public UObject
{ 
public:
	bool                                               bIsCacheable;                                               // 0x0028   (0x0001)  
	bool                                               bComputeFullDataCrc;                                        // 0x0029   (0x0001)  
	bool                                               bRequiresGameThread;                                        // 0x002A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x002B   (0x0005)  MISSED
	TArray<FPCGPinProperties>                          CustomInputPins;                                            // 0x0030   (0x0010)  
	TArray<FPCGPinProperties>                          CustomOutputPins;                                           // 0x0040   (0x0010)  
	bool                                               bHasDefaultInPin;                                           // 0x0050   (0x0001)  
	bool                                               bHasDefaultOutPin;                                          // 0x0051   (0x0001)  
	bool                                               bHasDynamicPins;                                            // 0x0052   (0x0001)  
	unsigned char                                      UnknownData01_7[0x15];                                      // 0x0053   (0x0015)  MISSED


	/// Functions
	// Function /Script/PCG.PCGBlueprintElement.VariableLoopBody
	// TArray<FPCGPoint> VariableLoopBody(FPCGContext& InContext, class UPCGPointData* InData, FPCGPoint& InPoint, class UPCGMetadata* OutMetadata, int64_t Iteration); // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.VariableLoop
	// void VariableLoop(FPCGContext& InContext, class UPCGPointData* InData, class UPCGPointData*& OutData, class UPCGPointData* OptionalOutData); // [0x4d45750] Final|Native|Public|HasOutParms|BlueprintCallable|Const 
	// Function /Script/PCG.PCGBlueprintElement.PointLoopBody
	// bool PointLoopBody(FPCGContext& InContext, class UPCGPointData* InData, FPCGPoint& InPoint, FPCGPoint& OutPoint, class UPCGMetadata* OutMetadata, int64_t Iteration); // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.PointLoop
	// void PointLoop(FPCGContext& InContext, class UPCGPointData* InData, class UPCGPointData*& OutData, class UPCGPointData* OptionalOutData); // [0x4d45380] Final|Native|Public|HasOutParms|BlueprintCallable|Const 
	// Function /Script/PCG.PCGBlueprintElement.NodeTypeOverride
	// EPCGSettingsType NodeTypeOverride();                                                                                     // [0x3a3bfc0] Native|Event|Public|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.NodeTitleOverride
	// FName NodeTitleOverride();                                                                                               // [0x4d45340] Native|Event|Public|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.NodeColorOverride
	// FLinearColor NodeColorOverride();                                                                                        // [0x4d45300] Native|Event|Public|HasDefaults|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.NestedLoopBody
	// bool NestedLoopBody(FPCGContext& InContext, class UPCGPointData* InOuterData, class UPCGPointData* InInnerData, FPCGPoint& InOuterPoint, FPCGPoint& InInnerPoint, FPCGPoint& OutPoint, class UPCGMetadata* OutMetadata, int64_t OuterIteration, int64_t InnerIteration); // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.NestedLoop
	// void NestedLoop(FPCGContext& InContext, class UPCGPointData* InOuterData, class UPCGPointData* InInnerData, class UPCGPointData*& OutData, class UPCGPointData* OptionalOutData); // [0x4d450e0] Final|Native|Public|HasOutParms|BlueprintCallable|Const 
	// Function /Script/PCG.PCGBlueprintElement.IterationLoopBody
	// bool IterationLoopBody(FPCGContext& InContext, int64_t Iteration, class UPCGSpatialData* InA, class UPCGSpatialData* InB, FPCGPoint& OutPoint, class UPCGMetadata* OutMetadata); // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.IterationLoop
	// void IterationLoop(FPCGContext& InContext, int64_t NumIterations, class UPCGPointData*& OutData, class UPCGSpatialData* OptionalA, class UPCGSpatialData* OptionalB, class UPCGPointData* OptionalOutData); // [0x4d44e70] Final|Native|Public|HasOutParms|BlueprintCallable|Const 
	// Function /Script/PCG.PCGBlueprintElement.IsCacheableOverride
	// bool IsCacheableOverride();                                                                                              // [0x2eb6510] Native|Event|Public|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.GetSeed
	// int32_t GetSeed(FPCGContext& InContext);                                                                                 // [0x4d44da0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGBlueprintElement.GetRandomStream
	// FRandomStream GetRandomStream(FPCGContext& InContext);                                                                   // [0x4d44cc0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|Const 
	// Function /Script/PCG.PCGBlueprintElement.GetOutputPins
	// TArray<FPCGPinProperties> GetOutputPins();                                                                               // [0x4d44c40] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGBlueprintElement.GetOutputPinByLabel
	// bool GetOutputPinByLabel(FName InPinLabel, FPCGPinProperties& OutFoundPin);                                              // [0x4d44ab0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGBlueprintElement.GetInputPins
	// TArray<FPCGPinProperties> GetInputPins();                                                                                // [0x4d44a30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGBlueprintElement.GetInputPinByLabel
	// bool GetInputPinByLabel(FName InPinLabel, FPCGPinProperties& OutFoundPin);                                               // [0x4d448a0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGBlueprintElement.GetContext
	// FPCGContext GetContext();                                                                                                // [0x4d44800] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGBlueprintElement.ExecuteWithContext
	// void ExecuteWithContext(FPCGContext& InContext, FPCGDataCollection& Input, FPCGDataCollection& Output);                  // [0x4d445f0] Native|Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/PCG.PCGBlueprintElement.Execute
	// void Execute(FPCGDataCollection& Input, FPCGDataCollection& Output);                                                     // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Script/PCG.PCGBlueprintElement.DynamicPinTypesOverride
	// int32_t DynamicPinTypesOverride(class UPCGSettings* InSettings, class UPCGPin* InPin);                                   // [0x4d44520] Native|Event|Public|BlueprintEvent|Const 
	// Function /Script/PCG.PCGBlueprintElement.CustomOutputLabels
	// TSet<FName> CustomOutputLabels();                                                                                        // [0x4d44450] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGBlueprintElement.CustomInputLabels
	// TSet<FName> CustomInputLabels();                                                                                         // [0x4d44380] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGBlueprintElement.ApplyPreconfiguredSettings
	// void ApplyPreconfiguredSettings(FPCGPreConfiguredSettingsInfo& InPreconfigureInfo);                                      // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
};

/// Class /Script/PCG.PCGBlueprintSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGBlueprintSettings : public UPCGSettings
{ 
public:
	class UClass*                                      BlueprintElementType;                                       // 0x00B8   (0x0008)  
	class UPCGBlueprintElement*                        BlueprintElementInstance;                                   // 0x00C0   (0x0008)  


	/// Functions
	// Function /Script/PCG.PCGBlueprintSettings.SetElementType
	// void SetElementType(class UClass* InElementType, class UPCGBlueprintElement*& ElementInstance);                          // [0x4d45550] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintSettings.GetElementType
	// class UClass* GetElementType();                                                                                          // [0x4d44830] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGFilterByIndexSettings
/// Size: 0x00D0 (208 bytes) (0x0000B8 - 0x0000D0) align 8 MaxSize: 0x00D0
class UPCGFilterByIndexSettings : public UPCGFilterDataBaseSettings
{ 
public:
	bool                                               bInvertFilter;                                              // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FString                                            SelectedIndices;                                            // 0x00C0   (0x0010)  
};

/// Class /Script/PCG.PCGFilterByTagSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPCGFilterByTagSettings : public UPCGFilterDataBaseSettings
{ 
public:
	EPCGFilterByTagOperation                           Operation;                                                  // 0x00B8   (0x0004)  
	EPCGStringMatchingOperator                         Operator;                                                   // 0x00BC   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00BD   (0x0003)  MISSED
	FString                                            SelectedTags;                                               // 0x00C0   (0x0010)  
	bool                                               bTokenizeOnWhiteSpace;                                      // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00D1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGFilterByTypeSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGFilterByTypeSettings : public UPCGFilterDataBaseSettings
{ 
public:
	EPCGDataType                                       TargetType;                                                 // 0x00B8   (0x0004)  
	bool                                               bShowOutsideFilter;                                         // 0x00BC   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x00BD   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGGetTagsSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGGetTagsSettings : public UPCGSettings
{ 
public:
	bool                                               bExtractTagValues;                                          // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00B9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGGetAttributesSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGGetAttributesSettings : public UPCGSettings
{ 
public:
	bool                                               bGetType;                                                   // 0x00B8   (0x0001)  
	bool                                               bGetDefaultValue;                                           // 0x00B9   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x00BA   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGGetLoopIndexSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGGetLoopIndexSettings : public UPCGSettings
{ 
public:
	bool                                               bWarnIfCalledOutsideOfLoop;                                 // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00B9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGIndirectionSettings
/// Size: 0x00E0 (224 bytes) (0x0000B8 - 0x0000E0) align 8 MaxSize: 0x00E0
class UPCGIndirectionSettings : public UPCGSettings
{ 
public:
	EPCGProxyInterfaceMode                             ProxyInterfaceMode;                                         // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	class UClass*                                      SettingsClass;                                              // 0x00C0   (0x0008)  
	class UClass*                                      BlueprintElementClass;                                      // 0x00C8   (0x0008)  
	class UPCGSettings*                                Settings;                                                   // 0x00D0   (0x0008)  
	bool                                               bTagOutputsBasedOnOutputPins;                               // 0x00D8   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00D9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGInnerIntersectionSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGInnerIntersectionSettings : public UPCGSettings
{ 
public:
	EPCGIntersectionDensityFunction                    DensityFunction;                                            // 0x00B8   (0x0001)  
	bool                                               bKeepZeroDensityPoints;                                     // 0x00B9   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x00BA   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGBaseSubgraphSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGBaseSubgraphSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGSubgraphSettings
/// Size: 0x00C8 (200 bytes) (0x0000B8 - 0x0000C8) align 8 MaxSize: 0x00C8
class UPCGSubgraphSettings : public UPCGBaseSubgraphSettings
{ 
public:
	class UPCGGraphInstance*                           SubgraphInstance;                                           // 0x00B8   (0x0008)  
	class UPCGGraphInterface*                          SubgraphOverride;                                           // 0x00C0   (0x0008)  
};

/// Class /Script/PCG.PCGLoopSettings
/// Size: 0x00F8 (248 bytes) (0x0000C8 - 0x0000F8) align 8 MaxSize: 0x00F8
class UPCGLoopSettings : public UPCGSubgraphSettings
{ 
public:
	bool                                               bUseGraphDefaultPinUsage;                                   // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00C9   (0x0007)  MISSED
	FString                                            LoopPins;                                                   // 0x00D0   (0x0010)  
	FString                                            FeedbackPins;                                               // 0x00E0   (0x0010)  
	bool                                               bTokenizeOnWhiteSpace;                                      // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00F1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGMatchAndSetAttributesSettings
/// Size: 0x02E0 (736 bytes) (0x0000B8 - 0x0002E0) align 16 MaxSize: 0x02E0
class UPCGMatchAndSetAttributesSettings : public UPCGSettings
{ 
public:
	bool                                               bMatchAttributes;                                           // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 InputAttribute;                                             // 0x00C0   (0x0028)  
	FName                                              MatchAttribute;                                             // 0x00E8   (0x0008)  
	bool                                               bKeepUnmatched;                                             // 0x00F0   (0x0001)  
	bool                                               bFindNearest;                                               // 0x00F1   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x00F2   (0x0002)  MISSED
	EPCGMatchMaxDistanceMode                           MaxDistanceMode;                                            // 0x00F4   (0x0004)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x00F8   (0x0008)  MISSED
	FPCGMetadataTypesConstantStruct                    MaxDistanceForNearestMatch;                                 // 0x0100   (0x0170)  
	FPCGAttributePropertyInputSelector                 MaxDistanceInputAttribute;                                  // 0x0270   (0x0028)  
	bool                                               bUseInputWeightAttribute;                                   // 0x0298   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x0299   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 InputWeightAttribute;                                       // 0x02A0   (0x0028)  
	bool                                               bUseWeightAttribute;                                        // 0x02C8   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x02C9   (0x0003)  MISSED
	FName                                              WeightAttribute;                                            // 0x02CC   (0x0008)  
	bool                                               bWarnIfNoMatchData;                                         // 0x02D4   (0x0001)  
	unsigned char                                      UnknownData05_7[0xB];                                       // 0x02D5   (0x000B)  MISSED
};

/// Class /Script/PCG.PCGMergeSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGMergeSettings : public UPCGSettings
{ 
public:
	bool                                               bMergeMetadata;                                             // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00B9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGPointExtentsModifierSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPCGPointExtentsModifierSettings : public UPCGSettings
{ 
public:
	FVector                                            Extents;                                                    // 0x00B8   (0x0018)  
	EPCGPointExtentsModifierMode                       Mode;                                                       // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00D1   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGPointFromMeshSettings
/// Size: 0x00F0 (240 bytes) (0x0000B8 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGPointFromMeshSettings : public UPCGSettings
{ 
public:
	TWeakObjectPtr<class UStaticMesh*>                 StaticMesh;                                                 // 0x00B8   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x00C0   (0x0020)  MISSED
	FName                                              MeshPathAttributeName;                                      // 0x00E0   (0x0008)  
	bool                                               bSynchronousLoad;                                           // 0x00E8   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x00E9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGPointMatchAndSetSettings
/// Size: 0x00F8 (248 bytes) (0x0000B8 - 0x0000F8) align 8 MaxSize: 0x00F8
class UPCGPointMatchAndSetSettings : public UPCGSettings
{ 
public:
	class UClass*                                      MatchAndSetType;                                            // 0x00B8   (0x0008)  
	class UPCGMatchAndSetBase*                         MatchAndSetInstance;                                        // 0x00C0   (0x0008)  
	FPCGAttributePropertyOutputSelector                SetTarget;                                                  // 0x00C8   (0x0028)  
	EPCGMetadataTypes                                  SetTargetType;                                              // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x00F1   (0x0007)  MISSED


	/// Functions
	// Function /Script/PCG.PCGPointMatchAndSetSettings.SetMatchAndSetType
	// void SetMatchAndSetType(class UClass* InMatchAndSetType);                                                                // [0x4da4a20] Final|RequiredAPI|Native|Public|BlueprintCallable 
};

/// Class /Script/PCG.PCGProjectionSettings
/// Size: 0x00E0 (224 bytes) (0x0000B8 - 0x0000E0) align 8 MaxSize: 0x00E0
class UPCGProjectionSettings : public UPCGSettings
{ 
public:
	FPCGProjectionParams                               ProjectionParams;                                           // 0x00B8   (0x0020)  
	bool                                               bForceCollapseToPoint;                                      // 0x00D8   (0x0001)  
	bool                                               bKeepZeroDensityPoints;                                     // 0x00D9   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x00DA   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGSelectPointsSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGSelectPointsSettings : public UPCGSettings
{ 
public:
	float                                              Ratio;                                                      // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x00BC   (0x0004)  MISSED
};

/// Struct /Script/PCG.PCGSelfPruningParameters
/// Size: 0x0068 (104 bytes) (0x000000 - 0x000068) align 8 MaxSize: 0x0068
struct FPCGSelfPruningParameters
{ 
	EPCGSelfPruningType                                PruningType;                                                // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 ComparisonSource;                                           // 0x0008   (0x0028)  
	float                                              RadiusSimilarityFactor;                                     // 0x0030   (0x0004)  
	bool                                               bRandomizedPruning;                                         // 0x0034   (0x0001)  
	bool                                               bUseCollisionAttribute;                                     // 0x0035   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x0036   (0x0002)  MISSED
	FPCGAttributePropertyInputSelector                 CollisionAttribute;                                         // 0x0038   (0x0028)  
	EPCGCollisionQueryFlag                             CollisionQueryFlag;                                         // 0x0060   (0x0001)  
	unsigned char                                      UnknownData02_7[0x7];                                       // 0x0061   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGSelfPruningSettings
/// Size: 0x0120 (288 bytes) (0x0000B8 - 0x000120) align 8 MaxSize: 0x0120
class UPCGSelfPruningSettings : public UPCGSettings
{ 
public:
	FPCGSelfPruningParameters                          Parameters;                                                 // 0x00B8   (0x0068)  
};

/// Class /Script/PCG.PCGSpatialNoiseSettings
/// Size: 0x01C0 (448 bytes) (0x0000B8 - 0x0001C0) align 16 MaxSize: 0x01C0
class UPCGSpatialNoiseSettings : public UPCGSettings
{ 
public:
	PCGSpatialNoiseMode                                Mode;                                                       // 0x00B8   (0x0004)  
	PCGSpatialNoiseMask2DMode                          EdgeMask2DMode;                                             // 0x00BC   (0x0004)  
	int32_t                                            Iterations;                                                 // 0x00C0   (0x0004)  
	bool                                               bTiling;                                                    // 0x00C4   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00C5   (0x0003)  MISSED
	float                                              Brightness;                                                 // 0x00C8   (0x0004)  
	float                                              Contrast;                                                   // 0x00CC   (0x0004)  
	FPCGAttributePropertyOutputNoSourceSelector        ValueTarget;                                                // 0x00D0   (0x0028)  
	FVector                                            RandomOffset;                                               // 0x00F8   (0x0018)  
	FTransform                                         Transform;                                                  // 0x0110   (0x0060)  
	double                                             VoronoiCellRandomness;                                      // 0x0170   (0x0008)  
	FPCGAttributePropertyOutputNoSourceSelector        VoronoiCellIDTarget;                                        // 0x0178   (0x0028)  
	bool                                               bVoronoiOrientSamplesToCellEdge;                            // 0x01A0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x01A1   (0x0003)  MISSED
	int32_t                                            TiledVoronoiResolution;                                     // 0x01A4   (0x0004)  
	int32_t                                            TiledVoronoiEdgeBlendCellCount;                             // 0x01A8   (0x0004)  
	float                                              EdgeBlendDistance;                                          // 0x01AC   (0x0004)  
	float                                              EdgeBlendCurveOffset;                                       // 0x01B0   (0x0004)  
	float                                              EdgeBlendCurveIntensity;                                    // 0x01B4   (0x0004)  
	bool                                               bForceNoUseSeed;                                            // 0x01B8   (0x0001)  
	unsigned char                                      UnknownData02_7[0x7];                                       // 0x01B9   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGSpawnActorSettings
/// Size: 0x0148 (328 bytes) (0x0000B8 - 0x000148) align 8 MaxSize: 0x0148
class UPCGSpawnActorSettings : public UPCGBaseSubgraphSettings
{ 
public:
	TArray<FName>                                      PostSpawnFunctionNames;                                     // 0x00B8   (0x0010)  
	EPCGSpawnActorOption                               Option;                                                     // 0x00C8   (0x0001)  
	bool                                               bForceDisableActorParsing;                                  // 0x00C9   (0x0001)  
	EPCGSpawnActorGenerationTrigger                    GenerationTrigger;                                          // 0x00CA   (0x0001)  
	bool                                               bInheritActorTags;                                          // 0x00CB   (0x0001)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00CC   (0x0004)  MISSED
	TArray<FName>                                      TagsToAddOnActors;                                          // 0x00D0   (0x0010)  
	class AActor*                                      TemplateActor;                                              // 0x00E0   (0x0008)  
	TArray<FPCGObjectPropertyOverrideDescription>      SpawnedActorPropertyOverrideDescriptions;                   // 0x00E8   (0x0010)  
	TWeakObjectPtr<class AActor*>                      RootActor;                                                  // 0x00F8   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0100   (0x0020)  MISSED
	EPCGAttachOptions                                  AttachOptions;                                              // 0x0120   (0x0004)  
	bool                                               bSpawnByAttribute;                                          // 0x0124   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0125   (0x0003)  MISSED
	FName                                              SpawnAttribute;                                             // 0x0128   (0x0008)  
	bool                                               bWarnOnIdenticalSpawn;                                      // 0x0130   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x0131   (0x0007)  MISSED
	class UClass*                                      TemplateActorClass;                                         // 0x0138   (0x0008)  
	bool                                               bAllowTemplateActorEditing;                                 // 0x0140   (0x0001)  
	unsigned char                                      UnknownData04_7[0x7];                                       // 0x0141   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGNode
/// Size: 0x0088 (136 bytes) (0x000028 - 0x000088) align 8 MaxSize: 0x0088
class UPCGNode : public UObject
{ 
public:
	FName                                              NodeTitle;                                                  // 0x0028   (0x0008)  
	class UPCGSettingsInterface*                       SettingsInterface;                                          // 0x0030   (0x0008)  
	TArray<class UPCGNode*>                            OutboundNodes;                                              // 0x0038   (0x0010)  
	TArray<class UPCGEdge*>                            InboundEdges;                                               // 0x0048   (0x0010)  
	TArray<class UPCGEdge*>                            OutboundEdges;                                              // 0x0058   (0x0010)  
	TArray<class UPCGPin*>                             InputPins;                                                  // 0x0068   (0x0010)  
	TArray<class UPCGPin*>                             OutputPins;                                                 // 0x0078   (0x0010)  


	/// Functions
	// Function /Script/PCG.PCGNode.RemoveEdgeTo
	// bool RemoveEdgeTo(FName FromPinLable, class UPCGNode* To, FName ToPinLabel);                                             // [0x4f3e9b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGNode.GetSettings
	// class UPCGSettings* GetSettings();                                                                                       // [0x4f3e100] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGNode.GetGraph
	// class UPCGGraph* GetGraph();                                                                                             // [0x4f3e090] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGNode.AddEdgeTo
	// class UPCGNode* AddEdgeTo(FName FromPinLabel, class UPCGNode* To, FName ToPinLabel);                                     // [0x4f3d860] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/PCG.PCGBaseSubgraphNode
/// Size: 0x0088 (136 bytes) (0x000088 - 0x000088) align 8 MaxSize: 0x0088
class UPCGBaseSubgraphNode : public UPCGNode
{ 
public:
};

/// Class /Script/PCG.PCGSpawnActorNode
/// Size: 0x0088 (136 bytes) (0x000088 - 0x000088) align 8 MaxSize: 0x0088
class UPCGSpawnActorNode : public UPCGBaseSubgraphNode
{ 
public:
};

/// Struct /Script/PCG.PCGSplineSamplerParams
/// Size: 0x0138 (312 bytes) (0x000000 - 0x000138) align 8 MaxSize: 0x0138
struct FPCGSplineSamplerParams
{ 
	EPCGSplineSamplingDimension                        Dimension;                                                  // 0x0000   (0x0001)  
	EPCGSplineSamplingMode                             Mode;                                                       // 0x0001   (0x0001)  
	EPCGSplineSamplingFill                             Fill;                                                       // 0x0002   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x0003   (0x0001)  MISSED
	int32_t                                            SubdivisionsPerSegment;                                     // 0x0004   (0x0004)  
	float                                              DistanceIncrement;                                          // 0x0008   (0x0004)  
	int32_t                                            NumSamples;                                                 // 0x000C   (0x0004)  
	int32_t                                            NumPlanarSubdivisions;                                      // 0x0010   (0x0004)  
	int32_t                                            NumHeightSubdivisions;                                      // 0x0014   (0x0004)  
	float                                              StartOffset;                                                // 0x0018   (0x0004)  
	float                                              EndOffset;                                                  // 0x001C   (0x0004)  
	float                                              MaxRandomOffsetNormalized;                                  // 0x0020   (0x0004)  
	bool                                               bFitToCurve;                                                // 0x0024   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0025   (0x0003)  MISSED
	float                                              InteriorSampleSpacing;                                      // 0x0028   (0x0004)  
	float                                              InteriorBorderSampleSpacing;                                // 0x002C   (0x0004)  
	bool                                               bTreatSplineAsPolyline;                                     // 0x0030   (0x0001)  
	EPCGSplineSamplingInteriorOrientation              InteriorOrientation;                                        // 0x0031   (0x0001)  
	bool                                               bProjectOntoSurface;                                        // 0x0032   (0x0001)  
	unsigned char                                      UnknownData02_6[0x5];                                       // 0x0033   (0x0005)  MISSED
	FRuntimeFloatCurve                                 InteriorDensityFalloffCurve;                                // 0x0038   (0x0088)  
	bool                                               bComputeDirectionDelta;                                     // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x00C1   (0x0003)  MISSED
	FName                                              NextDirectionDeltaAttribute;                                // 0x00C4   (0x0008)  
	bool                                               bComputeCurvature;                                          // 0x00CC   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x00CD   (0x0003)  MISSED
	FName                                              CurvatureAttribute;                                         // 0x00D0   (0x0008)  
	bool                                               bComputeSegmentIndex;                                       // 0x00D8   (0x0001)  
	unsigned char                                      UnknownData05_6[0x3];                                       // 0x00D9   (0x0003)  MISSED
	FName                                              SegmentIndexAttribute;                                      // 0x00DC   (0x0008)  
	bool                                               bComputeSubsegmentIndex;                                    // 0x00E4   (0x0001)  
	unsigned char                                      UnknownData06_6[0x3];                                       // 0x00E5   (0x0003)  MISSED
	FName                                              SubsegmentIndexAttribute;                                   // 0x00E8   (0x0008)  
	bool                                               bComputeTangents;                                           // 0x00F0   (0x0001)  
	unsigned char                                      UnknownData07_6[0x3];                                       // 0x00F1   (0x0003)  MISSED
	FName                                              ArriveTangentAttribute;                                     // 0x00F4   (0x0008)  
	FName                                              LeaveTangentAttribute;                                      // 0x00FC   (0x0008)  
	bool                                               bComputeAlpha;                                              // 0x0104   (0x0001)  
	unsigned char                                      UnknownData08_6[0x3];                                       // 0x0105   (0x0003)  MISSED
	FName                                              AlphaAttribute;                                             // 0x0108   (0x0008)  
	bool                                               bComputeDistance;                                           // 0x0110   (0x0001)  
	unsigned char                                      UnknownData09_6[0x3];                                       // 0x0111   (0x0003)  MISSED
	FName                                              DistanceAttribute;                                          // 0x0114   (0x0008)  
	bool                                               bComputeInputKey;                                           // 0x011C   (0x0001)  
	unsigned char                                      UnknownData10_6[0x3];                                       // 0x011D   (0x0003)  MISSED
	FName                                              InputKeyAttribute;                                          // 0x0120   (0x0008)  
	bool                                               bUnbounded;                                                 // 0x0128   (0x0001)  
	unsigned char                                      UnknownData11_6[0x3];                                       // 0x0129   (0x0003)  MISSED
	float                                              PointSteepness;                                             // 0x012C   (0x0004)  
	EPCGSplineSamplingSeedingMode                      SeedingMode;                                                // 0x0130   (0x0001)  
	bool                                               bSeedFromLocalPosition;                                     // 0x0131   (0x0001)  
	bool                                               bSeedFrom2DPosition;                                        // 0x0132   (0x0001)  
	unsigned char                                      UnknownData12_7[0x5];                                       // 0x0133   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGSplineSamplerSettings
/// Size: 0x01F0 (496 bytes) (0x0000B8 - 0x0001F0) align 8 MaxSize: 0x01F0
class UPCGSplineSamplerSettings : public UPCGSettings
{ 
public:
	FPCGSplineSamplerParams                            SamplerParams;                                              // 0x00B8   (0x0138)  
};

/// Class /Script/PCG.PCGStaticMeshSpawnerSettings
/// Size: 0x0140 (320 bytes) (0x0000B8 - 0x000140) align 8 MaxSize: 0x0140
class UPCGStaticMeshSpawnerSettings : public UPCGSettings
{ 
public:
	class UClass*                                      MeshSelectorType;                                           // 0x00B8   (0x0008)  
	class UPCGMeshSelectorBase*                        MeshSelectorParameters;                                     // 0x00C0   (0x0008)  
	bool                                               bAllowDescriptorChanges;                                    // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00C9   (0x0007)  MISSED
	class UClass*                                      InstanceDataPackerType;                                     // 0x00D0   (0x0008)  
	class UPCGInstanceDataPackerBase*                  InstanceDataPackerParameters;                               // 0x00D8   (0x0008)  
	TArray<FPCGObjectPropertyOverrideDescription>      StaticMeshComponentPropertyOverrides;                       // 0x00E0   (0x0010)  
	FName                                              OutAttributeName;                                           // 0x00F0   (0x0008)  
	bool                                               bApplyMeshBoundsToPoints;                                   // 0x00F8   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x00F9   (0x0007)  MISSED
	TWeakObjectPtr<class AActor*>                      TargetActor;                                                // 0x0100   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0108   (0x0020)  MISSED
	TArray<FName>                                      PostProcessFunctionNames;                                   // 0x0128   (0x0010)  
	bool                                               bSynchronousLoad;                                           // 0x0138   (0x0001)  
	bool                                               bSilenceOverrideAttributeNotFoundErrors;                    // 0x0139   (0x0001)  
	bool                                               bWarnOnIdenticalSpawn;                                      // 0x013A   (0x0001)  
	unsigned char                                      UnknownData03_7[0x5];                                       // 0x013B   (0x0005)  MISSED


	/// Functions
	// Function /Script/PCG.PCGStaticMeshSpawnerSettings.SetMeshSelectorType
	// void SetMeshSelectorType(class UClass* InMeshSelectorType);                                                              // [0x4da4b70] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGStaticMeshSpawnerSettings.SetInstancePackerType
	// void SetInstancePackerType(class UClass* InInstancePackerType);                                                          // [0x4da4970] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/PCG.PCGSurfaceSamplerSettings
/// Size: 0x00E8 (232 bytes) (0x0000B8 - 0x0000E8) align 8 MaxSize: 0x00E8
class UPCGSurfaceSamplerSettings : public UPCGSettings
{ 
public:
	float                                              PointsPerSquaredMeter;                                      // 0x00B8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00BC   (0x0004)  MISSED
	FVector                                            PointExtents;                                               // 0x00C0   (0x0018)  
	float                                              Looseness;                                                  // 0x00D8   (0x0004)  
	bool                                               bUnbounded;                                                 // 0x00DC   (0x0001)  
	bool                                               bApplyDensityToPoints;                                      // 0x00DD   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x00DE   (0x0002)  MISSED
	float                                              PointSteepness;                                             // 0x00E0   (0x0004)  
	unsigned char                                      UnknownData02_7[0x4];                                       // 0x00E4   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGTextureSamplerSettings
/// Size: 0x01B0 (432 bytes) (0x0000B8 - 0x0001B0) align 16 MaxSize: 0x01B0
class UPCGTextureSamplerSettings : public UPCGSettings
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x00B8   (0x0008)  MISSED
	FTransform                                         Transform;                                                  // 0x00C0   (0x0060)  
	bool                                               bUseAbsoluteTransform;                                      // 0x0120   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0121   (0x0003)  MISSED
	int32_t                                            TextureArrayIndex;                                          // 0x0124   (0x0004)  
	bool                                               bUseDensitySourceChannel;                                   // 0x0128   (0x0001)  
	EPCGTextureColorChannel                            ColorChannel;                                               // 0x0129   (0x0001)  
	EPCGTextureFilter                                  Filter;                                                     // 0x012A   (0x0001)  
	unsigned char                                      UnknownData02_6[0x1];                                       // 0x012B   (0x0001)  MISSED
	float                                              TexelSize;                                                  // 0x012C   (0x0004)  
	bool                                               bUseAdvancedTiling;                                         // 0x0130   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x0131   (0x0007)  MISSED
	FVector2D                                          Tiling;                                                     // 0x0138   (0x0010)  
	FVector2D                                          CenterOffset;                                               // 0x0148   (0x0010)  
	float                                              Rotation;                                                   // 0x0158   (0x0004)  
	bool                                               bUseTileBounds;                                             // 0x015C   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x015D   (0x0003)  MISSED
	FVector2D                                          TileBoundsMin;                                              // 0x0160   (0x0010)  
	FVector2D                                          TileBoundsMax;                                              // 0x0170   (0x0010)  
	bool                                               bSynchronousLoad;                                           // 0x0180   (0x0001)  
	unsigned char                                      UnknownData05_6[0x7];                                       // 0x0181   (0x0007)  MISSED
	TWeakObjectPtr<class UTexture*>                    Texture;                                                    // 0x0188   (0x0008)  
	unsigned char                                      UnknownData06_7[0x20];                                      // 0x0190   (0x0020)  MISSED


	/// Functions
	// Function /Script/PCG.PCGTextureSamplerSettings.SetDensityFunctionEquivalent
	// void SetDensityFunctionEquivalent(EPCGTextureDensityFunction DensityFunction);                                           // [0x4da48f0] Final|Native|Protected|BlueprintCallable 
	// Function /Script/PCG.PCGTextureSamplerSettings.GetDensityFunctionEquivalent
	// EPCGTextureDensityFunction GetDensityFunctionEquivalent();                                                               // [0x4da48c0] Final|Native|Protected|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGTransformPointsSettings
/// Size: 0x0170 (368 bytes) (0x0000B8 - 0x000170) align 8 MaxSize: 0x0170
class UPCGTransformPointsSettings : public UPCGSettings
{ 
public:
	bool                                               bApplyToAttribute;                                          // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00B9   (0x0003)  MISSED
	FName                                              AttributeName;                                              // 0x00BC   (0x0008)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x00C4   (0x0004)  MISSED
	FVector                                            OffsetMin;                                                  // 0x00C8   (0x0018)  
	FVector                                            OffsetMax;                                                  // 0x00E0   (0x0018)  
	bool                                               bAbsoluteOffset;                                            // 0x00F8   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x00F9   (0x0007)  MISSED
	FRotator                                           RotationMin;                                                // 0x0100   (0x0018)  
	FRotator                                           RotationMax;                                                // 0x0118   (0x0018)  
	bool                                               bAbsoluteRotation;                                          // 0x0130   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x0131   (0x0007)  MISSED
	FVector                                            ScaleMin;                                                   // 0x0138   (0x0018)  
	FVector                                            ScaleMax;                                                   // 0x0150   (0x0018)  
	bool                                               bAbsoluteScale;                                             // 0x0168   (0x0001)  
	bool                                               bUniformScale;                                              // 0x0169   (0x0001)  
	bool                                               bRecomputeSeed;                                             // 0x016A   (0x0001)  
	unsigned char                                      UnknownData04_7[0x5];                                       // 0x016B   (0x0005)  MISSED
};

/// Class /Script/PCG.PCGGetLandscapeSettings
/// Size: 0x0168 (360 bytes) (0x000160 - 0x000168) align 8 MaxSize: 0x0168
class UPCGGetLandscapeSettings : public UPCGDataFromActorSettings
{ 
public:
	FPCGLandscapeDataProps                             SamplingProperties;                                         // 0x0160   (0x0005)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0165   (0x0003)  MISSED
};

/// Class /Script/PCG.PCGGetSplineSettings
/// Size: 0x0160 (352 bytes) (0x000160 - 0x000160) align 8 MaxSize: 0x0160
class UPCGGetSplineSettings : public UPCGDataFromActorSettings
{ 
public:
};

/// Class /Script/PCG.PCGGetVolumeSettings
/// Size: 0x0160 (352 bytes) (0x000160 - 0x000160) align 8 MaxSize: 0x0160
class UPCGGetVolumeSettings : public UPCGDataFromActorSettings
{ 
public:
};

/// Class /Script/PCG.PCGGetPrimitiveSettings
/// Size: 0x0160 (352 bytes) (0x000160 - 0x000160) align 8 MaxSize: 0x0160
class UPCGGetPrimitiveSettings : public UPCGDataFromActorSettings
{ 
public:
};

/// Class /Script/PCG.PCGGetPCGComponentSettings
/// Size: 0x0160 (352 bytes) (0x000160 - 0x000160) align 8 MaxSize: 0x0160
class UPCGGetPCGComponentSettings : public UPCGDataFromActorSettings
{ 
public:
};

/// Class /Script/PCG.PCGUnionSettings
/// Size: 0x00C0 (192 bytes) (0x0000B8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGUnionSettings : public UPCGSettings
{ 
public:
	EPCGUnionType                                      Type;                                                       // 0x00B8   (0x0001)  
	EPCGUnionDensityFunction                           DensityFunction;                                            // 0x00B9   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x00BA   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGVolumeSamplerSettings
/// Size: 0x00D8 (216 bytes) (0x0000B8 - 0x0000D8) align 8 MaxSize: 0x00D8
class UPCGVolumeSamplerSettings : public UPCGSettings
{ 
public:
	FVector                                            VoxelSize;                                                  // 0x00B8   (0x0018)  
	bool                                               bUnbounded;                                                 // 0x00D0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00D1   (0x0003)  MISSED
	float                                              PointSteepness;                                             // 0x00D4   (0x0004)  
};

/// Class /Script/PCG.PCGWorldQuerySettings
/// Size: 0x0130 (304 bytes) (0x0000B8 - 0x000130) align 8 MaxSize: 0x0130
class UPCGWorldQuerySettings : public UPCGSettings
{ 
public:
	FPCGWorldVolumetricQueryParams                     QueryParams;                                                // 0x00B8   (0x0078)  
};

/// Class /Script/PCG.PCGWorldRayHitSettings
/// Size: 0x0178 (376 bytes) (0x0000B8 - 0x000178) align 8 MaxSize: 0x0178
class UPCGWorldRayHitSettings : public UPCGSettings
{ 
public:
	FPCGWorldRayHitQueryParams                         QueryParams;                                                // 0x00B8   (0x00C0)  
};

/// Class /Script/PCG.PCGWorldRaycastElementSettings
/// Size: 0x0218 (536 bytes) (0x0000B8 - 0x000218) align 8 MaxSize: 0x0218
class UPCGWorldRaycastElementSettings : public UPCGSettings
{ 
public:
	EPCGWorldRaycastMode                               RaycastMode;                                                // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 OriginInputAttribute;                                       // 0x00C0   (0x0028)  
	bool                                               bOverrideRayDirections;                                     // 0x00E8   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x00E9   (0x0007)  MISSED
	FVector                                            RayDirection;                                               // 0x00F0   (0x0018)  
	FPCGAttributePropertyInputSelector                 RayDirectionAttribute;                                      // 0x0108   (0x0028)  
	FPCGAttributePropertyInputSelector                 EndPointAttribute;                                          // 0x0130   (0x0028)  
	bool                                               bOverrideRayLengths;                                        // 0x0158   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0159   (0x0007)  MISSED
	double                                             RayLength;                                                  // 0x0160   (0x0008)  
	FPCGAttributePropertyInputSelector                 RayLengthAttribute;                                         // 0x0168   (0x0028)  
	FPCGWorldRaycastQueryParams                        WorldQueryParams;                                           // 0x0190   (0x0080)  
	bool                                               bKeepOriginalPointOnMiss;                                   // 0x0210   (0x0001)  
	bool                                               bUnbounded;                                                 // 0x0211   (0x0001)  
	unsigned char                                      UnknownData03_7[0x6];                                       // 0x0212   (0x0006)  MISSED
};

/// Class /Script/PCG.PCGGridLinkageSettings
/// Size: 0x0100 (256 bytes) (0x0000B8 - 0x000100) align 8 MaxSize: 0x0100
class UPCGGridLinkageSettings : public UPCGSettings
{ 
public:
	EPCGHiGenGrid                                      FromGrid;                                                   // 0x00B8   (0x0004)  
	EPCGHiGenGrid                                      ToGrid;                                                     // 0x00BC   (0x0004)  
	EPCGHiGenGrid                                      GenerationGrid;                                             // 0x00C0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00C4   (0x0004)  MISSED
	FString                                            ResourceKey;                                                // 0x00C8   (0x0010)  
	TWeakObjectPtr<class UPCGPin*>                     UpstreamPin;                                                // 0x00D8   (0x0008)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x00E0   (0x0020)  MISSED
};

/// Class /Script/PCG.PCGLandscapeCache
/// Size: 0x00E0 (224 bytes) (0x000028 - 0x0000E0) align 8 MaxSize: 0x00E0
class UPCGLandscapeCache : public UObject
{ 
public:
	EPCGLandscapeCacheSerializationMode                SerializationMode;                                          // 0x0028   (0x0001)  
	EPCGLandscapeCacheSerializationContents            CookedSerializedContents;                                   // 0x0029   (0x0001)  
	unsigned char                                      UnknownData00_6[0x56];                                      // 0x002A   (0x0056)  MISSED
	SDK_UNDEFINED(80,606) /* TSet<FName> */            __um(CachedLayerNames);                                     // 0x0080   (0x0050)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x00D0   (0x0010)  MISSED


	/// Functions
	// Function /Script/PCG.PCGLandscapeCache.PrimeCache
	// void PrimeCache();                                                                                                       // [0x335c340] Final|Native|Public  
	// Function /Script/PCG.PCGLandscapeCache.ClearCache
	// void ClearCache();                                                                                                       // [0x4dd3700] Final|Native|Public  
};

/// Class /Script/PCG.PCGPartitionActor
/// Size: 0x03B8 (952 bytes) (0x0002A8 - 0x0003B8) align 8 MaxSize: 0x03B8
class APCGPartitionActor : public APartitionActor
{ 
public:
	FGuid                                              PCGGuid;                                                    // 0x02A8   (0x0010)  
	unsigned char                                      UnknownData00_6[0x50];                                      // 0x02B8   (0x0050)  MISSED
	SDK_UNDEFINED(80,607) /* TMap<class UPCGComponent*, TWeakObjectPtr<UPCGComponent*>> */ __um(LocalToOriginal);  // 0x0308   (0x0050)  
	SDK_UNDEFINED(80,608) /* TMap<class UPCGComponent*, TWeakObjectPtr<UPCGComponent*>> */ __um(LoadedPreviewComponents); // 0x0358   (0x0050)  
	uint32_t                                           PCGGridSize;                                                // 0x03A8   (0x0004)  
	bool                                               bUse2DGrid;                                                 // 0x03AC   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x03AD   (0x0003)  MISSED
	uint32_t                                           RuntimeGridDescriptorHash;                                  // 0x03B0   (0x0004)  
	unsigned char                                      UnknownData02_7[0x4];                                       // 0x03B4   (0x0004)  MISSED


	/// Functions
	// Function /Script/PCG.PCGPartitionActor.GetOriginalComponent
	// class UPCGComponent* GetOriginalComponent(class UPCGComponent* LocalComponent);                                          // [0x4dd4910] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGPartitionActor.GetLocalComponent
	// class UPCGComponent* GetLocalComponent(class UPCGComponent* OriginalComponent);                                          // [0x4dd4870] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGActorHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGActorHelpers : public UBlueprintFunctionLibrary
{ 
public:
};

/// Class /Script/PCG.PCGBlueprintHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGBlueprintHelpers : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGBlueprintHelpers.SetSeedFromPosition
	// void SetSeedFromPosition(FPCGPoint& InPoint);                                                                            // [0x4dd5b90] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.SetLocalCenter
	// void SetLocalCenter(FPCGPoint& InPoint, FVector& InLocalCenter);                                                         // [0x4dd5910] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.SetExtents
	// void SetExtents(FPCGPoint& InPoint, FVector& InExtents);                                                                 // [0x4dd5690] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.RefreshPCGRuntimeComponent
	// void RefreshPCGRuntimeComponent(class UPCGComponent* InComponent, bool bFlushCache);                                     // [0x4dd55a0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetTransformedBounds
	// FBox GetTransformedBounds(FPCGPoint& InPoint);                                                                           // [0x4dd53c0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetTaskId
	// int64_t GetTaskId(FPCGContext& Context);                                                                                 // [0x4dd52f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetTargetActor
	// class AActor* GetTargetActor(FPCGContext& Context, class UPCGSpatialData* SpatialData);                                  // [0x4dd51e0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetSettings
	// class UPCGSettings* GetSettings(FPCGContext& Context);                                                                   // [0x4dd5100] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetRandomStreamFromTwoPoints
	// FRandomStream GetRandomStreamFromTwoPoints(FPCGPoint& InPointA, FPCGPoint& InPointB, class UPCGSettings* OptionalSettings, class UPCGComponent* OptionalComponent); // [0x4dd4d80] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetRandomStreamFromPoint
	// FRandomStream GetRandomStreamFromPoint(FPCGPoint& InPoint, class UPCGSettings* OptionalSettings, class UPCGComponent* OptionalComponent); // [0x4dd4b30] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetOriginalComponent
	// class UPCGComponent* GetOriginalComponent(FPCGContext& Context);                                                         // [0x4dd4a60] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetLocalCenter
	// FVector GetLocalCenter(FPCGPoint& InPoint);                                                                              // [0x4dd46b0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetInterpolatedPCGLandscapeLayerWeights
	// TArray<FPCGLandscapeLayerWeight> GetInterpolatedPCGLandscapeLayerWeights(class UObject* WorldContextObject, FVector& Location); // [0x4dd40c0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetInputData
	// class UPCGData* GetInputData(FPCGContext& Context);                                                                      // [0x4dd3fd0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetExtents
	// FVector GetExtents(FPCGPoint& InPoint);                                                                                  // [0x4dd3e10] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetComponent
	// class UPCGComponent* GetComponent(FPCGContext& Context);                                                                 // [0x4dd3d40] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetActorLocalBoundsPCG
	// FBox GetActorLocalBoundsPCG(class AActor* InActor, bool bIgnorePCGCreatedComponents);                                    // [0x4dd3c30] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetActorData
	// class UPCGData* GetActorData(FPCGContext& Context);                                                                      // [0x4dd3b40] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.GetActorBoundsPCG
	// FBox GetActorBoundsPCG(class AActor* InActor, bool bIgnorePCGCreatedComponents);                                         // [0x4dd3a30] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.FlushPCGCache
	// bool FlushPCGCache();                                                                                                    // [0x4dd39f0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.DuplicateData
	// class UPCGData* DuplicateData(class UPCGData* InData, FPCGContext& Context, bool bInitializeMetadata);                   // [0x4dd3880] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.CreatePCGDataFromActor
	// class UPCGData* CreatePCGDataFromActor(class AActor* InActor, bool bParseActor);                                         // [0x4dd37b0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintHelpers.ComputeSeedFromPosition
	// int32_t ComputeSeedFromPosition(FVector& InPosition);                                                                    // [0x4dd3720] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
};

/// Class /Script/PCG.PCGInstanceDataPackerBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGInstanceDataPackerBase : public UObject
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGInstanceDataPackerBase.PackInstances
	// void PackInstances(FPCGContext& Context, class UPCGSpatialData* InSpatialData, FPCGMeshInstanceList& InstanceList, FPCGPackedCustomData& OutPackedCustomData); // [0x4eea100] Native|Event|Public|HasOutParms|BlueprintEvent|Const 
	// Function /Script/PCG.PCGInstanceDataPackerBase.PackCustomDataFromAttributes
	// void PackCustomDataFromAttributes(FPCGMeshInstanceList& InstanceList, class UPCGMetadata* MetaData, TArray<FName>& AttributeNames, FPCGPackedCustomData& OutPackedCustomData); // [0x4ee9e40] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGInstanceDataPackerBase.AddTypeToPacking
	// bool AddTypeToPacking(int32_t TypeId, FPCGPackedCustomData& OutPackedCustomData);                                        // [0x4edb2b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGInstanceDataPackerByAttribute
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPCGInstanceDataPackerByAttribute : public UPCGInstanceDataPackerBase
{ 
public:
	TArray<FPCGAttributePropertyInputSelector>         AttributeSelectors;                                         // 0x0028   (0x0010)  
};

/// Class /Script/PCG.PCGInstanceDataPackerByRegex
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPCGInstanceDataPackerByRegex : public UPCGInstanceDataPackerBase
{ 
public:
	TArray<FString>                                    RegexPatterns;                                              // 0x0028   (0x0010)  
};

/// Class /Script/PCG.PCGMatchAndSetBase
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGMatchAndSetBase : public UObject
{ 
public:
	EPCGMetadataTypes                                  Type;                                                       // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0029   (0x0003)  MISSED
	EPCGMetadataTypesConstantStructStringMode          StringMode;                                                 // 0x002C   (0x0004)  


	/// Functions
	// Function /Script/PCG.PCGMatchAndSetBase.ValidatePreconditions
	// bool ValidatePreconditions(class UPCGPointData* InPointData);                                                            // [0x4ef6af0] Native|Event|Public|BlueprintEvent|Const 
	// Function /Script/PCG.PCGMatchAndSetBase.MatchAndSet
	// void MatchAndSet(FPCGContext& Context, class UPCGPointMatchAndSetSettings* InSettings, class UPCGPointData* InPointData, class UPCGPointData* OutPointData); // [0x4ee9550] Native|Event|Public|HasOutParms|BlueprintEvent|Const 
};

/// Struct /Script/PCG.PCGMatchAndSetByAttributeEntry
/// Size: 0x02E0 (736 bytes) (0x000000 - 0x0002E0) align 16 MaxSize: 0x02E0
struct FPCGMatchAndSetByAttributeEntry
{ 
	FPCGMetadataTypesConstantStruct                    ValueToMatch;                                               // 0x0000   (0x0170)  
	FPCGMetadataTypesConstantStruct                    Value;                                                      // 0x0170   (0x0170)  
};

/// Class /Script/PCG.PCGMatchAndSetByAttribute
/// Size: 0x0050 (80 bytes) (0x000030 - 0x000050) align 8 MaxSize: 0x0050
class UPCGMatchAndSetByAttribute : public UPCGMatchAndSetBase
{ 
public:
	FName                                              MatchSourceAttribute;                                       // 0x0030   (0x0008)  
	EPCGMetadataTypes                                  MatchSourceType;                                            // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0039   (0x0003)  MISSED
	EPCGMetadataTypesConstantStructStringMode          MatchSourceStringMode;                                      // 0x003C   (0x0004)  
	TArray<FPCGMatchAndSetByAttributeEntry>            Entries;                                                    // 0x0040   (0x0010)  
};

/// Struct /Script/PCG.PCGMatchAndSetWeightedEntry
/// Size: 0x0180 (384 bytes) (0x000000 - 0x000180) align 16 MaxSize: 0x0180
struct FPCGMatchAndSetWeightedEntry
{ 
	FPCGMetadataTypesConstantStruct                    Value;                                                      // 0x0000   (0x0170)  
	int32_t                                            Weight;                                                     // 0x0170   (0x0004)  
	unsigned char                                      UnknownData00_7[0xC];                                       // 0x0174   (0x000C)  MISSED
};

/// Class /Script/PCG.PCGMatchAndSetWeighted
/// Size: 0x0048 (72 bytes) (0x000030 - 0x000048) align 8 MaxSize: 0x0048
class UPCGMatchAndSetWeighted : public UPCGMatchAndSetBase
{ 
public:
	TArray<FPCGMatchAndSetWeightedEntry>               Entries;                                                    // 0x0030   (0x0010)  
	bool                                               bShouldMutateSeed;                                          // 0x0040   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0041   (0x0007)  MISSED
};

/// Struct /Script/PCG.PCGMatchAndSetWeightedByCategoryEntryList
/// Size: 0x0190 (400 bytes) (0x000000 - 0x000190) align 16 MaxSize: 0x0190
struct FPCGMatchAndSetWeightedByCategoryEntryList
{ 
	FPCGMetadataTypesConstantStruct                    CategoryValue;                                              // 0x0000   (0x0170)  
	bool                                               bIsDefault;                                                 // 0x0170   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0171   (0x0007)  MISSED
	TArray<FPCGMatchAndSetWeightedEntry>               WeightedEntries;                                            // 0x0178   (0x0010)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0188   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGMatchAndSetWeightedByCategory
/// Size: 0x0058 (88 bytes) (0x000030 - 0x000058) align 8 MaxSize: 0x0058
class UPCGMatchAndSetWeightedByCategory : public UPCGMatchAndSetBase
{ 
public:
	FName                                              CategoryAttribute;                                          // 0x0030   (0x0008)  
	EPCGMetadataTypes                                  CategoryType;                                               // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0039   (0x0003)  MISSED
	EPCGMetadataTypesConstantStructStringMode          CategoryStringMode;                                         // 0x003C   (0x0004)  
	TArray<FPCGMatchAndSetWeightedByCategoryEntryList> Categories;                                                 // 0x0040   (0x0010)  
	bool                                               bShouldMutateSeed;                                          // 0x0050   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0051   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGMeshSelectorBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGMeshSelectorBase : public UObject
{ 
public:
};

/// Struct /Script/PCG.PCGSoftISMComponentDescriptor
/// Size: 0x0248 (584 bytes) (0x000238 - 0x000248) align 8 MaxSize: 0x0248
struct FPCGSoftISMComponentDescriptor : FSoftISMComponentDescriptor
{ 
	TArray<FName>                                      ComponentTags;                                              // 0x0238   (0x0010)  
};

/// Class /Script/PCG.PCGMeshSelectorByAttribute
/// Size: 0x0290 (656 bytes) (0x000028 - 0x000290) align 8 MaxSize: 0x0290
class UPCGMeshSelectorByAttribute : public UPCGMeshSelectorBase
{ 
public:
	FName                                              AttributeName;                                              // 0x0028   (0x0008)  
	FPCGSoftISMComponentDescriptor                     TemplateDescriptor;                                         // 0x0030   (0x0248)  
	bool                                               bUseAttributeMaterialOverrides;                             // 0x0278   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0279   (0x0007)  MISSED
	TArray<FName>                                      MaterialOverrideAttributes;                                 // 0x0280   (0x0010)  
};

/// Struct /Script/PCG.PCGMeshSelectorWeightedEntry
/// Size: 0x0250 (592 bytes) (0x000000 - 0x000250) align 8 MaxSize: 0x0250
struct FPCGMeshSelectorWeightedEntry
{ 
	FPCGSoftISMComponentDescriptor                     Descriptor;                                                 // 0x0000   (0x0248)  
	int32_t                                            Weight;                                                     // 0x0248   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x024C   (0x0004)  MISSED
};

/// Class /Script/PCG.PCGMeshSelectorWeighted
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UPCGMeshSelectorWeighted : public UPCGMeshSelectorBase
{ 
public:
	TArray<FPCGMeshSelectorWeightedEntry>              MeshEntries;                                                // 0x0028   (0x0010)  
	bool                                               bUseAttributeMaterialOverrides;                             // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0039   (0x0007)  MISSED
	TArray<FName>                                      MaterialOverrideAttributes;                                 // 0x0040   (0x0010)  
};

/// Struct /Script/PCG.PCGWeightedByCategoryEntryList
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FPCGWeightedByCategoryEntryList
{ 
	FString                                            CategoryEntry;                                              // 0x0000   (0x0010)  
	bool                                               IsDefault;                                                  // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0011   (0x0007)  MISSED
	TArray<FPCGMeshSelectorWeightedEntry>              WeightedMeshEntries;                                        // 0x0018   (0x0010)  
};

/// Class /Script/PCG.PCGMeshSelectorWeightedByCategory
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class UPCGMeshSelectorWeightedByCategory : public UPCGMeshSelectorBase
{ 
public:
	FName                                              CategoryAttribute;                                          // 0x0028   (0x0008)  
	TArray<FPCGWeightedByCategoryEntryList>            Entries;                                                    // 0x0030   (0x0010)  
	bool                                               bUseAttributeMaterialOverrides;                             // 0x0040   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0041   (0x0007)  MISSED
	TArray<FName>                                      MaterialOverrideAttributes;                                 // 0x0048   (0x0010)  
};

/// Class /Script/PCG.PCGMetadata
/// Size: 0x0108 (264 bytes) (0x000028 - 0x000108) align 8 MaxSize: 0x0108
class UPCGMetadata : public UObject
{ 
public:
	class UPCGMetadata*                                Parent;                                                     // 0x0028   (0x0008)  
	SDK_UNDEFINED(80,609) /* TSet<TWeakObjectPtr<UPCGMetadata*>> */ __um(OtherParents);                            // 0x0030   (0x0050)  
	unsigned char                                      UnknownData00_7[0x88];                                      // 0x0080   (0x0088)  MISSED


	/// Functions
	// Function /Script/PCG.PCGMetadata.SetPointAttributes
	// void SetPointAttributes(FPCGPoint& Point, class UPCGMetadata* MetaData, FPCGPoint& OutPoint);                            // [0x4eef270] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.SetAttributesByKey
	// void SetAttributesByKey(int64_t Key, class UPCGMetadata* InMetaData, int64_t TargetKey, int64_t& OutKey);                // [0x4eea950] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.ResetWeightedAttributesByKey
	// void ResetWeightedAttributesByKey(int64_t TargetKey, int64_t& OutKey);                                                   // [0x4eea5d0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.ResetPointWeightedAttributes
	// void ResetPointWeightedAttributes(FPCGPoint& OutPoint);                                                                  // [0x4eea430] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.RenameAttribute
	// bool RenameAttribute(FName AttributeToRename, FName NewAttributeName);                                                   // [0x4eea360] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.MergePointAttributes
	// void MergePointAttributes(FPCGPoint& PointA, class UPCGMetadata* MetadataA, FPCGPoint& PointB, class UPCGMetadata* MetadataB, FPCGPoint& TargetPoint, EPCGMetadataOp Op); // [0x4ee9940] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.MergeAttributesByKey
	// void MergeAttributesByKey(int64_t KeyA, class UPCGMetadata* MetadataA, int64_t KeyB, class UPCGMetadata* MetadataB, int64_t TargetKey, EPCGMetadataOp Op, int64_t& OutKey); // [0x4ee9700] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.K2_InitializeAsCopyWithAttributeFilter
	// void K2_InitializeAsCopyWithAttributeFilter(class UPCGMetadata* InMetadataToCopy, TSet<FName>& InFilteredAttributes, TArray<int64_t>& InOptionalEntriesToCopy, EPCGMetadataFilterMode InFilterMode); // [0x4ee9300] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.K2_InitializeAsCopy
	// void K2_InitializeAsCopy(class UPCGMetadata* InMetadataToCopy, TArray<int64_t>& InOptionalEntriesToCopy);                // [0x4ee9150] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.InitializeWithAttributeFilter
	// void InitializeWithAttributeFilter(class UPCGMetadata* InParent, TSet<FName>& InFilteredAttributes, EPCGMetadataFilterMode InFilterMode, EPCGStringMatchingOperator InMatchOperator); // [0x4ee8ec0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.Initialize
	// void Initialize(class UPCGMetadata* InParent);                                                                           // [0x4ee8660] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.HasCommonAttributes
	// bool HasCommonAttributes(class UPCGMetadata* InMetaData);                                                                // [0x4ee83c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGMetadata.HasAttribute
	// bool HasAttribute(FName AttributeName);                                                                                  // [0x4ee7d10] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGMetadata.GetItemCountForChild
	// int64_t GetItemCountForChild();                                                                                          // [0x4ee1220] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGMetadata.GetAttributes
	// void GetAttributes(TArray<FName>& AttributeNames, TArray<EPCGMetadataTypes>& AttributeTypes);                            // [0x4eddc80] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGMetadata.GetAttributeCount
	// int32_t GetAttributeCount();                                                                                             // [0x4eddc10] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGMetadata.Flatten
	// void Flatten();                                                                                                          // [0x4eddb90] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.DeleteAttribute
	// void DeleteAttribute(FName AttributeName);                                                                               // [0x4eddb00] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateVectorAttribute
	// class UPCGMetadata* CreateVectorAttribute(FName AttributeName, FVector DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edd970] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateVector4Attribute
	// class UPCGMetadata* CreateVector4Attribute(FName AttributeName, FVector4 DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edd7c0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateVector2Attribute
	// class UPCGMetadata* CreateVector2Attribute(FName AttributeName, FVector2D DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edd630] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateTransformAttribute
	// class UPCGMetadata* CreateTransformAttribute(FName AttributeName, FTransform DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edd420] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateStringAttribute
	// class UPCGMetadata* CreateStringAttribute(FName AttributeName, FString DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edd250] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateSoftObjectPathAttribute
	// class UPCGMetadata* CreateSoftObjectPathAttribute(FName AttributeName, FSoftObjectPath& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edd0c0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateSoftClassPathAttribute
	// class UPCGMetadata* CreateSoftClassPathAttribute(FName AttributeName, FSoftClassPath& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edcf30] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateRotatorAttribute
	// class UPCGMetadata* CreateRotatorAttribute(FName AttributeName, FRotator DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edcda0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateQuatAttribute
	// class UPCGMetadata* CreateQuatAttribute(FName AttributeName, FQuat DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edcc10] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateNameAttribute
	// class UPCGMetadata* CreateNameAttribute(FName AttributeName, FName DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edca90] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateInteger64Attribute
	// class UPCGMetadata* CreateInteger64Attribute(FName AttributeName, int64_t DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edc910] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateInteger32Attribute
	// class UPCGMetadata* CreateInteger32Attribute(FName AttributeName, int32_t DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edc790] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateFloatAttribute
	// class UPCGMetadata* CreateFloatAttribute(FName AttributeName, float DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edc610] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateDoubleAttribute
	// class UPCGMetadata* CreateDoubleAttribute(FName AttributeName, double DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edc480] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CreateBoolAttribute
	// class UPCGMetadata* CreateBoolAttribute(FName AttributeName, bool DefaultValue, bool bAllowsInterpolation, bool bOverrideParent); // [0x4edc2e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CopyExistingAttribute
	// bool CopyExistingAttribute(FName AttributeToCopy, FName NewAttributeName, bool bKeepParent);                             // [0x4edba60] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CopyAttributes
	// void CopyAttributes(class UPCGMetadata* InOther);                                                                        // [0x4edb770] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.CopyAttribute
	// void CopyAttribute(class UPCGMetadata* InOther, FName AttributeToCopy, FName NewAttributeName);                          // [0x4edb590] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.ClearAttribute
	// void ClearAttribute(FName AttributeToClear);                                                                             // [0x4edb400] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.AddEntry
	// int64_t AddEntry(int64_t ParentEntryKey);                                                                                // [0x4edb210] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.AddAttributesFiltered
	// void AddAttributesFiltered(class UPCGMetadata* InOther, TSet<FName>& InFilteredAttributes, EPCGMetadataFilterMode InFilterMode, EPCGStringMatchingOperator InMatchOperator); // [0x4edaff0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.AddAttributes
	// void AddAttributes(class UPCGMetadata* InOther);                                                                         // [0x4edaf60] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.AddAttribute
	// void AddAttribute(class UPCGMetadata* InOther, FName AttributeName);                                                     // [0x4edade0] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.AccumulateWeightedAttributesByKey
	// void AccumulateWeightedAttributesByKey(int64_t Key, class UPCGMetadata* MetaData, float Weight, bool bSetNonInterpolableAttributes, int64_t TargetKey, int64_t& OutKey); // [0x4eda910] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadata.AccumulatePointWeightedAttributes
	// void AccumulatePointWeightedAttributes(FPCGPoint& InPoint, class UPCGMetadata* InMetaData, float Weight, bool bSetNonInterpolableAttributes, FPCGPoint& OutPoint); // [0x4eda260] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PCG.PCGMetadataAccessorHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGMetadataAccessorHelpers : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetVectorAttributeByMetadataKey
	// void SetVectorAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FVector& Value);   // [0x4ef6530] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetVectorAttribute
	// void SetVectorAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FVector& Value);            // [0x4ef5e80] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetVector4AttributeByMetadataKey
	// void SetVector4AttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FVector4& Value); // [0x4ef58b0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetVector4Attribute
	// void SetVector4Attribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FVector4& Value);          // [0x4ef51e0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetVector2AttributeByMetadataKey
	// void SetVector2AttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FVector2D& Value); // [0x4ef4c20] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetVector2Attribute
	// void SetVector2Attribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FVector2D& Value);         // [0x4ef4570] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetTransformAttributeByMetadataKey
	// void SetTransformAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FTransform& Value); // [0x4ef3f50] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetTransformAttribute
	// void SetTransformAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FTransform& Value);      // [0x4ef3840] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetStringAttributeByMetadataKey
	// void SetStringAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FString Value);    // [0x4ef3250] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetStringAttribute
	// void SetStringAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FString Value);             // [0x4ef2b70] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetSoftObjectPathAttributeByMetadataKey
	// void SetSoftObjectPathAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FSoftObjectPath& Value); // [0x4ef2560] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetSoftObjectPathAttribute
	// void SetSoftObjectPathAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FSoftObjectPath& Value); // [0x4ef1e60] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetSoftClassPathAttributeByMetadataKey
	// void SetSoftClassPathAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FSoftClassPath& Value); // [0x4ef1850] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetSoftClassPathAttribute
	// void SetSoftClassPathAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FSoftClassPath& Value); // [0x4ef1150] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetRotatorAttributeByMetadataKey
	// void SetRotatorAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FRotator& Value); // [0x4ef0b90] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetRotatorAttribute
	// void SetRotatorAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FRotator& Value);          // [0x4ef04e0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetQuatAttributeByMetadataKey
	// void SetQuatAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, FQuat& Value);       // [0x4eeff20] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetQuatAttribute
	// void SetQuatAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FQuat& Value);                // [0x4eef870] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetNameAttribute
	// void SetNameAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, FName& Value);                // [0x4eeebb0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetInteger64AttributeByMetadataKey
	// void SetInteger64AttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, int64_t Value); // [0x4eee5e0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetInteger64Attribute
	// void SetInteger64Attribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, int64_t Value);          // [0x4eedf20] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetInteger32AttributeByMetadataKey
	// void SetInteger32AttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, int32_t Value); // [0x4eed960] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetInteger32Attribute
	// void SetInteger32Attribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, int32_t Value);          // [0x4eed2b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetFloatAttributeByMetadataKey
	// void SetFloatAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, float Value);       // [0x4eeccf0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetFloatAttribute
	// void SetFloatAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, float Value);                // [0x4eec640] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetDoubleAttributeByMetadataKey
	// void SetDoubleAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, double Value);     // [0x4eec070] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetDoubleAttribute
	// void SetDoubleAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, double Value);              // [0x4eeb9b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetBoolAttributeByMetadataKey
	// void SetBoolAttributeByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, bool Value);         // [0x4eeb3f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetBoolAttribute
	// void SetBoolAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName, bool Value);                  // [0x4eead40] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.SetAttributeFromPropertyByMetadataKey
	// bool SetAttributeFromPropertyByMetadataKey(int64_t& Key, class UPCGMetadata* MetaData, FName AttributeName, class UObject* Object, FName PropertyName); // [0x4eea6b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.InitializeMetadata
	// void InitializeMetadata(FPCGPoint& Point, class UPCGMetadata* MetaData, FPCGPoint& ParentPoint, class UPCGMetadata* ParentMetadata); // [0x4ee8810] Final|RequiredAPI|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.HasAttributeSetByMetadataKey
	// bool HasAttributeSetByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);                       // [0x4ee8130] Final|RequiredAPI|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.HasAttributeSet
	// bool HasAttributeSet(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                               // [0x4ee7db0] Final|RequiredAPI|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetVectorAttributeByMetadataKey
	// FVector GetVectorAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);                 // [0x4ee7830] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetVectorAttribute
	// FVector GetVectorAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                         // [0x4ee7250] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetVector4AttributeByMetadataKey
	// FVector4 GetVector4AttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);               // [0x4ee6d70] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetVector4Attribute
	// FVector4 GetVector4Attribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                       // [0x4ee6790] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetVector2AttributeByMetadataKey
	// FVector2D GetVector2AttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);              // [0x4ee62c0] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetVector2Attribute
	// FVector2D GetVector2Attribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                      // [0x4ee5cf0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetTransformAttributeByMetadataKey
	// FTransform GetTransformAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);           // [0x4ee57b0] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetTransformAttribute
	// FTransform GetTransformAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                   // [0x4ee5180] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetStringAttributeByMetadataKey
	// FString GetStringAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);                 // [0x4ee4bd0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetStringAttribute
	// FString GetStringAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                         // [0x4ee4550] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetSoftObjectPathAttributeByMetadataKey
	// FSoftObjectPath GetSoftObjectPathAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName); // [0x4ee3ff0] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetSoftObjectPathAttribute
	// FSoftObjectPath GetSoftObjectPathAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);         // [0x4ee39a0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetSoftClassPathAttributeByMetadataKey
	// FSoftClassPath GetSoftClassPathAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);   // [0x4ee3440] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetSoftClassPathAttribute
	// FSoftClassPath GetSoftClassPathAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);           // [0x4ee2df0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetRotatorAttributeByMetadataKey
	// FRotator GetRotatorAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);               // [0x4ee2910] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetRotatorAttribute
	// FRotator GetRotatorAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                       // [0x4ee2330] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetQuatAttributeByMetadataKey
	// FQuat GetQuatAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);                     // [0x4ee1e50] Final|Native|Static|Public|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetQuatAttribute
	// FQuat GetQuatAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                             // [0x4ee1870] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetNameAttribute
	// FName GetNameAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                             // [0x4ee12a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetInteger64AttributeByMetadataKey
	// int64_t GetInteger64AttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);              // [0x4ee0d60] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetInteger64Attribute
	// int64_t GetInteger64Attribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                      // [0x4ee07a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetInteger32AttributeByMetadataKey
	// int32_t GetInteger32AttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);              // [0x4ee02e0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetInteger32Attribute
	// int32_t GetInteger32Attribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                      // [0x4edfd20] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetFloatAttributeByMetadataKey
	// float GetFloatAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);                    // [0x4edf860] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetFloatAttribute
	// float GetFloatAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                            // [0x4edf2a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetDoubleAttributeByMetadataKey
	// double GetDoubleAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);                  // [0x4edede0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetDoubleAttribute
	// double GetDoubleAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                          // [0x4ede820] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetBoolAttributeByMetadataKey
	// bool GetBoolAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, FName AttributeName);                      // [0x4ede360] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.GetBoolAttribute
	// bool GetBoolAttribute(FPCGPoint& Point, class UPCGMetadata* MetaData, FName AttributeName);                              // [0x4eddda0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGMetadataAccessorHelpers.CopyPoint
	// void CopyPoint(FPCGPoint& InPoint, FPCGPoint& OutPoint, bool bCopyMetadata, class UPCGMetadata* InMetaData, class UPCGMetadata* OutMetadata); // [0x4edbb80] Final|RequiredAPI|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Struct /Script/PCG.PCGRuntimeGenerationRadii
/// Size: 0x0060 (96 bytes) (0x000000 - 0x000060) align 8 MaxSize: 0x0060
struct FPCGRuntimeGenerationRadii
{ 
	double                                             GenerationRadius;                                           // 0x0000   (0x0008)  
	double                                             GenerationRadius400;                                        // 0x0008   (0x0008)  
	double                                             GenerationRadius800;                                        // 0x0010   (0x0008)  
	double                                             GenerationRadius1600;                                       // 0x0018   (0x0008)  
	double                                             GenerationRadius3200;                                       // 0x0020   (0x0008)  
	double                                             GenerationRadius6400;                                       // 0x0028   (0x0008)  
	double                                             GenerationRadius12800;                                      // 0x0030   (0x0008)  
	double                                             GenerationRadius25600;                                      // 0x0038   (0x0008)  
	double                                             GenerationRadius51200;                                      // 0x0040   (0x0008)  
	double                                             GenerationRadius102400;                                     // 0x0048   (0x0008)  
	double                                             GenerationRadius204800;                                     // 0x0050   (0x0008)  
	double                                             CleanupRadiusMultiplier;                                    // 0x0058   (0x0008)  
};

/// Class /Script/PCG.PCGComponent
/// Size: 0x02D0 (720 bytes) (0x0000A0 - 0x0002D0) align 8 MaxSize: 0x02D0
class UPCGComponent : public UActorComponent
{ 
public:
	int32_t                                            Seed;                                                       // 0x00A0   (0x0004)  
	bool                                               bActivated;                                                 // 0x00A4   (0x0001)  
	bool                                               bIsComponentPartitioned;                                    // 0x00A5   (0x0001)  
	EPCGComponentGenerationTrigger                     GenerationTrigger;                                          // 0x00A6   (0x0001)  
	bool                                               bGenerateOnDropWhenTriggerOnDemand;                         // 0x00A7   (0x0001)  
	bool                                               bOverrideGenerationRadii;                                   // 0x00A8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00A9   (0x0007)  MISSED
	FPCGRuntimeGenerationRadii                         GenerationRadii;                                            // 0x00B0   (0x0060)  
	class UClass*                                      SchedulingPolicyClass;                                      // 0x0110   (0x0008)  
	class UPCGSchedulingPolicyBase*                    SchedulingPolicy;                                           // 0x0118   (0x0008)  
	SDK_UNDEFINED(16,610) /* FMulticastInlineDelegate */ __um(OnPCGGraphStartGeneratingExternal);                  // 0x0120   (0x0010)  
	SDK_UNDEFINED(16,611) /* FMulticastInlineDelegate */ __um(OnPCGGraphCancelledExternal);                        // 0x0130   (0x0010)  
	SDK_UNDEFINED(16,612) /* FMulticastInlineDelegate */ __um(OnPCGGraphGeneratedExternal);                        // 0x0140   (0x0010)  
	SDK_UNDEFINED(16,613) /* FMulticastInlineDelegate */ __um(OnPCGGraphCleanedExternal);                          // 0x0150   (0x0010)  
	bool                                               bGenerated;                                                 // 0x0160   (0x0001)  
	bool                                               bRuntimeGenerated;                                          // 0x0161   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x0162   (0x0006)  MISSED
	TArray<FName>                                      PostGenerateFunctionNames;                                  // 0x0168   (0x0010)  
	class UPCGGraphInstance*                           GraphInstance;                                              // 0x0178   (0x0008)  
	uint32_t                                           GenerationGridSize;                                         // 0x0180   (0x0004)  
	EPCGEditorDirtyMode                                CurrentEditingMode;                                         // 0x0184   (0x0001)  
	EPCGEditorDirtyMode                                SerializedEditingMode;                                      // 0x0185   (0x0001)  
	unsigned char                                      UnknownData02_6[0x1];                                       // 0x0186   (0x0001)  MISSED
	EPCGComponentInput                                 InputType;                                                  // 0x0187   (0x0001)  
	bool                                               bParseActorComponents;                                      // 0x0188   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x0189   (0x0003)  MISSED
	uint32_t                                           RuntimeGridDescriptorHash;                                  // 0x018C   (0x0004)  
	class UPCGData*                                    CachedPCGData;                                              // 0x0190   (0x0008)  
	class UPCGData*                                    CachedInputData;                                            // 0x0198   (0x0008)  
	class UPCGData*                                    CachedActorData;                                            // 0x01A0   (0x0008)  
	class UPCGData*                                    CachedLandscapeData;                                        // 0x01A8   (0x0008)  
	class UPCGData*                                    CachedLandscapeHeightData;                                  // 0x01B0   (0x0008)  
	TArray<class UPCGManagedResource*>                 GeneratedResources;                                         // 0x01B8   (0x0010)  
	unsigned char                                      UnknownData04_6[0x8];                                       // 0x01C8   (0x0008)  MISSED
	FBox                                               LastGeneratedBounds;                                        // 0x01D0   (0x0038)  
	FPCGDataCollection                                 GeneratedGraphOutput;                                       // 0x0208   (0x0030)  
	TMap<FString, FPCGDataCollection>                  PerPinGeneratedOutput;                                      // 0x0238   (0x0050)  
	unsigned char                                      UnknownData05_6[0x18];                                      // 0x0288   (0x0018)  MISSED
	bool                                               bIsComponentLocal;                                          // 0x02A0   (0x0001)  
	bool                                               bProceduralInstancesInUse;                                  // 0x02A1   (0x0001)  
	unsigned char                                      UnknownData06_7[0x2E];                                      // 0x02A2   (0x002E)  MISSED


	/// Functions
	// Function /Script/PCG.PCGComponent.SetGraph
	// void SetGraph(class UPCGGraphInterface* InGraph);                                                                        // [0x4f19ad0] Net|NetReliableNative|Event|NetMulticast|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.SetEditingMode
	// void SetEditingMode(EPCGEditorDirtyMode InEditingMode, EPCGEditorDirtyMode InSerializedEditingMode);                     // [0x4f19a00] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.NotifyPropertiesChangedFromBlueprint
	// void NotifyPropertiesChangedFromBlueprint();                                                                             // [0x335c340] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.GetSerializedEditingMode
	// EPCGEditorDirtyMode GetSerializedEditingMode();                                                                          // [0x4f18bf0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGComponent.GetGeneratedGraphOutput
	// FPCGDataCollection GetGeneratedGraphOutput();                                                                            // [0x4f17fc0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGComponent.GetEditingMode
	// EPCGEditorDirtyMode GetEditingMode();                                                                                    // [0x4f17fa0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGComponent.GenerateLocal
	// void GenerateLocal(bool bForce);                                                                                         // [0x4f17d20] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.Generate
	// void Generate(bool bForce);                                                                                              // [0x4a7e350] Net|NetReliableNative|Event|NetMulticast|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.ClearPCGLink
	// class AActor* ClearPCGLink(class UClass* TemplateActor);                                                                 // [0x4f17c80] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.CleanupLocal
	// void CleanupLocal(bool bRemoveComponents, bool bSave);                                                                   // [0x4f17bb0] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.Cleanup
	// void Cleanup(bool bRemoveComponents, bool bSave);                                                                        // [0x4f17ae0] Net|NetReliableNative|Event|NetMulticast|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.AddToManagedResources
	// void AddToManagedResources(class UPCGManagedResource* InResource);                                                       // [0x4f17940] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.AddComponentsToManagedResources
	// void AddComponentsToManagedResources(TArray<UActorComponent*>& InComponents);                                            // [0x4f16d10] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGComponent.AddActorsToManagedResources
	// void AddActorsToManagedResources(TArray<AActor*>& InActors);                                                             // [0x4f16c60] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PCG.PCGDataFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGDataFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGDataFunctionLibrary.GetTypedInputsByTag
	// TArray<UPCGData*> GetTypedInputsByTag(FPCGDataCollection& InCollection, FString InTag, TArray<FPCGTaggedData>& OutTaggedData, class UClass* InDataTypeClass); // [0x4f19360] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetTypedInputsByPinLabel
	// TArray<UPCGData*> GetTypedInputsByPinLabel(FPCGDataCollection& InCollection, FName InPinLabel, TArray<FPCGTaggedData>& OutTaggedData, class UClass* InDataTypeClass); // [0x4f190f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetTypedInputsByPin
	// TArray<UPCGData*> GetTypedInputsByPin(FPCGDataCollection& InCollection, FPCGPinProperties& InPin, TArray<FPCGTaggedData>& OutTaggedData, class UClass* InDataTypeClass); // [0x4f18e30] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetTypedInputs
	// TArray<UPCGData*> GetTypedInputs(FPCGDataCollection& InCollection, TArray<FPCGTaggedData>& OutTaggedData, class UClass* InDataTypeClass); // [0x4f18c10] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetParamsByTag
	// TArray<FPCGTaggedData> GetParamsByTag(FPCGDataCollection& InCollection, FString InTag);                                  // [0x4f189a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetParamsByPinLabel
	// TArray<FPCGTaggedData> GetParamsByPinLabel(FPCGDataCollection& InCollection, FName InPinLabel);                          // [0x4f187b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetParams
	// TArray<FPCGTaggedData> GetParams(FPCGDataCollection& InCollection);                                                      // [0x4f185f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetInputsByTag
	// TArray<FPCGTaggedData> GetInputsByTag(FPCGDataCollection& InCollection, FString InTag);                                  // [0x4f18390] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetInputsByPinLabel
	// TArray<FPCGTaggedData> GetInputsByPinLabel(FPCGDataCollection& InCollection, FName InPinLabel);                          // [0x4f181b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetInputs
	// TArray<FPCGTaggedData> GetInputs(FPCGDataCollection& InCollection);                                                      // [0x4f17ff0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.GetAllSettings
	// TArray<FPCGTaggedData> GetAllSettings(FPCGDataCollection& InCollection);                                                 // [0x4f17de0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGDataFunctionLibrary.AddToCollection
	// void AddToCollection(FPCGDataCollection& InCollection, class UPCGData* InData, FName InPinLabel, TArray<FString> InTags); // [0x4f17420] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PCG.PCGEdge
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class UPCGEdge : public UObject
{ 
public:
	FName                                              InboundLabel;                                               // 0x0028   (0x0008)  
	class UPCGNode*                                    InboundNode;                                                // 0x0030   (0x0008)  
	FName                                              OutboundLabel;                                              // 0x0038   (0x0008)  
	class UPCGNode*                                    OutboundNode;                                               // 0x0040   (0x0008)  
	class UPCGPin*                                     InputPin;                                                   // 0x0048   (0x0008)  
	class UPCGPin*                                     OutputPin;                                                  // 0x0050   (0x0008)  
};

/// Class /Script/PCG.PCGGraphInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGGraphInterface : public UObject
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGGraphInterface.GetMutablePCGGraph
	// class UPCGGraph* GetMutablePCGGraph();                                                                                   // [0x4f185a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraphInterface.GetConstPCGGraph
	// class UPCGGraph* GetConstPCGGraph();                                                                                     // [0x361b920] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGGraph
/// Size: 0x0138 (312 bytes) (0x000028 - 0x000138) align 8 MaxSize: 0x0138
class UPCGGraph : public UPCGGraphInterface
{ 
public:
	bool                                               bLandscapeUsesMetadata;                                     // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	TArray<class UPCGNode*>                            Nodes;                                                      // 0x0030   (0x0010)  
	class UPCGNode*                                    InputNode;                                                  // 0x0040   (0x0008)  
	class UPCGNode*                                    OutputNode;                                                 // 0x0048   (0x0008)  
	FInstancedPropertyBag                              UserParameters;                                             // 0x0050   (0x0010)  
	bool                                               bUseHierarchicalGeneration;                                 // 0x0060   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0061   (0x0003)  MISSED
	EPCGHiGenGrid                                      HiGenGridSize;                                              // 0x0064   (0x0004)  
	uint32_t                                           HiGenExponential;                                           // 0x0068   (0x0004)  
	bool                                               bUse2DGrid;                                                 // 0x006C   (0x0001)  
	unsigned char                                      UnknownData02_6[0x5B];                                      // 0x006D   (0x005B)  MISSED
	bool                                               bIsEditorOnly;                                              // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x00C9   (0x0007)  MISSED
	class UPCGGraphCompilationData*                    CookedCompilationData;                                      // 0x00D0   (0x0008)  
	FPCGRuntimeGenerationRadii                         GenerationRadii;                                            // 0x00D8   (0x0060)  


	/// Functions
	// Function /Script/PCG.PCGGraph.RemoveNodes
	// void RemoveNodes(TArray<UPCGNode*>& InNodes);                                                                            // [0x4f19930] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGGraph.RemoveNode
	// void RemoveNode(class UPCGNode* InNode);                                                                                 // [0x4f19880] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraph.RemoveEdge
	// bool RemoveEdge(class UPCGNode* From, FName& FromLabel, class UPCGNode* To, FName& ToLabel);                             // [0x4f195f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGGraph.GetOutputNode
	// class UPCGNode* GetOutputNode();                                                                                         // [0x4f185d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGGraph.GetInputNode
	// class UPCGNode* GetInputNode();                                                                                          // [0x2fa0e60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGGraph.AddNodeOfType
	// class UPCGNode* AddNodeOfType(class UClass* InSettingsClass, class UPCGSettings*& DefaultNodeSettings);                  // [0x4f171f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGGraph.AddNodeInstance
	// class UPCGNode* AddNodeInstance(class UPCGSettings* InSettings);                                                         // [0x4f17090] Final|Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGGraph.AddNodeCopy
	// class UPCGNode* AddNodeCopy(class UPCGSettings* InSettings, class UPCGSettings*& DefaultNodeSettings);                   // [0x4f16f50] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGGraph.AddEdge
	// class UPCGNode* AddEdge(class UPCGNode* From, FName& FromPinLabel, class UPCGNode* To, FName& ToPinLabel);               // [0x4f16dc0] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Struct /Script/PCG.PCGOverrideInstancedPropertyBag
/// Size: 0x0060 (96 bytes) (0x000000 - 0x000060) align 8 MaxSize: 0x0060
struct FPCGOverrideInstancedPropertyBag
{ 
	FInstancedPropertyBag                              Parameters;                                                 // 0x0000   (0x0010)  
	SDK_UNDEFINED(80,614) /* TSet<FGuid> */            __um(PropertiesIDsOverridden);                              // 0x0010   (0x0050)  
};

/// Class /Script/PCG.PCGGraphInstance
/// Size: 0x0090 (144 bytes) (0x000028 - 0x000090) align 8 MaxSize: 0x0090
class UPCGGraphInstance : public UPCGGraphInterface
{ 
public:
	class UPCGGraphInterface*                          Graph;                                                      // 0x0028   (0x0008)  
	FPCGOverrideInstancedPropertyBag                   ParametersOverrides;                                        // 0x0030   (0x0060)  
};

/// Class /Script/PCG.PCGGraphInputOutputSettings
/// Size: 0x0130 (304 bytes) (0x0000B8 - 0x000130) align 8 MaxSize: 0x0130
class UPCGGraphInputOutputSettings : public UPCGSettings
{ 
public:
	TArray<FPCGPinProperties>                          Pins;                                                       // 0x00B8   (0x0010)  
	SDK_UNDEFINED(80,615) /* TSet<FName> */            __um(PinLabels);                                            // 0x00C8   (0x0050)  
	TArray<FPCGPinProperties>                          CustomPins;                                                 // 0x0118   (0x0010)  
	bool                                               bHasAddedDefaultPin;                                        // 0x0128   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0129   (0x0007)  MISSED
};

/// Class /Script/PCG.PCGManagedActors
/// Size: 0x0088 (136 bytes) (0x000038 - 0x000088) align 8 MaxSize: 0x0088
class UPCGManagedActors : public UPCGManagedResource
{ 
public:
	SDK_UNDEFINED(80,616) /* TSet<TWeakObjectPtr<AActor*>> */ __um(GeneratedActors);                               // 0x0038   (0x0050)  
};

/// Class /Script/PCG.PCGManagedComponentList
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UPCGManagedComponentList : public UPCGManagedComponentBase
{ 
public:
	SDK_UNDEFINED(16,617) /* TArray<TWeakObjectPtr<UActorComponent*>> */ __um(GeneratedComponents);                // 0x0038   (0x0010)  


	/// Functions
	// Function /Script/PCG.PCGManagedComponentList.SetGeneratedComponentsFromBP
	// void SetGeneratedComponentsFromBP(TArray<TWeakObjectPtr<UActorComponent*>>& InGeneratedComponent);                       // [0x4f3ee40] Final|Native|Private|HasOutParms|BlueprintCallable 
};

/// Class /Script/PCG.PCGManagedComponentDefaultList
/// Size: 0x0048 (72 bytes) (0x000048 - 0x000048) align 8 MaxSize: 0x0048
class UPCGManagedComponentDefaultList : public UPCGManagedComponentList
{ 
public:
};

/// Class /Script/PCG.PCGManagedISMComponent
/// Size: 0x0290 (656 bytes) (0x000060 - 0x000290) align 8 MaxSize: 0x0290
class UPCGManagedISMComponent : public UPCGManagedComponent
{ 
public:
	bool                                               bHasDescriptor;                                             // 0x0060   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0061   (0x0007)  MISSED
	FISMComponentDescriptor                            Descriptor;                                                 // 0x0068   (0x01F8)  
	bool                                               bHasRootLocation;                                           // 0x0260   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0261   (0x0007)  MISSED
	FVector                                            RootLocation;                                               // 0x0268   (0x0018)  
	uint64_t                                           SettingsUID;                                                // 0x0280   (0x0008)  
	unsigned char                                      UnknownData02_7[0x8];                                       // 0x0288   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGManagedSplineMeshComponent
/// Size: 0x0328 (808 bytes) (0x000060 - 0x000328) align 8 MaxSize: 0x0328
class UPCGManagedSplineMeshComponent : public UPCGManagedComponent
{ 
public:
	FSplineMeshComponentDescriptor                     Descriptor;                                                 // 0x0060   (0x01F0)  
	FPCGSplineMeshParams                               SplineMeshParams;                                           // 0x0250   (0x00C8)  
	uint64_t                                           SettingsUID;                                                // 0x0318   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0320   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGParamData
/// Size: 0x00C0 (192 bytes) (0x000038 - 0x0000C0) align 8 MaxSize: 0x00C0
class UPCGParamData : public UPCGData
{ 
public:
	class UPCGMetadata*                                MetaData;                                                   // 0x0038   (0x0008)  
	TMap<FName, int64_t>                               NameMap;                                                    // 0x0040   (0x0050)  
	bool                                               bHasCachedLastSelector;                                     // 0x0090   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0091   (0x0007)  MISSED
	FPCGAttributePropertyInputSelector                 CachedLastSelector;                                         // 0x0098   (0x0028)  


	/// Functions
	// Function /Script/PCG.PCGParamData.MutableMetadata
	// class UPCGMetadata* MutableMetadata();                                                                                   // [0x3741ee0] Native|Public|BlueprintCallable 
	// Function /Script/PCG.PCGParamData.K2_FilterParamsByName
	// class UPCGParamData* K2_FilterParamsByName(FName& InName);                                                               // [0x4f3e6f0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGParamData.K2_FilterParamsByKey
	// class UPCGParamData* K2_FilterParamsByKey(int64_t InKey);                                                                // [0x4f3e650] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGParamData.FindOrAddMetadataKey
	// int64_t FindOrAddMetadataKey(FName& InName);                                                                             // [0x4f3dec0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGParamData.FindMetadataKey
	// int64_t FindMetadataKey(FName& InName);                                                                                  // [0x4f3de10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGParamData.ConstMetadata
	// class UPCGMetadata* ConstMetadata();                                                                                     // [0x4befcf0] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGBlueprintPinHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGBlueprintPinHelpers : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGBlueprintPinHelpers.MakePinProperty
	// FPCGPinProperties MakePinProperty(FName Label, bool bAllowMultipleData, bool bAllowMultipleConnections, bool bIsAdvancedPin, EPCGExclusiveDataType AllowedType); // [0x4f3e7d0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/PCG.PCGBlueprintPinHelpers.IsOfType
	// bool IsOfType(int32_t AllowedTypes, EPCGExclusiveDataType TypeToCheck);                                                  // [0x4f3e470] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintPinHelpers.IsExactlySameType
	// bool IsExactlySameType(int32_t AllowedTypes, EPCGExclusiveDataType TypeToCheck);                                         // [0x4f3e2f0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintPinHelpers.GetCorrespondingDataType
	// int32_t GetCorrespondingDataType(EPCGExclusiveDataType InExclusiveDataType);                                             // [0x4f3e010] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/PCG.PCGBlueprintPinHelpers.BreakPinProperty
	// void BreakPinProperty(FPCGPinProperties& PinProperty, FName& Label, bool& bAllowMultipleData, bool& bAllowMultipleConnections, bool& bIsAdvancedPin, EPCGExclusiveDataType& AllowedType); // [0x4f3db60] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
};

/// Class /Script/PCG.PCGPin
/// Size: 0x0060 (96 bytes) (0x000028 - 0x000060) align 8 MaxSize: 0x0060
class UPCGPin : public UObject
{ 
public:
	class UPCGNode*                                    Node;                                                       // 0x0028   (0x0008)  
	FName                                              Label;                                                      // 0x0030   (0x0008)  
	TArray<class UPCGEdge*>                            Edges;                                                      // 0x0038   (0x0010)  
	FPCGPinProperties                                  Properties;                                                 // 0x0048   (0x0014)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x005C   (0x0004)  MISSED


	/// Functions
	// Function /Script/PCG.PCGPin.SetToolTip
	// void SetToolTip(FText& InTooltip);                                                                                       // [0x4f3f160] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPin.IsOutputPin
	// bool IsOutputPin();                                                                                                      // [0x4f3e540] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGPin.IsConnected
	// bool IsConnected();                                                                                                      // [0x4f3e270] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/PCG.PCGPin.GetTooltip
	// FText GetTooltip();                                                                                                      // [0x4f3e150] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCG.PCGPinPropertiesBlueprintHelpers
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGPinPropertiesBlueprintHelpers : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGPinPropertiesBlueprintHelpers.SetRequiredPin
	// void SetRequiredPin(FPCGPinProperties& PinProperties);                                                                   // [0x4f3f0c0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPinPropertiesBlueprintHelpers.SetNormalPin
	// void SetNormalPin(FPCGPinProperties& PinProperties);                                                                     // [0x4f3f020] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPinPropertiesBlueprintHelpers.SetAllowMultipleConnections
	// void SetAllowMultipleConnections(FPCGPinProperties& PinProperties, bool bAllowMultipleConnections);                      // [0x4f3ebe0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPinPropertiesBlueprintHelpers.SetAdvancedPin
	// void SetAdvancedPin(FPCGPinProperties& PinProperties);                                                                   // [0x4f3eb40] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPinPropertiesBlueprintHelpers.IsRequiredPin
	// bool IsRequiredPin(FPCGPinProperties& PinProperties);                                                                    // [0x4f3e5a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPinPropertiesBlueprintHelpers.IsNormalPin
	// bool IsNormalPin(FPCGPinProperties& PinProperties);                                                                      // [0x4f3e3c0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPinPropertiesBlueprintHelpers.IsAdvancedPin
	// bool IsAdvancedPin(FPCGPinProperties& PinProperties);                                                                    // [0x4f3e1c0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCG.PCGPinPropertiesBlueprintHelpers.AllowsMultipleConnections
	// bool AllowsMultipleConnections(FPCGPinProperties& PinProperties);                                                        // [0x4f3d9f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PCG.PCGSettingsInstance
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UPCGSettingsInstance : public UPCGSettingsInterface
{ 
public:
	class UPCGSettings*                                Settings;                                                   // 0x0040   (0x0008)  
};

/// Class /Script/PCG.PCGTrivialSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGTrivialSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCG.PCGSubgraphNode
/// Size: 0x0088 (136 bytes) (0x000088 - 0x000088) align 8 MaxSize: 0x0088
class UPCGSubgraphNode : public UPCGBaseSubgraphNode
{ 
public:
};

/// Class /Script/PCG.PCGSubsystem
/// Size: 0x0370 (880 bytes) (0x000040 - 0x000370) align 16 MaxSize: 0x0370
class UPCGSubsystem : public UTickableWorldSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x330];                                     // 0x0040   (0x0330)  MISSED
};

/// Class /Script/PCG.PCGVolume
/// Size: 0x02E8 (744 bytes) (0x0002E0 - 0x0002E8) align 8 MaxSize: 0x02E8
class APCGVolume : public AVolume
{ 
public:
	class UPCGComponent*                               PCGComponent;                                               // 0x02E0   (0x0008)  
};

/// Class /Script/PCG.PCGWorldActor
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class APCGWorldActor : public AActor
{ 
public:
	uint32_t                                           PartitionGridSize;                                          // 0x02A8   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02AC   (0x0004)  MISSED
	class UPCGLandscapeCache*                          LandscapeCacheObject;                                       // 0x02B0   (0x0008)  
};

/// Class /Script/PCG.PCGGenSourceComponent
/// Size: 0x00A8 (168 bytes) (0x0000A0 - 0x0000A8) align 8 MaxSize: 0x00A8
class UPCGGenSourceComponent : public UActorComponent
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x00A0   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGGenSourceEditorCamera
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UPCGGenSourceEditorCamera : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/PCG.PCGGenSourcePlayer
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPCGGenSourcePlayer : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED
};

/// Class /Script/PCG.PCGGenSourceWPStreamingSource
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPCGGenSourceWPStreamingSource : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED
};

/// Class /Script/PCG.PCGSchedulingPolicyDistanceAndDirection
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UPCGSchedulingPolicyDistanceAndDirection : public UPCGSchedulingPolicyBase
{ 
public:
	bool                                               bUseDistance;                                               // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0029   (0x0003)  MISSED
	float                                              DistanceWeight;                                             // 0x002C   (0x0004)  
	bool                                               bUseDirection;                                              // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0031   (0x0003)  MISSED
	float                                              DirectionWeight;                                            // 0x0034   (0x0004)  
};

/// Class /Script/PCG.PCGDeterminismTestBlueprintBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPCGDeterminismTestBlueprintBase : public UObject
{ 
public:


	/// Functions
	// Function /Script/PCG.PCGDeterminismTestBlueprintBase.ExecuteTest
	// void ExecuteTest(class UPCGNode* InPCGNode, FDeterminismTestResult& InOutTestResult);                                    // [0x4f456d0] Native|Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
};

/// Struct /Script/PCG.PCGAttributeExtractorTestStructDepth2
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FPCGAttributeExtractorTestStructDepth2
{ 
	int32_t                                            IntValue;                                                   // 0x0000   (0x0004)  
};

/// Struct /Script/PCG.PCGAttributeExtractorTestStructDepth1
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FPCGAttributeExtractorTestStructDepth1
{ 
	FPCGAttributeExtractorTestStructDepth2             Depth2Struct;                                               // 0x0000   (0x0004)  
	float                                              FloatValue;                                                 // 0x0004   (0x0004)  
};

/// Struct /Script/PCG.PCGAttributeExtractorTestStruct
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPCGAttributeExtractorTestStruct
{ 
	FPCGAttributeExtractorTestStructDepth1             DepthStruct;                                                // 0x0000   (0x0008)  
	class UPCGAttributeExtractorTestObject*            Object;                                                     // 0x0008   (0x0008)  
};

/// Struct /Script/PCG.PCGPartitionActorRecord
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 4 MaxSize: 0x0020
struct FPCGPartitionActorRecord
{ 
	FGuid                                              GridGuid;                                                   // 0x0000   (0x0010)  
	uint32_t                                           GridSize;                                                   // 0x0010   (0x0004)  
	FIntVector                                         GridCoords;                                                 // 0x0014   (0x000C)  
};

/// Struct /Script/PCG.PCGDataTableRowToParamDataTestStruct
/// Size: 0x00A0 (160 bytes) (0x000000 - 0x0000A0) align 16 MaxSize: 0x00A0
struct FPCGDataTableRowToParamDataTestStruct
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
	FString                                            string;                                                     // 0x0008   (0x0010)  
	int32_t                                            I32;                                                        // 0x0018   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	int64_t                                            I64;                                                        // 0x0020   (0x0008)  
	float                                              F32;                                                        // 0x0028   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x002C   (0x0004)  MISSED
	double                                             F64;                                                        // 0x0030   (0x0008)  
	FVector2D                                          v2;                                                         // 0x0038   (0x0010)  
	FVector                                            V3;                                                         // 0x0048   (0x0018)  
	FVector4                                           V4;                                                         // 0x0060   (0x0020)  
	FSoftObjectPath                                    SoftPath;                                                   // 0x0080   (0x0020)  
};

/// Struct /Script/PCG.PCGDeterminismSettings
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FPCGDeterminismSettings
{ 
	bool                                               bNativeTests;                                               // 0x0000   (0x0001)  
	bool                                               bUseBlueprintDeterminismTest;                               // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x0002   (0x0006)  MISSED
	class UClass*                                      DeterminismTestBlueprint;                                   // 0x0008   (0x0008)  
};

/// Struct /Script/PCG.PCGGridDescriptor
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FPCGGridDescriptor
{ 
	uint32_t                                           GridSize;                                                   // 0x0000   (0x0004)  
	bool                                               bIs2DGrid;                                                  // 0x0004   (0x0001)  
	bool                                               bIsRuntime;                                                 // 0x0005   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0006   (0x0002)  MISSED
	uint32_t                                           RuntimeHash;                                                // 0x0008   (0x0004)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x000C   (0x0008)  MISSED
};

/// Struct /Script/PCG.PCGGridCellDescriptor
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 4 MaxSize: 0x0020
struct FPCGGridCellDescriptor
{ 
	FPCGGridDescriptor                                 Descriptor;                                                 // 0x0000   (0x0014)  
	FIntVector                                         GridCoords;                                                 // 0x0014   (0x000C)  
};

/// Struct /Script/PCG.PCGActorPropertyOverride
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FPCGActorPropertyOverride
{ 
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x0000   (0x0028)  
	FString                                            PropertyTarget;                                             // 0x0028   (0x0010)  
};

/// Struct /Script/PCG.PCGContext
/// Size: 0x01B8 (440 bytes) (0x000000 - 0x0001B8) align 8 MaxSize: 0x01B8
struct FPCGContext
{ 
	unsigned char                                      UnknownData00_2[0x1B8];                                     // 0x0000   (0x01B8)  MISSED
};

/// Struct /Script/PCG.PCGStaticMeshSpawnerContext
/// Size: 0x03C0 (960 bytes) (0x0001B8 - 0x0003C0) align 8 MaxSize: 0x03C0
struct FPCGStaticMeshSpawnerContext : FPCGContext
{ 
	unsigned char                                      UnknownData00_1[0x208];                                     // 0x01B8   (0x0208)  MISSED
};

/// Struct /Script/PCG.PCGSelectionKey
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FPCGSelectionKey
{ 
	EPCGActorFilter                                    ActorFilter;                                                // 0x0000   (0x0001)  
	EPCGActorSelection                                 Selection;                                                  // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	FName                                              Tag;                                                        // 0x0004   (0x0008)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UClass*                                      SelectionClass;                                             // 0x0010   (0x0008)  
	FSoftObjectPath                                    ObjectPath;                                                 // 0x0018   (0x0020)  
	class UClass*                                      OptionalExtraDependency;                                    // 0x0038   (0x0008)  
};

/// Struct /Script/PCG.PCGLandscapeLayerWeight
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FPCGLandscapeLayerWeight
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
	float                                              Weight;                                                     // 0x0008   (0x0004)  
};

/// Struct /Script/PCG.PCGPackedCustomData
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FPCGPackedCustomData
{ 
	int32_t                                            NumCustomDataFloats;                                        // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	TArray<float>                                      CustomData;                                                 // 0x0008   (0x0010)  
};

/// Struct /Script/PCG.PCGMeshInstanceList
/// Size: 0x0278 (632 bytes) (0x000000 - 0x000278) align 8 MaxSize: 0x0278
struct FPCGMeshInstanceList
{ 
	FPCGSoftISMComponentDescriptor                     Descriptor;                                                 // 0x0000   (0x0248)  
	TArray<FTransform>                                 Instances;                                                  // 0x0248   (0x0010)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0258   (0x0008)  MISSED
	TWeakObjectPtr<class UPCGPointData*>               PointData;                                                  // 0x0260   (0x0008)  
	TArray<int32_t>                                    InstancesIndices;                                           // 0x0268   (0x0010)  
};

/// Struct /Script/PCG.PCGComponentInstanceData
/// Size: 0x0070 (112 bytes) (0x000068 - 0x000070) align 8 MaxSize: 0x0070
struct FPCGComponentInstanceData : FActorComponentInstanceData
{ 
	class UPCGComponent*                               SourceComponent;                                            // 0x0068   (0x0008)  
};

/// Struct /Script/PCG.PCGDebugVisualizationSettings
/// Size: 0x0058 (88 bytes) (0x000000 - 0x000058) align 8 MaxSize: 0x0058
struct FPCGDebugVisualizationSettings
{ 
	float                                              PointScale;                                                 // 0x0000   (0x0004)  
	EPCGDebugVisScaleMethod                            ScaleMethod;                                                // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0005   (0x0003)  MISSED
	TWeakObjectPtr<class UStaticMesh*>                 PointMesh;                                                  // 0x0008   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0010   (0x0020)  MISSED
	TWeakObjectPtr<class UMaterialInterface*>          MaterialOverride;                                           // 0x0030   (0x0008)  
	unsigned char                                      UnknownData02_7[0x20];                                      // 0x0038   (0x0020)  MISSED
};

/// Struct /Script/PCG.PCGPreConfiguredSettingsInfo
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FPCGPreConfiguredSettingsInfo
{ 
	int32_t                                            PreconfiguredIndex;                                         // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	FText                                              Label;                                                      // 0x0008   (0x0018)  
};

/// Struct /Script/PCG.DeterminismTestResult
/// Size: 0x0090 (144 bytes) (0x000000 - 0x000090) align 8 MaxSize: 0x0090
struct FDeterminismTestResult
{ 
	int64_t                                            Index;                                                      // 0x0000   (0x0008)  
	FName                                              TestResultTitle;                                            // 0x0008   (0x0008)  
	FString                                            TestResultName;                                             // 0x0010   (0x0010)  
	int32_t                                            Seed;                                                       // 0x0020   (0x0004)  
	EPCGDataType                                       DataTypesTested;                                            // 0x0024   (0x0004)  
	TMap<FName, EDeterminismLevel>                     TestResults;                                                // 0x0028   (0x0050)  
	TArray<FString>                                    AdditionalDetails;                                          // 0x0078   (0x0010)  
	bool                                               bFlagRaised;                                                // 0x0088   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0089   (0x0007)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UPCGNodeSourceTextProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGData) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPCGSettingsInterface) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(FPCGPropertyAliases) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FPCGSettingsOverridableParam) == 0x0088); // 136 bytes (0x000000 - 0x000088)
static_assert(sizeof(UPCGSettings) == 0x00B8); // 184 bytes (0x000040 - 0x0000B8)
static_assert(sizeof(FPCGAttributePropertySelector) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FPCGAttributePropertyInputSelector) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FPCGAttributePropertyOutputNoSourceSelector) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGAddComponentSettings) == 0x0150); // 336 bytes (0x0000B8 - 0x000150)
static_assert(sizeof(UPCGAddTagSettings) == 0x00F0); // 240 bytes (0x0000B8 - 0x0000F0)
static_assert(sizeof(FPCGObjectPropertyOverrideDescription) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(UPCGApplyOnActorSettings) == 0x0108); // 264 bytes (0x0000B8 - 0x000108)
static_assert(sizeof(UPCGApplyScaleToBoundsSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGAssetExporter) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGAssetExporterUtils) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGAttractSettings) == 0x0208); // 520 bytes (0x0000B8 - 0x000208)
static_assert(sizeof(FPCGAttributePropertyOutputSelector) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGAttributeCastSettings) == 0x0110); // 272 bytes (0x0000B8 - 0x000110)
static_assert(sizeof(UPCGAttributeExtractorTestObject) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FPCGMetadataTypesConstantStruct) == 0x0170); // 368 bytes (0x000000 - 0x000170)
static_assert(sizeof(UPCGAttributeFilteringSettings) == 0x02A0); // 672 bytes (0x0000B8 - 0x0002A0)
static_assert(sizeof(FPCGAttributeFilterThresholdSettings) == 0x01B0); // 432 bytes (0x000000 - 0x0001B0)
static_assert(sizeof(UPCGAttributeFilteringRangeSettings) == 0x0450); // 1104 bytes (0x0000B8 - 0x000450)
static_assert(sizeof(UPCGAttributePropertySelectorBlueprintHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGMetadataSettingsBase) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGAttributeRemapSettings) == 0x0138); // 312 bytes (0x0000E8 - 0x000138)
static_assert(sizeof(UPCGAttributeRemoveDuplicatesSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UPCGCopyAttributesSettings) == 0x0110); // 272 bytes (0x0000B8 - 0x000110)
static_assert(sizeof(UPCGAttributeTransferSettings) == 0x0110); // 272 bytes (0x000110 - 0x000110)
static_assert(sizeof(UPCGBlurSettings) == 0x0128); // 296 bytes (0x0000B8 - 0x000128)
static_assert(sizeof(UPCGBooleanSelectSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGBoundsFromMeshSettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGBranchSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGCleanSplineSettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGClusterSettings) == 0x00E0); // 224 bytes (0x0000B8 - 0x0000E0)
static_assert(sizeof(UPCGCollapsePointsSettings) == 0x0130); // 304 bytes (0x0000B8 - 0x000130)
static_assert(sizeof(UPCGSpatialData) == 0x0080); // 128 bytes (0x000038 - 0x000080)
static_assert(sizeof(UPCGSpatialDataWithPointCache) == 0x00D0); // 208 bytes (0x000080 - 0x0000D0)
static_assert(sizeof(UPCGCollisionShapeData) == 0x01C0); // 448 bytes (0x0000D0 - 0x0001C0)
static_assert(sizeof(UPCGCombinePointsSettings) == 0x0120); // 288 bytes (0x0000B8 - 0x000120)
static_assert(sizeof(UPCGComputeDataInterface) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UPCGComputeKernelSource) == 0x00A8); // 168 bytes (0x000098 - 0x0000A8)
static_assert(sizeof(UPCGConvexHull2DSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(FPCGPoint) == 0x00D0); // 208 bytes (0x000000 - 0x0000D0)
static_assert(sizeof(UPCGCreatePointsSettings) == 0x00D0); // 208 bytes (0x0000B8 - 0x0000D0)
static_assert(sizeof(UPCGCreatePointsGridSettings) == 0x00F0); // 240 bytes (0x0000B8 - 0x0000F0)
static_assert(sizeof(UPCGCullPointsOutsideActorBoundsSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(FPCGTaggedData) == 0x0068); // 104 bytes (0x000000 - 0x000068)
static_assert(sizeof(FPCGDataCollection) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(UPCGDataAsset) == 0x0068); // 104 bytes (0x000028 - 0x000068)
static_assert(sizeof(FPCGDataForGPU) == 0x00D0); // 208 bytes (0x000000 - 0x0000D0)
static_assert(sizeof(FPCGSpawnerPrimitives) == 0x0068); // 104 bytes (0x000000 - 0x000068)
static_assert(sizeof(FPCGKernelAttributeIDAndType) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UPCGDataBinding) == 0x01E8); // 488 bytes (0x000028 - 0x0001E8)
static_assert(sizeof(UPCGDataCollectionDataInterface) == 0x0058); // 88 bytes (0x000048 - 0x000058)
static_assert(sizeof(UPCGDataCollectionDataProvider) == 0x0088); // 136 bytes (0x000028 - 0x000088)
static_assert(sizeof(UPCGDataCollectionUploadDataInterface) == 0x0058); // 88 bytes (0x000058 - 0x000058)
static_assert(sizeof(UPCGDataProviderDataCollectionUpload) == 0x0098); // 152 bytes (0x000088 - 0x000098)
static_assert(sizeof(UPCGExternalDataSettings) == 0x0108); // 264 bytes (0x0000B8 - 0x000108)
static_assert(sizeof(UPCGLoadDataTableSettings) == 0x0138); // 312 bytes (0x000108 - 0x000138)
static_assert(sizeof(FPCGCrc) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UPCGManagedResource) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPCGManagedComponentBase) == 0x0038); // 56 bytes (0x000038 - 0x000038)
static_assert(sizeof(UPCGManagedComponent) == 0x0060); // 96 bytes (0x000038 - 0x000060)
static_assert(sizeof(UPCGManagedDebugDrawComponent) == 0x0060); // 96 bytes (0x000060 - 0x000060)
static_assert(sizeof(UPCGDebugDrawComponent) == 0x0550); // 1360 bytes (0x000538 - 0x000550)
static_assert(sizeof(UPCGDeleteAttributesSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UPCGDeleteTagsSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UPCGDistanceSettings) == 0x0108); // 264 bytes (0x0000B8 - 0x000108)
static_assert(sizeof(FPCGSubdivisionSubmodule) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FPCGSubdivisionModuleAttributeNames) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FPCGGrammarSelection) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(UPCGSubdivisionBaseSettings) == 0x0198); // 408 bytes (0x0000B8 - 0x000198)
static_assert(sizeof(UPCGDuplicateCrossSectionsSettings) == 0x01F0); // 496 bytes (0x000198 - 0x0001F0)
static_assert(sizeof(UPCGDuplicatePointSettings) == 0x0140); // 320 bytes (0x0000B8 - 0x000140)
static_assert(sizeof(UPCGBadOutputsNodeSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGElevationIsolinesSettings) == 0x00E0); // 224 bytes (0x0000B8 - 0x0000E0)
static_assert(sizeof(UPCGEngineSettings) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(UPCGFilterDataBaseSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGFilterByAttributeSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGFilterElementsByIndexSettings) == 0x0100); // 256 bytes (0x0000B8 - 0x000100)
static_assert(sizeof(UPCGGatherSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGGenSourceBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FPCGActorSelectorSettings) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(UPCGGetActorPropertySettings) == 0x0130); // 304 bytes (0x0000B8 - 0x000130)
static_assert(sizeof(UPCGDummyGetPropertyTest) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FPCGTestMyColorStruct) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FPCGDummyGetPropertyLevel2Struct) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FPCGDummyGetPropertyStruct) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(APCGUnitTestDummyActor) == 0x04D0); // 1232 bytes (0x0002A8 - 0x0004D0)
static_assert(sizeof(UPCGUnitTestDummyComponent) == 0x00A8); // 168 bytes (0x0000A0 - 0x0000A8)
static_assert(sizeof(UPCGGetBoundsSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGGetPropertyFromObjectPathSettings) == 0x0108); // 264 bytes (0x0000B8 - 0x000108)
static_assert(sizeof(UPCGGraphAuthoringTestHelperSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(FPCGGraphTaskInput) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FPCGPinDependencyExpression) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FPCGGraphTask) == 0x0140); // 320 bytes (0x000000 - 0x000140)
static_assert(sizeof(FPCGGraphTasks) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FPCGStackFrame) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FPCGStack) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FPCGStackContext) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FPCGComputeGraphs) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UPCGGraphCompilationData) == 0x0118); // 280 bytes (0x000028 - 0x000118)
static_assert(sizeof(UPCGGraphParametersHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGFunctionPrototypes) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGHiGenGridSizeSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(FPCGPinProperties) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(UPCGLoadDataAssetSettings) == 0x0148); // 328 bytes (0x0000B8 - 0x000148)
static_assert(sizeof(UPCGMakeConcreteSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGMergeAttributesSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGMetadataOperationSettings) == 0x0110); // 272 bytes (0x000110 - 0x000110)
static_assert(sizeof(UPCGMetadataMakeRotatorSettings) == 0x0168); // 360 bytes (0x0000E8 - 0x000168)
static_assert(sizeof(FEnumSelector) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UPCGMultiSelectSettings) == 0x0110); // 272 bytes (0x0000B8 - 0x000110)
static_assert(sizeof(UPCGMutateSeedSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGNormalToDensitySettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGNumberOfElementsBaseSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGNumberOfPointsSettings) == 0x00C0); // 192 bytes (0x0000C0 - 0x0000C0)
static_assert(sizeof(UPCGNumberOfEntriesSettings) == 0x00C0); // 192 bytes (0x0000C0 - 0x0000C0)
static_assert(sizeof(UPCGOctreeQueries) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGSettingsWithDynamicInputs) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGOuterIntersectionSettings) == 0x00D0); // 208 bytes (0x0000C8 - 0x0000D0)
static_assert(sizeof(UPCGParseStringSettings) == 0x0118); // 280 bytes (0x0000E8 - 0x000118)
static_assert(sizeof(FPCGWorldCommonQueryParams) == 0x0070); // 112 bytes (0x000000 - 0x000070)
static_assert(sizeof(FPCGWorldRaycastQueryParams) == 0x0080); // 128 bytes (0x000070 - 0x000080)
static_assert(sizeof(UPCGPathfindingSettings) == 0x0220); // 544 bytes (0x0000B8 - 0x000220)
static_assert(sizeof(UPCGPointNeighborhoodSettings) == 0x00E0); // 224 bytes (0x0000B8 - 0x0000E0)
static_assert(sizeof(UPCGManagedDebugStringMessageKey) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UPCGPrintElementSettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGPrintGrammarSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGProceduralISMComponent) == 0x0600); // 1536 bytes (0x0005B8 - 0x000600)
static_assert(sizeof(FPCGProceduralISMComponentDescriptor) == 0x00B8); // 184 bytes (0x000000 - 0x0000B8)
static_assert(sizeof(UPCGManagedProceduralISMComponent) == 0x0148); // 328 bytes (0x000060 - 0x000148)
static_assert(sizeof(UPCGQualityBranchSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGQualitySelectSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGRandomChoiceSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGReplaceTagsSettings) == 0x00E0); // 224 bytes (0x0000B8 - 0x0000E0)
static_assert(sizeof(UPCGRerouteSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGNamedRerouteBaseSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGNamedRerouteDeclarationSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGNamedRerouteUsageSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGResetPointCenterSettings) == 0x00D0); // 208 bytes (0x0000B8 - 0x0000D0)
static_assert(sizeof(UPCGSampleTextureSettings) == 0x00F0); // 240 bytes (0x0000B8 - 0x0000F0)
static_assert(sizeof(UPCGSanityCheckPointDataSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGDataCollectionExporter) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(FPCGAssetExporterParameters) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(UPCGSaveDataAssetSettings) == 0x0120); // 288 bytes (0x0000B8 - 0x000120)
static_assert(sizeof(UPCGSchedulingPolicyBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FPCGSelectGrammarCriterion) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FPCGSelectGrammarCriteriaAttributeNames) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(UPCGSelectGrammarSettings) == 0x0188); // 392 bytes (0x0000B8 - 0x000188)
static_assert(sizeof(UPCGSortAttributesSettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGSortTagsSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGSpawnSplineSettings) == 0x0148); // 328 bytes (0x0000B8 - 0x000148)
static_assert(sizeof(FPCGSplineMeshParams) == 0x00C8); // 200 bytes (0x000000 - 0x0000C8)
static_assert(sizeof(UPCGSpawnSplineMeshSettings) == 0x0400); // 1024 bytes (0x0000B8 - 0x000400)
static_assert(sizeof(UPCGReverseSplineSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGSplineToSegmentSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGSplitPointsSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGStaticMeshSpawnerDataInterface) == 0x0050); // 80 bytes (0x000048 - 0x000050)
static_assert(sizeof(UPCGStaticMeshSpawnerDataProvider) == 0x0080); // 128 bytes (0x000028 - 0x000080)
static_assert(sizeof(UPCGSubdivideSegmentSettings) == 0x01F8); // 504 bytes (0x000198 - 0x0001F8)
static_assert(sizeof(UPCGSubdivideSplineSettings) == 0x01F0); // 496 bytes (0x000198 - 0x0001F0)
static_assert(sizeof(UPCGSwitchSettings) == 0x0110); // 272 bytes (0x0000B8 - 0x000110)
static_assert(sizeof(UPCGUserParameterGetSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UPCGGenericUserParameterGetSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UPCGUserParametersData) == 0x0070); // 112 bytes (0x000038 - 0x000070)
static_assert(sizeof(UPCGVisualizeAttributeSettings) == 0x0128); // 296 bytes (0x0000B8 - 0x000128)
static_assert(sizeof(UPCGWaitLandscapeReadySettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGCopyPointsDataInterface) == 0x0050); // 80 bytes (0x000048 - 0x000050)
static_assert(sizeof(UPCGCopyPointsDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UPCGCustomKernelDataInterface) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UPCGCustomComputeKernelDataProvider) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(UPCGDebugDataInterface) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UPCGDebugDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UPCGInstanceDataInterface) == 0x0058); // 88 bytes (0x000048 - 0x000058)
static_assert(sizeof(UPCGInstanceDataProvider) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UPCGLandscapeDataInterface) == 0x0048); // 72 bytes (0x000048 - 0x000048)
static_assert(sizeof(UPCGLandscapeDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UPCGTextureDataInterface) == 0x0048); // 72 bytes (0x000048 - 0x000048)
static_assert(sizeof(UPCGTextureDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UPCGComputeGraphSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(FPCGKernelAttributeKey) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FPCGPinPropertiesGPUStruct) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FPCGPinPropertiesGPU) == 0x0058); // 88 bytes (0x000014 - 0x000058)
static_assert(sizeof(UPCGCustomHLSLSettings) == 0x01C0); // 448 bytes (0x0000B8 - 0x0001C0)
static_assert(sizeof(UPCGComputeGraph) == 0x0268); // 616 bytes (0x0000E0 - 0x000268)
static_assert(sizeof(UPCGCollisionWrapperData) == 0x00F0); // 240 bytes (0x000080 - 0x0000F0)
static_assert(sizeof(UPCGDifferenceData) == 0x00F8); // 248 bytes (0x0000D0 - 0x0000F8)
static_assert(sizeof(UPCGIntersectionData) == 0x0158); // 344 bytes (0x0000D0 - 0x000158)
static_assert(sizeof(UPCGSurfaceData) == 0x0168); // 360 bytes (0x0000D0 - 0x000168)
static_assert(sizeof(FPCGLandscapeDataProps) == 0x0005); // 5 bytes (0x000000 - 0x000005)
static_assert(sizeof(UPCGLandscapeData) == 0x01E0); // 480 bytes (0x000168 - 0x0001E0)
static_assert(sizeof(UPCGPolyLineData) == 0x00D0); // 208 bytes (0x0000D0 - 0x0000D0)
static_assert(sizeof(UPCGLandscapeSplineData) == 0x00F0); // 240 bytes (0x0000D0 - 0x0000F0)
static_assert(sizeof(UPCGPointData) == 0x01B0); // 432 bytes (0x000080 - 0x0001B0)
static_assert(sizeof(UPCGPrimitiveData) == 0x0160); // 352 bytes (0x0000D0 - 0x000160)
static_assert(sizeof(FPCGProjectionParams) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UPCGProjectionData) == 0x0170); // 368 bytes (0x0000D0 - 0x000170)
static_assert(sizeof(UPCGBaseTextureData) == 0x0218); // 536 bytes (0x000168 - 0x000218)
static_assert(sizeof(UPCGRenderTargetData) == 0x0220); // 544 bytes (0x000218 - 0x000220)
static_assert(sizeof(FPCGSplineStruct) == 0x0160); // 352 bytes (0x000000 - 0x000160)
static_assert(sizeof(UPCGSplineData) == 0x0270); // 624 bytes (0x0000D0 - 0x000270)
static_assert(sizeof(UPCGSplineProjectionData) == 0x0188); // 392 bytes (0x000170 - 0x000188)
static_assert(sizeof(UPCGSplineInteriorSurfaceData) == 0x0330); // 816 bytes (0x000168 - 0x000330)
static_assert(sizeof(UPCGTextureData) == 0x0270); // 624 bytes (0x000218 - 0x000270)
static_assert(sizeof(UPCGUnionData) == 0x0168); // 360 bytes (0x0000D0 - 0x000168)
static_assert(sizeof(UPCGVolumeData) == 0x0168); // 360 bytes (0x0000D0 - 0x000168)
static_assert(sizeof(FPCGWorldVolumetricQueryParams) == 0x0078); // 120 bytes (0x000070 - 0x000078)
static_assert(sizeof(UPCGWorldVolumetricData) == 0x01F0); // 496 bytes (0x000168 - 0x0001F0)
static_assert(sizeof(FPCGWorldRayHitQueryParams) == 0x00C0); // 192 bytes (0x000080 - 0x0000C0)
static_assert(sizeof(UPCGWorldRayHitData) == 0x0270); // 624 bytes (0x000168 - 0x000270)
static_assert(sizeof(UPCGMetadataBitwiseSettings) == 0x0140); // 320 bytes (0x0000E8 - 0x000140)
static_assert(sizeof(UPCGMetadataBooleanSettings) == 0x0140); // 320 bytes (0x0000E8 - 0x000140)
static_assert(sizeof(UPCGMetadataBreakTransformSettings) == 0x0110); // 272 bytes (0x0000E8 - 0x000110)
static_assert(sizeof(UPCGMetadataBreakVectorSettings) == 0x0110); // 272 bytes (0x0000E8 - 0x000110)
static_assert(sizeof(UPCGMetadataCompareSettings) == 0x0148); // 328 bytes (0x0000E8 - 0x000148)
static_assert(sizeof(UPCGMetadataMakeTransformSettings) == 0x0160); // 352 bytes (0x0000E8 - 0x000160)
static_assert(sizeof(UPCGMetadataMakeVectorSettings) == 0x0190); // 400 bytes (0x0000E8 - 0x000190)
static_assert(sizeof(UPCGMetadataMathsSettings) == 0x0168); // 360 bytes (0x0000E8 - 0x000168)
static_assert(sizeof(UPCGMetadataPartitionSettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGMetadataRenameSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGMetadataRotatorSettings) == 0x0168); // 360 bytes (0x0000E8 - 0x000168)
static_assert(sizeof(UPCGMetadataStringOpSettings) == 0x0168); // 360 bytes (0x0000E8 - 0x000168)
static_assert(sizeof(UPCGMetadataTransformSettings) == 0x0168); // 360 bytes (0x0000E8 - 0x000168)
static_assert(sizeof(UPCGMetadataTrigSettings) == 0x0140); // 320 bytes (0x0000E8 - 0x000140)
static_assert(sizeof(UPCGMetadataVectorSettings) == 0x0168); // 360 bytes (0x0000E8 - 0x000168)
static_assert(sizeof(UPCGAttributeGetFromIndexSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGAttributeGetFromPointIndexSettings) == 0x00F0); // 240 bytes (0x0000B8 - 0x0000F0)
static_assert(sizeof(UPCGAttributeNoiseSettings) == 0x0118); // 280 bytes (0x0000B8 - 0x000118)
static_assert(sizeof(UPCGAttributeReduceSettings) == 0x0108); // 264 bytes (0x0000B8 - 0x000108)
static_assert(sizeof(UPCGAttributeSelectSettings) == 0x0110); // 272 bytes (0x0000B8 - 0x000110)
static_assert(sizeof(UPCGBoundsModifierSettings) == 0x00F8); // 248 bytes (0x0000B8 - 0x0000F8)
static_assert(sizeof(UPCGCollapseSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGConvertToPointDataSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGConvertToAttributeSetSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGTagsToAttributeSetSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGCopyPointsSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGAddAttributeSettings) == 0x0290); // 656 bytes (0x0000B8 - 0x000290)
static_assert(sizeof(UPCGCreateAttributeSetSettings) == 0x0260); // 608 bytes (0x0000B8 - 0x000260)
static_assert(sizeof(UPCGCreateCollisionDataSettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGCreatePointsSphereSettings) == 0x0148); // 328 bytes (0x0000B8 - 0x000148)
static_assert(sizeof(UPCGCreateSplineSettings) == 0x0108); // 264 bytes (0x0000B8 - 0x000108)
static_assert(sizeof(UPCGCreateSurfaceFromSplineSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGCreateTargetActor) == 0x0190); // 400 bytes (0x0000B8 - 0x000190)
static_assert(sizeof(FPCGComponentSelectorSettings) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(UPCGDataFromActorSettings) == 0x0160); // 352 bytes (0x0000B8 - 0x000160)
static_assert(sizeof(UPCGDataNumSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGDataTableRowToParamDataSettings) == 0x00F0); // 240 bytes (0x0000B8 - 0x0000F0)
static_assert(sizeof(UPCGDebugSettings) == 0x00E0); // 224 bytes (0x0000B8 - 0x0000E0)
static_assert(sizeof(UPCGDensityFilterSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGDensityRemapSettings) == 0x00D0); // 208 bytes (0x0000B8 - 0x0000D0)
static_assert(sizeof(UPCGDifferenceSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGBlueprintElement) == 0x0068); // 104 bytes (0x000028 - 0x000068)
static_assert(sizeof(UPCGBlueprintSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGFilterByIndexSettings) == 0x00D0); // 208 bytes (0x0000B8 - 0x0000D0)
static_assert(sizeof(UPCGFilterByTagSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UPCGFilterByTypeSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGGetTagsSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGGetAttributesSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGGetLoopIndexSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGIndirectionSettings) == 0x00E0); // 224 bytes (0x0000B8 - 0x0000E0)
static_assert(sizeof(UPCGInnerIntersectionSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGBaseSubgraphSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGSubgraphSettings) == 0x00C8); // 200 bytes (0x0000B8 - 0x0000C8)
static_assert(sizeof(UPCGLoopSettings) == 0x00F8); // 248 bytes (0x0000C8 - 0x0000F8)
static_assert(sizeof(UPCGMatchAndSetAttributesSettings) == 0x02E0); // 736 bytes (0x0000B8 - 0x0002E0)
static_assert(sizeof(UPCGMergeSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGPointExtentsModifierSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UPCGPointFromMeshSettings) == 0x00F0); // 240 bytes (0x0000B8 - 0x0000F0)
static_assert(sizeof(UPCGPointMatchAndSetSettings) == 0x00F8); // 248 bytes (0x0000B8 - 0x0000F8)
static_assert(sizeof(UPCGProjectionSettings) == 0x00E0); // 224 bytes (0x0000B8 - 0x0000E0)
static_assert(sizeof(UPCGSelectPointsSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(FPCGSelfPruningParameters) == 0x0068); // 104 bytes (0x000000 - 0x000068)
static_assert(sizeof(UPCGSelfPruningSettings) == 0x0120); // 288 bytes (0x0000B8 - 0x000120)
static_assert(sizeof(UPCGSpatialNoiseSettings) == 0x01C0); // 448 bytes (0x0000B8 - 0x0001C0)
static_assert(sizeof(UPCGSpawnActorSettings) == 0x0148); // 328 bytes (0x0000B8 - 0x000148)
static_assert(sizeof(UPCGNode) == 0x0088); // 136 bytes (0x000028 - 0x000088)
static_assert(sizeof(UPCGBaseSubgraphNode) == 0x0088); // 136 bytes (0x000088 - 0x000088)
static_assert(sizeof(UPCGSpawnActorNode) == 0x0088); // 136 bytes (0x000088 - 0x000088)
static_assert(sizeof(FPCGSplineSamplerParams) == 0x0138); // 312 bytes (0x000000 - 0x000138)
static_assert(sizeof(UPCGSplineSamplerSettings) == 0x01F0); // 496 bytes (0x0000B8 - 0x0001F0)
static_assert(sizeof(UPCGStaticMeshSpawnerSettings) == 0x0140); // 320 bytes (0x0000B8 - 0x000140)
static_assert(sizeof(UPCGSurfaceSamplerSettings) == 0x00E8); // 232 bytes (0x0000B8 - 0x0000E8)
static_assert(sizeof(UPCGTextureSamplerSettings) == 0x01B0); // 432 bytes (0x0000B8 - 0x0001B0)
static_assert(sizeof(UPCGTransformPointsSettings) == 0x0170); // 368 bytes (0x0000B8 - 0x000170)
static_assert(sizeof(UPCGGetLandscapeSettings) == 0x0168); // 360 bytes (0x000160 - 0x000168)
static_assert(sizeof(UPCGGetSplineSettings) == 0x0160); // 352 bytes (0x000160 - 0x000160)
static_assert(sizeof(UPCGGetVolumeSettings) == 0x0160); // 352 bytes (0x000160 - 0x000160)
static_assert(sizeof(UPCGGetPrimitiveSettings) == 0x0160); // 352 bytes (0x000160 - 0x000160)
static_assert(sizeof(UPCGGetPCGComponentSettings) == 0x0160); // 352 bytes (0x000160 - 0x000160)
static_assert(sizeof(UPCGUnionSettings) == 0x00C0); // 192 bytes (0x0000B8 - 0x0000C0)
static_assert(sizeof(UPCGVolumeSamplerSettings) == 0x00D8); // 216 bytes (0x0000B8 - 0x0000D8)
static_assert(sizeof(UPCGWorldQuerySettings) == 0x0130); // 304 bytes (0x0000B8 - 0x000130)
static_assert(sizeof(UPCGWorldRayHitSettings) == 0x0178); // 376 bytes (0x0000B8 - 0x000178)
static_assert(sizeof(UPCGWorldRaycastElementSettings) == 0x0218); // 536 bytes (0x0000B8 - 0x000218)
static_assert(sizeof(UPCGGridLinkageSettings) == 0x0100); // 256 bytes (0x0000B8 - 0x000100)
static_assert(sizeof(UPCGLandscapeCache) == 0x00E0); // 224 bytes (0x000028 - 0x0000E0)
static_assert(sizeof(APCGPartitionActor) == 0x03B8); // 952 bytes (0x0002A8 - 0x0003B8)
static_assert(sizeof(UPCGActorHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGBlueprintHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGInstanceDataPackerBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGInstanceDataPackerByAttribute) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPCGInstanceDataPackerByRegex) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPCGMatchAndSetBase) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FPCGMatchAndSetByAttributeEntry) == 0x02E0); // 736 bytes (0x000000 - 0x0002E0)
static_assert(sizeof(UPCGMatchAndSetByAttribute) == 0x0050); // 80 bytes (0x000030 - 0x000050)
static_assert(sizeof(FPCGMatchAndSetWeightedEntry) == 0x0180); // 384 bytes (0x000000 - 0x000180)
static_assert(sizeof(UPCGMatchAndSetWeighted) == 0x0048); // 72 bytes (0x000030 - 0x000048)
static_assert(sizeof(FPCGMatchAndSetWeightedByCategoryEntryList) == 0x0190); // 400 bytes (0x000000 - 0x000190)
static_assert(sizeof(UPCGMatchAndSetWeightedByCategory) == 0x0058); // 88 bytes (0x000030 - 0x000058)
static_assert(sizeof(UPCGMeshSelectorBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FPCGSoftISMComponentDescriptor) == 0x0248); // 584 bytes (0x000238 - 0x000248)
static_assert(sizeof(UPCGMeshSelectorByAttribute) == 0x0290); // 656 bytes (0x000028 - 0x000290)
static_assert(sizeof(FPCGMeshSelectorWeightedEntry) == 0x0250); // 592 bytes (0x000000 - 0x000250)
static_assert(sizeof(UPCGMeshSelectorWeighted) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(FPCGWeightedByCategoryEntryList) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(UPCGMeshSelectorWeightedByCategory) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(UPCGMetadata) == 0x0108); // 264 bytes (0x000028 - 0x000108)
static_assert(sizeof(UPCGMetadataAccessorHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FPCGRuntimeGenerationRadii) == 0x0060); // 96 bytes (0x000000 - 0x000060)
static_assert(sizeof(UPCGComponent) == 0x02D0); // 720 bytes (0x0000A0 - 0x0002D0)
static_assert(sizeof(UPCGDataFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGEdge) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(UPCGGraphInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGGraph) == 0x0138); // 312 bytes (0x000028 - 0x000138)
static_assert(sizeof(FPCGOverrideInstancedPropertyBag) == 0x0060); // 96 bytes (0x000000 - 0x000060)
static_assert(sizeof(UPCGGraphInstance) == 0x0090); // 144 bytes (0x000028 - 0x000090)
static_assert(sizeof(UPCGGraphInputOutputSettings) == 0x0130); // 304 bytes (0x0000B8 - 0x000130)
static_assert(sizeof(UPCGManagedActors) == 0x0088); // 136 bytes (0x000038 - 0x000088)
static_assert(sizeof(UPCGManagedComponentList) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UPCGManagedComponentDefaultList) == 0x0048); // 72 bytes (0x000048 - 0x000048)
static_assert(sizeof(UPCGManagedISMComponent) == 0x0290); // 656 bytes (0x000060 - 0x000290)
static_assert(sizeof(UPCGManagedSplineMeshComponent) == 0x0328); // 808 bytes (0x000060 - 0x000328)
static_assert(sizeof(UPCGParamData) == 0x00C0); // 192 bytes (0x000038 - 0x0000C0)
static_assert(sizeof(UPCGBlueprintPinHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGPin) == 0x0060); // 96 bytes (0x000028 - 0x000060)
static_assert(sizeof(UPCGPinPropertiesBlueprintHelpers) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPCGSettingsInstance) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UPCGTrivialSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGSubgraphNode) == 0x0088); // 136 bytes (0x000088 - 0x000088)
static_assert(sizeof(UPCGSubsystem) == 0x0370); // 880 bytes (0x000040 - 0x000370)
static_assert(sizeof(APCGVolume) == 0x02E8); // 744 bytes (0x0002E0 - 0x0002E8)
static_assert(sizeof(APCGWorldActor) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(sizeof(UPCGGenSourceComponent) == 0x00A8); // 168 bytes (0x0000A0 - 0x0000A8)
static_assert(sizeof(UPCGGenSourceEditorCamera) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UPCGGenSourcePlayer) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPCGGenSourceWPStreamingSource) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPCGSchedulingPolicyDistanceAndDirection) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPCGDeterminismTestBlueprintBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FPCGAttributeExtractorTestStructDepth2) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FPCGAttributeExtractorTestStructDepth1) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FPCGAttributeExtractorTestStruct) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FPCGPartitionActorRecord) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FPCGDataTableRowToParamDataTestStruct) == 0x00A0); // 160 bytes (0x000000 - 0x0000A0)
static_assert(sizeof(FPCGDeterminismSettings) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FPCGGridDescriptor) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FPCGGridCellDescriptor) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FPCGActorPropertyOverride) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FPCGContext) == 0x01B8); // 440 bytes (0x000000 - 0x0001B8)
static_assert(sizeof(FPCGStaticMeshSpawnerContext) == 0x03C0); // 960 bytes (0x0001B8 - 0x0003C0)
static_assert(sizeof(FPCGSelectionKey) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FPCGLandscapeLayerWeight) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FPCGPackedCustomData) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FPCGMeshInstanceList) == 0x0278); // 632 bytes (0x000000 - 0x000278)
static_assert(sizeof(FPCGComponentInstanceData) == 0x0070); // 112 bytes (0x000068 - 0x000070)
static_assert(sizeof(FPCGDebugVisualizationSettings) == 0x0058); // 88 bytes (0x000000 - 0x000058)
static_assert(sizeof(FPCGPreConfiguredSettingsInfo) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FDeterminismTestResult) == 0x0090); // 144 bytes (0x000000 - 0x000090)
static_assert(offsetof(FPCGPropertyAliases, Aliases) == 0x0000);
static_assert(offsetof(FPCGSettingsOverridableParam, Label) == 0x0000);
static_assert(offsetof(FPCGSettingsOverridableParam, PropertiesNames) == 0x0008);
static_assert(offsetof(FPCGSettingsOverridableParam, PropertyClass) == 0x0018);
static_assert(offsetof(FPCGSettingsOverridableParam, MapOfAliases) == 0x0020);
static_assert(offsetof(UPCGSettings, CachedOverridableParams) == 0x0090);
static_assert(offsetof(FPCGAttributePropertySelector, Selection) == 0x0008);
static_assert(offsetof(FPCGAttributePropertySelector, AttributeName) == 0x000C);
static_assert(offsetof(FPCGAttributePropertySelector, PointProperty) == 0x0014);
static_assert(offsetof(FPCGAttributePropertySelector, ExtraProperty) == 0x0015);
static_assert(offsetof(FPCGAttributePropertySelector, ExtraNames) == 0x0018);
static_assert(offsetof(UPCGAddComponentSettings, ClassAttribute) == 0x00C0);
static_assert(offsetof(UPCGAddComponentSettings, TemplateComponentClass) == 0x00E8);
static_assert(offsetof(UPCGAddComponentSettings, TemplateComponent) == 0x00F8);
static_assert(offsetof(UPCGAddComponentSettings, ActorReferenceAttribute) == 0x0100);
static_assert(offsetof(UPCGAddComponentSettings, ComponentReferenceAttribute) == 0x0128);
static_assert(offsetof(UPCGAddTagSettings, TagsToAdd) == 0x00B8);
static_assert(offsetof(UPCGAddTagSettings, Prefix) == 0x00C8);
static_assert(offsetof(UPCGAddTagSettings, Suffix) == 0x00D8);
static_assert(offsetof(FPCGObjectPropertyOverrideDescription, InputSource) == 0x0000);
static_assert(offsetof(FPCGObjectPropertyOverrideDescription, PropertyTarget) == 0x0028);
static_assert(offsetof(UPCGApplyOnActorSettings, ObjectReferenceAttribute) == 0x00B8);
static_assert(offsetof(UPCGApplyOnActorSettings, PropertyOverrideDescriptions) == 0x00E0);
static_assert(offsetof(UPCGApplyOnActorSettings, PostProcessFunctionNames) == 0x00F0);
static_assert(offsetof(UPCGAttractSettings, Mode) == 0x00B8);
static_assert(offsetof(UPCGAttractSettings, AttractorIndexAttribute) == 0x00C0);
static_assert(offsetof(UPCGAttractSettings, TargetAttribute) == 0x00F8);
static_assert(offsetof(UPCGAttractSettings, SourceWeightAttribute) == 0x0128);
static_assert(offsetof(UPCGAttractSettings, TargetWeightAttribute) == 0x0158);
static_assert(offsetof(UPCGAttractSettings, SourceAndTargetAttributeMapping) == 0x0188);
static_assert(offsetof(UPCGAttractSettings, OutputAttractIndexAttribute) == 0x01E0);
static_assert(offsetof(UPCGAttributeCastSettings, InputSource) == 0x00B8);
static_assert(offsetof(UPCGAttributeCastSettings, OutputType) == 0x00E0);
static_assert(offsetof(UPCGAttributeCastSettings, OutputTarget) == 0x00E8);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, Type) == 0x0000);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, StringMode) == 0x0004);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, Vector2Value) == 0x0020);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, VectorValue) == 0x0030);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, Vector4Value) == 0x0050);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, QuatValue) == 0x0070);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, TransformValue) == 0x0090);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, StringValue) == 0x00F0);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, RotatorValue) == 0x0108);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, NameValue) == 0x0120);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, SoftClassPathValue) == 0x0128);
static_assert(offsetof(FPCGMetadataTypesConstantStruct, SoftObjectPathValue) == 0x0148);
static_assert(offsetof(UPCGAttributeFilteringSettings, Operator) == 0x00B8);
static_assert(offsetof(UPCGAttributeFilteringSettings, TargetAttribute) == 0x00C0);
static_assert(offsetof(UPCGAttributeFilteringSettings, ThresholdAttribute) == 0x00F0);
static_assert(offsetof(UPCGAttributeFilteringSettings, AttributeTypes) == 0x0120);
static_assert(offsetof(FPCGAttributeFilterThresholdSettings, ThresholdAttribute) == 0x0008);
static_assert(offsetof(FPCGAttributeFilterThresholdSettings, AttributeTypes) == 0x0040);
static_assert(offsetof(UPCGAttributeFilteringRangeSettings, TargetAttribute) == 0x00B8);
static_assert(offsetof(UPCGAttributeFilteringRangeSettings, MinThreshold) == 0x00E0);
static_assert(offsetof(UPCGAttributeFilteringRangeSettings, MaxThreshold) == 0x0290);
static_assert(offsetof(UPCGMetadataSettingsBase, OutputTarget) == 0x00B8);
static_assert(offsetof(UPCGMetadataSettingsBase, OutputDataFromPin) == 0x00E0);
static_assert(offsetof(UPCGAttributeRemapSettings, InputSource) == 0x00E8);
static_assert(offsetof(UPCGAttributeRemoveDuplicatesSettings, AttributeSelectors) == 0x00B8);
static_assert(offsetof(UPCGAttributeRemoveDuplicatesSettings, AttributeNamesToRemoveDuplicates) == 0x00C8);
static_assert(offsetof(UPCGCopyAttributesSettings, Operation) == 0x00B8);
static_assert(offsetof(UPCGCopyAttributesSettings, InputSource) == 0x00C0);
static_assert(offsetof(UPCGCopyAttributesSettings, OutputTarget) == 0x00E8);
static_assert(offsetof(UPCGBlurSettings, InputSource) == 0x00B8);
static_assert(offsetof(UPCGBlurSettings, OutputTarget) == 0x00E0);
static_assert(offsetof(UPCGBlurSettings, BlurMode) == 0x0118);
static_assert(offsetof(UPCGBoundsFromMeshSettings, MeshAttribute) == 0x00B8);
static_assert(offsetof(UPCGCleanSplineSettings, FuseMode) == 0x00CC);
static_assert(offsetof(UPCGClusterSettings, Algorithm) == 0x00B8);
static_assert(offsetof(UPCGClusterSettings, ClusterAttribute) == 0x00C0);
static_assert(offsetof(UPCGCollapsePointsSettings, Mode) == 0x00C0);
static_assert(offsetof(UPCGCollapsePointsSettings, ComparisonMode) == 0x00C1);
static_assert(offsetof(UPCGCollapsePointsSettings, VisitOrder) == 0x00C2);
static_assert(offsetof(UPCGCollapsePointsSettings, VisitOrderAttribute) == 0x00C8);
static_assert(offsetof(UPCGCollapsePointsSettings, MergeWeightAttribute) == 0x00F8);
static_assert(offsetof(UPCGCollapsePointsSettings, AttributesToMerge) == 0x0120);
static_assert(offsetof(UPCGSpatialData, TargetActor) == 0x0038);
static_assert(offsetof(UPCGSpatialData, MetaData) == 0x0048);
static_assert(offsetof(UPCGSpatialData, CachedLastSelector) == 0x0058);
static_assert(offsetof(UPCGSpatialDataWithPointCache, CachedPointData) == 0x0080);
static_assert(offsetof(UPCGSpatialDataWithPointCache, CachedBoundedPointDataBoxes) == 0x0088);
static_assert(offsetof(UPCGSpatialDataWithPointCache, CachedBoundedPointData) == 0x0098);
static_assert(offsetof(UPCGCollisionShapeData, Transform) == 0x00D0);
static_assert(offsetof(UPCGCollisionShapeData, CachedBounds) == 0x0148);
static_assert(offsetof(UPCGCollisionShapeData, CachedStrictBounds) == 0x0180);
static_assert(offsetof(UPCGCombinePointsSettings, PointTransform) == 0x00C0);
static_assert(offsetof(UPCGComputeDataInterface, OutputPinLabel) == 0x0028);
static_assert(offsetof(UPCGComputeDataInterface, OutputPinLabelAlias) == 0x0030);
static_assert(offsetof(UPCGComputeDataInterface, DownstreamInputPinLabelAliases) == 0x0038);
static_assert(offsetof(UPCGComputeKernelSource, Source) == 0x0098);
static_assert(offsetof(FPCGPoint, Transform) == 0x0000);
static_assert(offsetof(FPCGPoint, BoundsMin) == 0x0068);
static_assert(offsetof(FPCGPoint, BoundsMax) == 0x0080);
static_assert(offsetof(FPCGPoint, Color) == 0x00A0);
static_assert(offsetof(UPCGCreatePointsSettings, PointsToCreate) == 0x00B8);
static_assert(offsetof(UPCGCreatePointsSettings, CoordinateSpace) == 0x00C8);
static_assert(offsetof(UPCGCreatePointsGridSettings, GridExtents) == 0x00B8);
static_assert(offsetof(UPCGCreatePointsGridSettings, CellSize) == 0x00D0);
static_assert(offsetof(UPCGCreatePointsGridSettings, CoordinateSpace) == 0x00EC);
static_assert(offsetof(UPCGCreatePointsGridSettings, PointPosition) == 0x00EF);
static_assert(offsetof(UPCGCullPointsOutsideActorBoundsSettings, Mode) == 0x00BC);
static_assert(offsetof(FPCGTaggedData, Data) == 0x0000);
static_assert(offsetof(FPCGTaggedData, Pin) == 0x0058);
static_assert(offsetof(FPCGDataCollection, TaggedData) == 0x0000);
static_assert(offsetof(UPCGDataAsset, Data) == 0x0028);
static_assert(offsetof(UPCGDataAsset, Name) == 0x0058);
static_assert(offsetof(FPCGDataForGPU, InputDataCollection) == 0x00A0);
static_assert(offsetof(FPCGSpawnerPrimitives, Primitives) == 0x0000);
static_assert(offsetof(FPCGSpawnerPrimitives, PrimitiveMeshBounds) == 0x0010);
static_assert(offsetof(FPCGSpawnerPrimitives, SelectionCDF) == 0x0020);
static_assert(offsetof(FPCGSpawnerPrimitives, AttributeIdOffsetStrides) == 0x0038);
static_assert(offsetof(FPCGSpawnerPrimitives, PrimitiveStringKeys) == 0x0050);
static_assert(offsetof(FPCGKernelAttributeIDAndType, Type) == 0x0004);
static_assert(offsetof(UPCGDataBinding, SourceComponent) == 0x0028);
static_assert(offsetof(UPCGDataBinding, OutputDataCollection) == 0x0030);
static_assert(offsetof(UPCGDataBinding, Graph) == 0x0060);
static_assert(offsetof(UPCGDataBinding, DataForGPU) == 0x0068);
static_assert(offsetof(UPCGDataBinding, MeshSpawnersToPrimitives) == 0x0138);
static_assert(offsetof(UPCGDataBinding, GlobalAttributeLookupTable) == 0x0188);
static_assert(offsetof(UPCGDataBinding, StringTable) == 0x01D8);
static_assert(offsetof(UPCGDataCollectionDataInterface, ProducerSettings) == 0x0048);
static_assert(offsetof(UPCGDataCollectionDataProvider, ProducerSettings) == 0x0028);
static_assert(offsetof(UPCGExternalDataSettings, AttributeMapping) == 0x00B8);
static_assert(offsetof(UPCGLoadDataTableSettings, DataTable) == 0x0108);
static_assert(offsetof(UPCGLoadDataTableSettings, OutputType) == 0x0130);
static_assert(offsetof(UPCGManagedResource, Crc) == 0x0028);
static_assert(offsetof(UPCGManagedComponent, GeneratedComponent) == 0x0038);
static_assert(offsetof(UPCGDeleteAttributesSettings, Operation) == 0x00B8);
static_assert(offsetof(UPCGDeleteAttributesSettings, Operator) == 0x00BC);
static_assert(offsetof(UPCGDeleteAttributesSettings, SelectedAttributes) == 0x00C0);
static_assert(offsetof(UPCGDeleteTagsSettings, Operation) == 0x00B8);
static_assert(offsetof(UPCGDeleteTagsSettings, Operator) == 0x00BC);
static_assert(offsetof(UPCGDeleteTagsSettings, SelectedTags) == 0x00C0);
static_assert(offsetof(UPCGDistanceSettings, OutputAttribute) == 0x00C0);
static_assert(offsetof(UPCGDistanceSettings, SourceShape) == 0x00F8);
static_assert(offsetof(UPCGDistanceSettings, TargetShape) == 0x00FC);
static_assert(offsetof(FPCGSubdivisionSubmodule, Symbol) == 0x0000);
static_assert(offsetof(FPCGSubdivisionSubmodule, DebugColor) == 0x0020);
static_assert(offsetof(FPCGSubdivisionModuleAttributeNames, SymbolAttributeName) == 0x0000);
static_assert(offsetof(FPCGSubdivisionModuleAttributeNames, SizeAttributeName) == 0x0008);
static_assert(offsetof(FPCGSubdivisionModuleAttributeNames, ScalableAttributeName) == 0x0014);
static_assert(offsetof(FPCGSubdivisionModuleAttributeNames, DebugColorAttributeName) == 0x0020);
static_assert(offsetof(FPCGGrammarSelection, GrammarString) == 0x0008);
static_assert(offsetof(FPCGGrammarSelection, GrammarAttribute) == 0x0018);
static_assert(offsetof(UPCGSubdivisionBaseSettings, ModulesInfo) == 0x00C0);
static_assert(offsetof(UPCGSubdivisionBaseSettings, ModulesInfoAttributeNames) == 0x00D0);
static_assert(offsetof(UPCGSubdivisionBaseSettings, GrammarSelection) == 0x00F8);
static_assert(offsetof(UPCGSubdivisionBaseSettings, SeedAttribute) == 0x0140);
static_assert(offsetof(UPCGSubdivisionBaseSettings, SymbolAttributeName) == 0x016C);
static_assert(offsetof(UPCGSubdivisionBaseSettings, SizeAttributeName) == 0x0178);
static_assert(offsetof(UPCGSubdivisionBaseSettings, ScalableAttributeName) == 0x0184);
static_assert(offsetof(UPCGSubdivisionBaseSettings, DebugColorAttributeName) == 0x0190);
static_assert(offsetof(UPCGDuplicateCrossSectionsSettings, ExtrudeVector) == 0x01A0);
static_assert(offsetof(UPCGDuplicateCrossSectionsSettings, ExtrudeVectorAttribute) == 0x01B8);
static_assert(offsetof(UPCGDuplicateCrossSectionsSettings, SplineIndexAttributeName) == 0x01E4);
static_assert(offsetof(UPCGDuplicatePointSettings, Direction) == 0x00C0);
static_assert(offsetof(UPCGDuplicatePointSettings, PointTransform) == 0x00E0);
static_assert(offsetof(UPCGEngineSettings, VolumeScale) == 0x0038);
static_assert(offsetof(UPCGFilterByAttributeSettings, Attribute) == 0x00B8);
static_assert(offsetof(UPCGFilterByAttributeSettings, Operator) == 0x00C0);
static_assert(offsetof(UPCGFilterElementsByIndexSettings, IndexSelectionAttribute) == 0x00C0);
static_assert(offsetof(UPCGFilterElementsByIndexSettings, SelectedIndices) == 0x00E8);
static_assert(offsetof(FPCGActorSelectorSettings, ActorFilter) == 0x0000);
static_assert(offsetof(FPCGActorSelectorSettings, ActorSelection) == 0x0004);
static_assert(offsetof(FPCGActorSelectorSettings, ActorSelectionTag) == 0x0008);
static_assert(offsetof(FPCGActorSelectorSettings, ActorSelectionClass) == 0x0010);
static_assert(offsetof(FPCGActorSelectorSettings, ActorReferenceSelector) == 0x0018);
static_assert(offsetof(UPCGGetActorPropertySettings, ActorSelector) == 0x00B8);
static_assert(offsetof(UPCGGetActorPropertySettings, ComponentClass) == 0x0108);
static_assert(offsetof(UPCGGetActorPropertySettings, PropertyName) == 0x0114);
static_assert(offsetof(UPCGGetActorPropertySettings, OutputAttributeName) == 0x0120);
static_assert(offsetof(FPCGDummyGetPropertyLevel2Struct, DoubleArrayProperty) == 0x0000);
static_assert(offsetof(FPCGDummyGetPropertyStruct, IntArrayProperty) == 0x0000);
static_assert(offsetof(FPCGDummyGetPropertyStruct, Level2Struct) == 0x0018);
static_assert(offsetof(APCGUnitTestDummyActor, NameProperty) == 0x02C4);
static_assert(offsetof(APCGUnitTestDummyActor, StringProperty) == 0x02D0);
static_assert(offsetof(APCGUnitTestDummyActor, EnumProperty) == 0x02E0);
static_assert(offsetof(APCGUnitTestDummyActor, VectorProperty) == 0x02E8);
static_assert(offsetof(APCGUnitTestDummyActor, Vector4Property) == 0x0300);
static_assert(offsetof(APCGUnitTestDummyActor, TransformProperty) == 0x0320);
static_assert(offsetof(APCGUnitTestDummyActor, RotatorProperty) == 0x0380);
static_assert(offsetof(APCGUnitTestDummyActor, QuatProperty) == 0x03A0);
static_assert(offsetof(APCGUnitTestDummyActor, SoftObjectPathProperty) == 0x03C0);
static_assert(offsetof(APCGUnitTestDummyActor, SoftClassPathProperty) == 0x03E0);
static_assert(offsetof(APCGUnitTestDummyActor, ClassProperty) == 0x0400);
static_assert(offsetof(APCGUnitTestDummyActor, ObjectProperty) == 0x0408);
static_assert(offsetof(APCGUnitTestDummyActor, Vector2Property) == 0x0410);
static_assert(offsetof(APCGUnitTestDummyActor, ColorProperty) == 0x0420);
static_assert(offsetof(APCGUnitTestDummyActor, LinearColorProperty) == 0x0424);
static_assert(offsetof(APCGUnitTestDummyActor, PCGColorProperty) == 0x0438);
static_assert(offsetof(APCGUnitTestDummyActor, ArrayOfIntsProperty) == 0x0458);
static_assert(offsetof(APCGUnitTestDummyActor, ArrayOfVectorsProperty) == 0x0468);
static_assert(offsetof(APCGUnitTestDummyActor, ArrayOfStructsProperty) == 0x0478);
static_assert(offsetof(APCGUnitTestDummyActor, ArrayOfObjectsProperty) == 0x0488);
static_assert(offsetof(APCGUnitTestDummyActor, DummyStruct) == 0x0498);
static_assert(offsetof(APCGUnitTestDummyActor, SetOfIntsProperty) == 0x04C0);
static_assert(offsetof(UPCGGetPropertyFromObjectPathSettings, ObjectPathsToExtract) == 0x00B8);
static_assert(offsetof(UPCGGetPropertyFromObjectPathSettings, InputSource) == 0x00C8);
static_assert(offsetof(UPCGGetPropertyFromObjectPathSettings, PropertyName) == 0x00F0);
static_assert(offsetof(UPCGGetPropertyFromObjectPathSettings, OutputAttributeName) == 0x00FC);
static_assert(offsetof(FPCGPinDependencyExpression, Expression) == 0x0000);
static_assert(offsetof(FPCGGraphTask, Inputs) == 0x0000);
static_assert(offsetof(FPCGGraphTask, ElementSource) == 0x0010);
static_assert(offsetof(FPCGGraphTask, NodePtr) == 0x0018);
static_assert(offsetof(FPCGGraphTask, CookedSettings) == 0x0040);
static_assert(offsetof(FPCGGraphTask, PinDependency) == 0x0060);
static_assert(offsetof(FPCGGraphTasks, GraphTasks) == 0x0000);
static_assert(offsetof(FPCGStackFrame, Object) == 0x0000);
static_assert(offsetof(FPCGStack, StackFrames) == 0x0008);
static_assert(offsetof(FPCGStackContext, Stacks) == 0x0008);
static_assert(offsetof(FPCGComputeGraphs, ComputeGraphs) == 0x0000);
static_assert(offsetof(UPCGGraphCompilationData, Tasks) == 0x0028);
static_assert(offsetof(UPCGGraphCompilationData, StackContexts) == 0x0078);
static_assert(offsetof(UPCGGraphCompilationData, ComputeGraphs) == 0x00C8);
static_assert(offsetof(UPCGHiGenGridSizeSettings, HiGenGridSize) == 0x00B8);
static_assert(offsetof(FPCGPinProperties, Label) == 0x0000);
static_assert(offsetof(FPCGPinProperties, Usage) == 0x0008);
static_assert(offsetof(FPCGPinProperties, AllowedTypes) == 0x000C);
static_assert(offsetof(FPCGPinProperties, PinStatus) == 0x0011);
static_assert(offsetof(UPCGLoadDataAssetSettings, Asset) == 0x00B8);
static_assert(offsetof(UPCGLoadDataAssetSettings, Pins) == 0x00E0);
static_assert(offsetof(UPCGLoadDataAssetSettings, AssetName) == 0x00F0);
static_assert(offsetof(UPCGLoadDataAssetSettings, AssetReferenceSelector) == 0x0108);
static_assert(offsetof(UPCGLoadDataAssetSettings, InputIndexTag) == 0x0130);
static_assert(offsetof(UPCGLoadDataAssetSettings, DataIndexTag) == 0x0138);
static_assert(offsetof(UPCGMetadataMakeRotatorSettings, InputSource1) == 0x00E8);
static_assert(offsetof(UPCGMetadataMakeRotatorSettings, InputSource2) == 0x0110);
static_assert(offsetof(UPCGMetadataMakeRotatorSettings, InputSource3) == 0x0138);
static_assert(offsetof(UPCGMetadataMakeRotatorSettings, Operation) == 0x0160);
static_assert(offsetof(FEnumSelector, Class) == 0x0000);
static_assert(offsetof(UPCGMultiSelectSettings, SelectionMode) == 0x00B8);
static_assert(offsetof(UPCGMultiSelectSettings, IntOptions) == 0x00C0);
static_assert(offsetof(UPCGMultiSelectSettings, StringSelection) == 0x00D0);
static_assert(offsetof(UPCGMultiSelectSettings, StringOptions) == 0x00E0);
static_assert(offsetof(UPCGMultiSelectSettings, EnumSelection) == 0x00F0);
static_assert(offsetof(UPCGMultiSelectSettings, CachedPinLabels) == 0x0100);
static_assert(offsetof(UPCGNormalToDensitySettings, Normal) == 0x00B8);
static_assert(offsetof(UPCGNormalToDensitySettings, DensityMode) == 0x00E0);
static_assert(offsetof(UPCGNumberOfElementsBaseSettings, OutputAttributeName) == 0x00B8);
static_assert(offsetof(UPCGSettingsWithDynamicInputs, DynamicInputPinProperties) == 0x00B8);
static_assert(offsetof(UPCGOuterIntersectionSettings, DensityFunction) == 0x00C8);
static_assert(offsetof(UPCGParseStringSettings, InputSource) == 0x00E8);
static_assert(offsetof(UPCGParseStringSettings, TargetType) == 0x0110);
static_assert(offsetof(FPCGWorldCommonQueryParams, CollisionChannel) == 0x0002);
static_assert(offsetof(FPCGWorldCommonQueryParams, ActorTagFilter) == 0x0004);
static_assert(offsetof(FPCGWorldCommonQueryParams, ActorTagsList) == 0x0008);
static_assert(offsetof(FPCGWorldCommonQueryParams, SelectLandscapeHits) == 0x0018);
static_assert(offsetof(UPCGPathfindingSettings, StartLocationAttribute) == 0x00C8);
static_assert(offsetof(UPCGPathfindingSettings, Start) == 0x00F0);
static_assert(offsetof(UPCGPathfindingSettings, GoalLocationAttribute) == 0x0110);
static_assert(offsetof(UPCGPathfindingSettings, Goal) == 0x0138);
static_assert(offsetof(UPCGPathfindingSettings, CostFunctionMode) == 0x0158);
static_assert(offsetof(UPCGPathfindingSettings, CostAttribute) == 0x0160);
static_assert(offsetof(UPCGPathfindingSettings, PathTraceParams) == 0x0198);
static_assert(offsetof(UPCGPathfindingSettings, SplineMode) == 0x021A);
static_assert(offsetof(UPCGPointNeighborhoodSettings, DistanceAttribute) == 0x00C4);
static_assert(offsetof(UPCGPointNeighborhoodSettings, AveragePositionAttribute) == 0x00D0);
static_assert(offsetof(UPCGPointNeighborhoodSettings, SetDensity) == 0x00D8);
static_assert(offsetof(UPCGPrintElementSettings, PrintString) == 0x00B8);
static_assert(offsetof(UPCGPrintElementSettings, Verbosity) == 0x00C8);
static_assert(offsetof(UPCGPrintElementSettings, CustomPrefix) == 0x00D0);
static_assert(offsetof(UPCGPrintGrammarSettings, Grammar) == 0x00B8);
static_assert(offsetof(UPCGProceduralISMComponent, LocalBounds) == 0x05C0);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, StaticMesh) == 0x0010);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, OverrideMaterials) == 0x0018);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, OverlayMaterial) == 0x0028);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, RuntimeVirtualTextures) == 0x0030);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, LocalBounds) == 0x0048);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, ComponentTags) == 0x0088);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, Mobility) == 0x0098);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, VirtualTextureRenderPassType) == 0x0099);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, LightingChannels) == 0x009A);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, CustomDepthStencilWriteMask) == 0x009B);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, ShadowCacheInvalidationBehavior) == 0x00B0);
static_assert(offsetof(FPCGProceduralISMComponentDescriptor, DetailMode) == 0x00B1);
static_assert(offsetof(UPCGManagedProceduralISMComponent, Descriptor) == 0x0060);
static_assert(offsetof(UPCGManagedProceduralISMComponent, RootLocation) == 0x0120);
static_assert(offsetof(UPCGReplaceTagsSettings, SelectedTags) == 0x00B8);
static_assert(offsetof(UPCGReplaceTagsSettings, ReplacedTags) == 0x00C8);
static_assert(offsetof(UPCGNamedRerouteUsageSettings, Declaration) == 0x00B8);
static_assert(offsetof(UPCGResetPointCenterSettings, PointCenterLocation) == 0x00B8);
static_assert(offsetof(UPCGSampleTextureSettings, TextureMappingMethod) == 0x00B8);
static_assert(offsetof(UPCGSampleTextureSettings, UVCoordinatesAttribute) == 0x00C0);
static_assert(offsetof(UPCGSampleTextureSettings, TilingMode) == 0x00E8);
static_assert(offsetof(UPCGSampleTextureSettings, DensityMergeFunction) == 0x00E9);
static_assert(offsetof(UPCGDataCollectionExporter, Data) == 0x0028);
static_assert(offsetof(FPCGAssetExporterParameters, AssetName) == 0x0008);
static_assert(offsetof(FPCGAssetExporterParameters, AssetPath) == 0x0018);
static_assert(offsetof(UPCGSaveDataAssetSettings, Pins) == 0x00B8);
static_assert(offsetof(UPCGSaveDataAssetSettings, CustomDataCollectionExporterClass) == 0x00C8);
static_assert(offsetof(UPCGSaveDataAssetSettings, Params) == 0x00D0);
static_assert(offsetof(UPCGSaveDataAssetSettings, AssetDescription) == 0x0100);
static_assert(offsetof(UPCGSaveDataAssetSettings, AssetColor) == 0x0110);
static_assert(offsetof(FPCGSelectGrammarCriterion, Key) == 0x0000);
static_assert(offsetof(FPCGSelectGrammarCriterion, Comparator) == 0x0008);
static_assert(offsetof(FPCGSelectGrammarCriterion, Grammar) == 0x0020);
static_assert(offsetof(FPCGSelectGrammarCriteriaAttributeNames, KeyAttributeName) == 0x0000);
static_assert(offsetof(FPCGSelectGrammarCriteriaAttributeNames, ComparatorAttributeName) == 0x0008);
static_assert(offsetof(FPCGSelectGrammarCriteriaAttributeNames, FirstValueAttributeName) == 0x0010);
static_assert(offsetof(FPCGSelectGrammarCriteriaAttributeNames, SecondValueAttributeName) == 0x0018);
static_assert(offsetof(FPCGSelectGrammarCriteriaAttributeNames, GrammarAttributeName) == 0x0020);
static_assert(offsetof(UPCGSelectGrammarSettings, Key) == 0x00BC);
static_assert(offsetof(UPCGSelectGrammarSettings, KeyAttribute) == 0x00C8);
static_assert(offsetof(UPCGSelectGrammarSettings, ComparedValueAttribute) == 0x00F0);
static_assert(offsetof(UPCGSelectGrammarSettings, Criteria) == 0x0120);
static_assert(offsetof(UPCGSelectGrammarSettings, CriteriaAttributeNames) == 0x0134);
static_assert(offsetof(UPCGSelectGrammarSettings, OutputGrammarAttribute) == 0x0160);
static_assert(offsetof(UPCGSortAttributesSettings, InputSource) == 0x00B8);
static_assert(offsetof(UPCGSortAttributesSettings, SortMethod) == 0x00E0);
static_assert(offsetof(UPCGSortTagsSettings, Tag) == 0x00B8);
static_assert(offsetof(UPCGSortTagsSettings, SortMethod) == 0x00C0);
static_assert(offsetof(UPCGSpawnSplineSettings, SplineComponent) == 0x00B8);
static_assert(offsetof(UPCGSpawnSplineSettings, SpawnComponentFromAttributeName) == 0x00C8);
static_assert(offsetof(UPCGSpawnSplineSettings, TargetActor) == 0x00F0);
static_assert(offsetof(UPCGSpawnSplineSettings, PostProcessFunctionNames) == 0x0118);
static_assert(offsetof(UPCGSpawnSplineSettings, PropertyOverrideDescriptions) == 0x0128);
static_assert(offsetof(UPCGSpawnSplineSettings, ComponentReferenceAttributeName) == 0x013C);
static_assert(offsetof(FPCGSplineMeshParams, ForwardAxis) == 0x0000);
static_assert(offsetof(FPCGSplineMeshParams, SplineUpDir) == 0x0008);
static_assert(offsetof(FPCGSplineMeshParams, StartPosition) == 0x0030);
static_assert(offsetof(FPCGSplineMeshParams, StartTangent) == 0x0048);
static_assert(offsetof(FPCGSplineMeshParams, StartScale) == 0x0068);
static_assert(offsetof(FPCGSplineMeshParams, EndPosition) == 0x0078);
static_assert(offsetof(FPCGSplineMeshParams, EndTangent) == 0x0090);
static_assert(offsetof(FPCGSplineMeshParams, EndScale) == 0x00B0);
static_assert(offsetof(UPCGSpawnSplineMeshSettings, SplineMeshDescriptor) == 0x00B8);
static_assert(offsetof(UPCGSpawnSplineMeshSettings, SplineMeshParams) == 0x02E8);
static_assert(offsetof(UPCGSpawnSplineMeshSettings, TargetActor) == 0x03B0);
static_assert(offsetof(UPCGSpawnSplineMeshSettings, PostProcessFunctionNames) == 0x03D8);
static_assert(offsetof(UPCGSpawnSplineMeshSettings, SplineMeshOverrideDescriptions) == 0x03F0);
static_assert(offsetof(UPCGReverseSplineSettings, Operation) == 0x00B8);
static_assert(offsetof(UPCGSplitPointsSettings, SplitAxis) == 0x00BC);
static_assert(offsetof(UPCGStaticMeshSpawnerDataInterface, Settings) == 0x0048);
static_assert(offsetof(UPCGStaticMeshSpawnerDataProvider, Settings) == 0x0028);
static_assert(offsetof(UPCGStaticMeshSpawnerDataProvider, AttributeIdOffsetStrides) == 0x0030);
static_assert(offsetof(UPCGStaticMeshSpawnerDataProvider, PrimitiveStringKeys) == 0x0040);
static_assert(offsetof(UPCGStaticMeshSpawnerDataProvider, PrimitiveMeshBounds) == 0x0050);
static_assert(offsetof(UPCGStaticMeshSpawnerDataProvider, SelectionCDF) == 0x0060);
static_assert(offsetof(UPCGSubdivideSegmentSettings, SubdivisionAxis) == 0x0198);
static_assert(offsetof(UPCGSubdivideSegmentSettings, FlipAxisAttribute) == 0x01A0);
static_assert(offsetof(UPCGSubdivideSegmentSettings, ModuleIndexAttributeName) == 0x01CC);
static_assert(offsetof(UPCGSubdivideSegmentSettings, IsFirstAttributeName) == 0x01D8);
static_assert(offsetof(UPCGSubdivideSegmentSettings, IsFinalAttributeName) == 0x01E0);
static_assert(offsetof(UPCGSubdivideSegmentSettings, ExtremityNeighborIndexAttributeName) == 0x01EC);
static_assert(offsetof(UPCGSubdivideSplineSettings, ModuleHeightAttribute) == 0x01A8);
static_assert(offsetof(UPCGSubdivideSplineSettings, ModuleIndexAttributeName) == 0x01D4);
static_assert(offsetof(UPCGSubdivideSplineSettings, IsFirstAttributeName) == 0x01E0);
static_assert(offsetof(UPCGSubdivideSplineSettings, IsFinalAttributeName) == 0x01E8);
static_assert(offsetof(UPCGSwitchSettings, SelectionMode) == 0x00B8);
static_assert(offsetof(UPCGSwitchSettings, IntOptions) == 0x00C0);
static_assert(offsetof(UPCGSwitchSettings, StringSelection) == 0x00D0);
static_assert(offsetof(UPCGSwitchSettings, StringOptions) == 0x00E0);
static_assert(offsetof(UPCGSwitchSettings, EnumSelection) == 0x00F0);
static_assert(offsetof(UPCGUserParameterGetSettings, PropertyGuid) == 0x00B8);
static_assert(offsetof(UPCGUserParameterGetSettings, PropertyName) == 0x00C8);
static_assert(offsetof(UPCGGenericUserParameterGetSettings, PropertyPath) == 0x00B8);
static_assert(offsetof(UPCGGenericUserParameterGetSettings, OutputAttributeName) == 0x00CC);
static_assert(offsetof(UPCGGenericUserParameterGetSettings, Source) == 0x00D4);
static_assert(offsetof(UPCGUserParametersData, UserParameters) == 0x0038);
static_assert(offsetof(UPCGUserParametersData, UpstreamData) == 0x0048);
static_assert(offsetof(UPCGVisualizeAttributeSettings, AttributeSource) == 0x00B8);
static_assert(offsetof(UPCGVisualizeAttributeSettings, CustomPrefixString) == 0x00E0);
static_assert(offsetof(UPCGVisualizeAttributeSettings, LocalOffset) == 0x00F8);
static_assert(offsetof(UPCGVisualizeAttributeSettings, Color) == 0x0110);
static_assert(offsetof(UPCGCopyPointsDataInterface, Settings) == 0x0048);
static_assert(offsetof(UPCGCopyPointsDataProvider, Settings) == 0x0028);
static_assert(offsetof(UPCGCustomKernelDataInterface, Settings) == 0x0028);
static_assert(offsetof(UPCGInstanceDataInterface, InputPinProvidingData) == 0x0048);
static_assert(offsetof(UPCGInstanceDataInterface, ProducerSettings) == 0x0050);
static_assert(offsetof(UPCGInstanceDataProvider, Primitives) == 0x0028);
static_assert(offsetof(FPCGKernelAttributeKey, Name) == 0x0000);
static_assert(offsetof(FPCGKernelAttributeKey, Type) == 0x0008);
static_assert(offsetof(FPCGPinPropertiesGPUStruct, InitializationMode) == 0x0000);
static_assert(offsetof(FPCGPinPropertiesGPUStruct, PinsToInititalizeFrom) == 0x0008);
static_assert(offsetof(FPCGPinPropertiesGPUStruct, DataCountMode) == 0x0018);
static_assert(offsetof(FPCGPinPropertiesGPUStruct, DataMultiplicity) == 0x0019);
static_assert(offsetof(FPCGPinPropertiesGPUStruct, ElementCountMode) == 0x0020);
static_assert(offsetof(FPCGPinPropertiesGPUStruct, ElementMultiplicity) == 0x0021);
static_assert(offsetof(FPCGPinPropertiesGPUStruct, AttributeInheritanceMode) == 0x0028);
static_assert(offsetof(FPCGPinPropertiesGPUStruct, CreatedKernelAttributeKeys) == 0x0030);
static_assert(offsetof(FPCGPinPropertiesGPU, PropertiesGPU) == 0x0018);
static_assert(offsetof(UPCGCustomHLSLSettings, KernelType) == 0x00C0);
static_assert(offsetof(UPCGCustomHLSLSettings, DispatchThreadCount) == 0x00C8);
static_assert(offsetof(UPCGCustomHLSLSettings, ThreadCountInputPinLabels) == 0x00D8);
static_assert(offsetof(UPCGCustomHLSLSettings, InputPins) == 0x00E8);
static_assert(offsetof(UPCGCustomHLSLSettings, OutputPins) == 0x00F8);
static_assert(offsetof(UPCGCustomHLSLSettings, ShaderFunctions) == 0x0110);
static_assert(offsetof(UPCGCustomHLSLSettings, ShaderSource) == 0x0120);
static_assert(offsetof(UPCGCustomHLSLSettings, InputDeclarations) == 0x0130);
static_assert(offsetof(UPCGCustomHLSLSettings, OutputDeclarations) == 0x0140);
static_assert(offsetof(UPCGCustomHLSLSettings, HelperDeclarations) == 0x0150);
static_assert(offsetof(UPCGComputeGraph, GlobalAttributeLookupTable) == 0x0208);
static_assert(offsetof(UPCGComputeGraph, StringTable) == 0x0258);
static_assert(offsetof(UPCGCollisionWrapperData, PointData) == 0x0080);
static_assert(offsetof(UPCGCollisionWrapperData, CollisionSelector) == 0x0088);
static_assert(offsetof(UPCGCollisionWrapperData, CollisionQueryFlag) == 0x00B0);
static_assert(offsetof(UPCGDifferenceData, Source) == 0x00D8);
static_assert(offsetof(UPCGDifferenceData, Difference) == 0x00E0);
static_assert(offsetof(UPCGDifferenceData, DifferencesUnion) == 0x00E8);
static_assert(offsetof(UPCGDifferenceData, DensityFunction) == 0x00F0);
static_assert(offsetof(UPCGIntersectionData, DensityFunction) == 0x00D0);
static_assert(offsetof(UPCGIntersectionData, A) == 0x00D8);
static_assert(offsetof(UPCGIntersectionData, B) == 0x00E0);
static_assert(offsetof(UPCGIntersectionData, CachedBounds) == 0x00E8);
static_assert(offsetof(UPCGIntersectionData, CachedStrictBounds) == 0x0120);
static_assert(offsetof(UPCGSurfaceData, Transform) == 0x00D0);
static_assert(offsetof(UPCGSurfaceData, LocalBounds) == 0x0130);
static_assert(offsetof(UPCGLandscapeData, Bounds) == 0x0178);
static_assert(offsetof(UPCGLandscapeData, DataProps) == 0x01B0);
static_assert(offsetof(UPCGLandscapeSplineData, Spline) == 0x00D0);
static_assert(offsetof(UPCGPointData, Points) == 0x0080);
static_assert(offsetof(UPCGPrimitiveData, VoxelSize) == 0x00D0);
static_assert(offsetof(UPCGPrimitiveData, Primitive) == 0x00E8);
static_assert(offsetof(UPCGPrimitiveData, CachedBounds) == 0x00F0);
static_assert(offsetof(UPCGPrimitiveData, CachedStrictBounds) == 0x0128);
static_assert(offsetof(FPCGProjectionParams, ColorBlendMode) == 0x0003);
static_assert(offsetof(FPCGProjectionParams, AttributeList) == 0x0008);
static_assert(offsetof(FPCGProjectionParams, AttributeMode) == 0x0018);
static_assert(offsetof(FPCGProjectionParams, AttributeMergeOperation) == 0x0019);
static_assert(offsetof(FPCGProjectionParams, TagMergeOperation) == 0x001A);
static_assert(offsetof(UPCGProjectionData, Source) == 0x00D0);
static_assert(offsetof(UPCGProjectionData, Target) == 0x00D8);
static_assert(offsetof(UPCGProjectionData, CachedBounds) == 0x00E0);
static_assert(offsetof(UPCGProjectionData, CachedStrictBounds) == 0x0118);
static_assert(offsetof(UPCGProjectionData, ProjectionParams) == 0x0150);
static_assert(offsetof(UPCGBaseTextureData, ColorChannel) == 0x0169);
static_assert(offsetof(UPCGBaseTextureData, Filter) == 0x016A);
static_assert(offsetof(UPCGBaseTextureData, Tiling) == 0x0178);
static_assert(offsetof(UPCGBaseTextureData, CenterOffset) == 0x0188);
static_assert(offsetof(UPCGBaseTextureData, TileBounds) == 0x01A0);
static_assert(offsetof(UPCGBaseTextureData, ColorData) == 0x01C8);
static_assert(offsetof(UPCGBaseTextureData, Bounds) == 0x01D8);
static_assert(offsetof(UPCGRenderTargetData, RenderTarget) == 0x0218);
static_assert(offsetof(FPCGSplineStruct, SplineCurves) == 0x0000);
static_assert(offsetof(FPCGSplineStruct, Transform) == 0x0070);
static_assert(offsetof(FPCGSplineStruct, DefaultUpVector) == 0x00D0);
static_assert(offsetof(FPCGSplineStruct, LocalBounds) == 0x00F0);
static_assert(offsetof(FPCGSplineStruct, Bounds) == 0x0128);
static_assert(offsetof(UPCGSplineData, SplineStruct) == 0x00D0);
static_assert(offsetof(UPCGSplineData, CachedBounds) == 0x0230);
static_assert(offsetof(UPCGSplineProjectionData, ProjectedPosition) == 0x0170);
static_assert(offsetof(UPCGSplineInteriorSurfaceData, SplineStruct) == 0x0170);
static_assert(offsetof(UPCGSplineInteriorSurfaceData, CachedBounds) == 0x02D0);
static_assert(offsetof(UPCGSplineInteriorSurfaceData, CachedSplinePoints) == 0x0308);
static_assert(offsetof(UPCGSplineInteriorSurfaceData, CachedSplinePoints2D) == 0x0318);
static_assert(offsetof(UPCGTextureData, Texture) == 0x0218);
static_assert(offsetof(UPCGUnionData, Data) == 0x00D0);
static_assert(offsetof(UPCGUnionData, FirstNonTrivialTransformData) == 0x00E0);
static_assert(offsetof(UPCGUnionData, UnionType) == 0x00E8);
static_assert(offsetof(UPCGUnionData, DensityFunction) == 0x00E9);
static_assert(offsetof(UPCGUnionData, CachedBounds) == 0x00F0);
static_assert(offsetof(UPCGUnionData, CachedStrictBounds) == 0x0128);
static_assert(offsetof(UPCGVolumeData, VoxelSize) == 0x00D0);
static_assert(offsetof(UPCGVolumeData, Volume) == 0x00E8);
static_assert(offsetof(UPCGVolumeData, Bounds) == 0x00F0);
static_assert(offsetof(UPCGVolumeData, StrictBounds) == 0x0128);
static_assert(offsetof(UPCGWorldVolumetricData, World) == 0x0168);
static_assert(offsetof(UPCGWorldVolumetricData, OriginatingComponent) == 0x0170);
static_assert(offsetof(UPCGWorldVolumetricData, QueryParams) == 0x0178);
static_assert(offsetof(FPCGWorldRayHitQueryParams, RayOrigin) == 0x0088);
static_assert(offsetof(FPCGWorldRayHitQueryParams, RayDirection) == 0x00A0);
static_assert(offsetof(UPCGWorldRayHitData, World) == 0x0168);
static_assert(offsetof(UPCGWorldRayHitData, OriginatingComponent) == 0x0170);
static_assert(offsetof(UPCGWorldRayHitData, Bounds) == 0x0178);
static_assert(offsetof(UPCGWorldRayHitData, QueryParams) == 0x01B0);
static_assert(offsetof(UPCGMetadataBitwiseSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataBitwiseSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataBitwiseSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataBooleanSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataBooleanSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataBooleanSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataBreakTransformSettings, InputSource) == 0x00E8);
static_assert(offsetof(UPCGMetadataBreakVectorSettings, InputSource) == 0x00E8);
static_assert(offsetof(UPCGMetadataCompareSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataCompareSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataCompareSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataMakeTransformSettings, InputSource1) == 0x00E8);
static_assert(offsetof(UPCGMetadataMakeTransformSettings, InputSource2) == 0x0110);
static_assert(offsetof(UPCGMetadataMakeTransformSettings, InputSource3) == 0x0138);
static_assert(offsetof(UPCGMetadataMakeVectorSettings, InputSource1) == 0x00E8);
static_assert(offsetof(UPCGMetadataMakeVectorSettings, InputSource2) == 0x0110);
static_assert(offsetof(UPCGMetadataMakeVectorSettings, InputSource3) == 0x0138);
static_assert(offsetof(UPCGMetadataMakeVectorSettings, InputSource4) == 0x0160);
static_assert(offsetof(UPCGMetadataMakeVectorSettings, OutputType) == 0x0188);
static_assert(offsetof(UPCGMetadataMakeVectorSettings, MakeVector3Op) == 0x0189);
static_assert(offsetof(UPCGMetadataMakeVectorSettings, MakeVector4Op) == 0x018A);
static_assert(offsetof(UPCGMetadataMathsSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataMathsSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataMathsSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataMathsSettings, InputSource3) == 0x0140);
static_assert(offsetof(UPCGMetadataPartitionSettings, PartitionAttributeSelectors) == 0x00B8);
static_assert(offsetof(UPCGMetadataPartitionSettings, PartitionAttributeNames) == 0x00C8);
static_assert(offsetof(UPCGMetadataPartitionSettings, PartitionIndexAttributeName) == 0x00DC);
static_assert(offsetof(UPCGMetadataRenameSettings, AttributeToRename) == 0x00B8);
static_assert(offsetof(UPCGMetadataRenameSettings, NewAttributeName) == 0x00C0);
static_assert(offsetof(UPCGMetadataRotatorSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataRotatorSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataRotatorSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataRotatorSettings, InputSource3) == 0x0140);
static_assert(offsetof(UPCGMetadataStringOpSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataStringOpSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataStringOpSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataStringOpSettings, InputSource3) == 0x0140);
static_assert(offsetof(UPCGMetadataTransformSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataTransformSettings, TransformLerpMode) == 0x00EA);
static_assert(offsetof(UPCGMetadataTransformSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataTransformSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataTransformSettings, InputSource3) == 0x0140);
static_assert(offsetof(UPCGMetadataTrigSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataTrigSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataTrigSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataVectorSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGMetadataVectorSettings, InputSource1) == 0x00F0);
static_assert(offsetof(UPCGMetadataVectorSettings, InputSource2) == 0x0118);
static_assert(offsetof(UPCGMetadataVectorSettings, InputSource3) == 0x0140);
static_assert(offsetof(UPCGAttributeGetFromPointIndexSettings, InputSource) == 0x00B8);
static_assert(offsetof(UPCGAttributeGetFromPointIndexSettings, OutputAttributeName) == 0x00E4);
static_assert(offsetof(UPCGAttributeNoiseSettings, InputSource) == 0x00B8);
static_assert(offsetof(UPCGAttributeNoiseSettings, OutputTarget) == 0x00E0);
static_assert(offsetof(UPCGAttributeNoiseSettings, Mode) == 0x0108);
static_assert(offsetof(UPCGAttributeReduceSettings, InputSource) == 0x00B8);
static_assert(offsetof(UPCGAttributeReduceSettings, OutputAttributeName) == 0x00E0);
static_assert(offsetof(UPCGAttributeReduceSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGAttributeReduceSettings, JoinDelimiter) == 0x00F0);
static_assert(offsetof(UPCGAttributeSelectSettings, InputSource) == 0x00B8);
static_assert(offsetof(UPCGAttributeSelectSettings, OutputAttributeName) == 0x00E0);
static_assert(offsetof(UPCGAttributeSelectSettings, Operation) == 0x00E8);
static_assert(offsetof(UPCGAttributeSelectSettings, Axis) == 0x00EC);
static_assert(offsetof(UPCGAttributeSelectSettings, CustomAxis) == 0x00F0);
static_assert(offsetof(UPCGBoundsModifierSettings, Mode) == 0x00B8);
static_assert(offsetof(UPCGBoundsModifierSettings, BoundsMin) == 0x00C0);
static_assert(offsetof(UPCGBoundsModifierSettings, BoundsMax) == 0x00D8);
static_assert(offsetof(UPCGCopyPointsSettings, RotationInheritance) == 0x00B8);
static_assert(offsetof(UPCGCopyPointsSettings, ScaleInheritance) == 0x00B9);
static_assert(offsetof(UPCGCopyPointsSettings, ColorInheritance) == 0x00BA);
static_assert(offsetof(UPCGCopyPointsSettings, SeedInheritance) == 0x00BB);
static_assert(offsetof(UPCGCopyPointsSettings, AttributeInheritance) == 0x00BC);
static_assert(offsetof(UPCGCopyPointsSettings, TagInheritance) == 0x00BD);
static_assert(offsetof(UPCGAddAttributeSettings, InputSource) == 0x00B8);
static_assert(offsetof(UPCGAddAttributeSettings, OutputTarget) == 0x00E0);
static_assert(offsetof(UPCGAddAttributeSettings, AttributeTypes) == 0x0110);
static_assert(offsetof(UPCGCreateAttributeSetSettings, AttributeTypes) == 0x00C0);
static_assert(offsetof(UPCGCreateAttributeSetSettings, OutputTarget) == 0x0230);
static_assert(offsetof(UPCGCreateCollisionDataSettings, CollisionAttribute) == 0x00B8);
static_assert(offsetof(UPCGCreateCollisionDataSettings, CollisionQueryFlag) == 0x00E0);
static_assert(offsetof(UPCGCreatePointsSphereSettings, SphereGeneration) == 0x00B8);
static_assert(offsetof(UPCGCreatePointsSphereSettings, CoordinateSpace) == 0x00B9);
static_assert(offsetof(UPCGCreatePointsSphereSettings, PointOrientation) == 0x00BA);
static_assert(offsetof(UPCGCreatePointsSphereSettings, Origin) == 0x00C0);
static_assert(offsetof(UPCGCreateSplineSettings, Mode) == 0x00B8);
static_assert(offsetof(UPCGCreateSplineSettings, ArriveTangentAttribute) == 0x00BC);
static_assert(offsetof(UPCGCreateSplineSettings, LeaveTangentAttribute) == 0x00C4);
static_assert(offsetof(UPCGCreateSplineSettings, TargetActor) == 0x00D0);
static_assert(offsetof(UPCGCreateSplineSettings, PostProcessFunctionNames) == 0x00F8);
static_assert(offsetof(UPCGCreateTargetActor, TemplateActor) == 0x00B8);
static_assert(offsetof(UPCGCreateTargetActor, AttachOptions) == 0x00C0);
static_assert(offsetof(UPCGCreateTargetActor, RootActor) == 0x00C8);
static_assert(offsetof(UPCGCreateTargetActor, ActorLabel) == 0x00F0);
static_assert(offsetof(UPCGCreateTargetActor, ActorPivot) == 0x0100);
static_assert(offsetof(UPCGCreateTargetActor, PropertyOverrideDescriptions) == 0x0160);
static_assert(offsetof(UPCGCreateTargetActor, PostProcessFunctionNames) == 0x0170);
static_assert(offsetof(UPCGCreateTargetActor, TemplateActorClass) == 0x0180);
static_assert(offsetof(FPCGComponentSelectorSettings, ComponentSelection) == 0x0000);
static_assert(offsetof(FPCGComponentSelectorSettings, ComponentSelectionTag) == 0x0004);
static_assert(offsetof(FPCGComponentSelectorSettings, ComponentSelectionClass) == 0x0010);
static_assert(offsetof(UPCGDataFromActorSettings, ActorSelector) == 0x00B8);
static_assert(offsetof(UPCGDataFromActorSettings, ComponentSelector) == 0x0100);
static_assert(offsetof(UPCGDataFromActorSettings, Mode) == 0x0130);
static_assert(offsetof(UPCGDataFromActorSettings, ExpectedPins) == 0x0140);
static_assert(offsetof(UPCGDataFromActorSettings, PropertyName) == 0x0150);
static_assert(offsetof(UPCGDataNumSettings, OutputAttributeName) == 0x00B8);
static_assert(offsetof(UPCGDataTableRowToParamDataSettings, RowName) == 0x00B8);
static_assert(offsetof(UPCGDataTableRowToParamDataSettings, DataTable) == 0x00C0);
static_assert(offsetof(UPCGDebugSettings, TargetActor) == 0x00B8);
static_assert(offsetof(UPCGDifferenceSettings, DensityFunction) == 0x00B8);
static_assert(offsetof(UPCGDifferenceSettings, Mode) == 0x00B9);
static_assert(offsetof(UPCGBlueprintElement, CustomInputPins) == 0x0030);
static_assert(offsetof(UPCGBlueprintElement, CustomOutputPins) == 0x0040);
static_assert(offsetof(UPCGBlueprintSettings, BlueprintElementType) == 0x00B8);
static_assert(offsetof(UPCGBlueprintSettings, BlueprintElementInstance) == 0x00C0);
static_assert(offsetof(UPCGFilterByIndexSettings, SelectedIndices) == 0x00C0);
static_assert(offsetof(UPCGFilterByTagSettings, Operation) == 0x00B8);
static_assert(offsetof(UPCGFilterByTagSettings, Operator) == 0x00BC);
static_assert(offsetof(UPCGFilterByTagSettings, SelectedTags) == 0x00C0);
static_assert(offsetof(UPCGFilterByTypeSettings, TargetType) == 0x00B8);
static_assert(offsetof(UPCGIndirectionSettings, ProxyInterfaceMode) == 0x00B8);
static_assert(offsetof(UPCGIndirectionSettings, SettingsClass) == 0x00C0);
static_assert(offsetof(UPCGIndirectionSettings, BlueprintElementClass) == 0x00C8);
static_assert(offsetof(UPCGIndirectionSettings, Settings) == 0x00D0);
static_assert(offsetof(UPCGInnerIntersectionSettings, DensityFunction) == 0x00B8);
static_assert(offsetof(UPCGSubgraphSettings, SubgraphInstance) == 0x00B8);
static_assert(offsetof(UPCGSubgraphSettings, SubgraphOverride) == 0x00C0);
static_assert(offsetof(UPCGLoopSettings, LoopPins) == 0x00D0);
static_assert(offsetof(UPCGLoopSettings, FeedbackPins) == 0x00E0);
static_assert(offsetof(UPCGMatchAndSetAttributesSettings, InputAttribute) == 0x00C0);
static_assert(offsetof(UPCGMatchAndSetAttributesSettings, MatchAttribute) == 0x00E8);
static_assert(offsetof(UPCGMatchAndSetAttributesSettings, MaxDistanceMode) == 0x00F4);
static_assert(offsetof(UPCGMatchAndSetAttributesSettings, MaxDistanceForNearestMatch) == 0x0100);
static_assert(offsetof(UPCGMatchAndSetAttributesSettings, MaxDistanceInputAttribute) == 0x0270);
static_assert(offsetof(UPCGMatchAndSetAttributesSettings, InputWeightAttribute) == 0x02A0);
static_assert(offsetof(UPCGMatchAndSetAttributesSettings, WeightAttribute) == 0x02CC);
static_assert(offsetof(UPCGPointExtentsModifierSettings, Extents) == 0x00B8);
static_assert(offsetof(UPCGPointExtentsModifierSettings, Mode) == 0x00D0);
static_assert(offsetof(UPCGPointFromMeshSettings, StaticMesh) == 0x00B8);
static_assert(offsetof(UPCGPointFromMeshSettings, MeshPathAttributeName) == 0x00E0);
static_assert(offsetof(UPCGPointMatchAndSetSettings, MatchAndSetType) == 0x00B8);
static_assert(offsetof(UPCGPointMatchAndSetSettings, MatchAndSetInstance) == 0x00C0);
static_assert(offsetof(UPCGPointMatchAndSetSettings, SetTarget) == 0x00C8);
static_assert(offsetof(UPCGPointMatchAndSetSettings, SetTargetType) == 0x00F0);
static_assert(offsetof(UPCGProjectionSettings, ProjectionParams) == 0x00B8);
static_assert(offsetof(FPCGSelfPruningParameters, PruningType) == 0x0000);
static_assert(offsetof(FPCGSelfPruningParameters, ComparisonSource) == 0x0008);
static_assert(offsetof(FPCGSelfPruningParameters, CollisionAttribute) == 0x0038);
static_assert(offsetof(FPCGSelfPruningParameters, CollisionQueryFlag) == 0x0060);
static_assert(offsetof(UPCGSelfPruningSettings, Parameters) == 0x00B8);
static_assert(offsetof(UPCGSpatialNoiseSettings, Mode) == 0x00B8);
static_assert(offsetof(UPCGSpatialNoiseSettings, EdgeMask2DMode) == 0x00BC);
static_assert(offsetof(UPCGSpatialNoiseSettings, ValueTarget) == 0x00D0);
static_assert(offsetof(UPCGSpatialNoiseSettings, RandomOffset) == 0x00F8);
static_assert(offsetof(UPCGSpatialNoiseSettings, Transform) == 0x0110);
static_assert(offsetof(UPCGSpatialNoiseSettings, VoronoiCellIDTarget) == 0x0178);
static_assert(offsetof(UPCGSpawnActorSettings, PostSpawnFunctionNames) == 0x00B8);
static_assert(offsetof(UPCGSpawnActorSettings, Option) == 0x00C8);
static_assert(offsetof(UPCGSpawnActorSettings, GenerationTrigger) == 0x00CA);
static_assert(offsetof(UPCGSpawnActorSettings, TagsToAddOnActors) == 0x00D0);
static_assert(offsetof(UPCGSpawnActorSettings, TemplateActor) == 0x00E0);
static_assert(offsetof(UPCGSpawnActorSettings, SpawnedActorPropertyOverrideDescriptions) == 0x00E8);
static_assert(offsetof(UPCGSpawnActorSettings, RootActor) == 0x00F8);
static_assert(offsetof(UPCGSpawnActorSettings, AttachOptions) == 0x0120);
static_assert(offsetof(UPCGSpawnActorSettings, SpawnAttribute) == 0x0128);
static_assert(offsetof(UPCGSpawnActorSettings, TemplateActorClass) == 0x0138);
static_assert(offsetof(UPCGNode, NodeTitle) == 0x0028);
static_assert(offsetof(UPCGNode, SettingsInterface) == 0x0030);
static_assert(offsetof(UPCGNode, OutboundNodes) == 0x0038);
static_assert(offsetof(UPCGNode, InboundEdges) == 0x0048);
static_assert(offsetof(UPCGNode, OutboundEdges) == 0x0058);
static_assert(offsetof(UPCGNode, InputPins) == 0x0068);
static_assert(offsetof(UPCGNode, OutputPins) == 0x0078);
static_assert(offsetof(FPCGSplineSamplerParams, Dimension) == 0x0000);
static_assert(offsetof(FPCGSplineSamplerParams, Mode) == 0x0001);
static_assert(offsetof(FPCGSplineSamplerParams, Fill) == 0x0002);
static_assert(offsetof(FPCGSplineSamplerParams, InteriorOrientation) == 0x0031);
static_assert(offsetof(FPCGSplineSamplerParams, InteriorDensityFalloffCurve) == 0x0038);
static_assert(offsetof(FPCGSplineSamplerParams, NextDirectionDeltaAttribute) == 0x00C4);
static_assert(offsetof(FPCGSplineSamplerParams, CurvatureAttribute) == 0x00D0);
static_assert(offsetof(FPCGSplineSamplerParams, SegmentIndexAttribute) == 0x00DC);
static_assert(offsetof(FPCGSplineSamplerParams, SubsegmentIndexAttribute) == 0x00E8);
static_assert(offsetof(FPCGSplineSamplerParams, ArriveTangentAttribute) == 0x00F4);
static_assert(offsetof(FPCGSplineSamplerParams, LeaveTangentAttribute) == 0x00FC);
static_assert(offsetof(FPCGSplineSamplerParams, AlphaAttribute) == 0x0108);
static_assert(offsetof(FPCGSplineSamplerParams, DistanceAttribute) == 0x0114);
static_assert(offsetof(FPCGSplineSamplerParams, InputKeyAttribute) == 0x0120);
static_assert(offsetof(FPCGSplineSamplerParams, SeedingMode) == 0x0130);
static_assert(offsetof(UPCGSplineSamplerSettings, SamplerParams) == 0x00B8);
static_assert(offsetof(UPCGStaticMeshSpawnerSettings, MeshSelectorType) == 0x00B8);
static_assert(offsetof(UPCGStaticMeshSpawnerSettings, MeshSelectorParameters) == 0x00C0);
static_assert(offsetof(UPCGStaticMeshSpawnerSettings, InstanceDataPackerType) == 0x00D0);
static_assert(offsetof(UPCGStaticMeshSpawnerSettings, InstanceDataPackerParameters) == 0x00D8);
static_assert(offsetof(UPCGStaticMeshSpawnerSettings, StaticMeshComponentPropertyOverrides) == 0x00E0);
static_assert(offsetof(UPCGStaticMeshSpawnerSettings, OutAttributeName) == 0x00F0);
static_assert(offsetof(UPCGStaticMeshSpawnerSettings, TargetActor) == 0x0100);
static_assert(offsetof(UPCGStaticMeshSpawnerSettings, PostProcessFunctionNames) == 0x0128);
static_assert(offsetof(UPCGSurfaceSamplerSettings, PointExtents) == 0x00C0);
static_assert(offsetof(UPCGTextureSamplerSettings, Transform) == 0x00C0);
static_assert(offsetof(UPCGTextureSamplerSettings, ColorChannel) == 0x0129);
static_assert(offsetof(UPCGTextureSamplerSettings, Filter) == 0x012A);
static_assert(offsetof(UPCGTextureSamplerSettings, Tiling) == 0x0138);
static_assert(offsetof(UPCGTextureSamplerSettings, CenterOffset) == 0x0148);
static_assert(offsetof(UPCGTextureSamplerSettings, TileBoundsMin) == 0x0160);
static_assert(offsetof(UPCGTextureSamplerSettings, TileBoundsMax) == 0x0170);
static_assert(offsetof(UPCGTextureSamplerSettings, Texture) == 0x0188);
static_assert(offsetof(UPCGTransformPointsSettings, AttributeName) == 0x00BC);
static_assert(offsetof(UPCGTransformPointsSettings, OffsetMin) == 0x00C8);
static_assert(offsetof(UPCGTransformPointsSettings, OffsetMax) == 0x00E0);
static_assert(offsetof(UPCGTransformPointsSettings, RotationMin) == 0x0100);
static_assert(offsetof(UPCGTransformPointsSettings, RotationMax) == 0x0118);
static_assert(offsetof(UPCGTransformPointsSettings, ScaleMin) == 0x0138);
static_assert(offsetof(UPCGTransformPointsSettings, ScaleMax) == 0x0150);
static_assert(offsetof(UPCGGetLandscapeSettings, SamplingProperties) == 0x0160);
static_assert(offsetof(UPCGUnionSettings, Type) == 0x00B8);
static_assert(offsetof(UPCGUnionSettings, DensityFunction) == 0x00B9);
static_assert(offsetof(UPCGVolumeSamplerSettings, VoxelSize) == 0x00B8);
static_assert(offsetof(UPCGWorldQuerySettings, QueryParams) == 0x00B8);
static_assert(offsetof(UPCGWorldRayHitSettings, QueryParams) == 0x00B8);
static_assert(offsetof(UPCGWorldRaycastElementSettings, RaycastMode) == 0x00B8);
static_assert(offsetof(UPCGWorldRaycastElementSettings, OriginInputAttribute) == 0x00C0);
static_assert(offsetof(UPCGWorldRaycastElementSettings, RayDirection) == 0x00F0);
static_assert(offsetof(UPCGWorldRaycastElementSettings, RayDirectionAttribute) == 0x0108);
static_assert(offsetof(UPCGWorldRaycastElementSettings, EndPointAttribute) == 0x0130);
static_assert(offsetof(UPCGWorldRaycastElementSettings, RayLengthAttribute) == 0x0168);
static_assert(offsetof(UPCGWorldRaycastElementSettings, WorldQueryParams) == 0x0190);
static_assert(offsetof(UPCGGridLinkageSettings, FromGrid) == 0x00B8);
static_assert(offsetof(UPCGGridLinkageSettings, ToGrid) == 0x00BC);
static_assert(offsetof(UPCGGridLinkageSettings, GenerationGrid) == 0x00C0);
static_assert(offsetof(UPCGGridLinkageSettings, ResourceKey) == 0x00C8);
static_assert(offsetof(UPCGGridLinkageSettings, UpstreamPin) == 0x00D8);
static_assert(offsetof(UPCGLandscapeCache, SerializationMode) == 0x0028);
static_assert(offsetof(UPCGLandscapeCache, CookedSerializedContents) == 0x0029);
static_assert(offsetof(APCGPartitionActor, PCGGuid) == 0x02A8);
static_assert(offsetof(UPCGInstanceDataPackerByAttribute, AttributeSelectors) == 0x0028);
static_assert(offsetof(UPCGInstanceDataPackerByRegex, RegexPatterns) == 0x0028);
static_assert(offsetof(UPCGMatchAndSetBase, Type) == 0x0028);
static_assert(offsetof(UPCGMatchAndSetBase, StringMode) == 0x002C);
static_assert(offsetof(FPCGMatchAndSetByAttributeEntry, ValueToMatch) == 0x0000);
static_assert(offsetof(FPCGMatchAndSetByAttributeEntry, Value) == 0x0170);
static_assert(offsetof(UPCGMatchAndSetByAttribute, MatchSourceAttribute) == 0x0030);
static_assert(offsetof(UPCGMatchAndSetByAttribute, MatchSourceType) == 0x0038);
static_assert(offsetof(UPCGMatchAndSetByAttribute, MatchSourceStringMode) == 0x003C);
static_assert(offsetof(UPCGMatchAndSetByAttribute, Entries) == 0x0040);
static_assert(offsetof(FPCGMatchAndSetWeightedEntry, Value) == 0x0000);
static_assert(offsetof(UPCGMatchAndSetWeighted, Entries) == 0x0030);
static_assert(offsetof(FPCGMatchAndSetWeightedByCategoryEntryList, CategoryValue) == 0x0000);
static_assert(offsetof(FPCGMatchAndSetWeightedByCategoryEntryList, WeightedEntries) == 0x0178);
static_assert(offsetof(UPCGMatchAndSetWeightedByCategory, CategoryAttribute) == 0x0030);
static_assert(offsetof(UPCGMatchAndSetWeightedByCategory, CategoryType) == 0x0038);
static_assert(offsetof(UPCGMatchAndSetWeightedByCategory, CategoryStringMode) == 0x003C);
static_assert(offsetof(UPCGMatchAndSetWeightedByCategory, Categories) == 0x0040);
static_assert(offsetof(FPCGSoftISMComponentDescriptor, ComponentTags) == 0x0238);
static_assert(offsetof(UPCGMeshSelectorByAttribute, AttributeName) == 0x0028);
static_assert(offsetof(UPCGMeshSelectorByAttribute, TemplateDescriptor) == 0x0030);
static_assert(offsetof(UPCGMeshSelectorByAttribute, MaterialOverrideAttributes) == 0x0280);
static_assert(offsetof(FPCGMeshSelectorWeightedEntry, Descriptor) == 0x0000);
static_assert(offsetof(UPCGMeshSelectorWeighted, MeshEntries) == 0x0028);
static_assert(offsetof(UPCGMeshSelectorWeighted, MaterialOverrideAttributes) == 0x0040);
static_assert(offsetof(FPCGWeightedByCategoryEntryList, CategoryEntry) == 0x0000);
static_assert(offsetof(FPCGWeightedByCategoryEntryList, WeightedMeshEntries) == 0x0018);
static_assert(offsetof(UPCGMeshSelectorWeightedByCategory, CategoryAttribute) == 0x0028);
static_assert(offsetof(UPCGMeshSelectorWeightedByCategory, Entries) == 0x0030);
static_assert(offsetof(UPCGMeshSelectorWeightedByCategory, MaterialOverrideAttributes) == 0x0048);
static_assert(offsetof(UPCGMetadata, Parent) == 0x0028);
static_assert(offsetof(UPCGComponent, GenerationTrigger) == 0x00A6);
static_assert(offsetof(UPCGComponent, GenerationRadii) == 0x00B0);
static_assert(offsetof(UPCGComponent, SchedulingPolicyClass) == 0x0110);
static_assert(offsetof(UPCGComponent, SchedulingPolicy) == 0x0118);
static_assert(offsetof(UPCGComponent, PostGenerateFunctionNames) == 0x0168);
static_assert(offsetof(UPCGComponent, GraphInstance) == 0x0178);
static_assert(offsetof(UPCGComponent, CurrentEditingMode) == 0x0184);
static_assert(offsetof(UPCGComponent, SerializedEditingMode) == 0x0185);
static_assert(offsetof(UPCGComponent, InputType) == 0x0187);
static_assert(offsetof(UPCGComponent, CachedPCGData) == 0x0190);
static_assert(offsetof(UPCGComponent, CachedInputData) == 0x0198);
static_assert(offsetof(UPCGComponent, CachedActorData) == 0x01A0);
static_assert(offsetof(UPCGComponent, CachedLandscapeData) == 0x01A8);
static_assert(offsetof(UPCGComponent, CachedLandscapeHeightData) == 0x01B0);
static_assert(offsetof(UPCGComponent, GeneratedResources) == 0x01B8);
static_assert(offsetof(UPCGComponent, LastGeneratedBounds) == 0x01D0);
static_assert(offsetof(UPCGComponent, GeneratedGraphOutput) == 0x0208);
static_assert(offsetof(UPCGComponent, PerPinGeneratedOutput) == 0x0238);
static_assert(offsetof(UPCGEdge, InboundLabel) == 0x0028);
static_assert(offsetof(UPCGEdge, InboundNode) == 0x0030);
static_assert(offsetof(UPCGEdge, OutboundLabel) == 0x0038);
static_assert(offsetof(UPCGEdge, OutboundNode) == 0x0040);
static_assert(offsetof(UPCGEdge, InputPin) == 0x0048);
static_assert(offsetof(UPCGEdge, OutputPin) == 0x0050);
static_assert(offsetof(UPCGGraph, Nodes) == 0x0030);
static_assert(offsetof(UPCGGraph, InputNode) == 0x0040);
static_assert(offsetof(UPCGGraph, OutputNode) == 0x0048);
static_assert(offsetof(UPCGGraph, UserParameters) == 0x0050);
static_assert(offsetof(UPCGGraph, HiGenGridSize) == 0x0064);
static_assert(offsetof(UPCGGraph, CookedCompilationData) == 0x00D0);
static_assert(offsetof(UPCGGraph, GenerationRadii) == 0x00D8);
static_assert(offsetof(FPCGOverrideInstancedPropertyBag, Parameters) == 0x0000);
static_assert(offsetof(UPCGGraphInstance, Graph) == 0x0028);
static_assert(offsetof(UPCGGraphInstance, ParametersOverrides) == 0x0030);
static_assert(offsetof(UPCGGraphInputOutputSettings, Pins) == 0x00B8);
static_assert(offsetof(UPCGGraphInputOutputSettings, CustomPins) == 0x0118);
static_assert(offsetof(UPCGManagedISMComponent, Descriptor) == 0x0068);
static_assert(offsetof(UPCGManagedISMComponent, RootLocation) == 0x0268);
static_assert(offsetof(UPCGManagedSplineMeshComponent, Descriptor) == 0x0060);
static_assert(offsetof(UPCGManagedSplineMeshComponent, SplineMeshParams) == 0x0250);
static_assert(offsetof(UPCGParamData, MetaData) == 0x0038);
static_assert(offsetof(UPCGParamData, NameMap) == 0x0040);
static_assert(offsetof(UPCGParamData, CachedLastSelector) == 0x0098);
static_assert(offsetof(UPCGPin, Node) == 0x0028);
static_assert(offsetof(UPCGPin, Label) == 0x0030);
static_assert(offsetof(UPCGPin, Edges) == 0x0038);
static_assert(offsetof(UPCGPin, Properties) == 0x0048);
static_assert(offsetof(UPCGSettingsInstance, Settings) == 0x0040);
static_assert(offsetof(APCGVolume, PCGComponent) == 0x02E0);
static_assert(offsetof(APCGWorldActor, LandscapeCacheObject) == 0x02B0);
static_assert(offsetof(FPCGAttributeExtractorTestStructDepth1, Depth2Struct) == 0x0000);
static_assert(offsetof(FPCGAttributeExtractorTestStruct, DepthStruct) == 0x0000);
static_assert(offsetof(FPCGAttributeExtractorTestStruct, Object) == 0x0008);
static_assert(offsetof(FPCGPartitionActorRecord, GridGuid) == 0x0000);
static_assert(offsetof(FPCGPartitionActorRecord, GridCoords) == 0x0014);
static_assert(offsetof(FPCGDataTableRowToParamDataTestStruct, Name) == 0x0000);
static_assert(offsetof(FPCGDataTableRowToParamDataTestStruct, string) == 0x0008);
static_assert(offsetof(FPCGDataTableRowToParamDataTestStruct, v2) == 0x0038);
static_assert(offsetof(FPCGDataTableRowToParamDataTestStruct, V3) == 0x0048);
static_assert(offsetof(FPCGDataTableRowToParamDataTestStruct, V4) == 0x0060);
static_assert(offsetof(FPCGDataTableRowToParamDataTestStruct, SoftPath) == 0x0080);
static_assert(offsetof(FPCGDeterminismSettings, DeterminismTestBlueprint) == 0x0008);
static_assert(offsetof(FPCGGridCellDescriptor, Descriptor) == 0x0000);
static_assert(offsetof(FPCGGridCellDescriptor, GridCoords) == 0x0014);
static_assert(offsetof(FPCGActorPropertyOverride, InputSource) == 0x0000);
static_assert(offsetof(FPCGActorPropertyOverride, PropertyTarget) == 0x0028);
static_assert(offsetof(FPCGSelectionKey, ActorFilter) == 0x0000);
static_assert(offsetof(FPCGSelectionKey, Selection) == 0x0001);
static_assert(offsetof(FPCGSelectionKey, Tag) == 0x0004);
static_assert(offsetof(FPCGSelectionKey, SelectionClass) == 0x0010);
static_assert(offsetof(FPCGSelectionKey, ObjectPath) == 0x0018);
static_assert(offsetof(FPCGSelectionKey, OptionalExtraDependency) == 0x0038);
static_assert(offsetof(FPCGLandscapeLayerWeight, Name) == 0x0000);
static_assert(offsetof(FPCGPackedCustomData, CustomData) == 0x0008);
static_assert(offsetof(FPCGMeshInstanceList, Descriptor) == 0x0000);
static_assert(offsetof(FPCGMeshInstanceList, Instances) == 0x0248);
static_assert(offsetof(FPCGMeshInstanceList, PointData) == 0x0260);
static_assert(offsetof(FPCGMeshInstanceList, InstancesIndices) == 0x0268);
static_assert(offsetof(FPCGComponentInstanceData, SourceComponent) == 0x0068);
static_assert(offsetof(FPCGDebugVisualizationSettings, ScaleMethod) == 0x0004);
static_assert(offsetof(FPCGDebugVisualizationSettings, PointMesh) == 0x0008);
static_assert(offsetof(FPCGDebugVisualizationSettings, MaterialOverride) == 0x0030);
static_assert(offsetof(FPCGPreConfiguredSettingsInfo, Label) == 0x0008);
static_assert(offsetof(FDeterminismTestResult, TestResultTitle) == 0x0008);
static_assert(offsetof(FDeterminismTestResult, TestResultName) == 0x0010);
static_assert(offsetof(FDeterminismTestResult, DataTypesTested) == 0x0024);
static_assert(offsetof(FDeterminismTestResult, TestResults) == 0x0028);
static_assert(offsetof(FDeterminismTestResult, AdditionalDetails) == 0x0078);
