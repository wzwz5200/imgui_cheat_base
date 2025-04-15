
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once

#pragma pack(push, 0x1)

/// Enum /Script/FractureEngine.EConvexHullSimplifyMethod
/// Size: 0x04 (4 bytes)
enum class EConvexHullSimplifyMethod : uint32_t
{
	EConvexHullSimplifyMethod__MeshQSlim                                             = 0,
	EConvexHullSimplifyMethod__AngleTolerance                                        = 1
};

/// Enum /Script/FractureEngine.EFractureBrickBondEnum
/// Size: 0x01 (1 bytes)
enum class EFractureBrickBondEnum : uint8_t
{
	EFractureBrickBondEnum__Dataflow_FractureBrickBond_Stretcher                     = 0,
	EFractureBrickBondEnum__Dataflow_FractureBrickBond_Stack                         = 1,
	EFractureBrickBondEnum__Dataflow_FractureBrickBond_English                       = 2,
	EFractureBrickBondEnum__Dataflow_FractureBrickBond_Header                        = 3,
	EFractureBrickBondEnum__Dataflow_FractureBrickBond_Flemish                       = 4
};

/// Enum /Script/FractureEngine.EMeshCutterCutDistribution
/// Size: 0x01 (1 bytes)
enum class EMeshCutterCutDistribution : uint8_t
{
	EMeshCutterCutDistribution__SingleCut                                            = 0,
	EMeshCutterCutDistribution__UniformRandom                                        = 1,
	EMeshCutterCutDistribution__Grid                                                 = 2
};

/// Enum /Script/FractureEngine.ENonUniformSamplingDistributionMode
/// Size: 0x01 (1 bytes)
enum class ENonUniformSamplingDistributionMode : uint8_t
{
	ENonUniformSamplingDistributionMode__ENonUniformSamplingDistributionMode_Uniform = 0,
	ENonUniformSamplingDistributionMode__ENonUniformSamplingDistributionMode_Smaller = 1,
	ENonUniformSamplingDistributionMode__ENonUniformSamplingDistributionMode_Larger  = 2
};

/// Enum /Script/FractureEngine.ENonUniformSamplingWeightMode
/// Size: 0x01 (1 bytes)
enum class ENonUniformSamplingWeightMode : uint8_t
{
	ENonUniformSamplingWeightMode__ENonUniformSamplingWeightMode_WeightToRadius      = 0,
	ENonUniformSamplingWeightMode__ENonUniformSamplingWeightMode_FilledWeightToRadius = 1,
	ENonUniformSamplingWeightMode__ENonUniformSamplingWeightMode_WeightedRandom      = 2
};

/// Enum /Script/FractureEngine.EFixTinyGeoMergeType
/// Size: 0x01 (1 bytes)
enum class EFixTinyGeoMergeType : uint8_t
{
	EFixTinyGeoMergeType__MergeGeometry                                              = 0,
	EFixTinyGeoMergeType__MergeClusters                                              = 1
};

/// Enum /Script/FractureEngine.EFixTinyGeoNeighborSelectionMethod
/// Size: 0x01 (1 bytes)
enum class EFixTinyGeoNeighborSelectionMethod : uint8_t
{
	EFixTinyGeoNeighborSelectionMethod__LargestNeighbor                              = 0,
	EFixTinyGeoNeighborSelectionMethod__NearestCenter                                = 1
};

/// Enum /Script/FractureEngine.EFixTinyGeoUseBoneSelection
/// Size: 0x01 (1 bytes)
enum class EFixTinyGeoUseBoneSelection : uint8_t
{
	EFixTinyGeoUseBoneSelection__NoEffect                                            = 0,
	EFixTinyGeoUseBoneSelection__AlsoMergeSelected                                   = 1,
	EFixTinyGeoUseBoneSelection__OnlyMergeSelected                                   = 2
};

/// Enum /Script/FractureEngine.EFixTinyGeoGeometrySelectionMethod
/// Size: 0x01 (1 bytes)
enum class EFixTinyGeoGeometrySelectionMethod : uint8_t
{
	EFixTinyGeoGeometrySelectionMethod__VolumeCubeRoot                               = 0,
	EFixTinyGeoGeometrySelectionMethod__RelativeVolume                               = 1
};

#pragma pack(pop)


