
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: GeometryCache
/// dependency: MovieScene
/// dependency: Niagara
/// dependency: NiagaraCore

#pragma pack(push, 0x1)

/// Enum /Script/HairStrandsCore.EGroomCacheImportType
/// Size: 0x01 (1 bytes)
enum class EGroomCacheImportType : uint8_t
{
	EGroomCacheImportType__None                                                      = 0,
	EGroomCacheImportType__Strands                                                   = 1,
	EGroomCacheImportType__Guides                                                    = 2,
	EGroomCacheImportType__All                                                       = 3
};

/// Enum /Script/HairStrandsCore.EHairAtlasTextureType
/// Size: 0x01 (1 bytes)
enum class EHairAtlasTextureType : uint8_t
{
	EHairAtlasTextureType__Depth                                                     = 0,
	EHairAtlasTextureType__Tangent                                                   = 1,
	EHairAtlasTextureType__Attribute                                                 = 2,
	EHairAtlasTextureType__Coverage                                                  = 3,
	EHairAtlasTextureType__AuxilaryData                                              = 4,
	EHairAtlasTextureType__Material                                                  = 5
};

/// Enum /Script/HairStrandsCore.EHairCardsSourceType
/// Size: 0x01 (1 bytes)
enum class EHairCardsSourceType : uint8_t
{
	EHairCardsSourceType__Procedural                                                 = 0,
	EHairCardsSourceType__Imported                                                   = 1
};

/// Enum /Script/HairStrandsCore.EHairCardsGuideType
/// Size: 0x01 (1 bytes)
enum class EHairCardsGuideType : uint8_t
{
	EHairCardsGuideType__Generated                                                   = 0,
	EHairCardsGuideType__GuideBased                                                  = 1
};

/// Enum /Script/HairStrandsCore.EHairTextureLayout
/// Size: 0x01 (1 bytes)
enum class EHairTextureLayout : uint8_t
{
	EHairTextureLayout__Layout0                                                      = 0,
	EHairTextureLayout__Layout1                                                      = 1,
	EHairTextureLayout__Layout2                                                      = 2,
	EHairTextureLayout__Layout3                                                      = 3
};

/// Enum /Script/HairStrandsCore.EHairInterpolationQuality
/// Size: 0x01 (1 bytes)
enum class EHairInterpolationQuality : uint8_t
{
	EHairInterpolationQuality__Low                                                   = 0,
	EHairInterpolationQuality__Medium                                                = 1,
	EHairInterpolationQuality__High                                                  = 2,
	EHairInterpolationQuality__Unknown                                               = 3
};

/// Enum /Script/HairStrandsCore.EHairInterpolationWeight
/// Size: 0x01 (1 bytes)
enum class EHairInterpolationWeight : uint8_t
{
	EHairInterpolationWeight__Parametric                                             = 0,
	EHairInterpolationWeight__Root                                                   = 1,
	EHairInterpolationWeight__Index                                                  = 2,
	EHairInterpolationWeight__Distance                                               = 3,
	EHairInterpolationWeight__Unknown                                                = 4
};

/// Enum /Script/HairStrandsCore.EGroomGeometryType
/// Size: 0x01 (1 bytes)
enum class EGroomGeometryType : uint8_t
{
	EGroomGeometryType__Strands                                                      = 0,
	EGroomGeometryType__Cards                                                        = 1,
	EGroomGeometryType__Meshes                                                       = 2
};

/// Enum /Script/HairStrandsCore.EGroomBindingType
/// Size: 0x01 (1 bytes)
enum class EGroomBindingType : uint8_t
{
	EGroomBindingType__NoneBinding                                                   = 0,
	EGroomBindingType__Rigid                                                         = 1,
	EGroomBindingType__Skinning                                                      = 2
};

/// Enum /Script/HairStrandsCore.EGroomOverrideType
/// Size: 0x01 (1 bytes)
enum class EGroomOverrideType : uint8_t
{
	EGroomOverrideType__Auto                                                         = 0,
	EGroomOverrideType__Enable                                                       = 1,
	EGroomOverrideType__Disable                                                      = 2
};

/// Enum /Script/HairStrandsCore.EGroomGuideType
/// Size: 0x01 (1 bytes)
enum class EGroomGuideType : uint8_t
{
	EGroomGuideType__Imported                                                        = 0,
	EGroomGuideType__Generated                                                       = 1,
	EGroomGuideType__Rigged                                                          = 2
};

/// Enum /Script/HairStrandsCore.EGroomLODMode
/// Size: 0x01 (1 bytes)
enum class EGroomLODMode : uint8_t
{
	EGroomLODMode__Default                                                           = 0,
	EGroomLODMode__Manual                                                            = 1,
	EGroomLODMode__Auto                                                              = 2
};

/// Enum /Script/HairStrandsCore.EGroomNiagaraSolvers
/// Size: 0x01 (1 bytes)
enum class EGroomNiagaraSolvers : uint8_t
{
	EGroomNiagaraSolvers__None                                                       = 0,
	EGroomNiagaraSolvers__CosseratRods                                               = 2,
	EGroomNiagaraSolvers__AngularSprings                                             = 4,
	EGroomNiagaraSolvers__CustomSolver                                               = 8
};

/// Enum /Script/HairStrandsCore.EGroomStrandsSize
/// Size: 0x01 (1 bytes)
enum class EGroomStrandsSize : uint8_t
{
	EGroomStrandsSize__None                                                          = 0,
	EGroomStrandsSize__Size2                                                         = 2,
	EGroomStrandsSize__Size4                                                         = 4,
	EGroomStrandsSize__Size8                                                         = 8,
	EGroomStrandsSize__Size16                                                        = 16,
	EGroomStrandsSize__Size32                                                        = 32
};

/// Enum /Script/HairStrandsCore.EGroomInterpolationType
/// Size: 0x01 (1 bytes)
enum class EGroomInterpolationType : uint8_t
{
	EGroomInterpolationType__None                                                    = 0,
	EGroomInterpolationType__RigidTransform                                          = 2,
	EGroomInterpolationType__OffsetTransform                                         = 4,
	EGroomInterpolationType__SmoothTransform                                         = 8
};

/// Enum /Script/HairStrandsCore.EGroomBindingMeshType
/// Size: 0x01 (1 bytes)
enum class EGroomBindingMeshType : uint8_t
{
	EGroomBindingMeshType__SkeletalMesh                                              = 0,
	EGroomBindingMeshType__GeometryCache                                             = 1
};

/// Enum /Script/HairStrandsCore.EGroomBindingAsyncProperties
/// Size: 0x02 (2 bytes)
enum class EGroomBindingAsyncProperties : uint16_t
{
	EGroomBindingAsyncProperties__None                                               = 0,
	EGroomBindingAsyncProperties__GroomBindingType                                   = 1,
	EGroomBindingAsyncProperties__Groom                                              = 2,
	EGroomBindingAsyncProperties__SourceSkeletalMesh                                 = 4,
	EGroomBindingAsyncProperties__TargetSkeletalMesh                                 = 8,
	EGroomBindingAsyncProperties__SourceGeometryCache                                = 16,
	EGroomBindingAsyncProperties__TargetGeometryCache                                = 32,
	EGroomBindingAsyncProperties__NumInterpolationPoints                             = 64,
	EGroomBindingAsyncProperties__MatchingSection                                    = 128,
	EGroomBindingAsyncProperties__GroupInfos                                         = 256,
	EGroomBindingAsyncProperties__HairGroupResources                                 = 512,
	EGroomBindingAsyncProperties__HairGroupPlatformData                              = 1024,
	EGroomBindingAsyncProperties__All                                                = -1
};

/// Enum /Script/HairStrandsCore.EGroomCacheAttributes
/// Size: 0x01 (1 bytes)
enum class EGroomCacheAttributes : uint8_t
{
	EGroomCacheAttributes__None                                                      = 0,
	EGroomCacheAttributes__Position                                                  = 1,
	EGroomCacheAttributes__Width                                                     = 2,
	EGroomCacheAttributes__Color                                                     = 4,
	EGroomCacheAttributes__PositionWidth                                             = 3,
	EGroomCacheAttributes__PositionColor                                             = 5,
	EGroomCacheAttributes__WidthColor                                                = 5,
	EGroomCacheAttributes__PositionWidthColor                                        = 7
};

/// Enum /Script/HairStrandsCore.EGroomCacheType
/// Size: 0x01 (1 bytes)
enum class EGroomCacheType : uint8_t
{
	EGroomCacheType__None                                                            = 0,
	EGroomCacheType__Strands                                                         = 1,
	EGroomCacheType__Guides                                                          = 2
};

/// Enum /Script/HairStrandsCore.EGroomBasisType
/// Size: 0x01 (1 bytes)
enum class EGroomBasisType : uint8_t
{
	EGroomBasisType__NoBasis                                                         = 0,
	EGroomBasisType__BezierBasis                                                     = 1,
	EGroomBasisType__BsplineBasis                                                    = 2,
	EGroomBasisType__CatmullromBasis                                                 = 3,
	EGroomBasisType__HermiteBasis                                                    = 4,
	EGroomBasisType__PowerBasis                                                      = 5
};

/// Enum /Script/HairStrandsCore.EGroomCurveType
/// Size: 0x01 (1 bytes)
enum class EGroomCurveType : uint8_t
{
	EGroomCurveType__Cubic                                                           = 0,
	EGroomCurveType__Linear                                                          = 1,
	EGroomCurveType__VariableOrder                                                   = 2
};

/// Enum /Script/HairStrandsCore.EFollicleMaskChannel
/// Size: 0x01 (1 bytes)
enum class EFollicleMaskChannel : uint8_t
{
	EFollicleMaskChannel__R                                                          = 0,
	EFollicleMaskChannel__G                                                          = 1,
	EFollicleMaskChannel__B                                                          = 2,
	EFollicleMaskChannel__A                                                          = 3
};

/// Enum /Script/HairStrandsCore.EStrandsTexturesTraceType
/// Size: 0x01 (1 bytes)
enum class EStrandsTexturesTraceType : uint8_t
{
	EStrandsTexturesTraceType__TraceInside                                           = 0,
	EStrandsTexturesTraceType__TraceOuside                                           = 1,
	EStrandsTexturesTraceType__TraceBidirectional                                    = 2
};

/// Enum /Script/HairStrandsCore.EStrandsTexturesMeshType
/// Size: 0x01 (1 bytes)
enum class EStrandsTexturesMeshType : uint8_t
{
	EStrandsTexturesMeshType__Static                                                 = 0,
	EStrandsTexturesMeshType__Skeletal                                               = 1
};

/// Enum /Script/HairStrandsCore.EGroomInterpolationQuality
/// Size: 0x01 (1 bytes)
enum class EGroomInterpolationQuality : uint8_t
{
	EGroomInterpolationQuality__Low                                                  = 0,
	EGroomInterpolationQuality__Medium                                               = 1,
	EGroomInterpolationQuality__High                                                 = 2,
	EGroomInterpolationQuality__Unknown                                              = 3
};

/// Enum /Script/HairStrandsCore.EGroomInterpolationWeight
/// Size: 0x01 (1 bytes)
enum class EGroomInterpolationWeight : uint8_t
{
	EGroomInterpolationWeight__Parametric                                            = 0,
	EGroomInterpolationWeight__Root                                                  = 1,
	EGroomInterpolationWeight__Index                                                 = 2,
	EGroomInterpolationWeight__Unknown                                               = 3
};

/// Struct /Script/HairStrandsCore.GroomConversionSettings
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FGroomConversionSettings
{ 
	FVector                                            Rotation;                                                   // 0x0000   (0x0018)  
	FVector                                            Scale;                                                      // 0x0018   (0x0018)  
};

/// Struct /Script/HairStrandsCore.GroomCacheImportSettings
/// Size: 0x0068 (104 bytes) (0x000000 - 0x000068) align 8 MaxSize: 0x0068
struct FGroomCacheImportSettings
{ 
	bool                                               bImportGroomCache;                                          // 0x0000   (0x0001)  
	EGroomCacheImportType                              ImportType;                                                 // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	int32_t                                            FrameStart;                                                 // 0x0004   (0x0004)  
	int32_t                                            FrameEnd;                                                   // 0x0008   (0x0004)  
	bool                                               bSkipEmptyFrames;                                           // 0x000C   (0x0001)  
	bool                                               bImportGroomAsset;                                          // 0x000D   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x000E   (0x0002)  MISSED
	FSoftObjectPath                                    GroomAsset;                                                 // 0x0010   (0x0020)  
	bool                                               bOverrideConversionSettings;                                // 0x0030   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0031   (0x0007)  MISSED
	FGroomConversionSettings                           ConversionSettings;                                         // 0x0038   (0x0030)  
};

/// Class /Script/HairStrandsCore.GroomCacheImportOptions
/// Size: 0x0090 (144 bytes) (0x000028 - 0x000090) align 8 MaxSize: 0x0090
class UGroomCacheImportOptions : public UObject
{ 
public:
	FGroomCacheImportSettings                          ImportSettings;                                             // 0x0028   (0x0068)  
};

/// Class /Script/HairStrandsCore.GroomCacheImportData
/// Size: 0x0090 (144 bytes) (0x000028 - 0x000090) align 8 MaxSize: 0x0090
class UGroomCacheImportData : public UAssetImportData
{ 
public:
	FGroomCacheImportSettings                          Settings;                                                   // 0x0028   (0x0068)  
};

/// Class /Script/HairStrandsCore.GroomActor
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class AGroomActor : public AActor
{ 
public:
	class UGroomComponent*                             GroomComponent;                                             // 0x02A8   (0x0008)  
};

/// Struct /Script/HairStrandsCore.HairGroupLODInfo
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FHairGroupLODInfo
{ 
	int32_t                                            NumPoints;                                                  // 0x0000   (0x0004)  
	int32_t                                            NumCurves;                                                  // 0x0004   (0x0004)  
};

/// Struct /Script/HairStrandsCore.HairGroupInfo
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FHairGroupInfo
{ 
	int32_t                                            GroupID;                                                    // 0x0000   (0x0004)  
	FName                                              GroupName;                                                  // 0x0004   (0x0008)  
	int32_t                                            NumCurves;                                                  // 0x000C   (0x0004)  
	int32_t                                            NumGuides;                                                  // 0x0010   (0x0004)  
	int32_t                                            NumCurveVertices;                                           // 0x0014   (0x0004)  
	int32_t                                            NumGuideVertices;                                           // 0x0018   (0x0004)  
	float                                              MaxCurveLength;                                             // 0x001C   (0x0004)  
	uint32_t                                           Flags;                                                      // 0x0020   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0024   (0x0004)  MISSED
	TArray<FHairGroupLODInfo>                          LODInfos;                                                   // 0x0028   (0x0010)  
};

/// Struct /Script/HairStrandsCore.HairGroupInfoWithVisibility
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
struct FHairGroupInfoWithVisibility : FHairGroupInfo
{ 
	bool                                               bIsVisible;                                                 // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0039   (0x0007)  MISSED
};

/// Struct /Script/HairStrandsCore.HairGeometrySettings
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FHairGeometrySettings
{ 
	float                                              HairWidth;                                                  // 0x0000   (0x0004)  
	bool                                               HairWidth_Override;                                         // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0005   (0x0003)  MISSED
	float                                              HairRootScale;                                              // 0x0008   (0x0004)  
	float                                              HairTipScale;                                               // 0x000C   (0x0004)  
};

/// Struct /Script/HairStrandsCore.HairShadowSettings
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FHairShadowSettings
{ 
	float                                              HairShadowDensity;                                          // 0x0000   (0x0004)  
	float                                              HairRaytracingRadiusScale;                                  // 0x0004   (0x0004)  
	bool                                               bUseHairRaytracingGeometry;                                 // 0x0008   (0x0001)  
	bool                                               bVoxelize;                                                  // 0x0009   (0x0001)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x000A   (0x0002)  MISSED
};

/// Struct /Script/HairStrandsCore.HairAdvancedRenderingSettings
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 1 MaxSize: 0x0002
struct FHairAdvancedRenderingSettings
{ 
	bool                                               bUseStableRasterization;                                    // 0x0000   (0x0001)  
	bool                                               bScatterSceneLighting;                                      // 0x0001   (0x0001)  
};

/// Struct /Script/HairStrandsCore.HairGroupsRendering
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FHairGroupsRendering
{ 
	FName                                              MaterialSlotName;                                           // 0x0000   (0x0008)  
	class UMaterialInterface*                          Material;                                                   // 0x0008   (0x0008)  
	FHairGeometrySettings                              GeometrySettings;                                           // 0x0010   (0x0010)  
	FHairShadowSettings                                ShadowSettings;                                             // 0x0020   (0x000C)  
	FHairAdvancedRenderingSettings                     AdvancedSettings;                                           // 0x002C   (0x0002)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x002E   (0x0002)  MISSED
};

/// Struct /Script/HairStrandsCore.HairSolverSettings
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FHairSolverSettings
{ 
	bool                                               EnableSimulation;                                           // 0x0000   (0x0001)  
	EGroomNiagaraSolvers                               NiagaraSolver;                                              // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x0002   (0x0006)  MISSED
	TWeakObjectPtr<class UNiagaraSystem*>              CustomSystem;                                               // 0x0008   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0010   (0x0020)  MISSED
	float                                              GravityPreloading;                                          // 0x0030   (0x0004)  
	int32_t                                            SubSteps;                                                   // 0x0034   (0x0004)  
	int32_t                                            IterationCount;                                             // 0x0038   (0x0004)  
	bool                                               bForceVisible;                                              // 0x003C   (0x0001)  
	unsigned char                                      UnknownData02_7[0x3];                                       // 0x003D   (0x0003)  MISSED
};

/// Struct /Script/HairStrandsCore.HairExternalForces
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FHairExternalForces
{ 
	FVector                                            GravityVector;                                              // 0x0000   (0x0018)  
	float                                              AirDrag;                                                    // 0x0018   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	FVector                                            AirVelocity;                                                // 0x0020   (0x0018)  
};

/// Struct /Script/HairStrandsCore.HairBendConstraint
/// Size: 0x0098 (152 bytes) (0x000000 - 0x000098) align 8 MaxSize: 0x0098
struct FHairBendConstraint
{ 
	bool                                               SolveBend;                                                  // 0x0000   (0x0001)  
	bool                                               ProjectBend;                                                // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	float                                              BendDamping;                                                // 0x0004   (0x0004)  
	float                                              BendStiffness;                                              // 0x0008   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	FRuntimeFloatCurve                                 BendScale;                                                  // 0x0010   (0x0088)  
};

/// Struct /Script/HairStrandsCore.HairStretchConstraint
/// Size: 0x0098 (152 bytes) (0x000000 - 0x000098) align 8 MaxSize: 0x0098
struct FHairStretchConstraint
{ 
	bool                                               SolveStretch;                                               // 0x0000   (0x0001)  
	bool                                               ProjectStretch;                                             // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	float                                              StretchDamping;                                             // 0x0004   (0x0004)  
	float                                              StretchStiffness;                                           // 0x0008   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	FRuntimeFloatCurve                                 StretchScale;                                               // 0x0010   (0x0088)  
};

/// Struct /Script/HairStrandsCore.HairCollisionConstraint
/// Size: 0x00A8 (168 bytes) (0x000000 - 0x0000A8) align 8 MaxSize: 0x00A8
struct FHairCollisionConstraint
{ 
	bool                                               SolveCollision;                                             // 0x0000   (0x0001)  
	bool                                               ProjectCollision;                                           // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	float                                              StaticFriction;                                             // 0x0004   (0x0004)  
	float                                              KineticFriction;                                            // 0x0008   (0x0004)  
	float                                              StrandsViscosity;                                           // 0x000C   (0x0004)  
	FIntVector                                         GridDimension;                                              // 0x0010   (0x000C)  
	float                                              CollisionRadius;                                            // 0x001C   (0x0004)  
	FRuntimeFloatCurve                                 RadiusScale;                                                // 0x0020   (0x0088)  
};

/// Struct /Script/HairStrandsCore.HairMaterialConstraints
/// Size: 0x01D8 (472 bytes) (0x000000 - 0x0001D8) align 8 MaxSize: 0x01D8
struct FHairMaterialConstraints
{ 
	FHairBendConstraint                                BendConstraint;                                             // 0x0000   (0x0098)  
	FHairStretchConstraint                             StretchConstraint;                                          // 0x0098   (0x0098)  
	FHairCollisionConstraint                           CollisionConstraint;                                        // 0x0130   (0x00A8)  
};

/// Struct /Script/HairStrandsCore.HairStrandsParameters
/// Size: 0x0098 (152 bytes) (0x000000 - 0x000098) align 8 MaxSize: 0x0098
struct FHairStrandsParameters
{ 
	EGroomStrandsSize                                  StrandsSize;                                                // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	float                                              StrandsDensity;                                             // 0x0004   (0x0004)  
	float                                              StrandsSmoothing;                                           // 0x0008   (0x0004)  
	float                                              StrandsThickness;                                           // 0x000C   (0x0004)  
	FRuntimeFloatCurve                                 ThicknessScale;                                             // 0x0010   (0x0088)  
};

/// Struct /Script/HairStrandsCore.HairGroupsPhysics
/// Size: 0x02E8 (744 bytes) (0x000000 - 0x0002E8) align 8 MaxSize: 0x02E8
struct FHairGroupsPhysics
{ 
	FHairSolverSettings                                SolverSettings;                                             // 0x0000   (0x0040)  
	FHairExternalForces                                ExternalForces;                                             // 0x0040   (0x0038)  
	FHairMaterialConstraints                           MaterialConstraints;                                        // 0x0078   (0x01D8)  
	FHairStrandsParameters                             StrandsParameters;                                          // 0x0250   (0x0098)  
};

/// Struct /Script/HairStrandsCore.HairDecimationSettings
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FHairDecimationSettings
{ 
	float                                              CurveDecimation;                                            // 0x0000   (0x0004)  
	float                                              VertexDecimation;                                           // 0x0004   (0x0004)  
};

/// Struct /Script/HairStrandsCore.HairInterpolationSettings
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FHairInterpolationSettings
{ 
	EGroomGuideType                                    GuideType;                                                  // 0x0000   (0x0001)  
	bool                                               bOverrideGuides;                                            // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	float                                              HairToGuideDensity;                                         // 0x0004   (0x0004)  
	int32_t                                            RiggedGuideNumCurves;                                       // 0x0008   (0x0004)  
	int32_t                                            RiggedGuideNumPoints;                                       // 0x000C   (0x0004)  
	EHairInterpolationQuality                          InterpolationQuality;                                       // 0x0010   (0x0001)  
	EHairInterpolationWeight                           InterpolationDistance;                                      // 0x0011   (0x0001)  
	bool                                               bRandomizeGuide;                                            // 0x0012   (0x0001)  
	bool                                               bUseUniqueGuide;                                            // 0x0013   (0x0001)  
};

/// Struct /Script/HairStrandsCore.HairDeformationSettings
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FHairDeformationSettings
{ 
	bool                                               bEnableRigging;                                             // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	int32_t                                            NumCurves;                                                  // 0x0004   (0x0004)  
	int32_t                                            NumPoints;                                                  // 0x0008   (0x0004)  
};

/// Struct /Script/HairStrandsCore.HairGroupsInterpolation
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 4 MaxSize: 0x0028
struct FHairGroupsInterpolation
{ 
	FHairDecimationSettings                            DecimationSettings;                                         // 0x0000   (0x0008)  
	FHairInterpolationSettings                         InterpolationSettings;                                      // 0x0008   (0x0014)  
	FHairDeformationSettings                           RiggingSettings;                                            // 0x001C   (0x000C)  
};

/// Struct /Script/HairStrandsCore.HairLODSettings
/// Size: 0x001C (28 bytes) (0x000000 - 0x00001C) align 4 MaxSize: 0x001C
struct FHairLODSettings
{ 
	float                                              CurveDecimation;                                            // 0x0000   (0x0004)  
	float                                              VertexDecimation;                                           // 0x0004   (0x0004)  
	float                                              AngularThreshold;                                           // 0x0008   (0x0004)  
	float                                              ScreenSize;                                                 // 0x000C   (0x0004)  
	float                                              ThicknessScale;                                             // 0x0010   (0x0004)  
	bool                                               bVisible;                                                   // 0x0014   (0x0001)  
	EGroomGeometryType                                 GeometryType;                                               // 0x0015   (0x0001)  
	EGroomBindingType                                  BindingType;                                                // 0x0016   (0x0001)  
	EGroomOverrideType                                 Simulation;                                                 // 0x0017   (0x0001)  
	EGroomOverrideType                                 GlobalInterpolation;                                        // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0019   (0x0003)  MISSED
};

/// Struct /Script/HairStrandsCore.HairGroupsLOD
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FHairGroupsLOD
{ 
	TArray<FHairLODSettings>                           LODs;                                                       // 0x0000   (0x0010)  
};

/// Struct /Script/HairStrandsCore.HairGroupCardsTextures
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FHairGroupCardsTextures
{ 
	EHairTextureLayout                                 Layout;                                                     // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	TArray<class UTexture2D*>                          Textures;                                                   // 0x0008   (0x0010)  
	class UTexture2D*                                  DepthTexture;                                               // 0x0018   (0x0008)  
	class UTexture2D*                                  CoverageTexture;                                            // 0x0020   (0x0008)  
	class UTexture2D*                                  TangentTexture;                                             // 0x0028   (0x0008)  
	class UTexture2D*                                  AttributeTexture;                                           // 0x0030   (0x0008)  
	class UTexture2D*                                  AuxilaryDataTexture;                                        // 0x0038   (0x0008)  
	class UTexture2D*                                  MaterialTexture;                                            // 0x0040   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0048   (0x0008)  MISSED
};

/// Struct /Script/HairStrandsCore.HairGroupCardsInfo
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FHairGroupCardsInfo
{ 
	int32_t                                            NumCards;                                                   // 0x0000   (0x0004)  
	int32_t                                            NumCardVertices;                                            // 0x0004   (0x0004)  
};

/// Struct /Script/HairStrandsCore.HairGroupsCardsSourceDescription
/// Size: 0x00A0 (160 bytes) (0x000000 - 0x0000A0) align 8 MaxSize: 0x00A0
struct FHairGroupsCardsSourceDescription
{ 
	class UMaterialInterface*                          Material;                                                   // 0x0000   (0x0008)  
	FName                                              MaterialSlotName;                                           // 0x0008   (0x0008)  
	EHairCardsSourceType                               SourceType;                                                 // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0011   (0x0007)  MISSED
	class UStaticMesh*                                 ProceduralMesh;                                             // 0x0018   (0x0008)  
	bool                                               bInvertUV;                                                  // 0x0020   (0x0001)  
	EHairCardsGuideType                                GuideType;                                                  // 0x0021   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x0022   (0x0006)  MISSED
	class UStaticMesh*                                 ImportedMesh;                                               // 0x0028   (0x0008)  
	FHairGroupCardsTextures                            Textures;                                                   // 0x0030   (0x0050)  
	int32_t                                            GroupIndex;                                                 // 0x0080   (0x0004)  
	int32_t                                            LODIndex;                                                   // 0x0084   (0x0004)  
	FHairGroupCardsInfo                                CardsInfo;                                                  // 0x0088   (0x0008)  
	FString                                            ImportedMeshKey;                                            // 0x0090   (0x0010)  
};

/// Struct /Script/HairStrandsCore.HairGroupsMeshesSourceDescription
/// Size: 0x0080 (128 bytes) (0x000000 - 0x000080) align 8 MaxSize: 0x0080
struct FHairGroupsMeshesSourceDescription
{ 
	class UMaterialInterface*                          Material;                                                   // 0x0000   (0x0008)  
	FName                                              MaterialSlotName;                                           // 0x0008   (0x0008)  
	class UStaticMesh*                                 ImportedMesh;                                               // 0x0010   (0x0008)  
	FHairGroupCardsTextures                            Textures;                                                   // 0x0018   (0x0050)  
	int32_t                                            GroupIndex;                                                 // 0x0068   (0x0004)  
	int32_t                                            LODIndex;                                                   // 0x006C   (0x0004)  
	FString                                            ImportedMeshKey;                                            // 0x0070   (0x0010)  
};

/// Struct /Script/HairStrandsCore.HairGroupsMaterial
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FHairGroupsMaterial
{ 
	class UMaterialInterface*                          Material;                                                   // 0x0000   (0x0008)  
	FName                                              SlotName;                                                   // 0x0008   (0x0008)  
};

/// Class /Script/HairStrandsCore.GroomAsset
/// Size: 0x0128 (296 bytes) (0x000028 - 0x000128) align 8 MaxSize: 0x0128
class UGroomAsset : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	EGroomLODMode                                      LODMode;                                                    // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0031   (0x0003)  MISSED
	float                                              AutoLODBias;                                                // 0x0034   (0x0004)  
	TArray<FHairGroupInfoWithVisibility>               HairGroupsInfo;                                             // 0x0038   (0x0010)  
	TArray<FHairGroupsRendering>                       HairGroupsRendering;                                        // 0x0048   (0x0010)  
	TArray<FHairGroupsPhysics>                         HairGroupsPhysics;                                          // 0x0058   (0x0010)  
	TArray<FHairGroupsInterpolation>                   HairGroupsInterpolation;                                    // 0x0068   (0x0010)  
	TArray<FHairGroupsLOD>                             HairGroupsLOD;                                              // 0x0078   (0x0010)  
	TArray<FHairGroupsCardsSourceDescription>          HairGroupsCards;                                            // 0x0088   (0x0010)  
	TArray<FHairGroupsMeshesSourceDescription>         HairGroupsMeshes;                                           // 0x0098   (0x0010)  
	TArray<FHairGroupsMaterial>                        HairGroupsMaterials;                                        // 0x00A8   (0x0010)  
	bool                                               EnableGlobalInterpolation;                                  // 0x00B8   (0x0001)  
	bool                                               EnableSimulationCache;                                      // 0x00B9   (0x0001)  
	EGroomInterpolationType                            HairInterpolationType;                                      // 0x00BA   (0x0001)  
	unsigned char                                      UnknownData02_6[0x5];                                       // 0x00BB   (0x0005)  MISSED
	class USkeletalMesh*                               RiggedSkeletalMesh;                                         // 0x00C0   (0x0008)  
	TArray<int32_t>                                    DeformedGroupSections;                                      // 0x00C8   (0x0010)  
	FPerPlatformInt                                    MinLOD;                                                     // 0x00D8   (0x0004)  
	FPerPlatformBool                                   DisableBelowMinLodStripping;                                // 0x00DC   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x00DD   (0x0003)  MISSED
	TArray<float>                                      EffectiveLODBias;                                           // 0x00E0   (0x0010)  
	unsigned char                                      UnknownData04_6[0x20];                                      // 0x00F0   (0x0020)  MISSED
	TArray<class UAssetUserData*>                      AssetUserData;                                              // 0x0110   (0x0010)  
	unsigned char                                      UnknownData05_7[0x8];                                       // 0x0120   (0x0008)  MISSED


	/// Functions
	// Function /Script/HairStrandsCore.GroomAsset.SetRiggedSkeletalMesh
	// void SetRiggedSkeletalMesh(class USkeletalMesh* In);                                                                     // [0x54f8bf0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetHairInterpolationType
	// void SetHairInterpolationType(EGroomInterpolationType In);                                                               // [0x54f8a70] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetHairGroupsRendering
	// void SetHairGroupsRendering(TArray<FHairGroupsRendering>& In);                                                           // [0x54f89c0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetHairGroupsPhysics
	// void SetHairGroupsPhysics(TArray<FHairGroupsPhysics>& In);                                                               // [0x54f8900] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetHairGroupsMeshes
	// void SetHairGroupsMeshes(TArray<FHairGroupsMeshesSourceDescription>& In);                                                // [0x54f8840] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetHairGroupsMaterials
	// void SetHairGroupsMaterials(TArray<FHairGroupsMaterial>& In);                                                            // [0x54f8790] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetHairGroupsLOD
	// void SetHairGroupsLOD(TArray<FHairGroupsLOD>& In);                                                                       // [0x54f86d0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetHairGroupsInterpolation
	// void SetHairGroupsInterpolation(TArray<FHairGroupsInterpolation>& In);                                                   // [0x54f8620] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetHairGroupsCards
	// void SetHairGroupsCards(TArray<FHairGroupsCardsSourceDescription>& In);                                                  // [0x54f8560] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetEnableSimulationCache
	// void SetEnableSimulationCache(bool In);                                                                                  // [0x54f8300] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetEnableGlobalInterpolation
	// void SetEnableGlobalInterpolation(bool In);                                                                              // [0x54f8270] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.SetDeformedGroupSections
	// void SetDeformedGroupSections(TArray<int32_t>& In);                                                                      // [0x54f81c0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomAsset.GetRiggedSkeletalMesh
	// class USkeletalMesh* GetRiggedSkeletalMesh();                                                                            // [0x3d4e0f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomAsset.GetHairInterpolationType
	// EGroomInterpolationType GetHairInterpolationType();                                                                      // [0x54f8160] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomAsset.GetHairGroupsRendering
	// TArray<FHairGroupsRendering> GetHairGroupsRendering();                                                                   // [0x54f8130] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/HairStrandsCore.GroomAsset.GetHairGroupsPhysics
	// TArray<FHairGroupsPhysics> GetHairGroupsPhysics();                                                                       // [0x54f8100] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/HairStrandsCore.GroomAsset.GetHairGroupsMeshes
	// TArray<FHairGroupsMeshesSourceDescription> GetHairGroupsMeshes();                                                        // [0x54f80d0] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/HairStrandsCore.GroomAsset.GetHairGroupsMaterials
	// TArray<FHairGroupsMaterial> GetHairGroupsMaterials();                                                                    // [0x54f80a0] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/HairStrandsCore.GroomAsset.GetHairGroupsLOD
	// TArray<FHairGroupsLOD> GetHairGroupsLOD();                                                                               // [0x54f8070] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/HairStrandsCore.GroomAsset.GetHairGroupsInterpolation
	// TArray<FHairGroupsInterpolation> GetHairGroupsInterpolation();                                                           // [0x54f8040] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/HairStrandsCore.GroomAsset.GetHairGroupsCards
	// TArray<FHairGroupsCardsSourceDescription> GetHairGroupsCards();                                                          // [0x54f8010] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/HairStrandsCore.GroomAsset.GetEnableSimulationCache
	// bool GetEnableSimulationCache();                                                                                         // [0x54f7f80] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomAsset.GetEnableGlobalInterpolation
	// bool GetEnableGlobalInterpolation();                                                                                     // [0x54f7f60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomAsset.GetDeformedGroupSections
	// TArray<int32_t> GetDeformedGroupSections();                                                                              // [0x54f7f30] Final|Native|Public|BlueprintCallable|BlueprintPure 
};

/// Class /Script/HairStrandsCore.HairCardGenerationSettings
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UHairCardGenerationSettings : public UObject
{ 
public:
};

/// Class /Script/HairStrandsCore.GroomAssetImportData
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UGroomAssetImportData : public UAssetImportData
{ 
public:
	class UGroomImportOptions*                         ImportOptions;                                              // 0x0028   (0x0008)  
	class UGroomCreateStrandsTexturesOptions*          HairStrandsTexturesOptions;                                 // 0x0030   (0x0008)  
};

/// Struct /Script/HairStrandsCore.GoomBindingGroupInfo
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FGoomBindingGroupInfo
{ 
	int32_t                                            RenRootCount;                                               // 0x0000   (0x0004)  
	int32_t                                            RenLODCount;                                                // 0x0004   (0x0004)  
	int32_t                                            SimRootCount;                                               // 0x0008   (0x0004)  
	int32_t                                            SimLODCount;                                                // 0x000C   (0x0004)  
};

/// Class /Script/HairStrandsCore.GroomBindingAsset
/// Size: 0x00C0 (192 bytes) (0x000028 - 0x0000C0) align 16 MaxSize: 0x00C0
class UGroomBindingAsset : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	EGroomBindingMeshType                              GroomBindingType;                                           // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0031   (0x0007)  MISSED
	class UGroomAsset*                                 Groom;                                                      // 0x0038   (0x0008)  
	class USkeletalMesh*                               SourceSkeletalMesh;                                         // 0x0040   (0x0008)  
	class USkeletalMesh*                               TargetSkeletalMesh;                                         // 0x0048   (0x0008)  
	class UGeometryCache*                              SourceGeometryCache;                                        // 0x0050   (0x0008)  
	class UGeometryCache*                              TargetGeometryCache;                                        // 0x0058   (0x0008)  
	int32_t                                            NumInterpolationPoints;                                     // 0x0060   (0x0004)  
	int32_t                                            MatchingSection;                                            // 0x0064   (0x0004)  
	TArray<FGoomBindingGroupInfo>                      GroupInfos;                                                 // 0x0068   (0x0010)  
	unsigned char                                      UnknownData02_7[0x48];                                      // 0x0078   (0x0048)  MISSED


	/// Functions
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetTargetSkeletalMesh
	// void SetTargetSkeletalMesh(class USkeletalMesh* InSkeletalMesh);                                                         // [0x54f8e70] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetTargetGeometryCache
	// void SetTargetGeometryCache(class UGeometryCache* InGeometryCache);                                                      // [0x54f8dd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetSourceSkeletalMesh
	// void SetSourceSkeletalMesh(class USkeletalMesh* InSkeletalMesh);                                                         // [0x54f8d30] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetSourceGeometryCache
	// void SetSourceGeometryCache(class UGeometryCache* InGeometryCache);                                                      // [0x54f8c90] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetNumInterpolationPoints
	// void SetNumInterpolationPoints(int32_t InNumInterpolationPoints);                                                        // [0x54f8b70] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetMatchingSection
	// void SetMatchingSection(int32_t InMatchingSection);                                                                      // [0x54f8af0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetGroupInfos
	// void SetGroupInfos(TArray<FGoomBindingGroupInfo>& InGroupInfos);                                                         // [0x54f84b0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetGroomBindingType
	// void SetGroomBindingType(EGroomBindingMeshType InGroomBindingType);                                                      // [0x54f8430] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.SetGroom
	// void SetGroom(class UGroomAsset* InGroom);                                                                               // [0x54f8390] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetTargetSkeletalMesh
	// class USkeletalMesh* GetTargetSkeletalMesh();                                                                            // [0x4f185d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetTargetGeometryCache
	// class UGeometryCache* GetTargetGeometryCache();                                                                          // [0x54f81a0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetSourceSkeletalMesh
	// class USkeletalMesh* GetSourceSkeletalMesh();                                                                            // [0x2fa0e60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetSourceGeometryCache
	// class UGeometryCache* GetSourceGeometryCache();                                                                          // [0x4fbaf70] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetNumInterpolationPoints
	// int32_t GetNumInterpolationPoints();                                                                                     // [0x451c0b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetMatchingSection
	// int32_t GetMatchingSection();                                                                                            // [0x54f8180] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetGroupInfos
	// TArray<FGoomBindingGroupInfo> GetGroupInfos();                                                                           // [0x54f7fe0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetGroomBindingType
	// EGroomBindingMeshType GetGroomBindingType();                                                                             // [0x54f7fc0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/HairStrandsCore.GroomBindingAsset.GetGroom
	// class UGroomAsset* GetGroom();                                                                                           // [0x54f7fa0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/HairStrandsCore.GroomBindingAssetList
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UGroomBindingAssetList : public UObject
{ 
public:
	TArray<class UGroomBindingAsset*>                  Bindings;                                                   // 0x0028   (0x0010)  
};

/// Class /Script/HairStrandsCore.GroomBlueprintLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGroomBlueprintLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/HairStrandsCore.GroomBlueprintLibrary.IsHairStrandsSupportedInWorld
	// bool IsHairStrandsSupportedInWorld(class UObject* WorldContextObject);                                                   // [0x5518780] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBlueprintLibrary.CreateNewGroomBindingAssetWithPath
	// class UGroomBindingAsset* CreateNewGroomBindingAssetWithPath(FString InDesiredPackagePath, class UGroomAsset* InGroomAsset, class USkeletalMesh* InSkeletalMesh, int32_t InNumInterpolationPoints, class USkeletalMesh* InSourceSkeletalMeshForTransfer, int32_t InMatchingSection); // [0x5518480] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBlueprintLibrary.CreateNewGroomBindingAsset
	// class UGroomBindingAsset* CreateNewGroomBindingAsset(class UGroomAsset* InGroomAsset, class USkeletalMesh* InSkeletalMesh, int32_t InNumInterpolationPoints, class USkeletalMesh* InSourceSkeletalMeshForTransfer, int32_t InMatchingSection); // [0x5518310] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBlueprintLibrary.CreateNewGeometryCacheGroomBindingAssetWithPath
	// class UGroomBindingAsset* CreateNewGeometryCacheGroomBindingAssetWithPath(FString DesiredPackagePath, class UGroomAsset* GroomAsset, class UGeometryCache* GeometryCache, int32_t NumInterpolationPoints, class UGeometryCache* SourceGeometryCacheForTransfer, int32_t MatchingSection); // [0x5518480] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomBlueprintLibrary.CreateNewGeometryCacheGroomBindingAsset
	// class UGroomBindingAsset* CreateNewGeometryCacheGroomBindingAsset(class UGroomAsset* GroomAsset, class UGeometryCache* GeometryCache, int32_t NumInterpolationPoints, class UGeometryCache* SourceGeometryCacheForTransfer, int32_t MatchingSection); // [0x5518310] Final|Native|Static|Public|BlueprintCallable 
};

/// Struct /Script/HairStrandsCore.GroomAnimationInfo
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 4 MaxSize: 0x0020
struct FGroomAnimationInfo
{ 
	uint32_t                                           NumFrames;                                                  // 0x0000   (0x0004)  
	float                                              SecondsPerFrame;                                            // 0x0004   (0x0004)  
	float                                              Duration;                                                   // 0x0008   (0x0004)  
	float                                              StartTime;                                                  // 0x000C   (0x0004)  
	float                                              EndTime;                                                    // 0x0010   (0x0004)  
	int32_t                                            StartFrame;                                                 // 0x0014   (0x0004)  
	int32_t                                            EndFrame;                                                   // 0x0018   (0x0004)  
	EGroomCacheAttributes                              Attributes;                                                 // 0x001C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x001D   (0x0003)  MISSED
};

/// Struct /Script/HairStrandsCore.GroomCacheInfo
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 4 MaxSize: 0x0028
struct FGroomCacheInfo
{ 
	int32_t                                            Version;                                                    // 0x0000   (0x0004)  
	EGroomCacheType                                    Type;                                                       // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0005   (0x0003)  MISSED
	FGroomAnimationInfo                                AnimationInfo;                                              // 0x0008   (0x0020)  
};

/// Class /Script/HairStrandsCore.GroomCache
/// Size: 0x0088 (136 bytes) (0x000028 - 0x000088) align 8 MaxSize: 0x0088
class UGroomCache : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x0028   (0x0018)  MISSED
	TArray<class UAssetUserData*>                      AssetUserData;                                              // 0x0040   (0x0010)  
	FGroomCacheInfo                                    GroomCacheInfo;                                             // 0x0050   (0x0028)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x0078   (0x0010)  MISSED
};

/// Struct /Script/HairStrandsCore.HairSimulationSetup
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FHairSimulationSetup
{ 
	bool                                               bResetSimulation;                                           // 0x0000   (0x0001)  
	bool                                               bDebugSimulation;                                           // 0x0001   (0x0001)  
	bool                                               bLocalSimulation;                                           // 0x0002   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x0003   (0x0001)  MISSED
	float                                              LinearVelocityScale;                                        // 0x0004   (0x0004)  
	float                                              AngularVelocityScale;                                       // 0x0008   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	FString                                            LocalBone;                                                  // 0x0010   (0x0010)  
	float                                              TeleportDistance;                                           // 0x0020   (0x0004)  
	unsigned char                                      UnknownData02_7[0x4];                                       // 0x0024   (0x0004)  MISSED
};

/// Struct /Script/HairStrandsCore.HairSimulationSolver
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FHairSimulationSolver
{ 
	bool                                               bEnableSimulation;                                          // 0x0000   (0x0001)  
};

/// Struct /Script/HairStrandsCore.HairSimulationForces
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FHairSimulationForces
{ 
	FVector                                            GravityVector;                                              // 0x0000   (0x0018)  
	float                                              AirDrag;                                                    // 0x0018   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	FVector                                            AirVelocity;                                                // 0x0020   (0x0018)  
};

/// Struct /Script/HairStrandsCore.HairSimulationConstraints
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 4 MaxSize: 0x0020
struct FHairSimulationConstraints
{ 
	float                                              BendDamping;                                                // 0x0000   (0x0004)  
	float                                              BendStiffness;                                              // 0x0004   (0x0004)  
	float                                              StretchDamping;                                             // 0x0008   (0x0004)  
	float                                              StretchStiffness;                                           // 0x000C   (0x0004)  
	float                                              StaticFriction;                                             // 0x0010   (0x0004)  
	float                                              KineticFriction;                                            // 0x0014   (0x0004)  
	float                                              StrandsViscosity;                                           // 0x0018   (0x0004)  
	float                                              CollisionRadius;                                            // 0x001C   (0x0004)  
};

/// Struct /Script/HairStrandsCore.HairSimulationSettings
/// Size: 0x0090 (144 bytes) (0x000000 - 0x000090) align 8 MaxSize: 0x0090
struct FHairSimulationSettings
{ 
	bool                                               bOverrideSettings;                                          // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	FHairSimulationSetup                               SimulationSetup;                                            // 0x0008   (0x0028)  
	FHairSimulationSolver                              SolverSettings;                                             // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0031   (0x0007)  MISSED
	FHairSimulationForces                              ExternalForces;                                             // 0x0038   (0x0038)  
	FHairSimulationConstraints                         MaterialConstraints;                                        // 0x0070   (0x0020)  
};

/// Struct /Script/HairStrandsCore.HairGroupDesc
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 4 MaxSize: 0x0040
struct FHairGroupDesc
{ 
	float                                              HairLength;                                                 // 0x0000   (0x0004)  
	float                                              HairWidth;                                                  // 0x0004   (0x0004)  
	bool                                               HairWidth_Override;                                         // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0009   (0x0003)  MISSED
	float                                              HairRootScale;                                              // 0x000C   (0x0004)  
	bool                                               HairRootScale_Override;                                     // 0x0010   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0011   (0x0003)  MISSED
	float                                              HairTipScale;                                               // 0x0014   (0x0004)  
	bool                                               HairTipScale_Override;                                      // 0x0018   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0019   (0x0003)  MISSED
	float                                              HairShadowDensity;                                          // 0x001C   (0x0004)  
	bool                                               HairShadowDensity_Override;                                 // 0x0020   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x0021   (0x0003)  MISSED
	float                                              HairRaytracingRadiusScale;                                  // 0x0024   (0x0004)  
	bool                                               HairRaytracingRadiusScale_Override;                         // 0x0028   (0x0001)  
	bool                                               bUseHairRaytracingGeometry;                                 // 0x0029   (0x0001)  
	bool                                               bUseHairRaytracingGeometry_Override;                        // 0x002A   (0x0001)  
	unsigned char                                      UnknownData04_6[0x1];                                       // 0x002B   (0x0001)  MISSED
	float                                              LODBias;                                                    // 0x002C   (0x0004)  
	bool                                               bUseStableRasterization;                                    // 0x0030   (0x0001)  
	bool                                               bUseStableRasterization_Override;                           // 0x0031   (0x0001)  
	bool                                               bScatterSceneLighting;                                      // 0x0032   (0x0001)  
	bool                                               bScatterSceneLighting_Override;                             // 0x0033   (0x0001)  
	bool                                               bSupportVoxelization;                                       // 0x0034   (0x0001)  
	bool                                               bSupportVoxelization_Override;                              // 0x0035   (0x0001)  
	unsigned char                                      UnknownData05_6[0x2];                                       // 0x0036   (0x0002)  MISSED
	float                                              HairLengthScale;                                            // 0x0038   (0x0004)  
	bool                                               HairLengthScale_Override;                                   // 0x003C   (0x0001)  
	unsigned char                                      UnknownData06_7[0x3];                                       // 0x003D   (0x0003)  MISSED
};

/// Class /Script/HairStrandsCore.GroomComponent
/// Size: 0x0740 (1856 bytes) (0x000518 - 0x000740) align 16 MaxSize: 0x0740
class UGroomComponent : public UMeshComponent
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0518   (0x0010)  MISSED
	class UGroomAsset*                                 GroomAsset;                                                 // 0x0528   (0x0008)  
	class UGroomCache*                                 GroomCache;                                                 // 0x0530   (0x0008)  
	TArray<class UNiagaraComponent*>                   NiagaraComponents;                                          // 0x0538   (0x0010)  
	class USkeletalMesh*                               SourceSkeletalMesh;                                         // 0x0548   (0x0008)  
	class UGroomBindingAsset*                          BindingAsset;                                               // 0x0550   (0x0008)  
	class UPhysicsAsset*                               PhysicsAsset;                                               // 0x0558   (0x0008)  
	unsigned char                                      UnknownData01_6[0x10];                                      // 0x0560   (0x0010)  MISSED
	FHairSimulationSettings                            SimulationSettings;                                         // 0x0570   (0x0090)  
	class UMeshDeformer*                               MeshDeformer;                                               // 0x0600   (0x0008)  
	class UMeshDeformerInstance*                       MeshDeformerInstance;                                       // 0x0608   (0x0008)  
	class UMeshDeformerInstanceSettings*               MeshDeformerInstanceSettings;                               // 0x0610   (0x0008)  
	class UMaterialInterface*                          Strands_DebugMaterial;                                      // 0x0618   (0x0008)  
	class UMaterialInterface*                          Strands_DefaultMaterial;                                    // 0x0620   (0x0008)  
	class UMaterialInterface*                          Cards_DefaultMaterial;                                      // 0x0628   (0x0008)  
	class UMaterialInterface*                          Meshes_DefaultMaterial;                                     // 0x0630   (0x0008)  
	class UNiagaraSystem*                              AngularSpringsSystem;                                       // 0x0638   (0x0008)  
	class UNiagaraSystem*                              CosseratRodsSystem;                                         // 0x0640   (0x0008)  
	FString                                            AttachmentName;                                             // 0x0648   (0x0010)  
	unsigned char                                      UnknownData02_6[0x88];                                      // 0x0658   (0x0088)  MISSED
	TArray<FHairGroupDesc>                             GroomGroupsDesc;                                            // 0x06E0   (0x0010)  
	bool                                               bUseCards;                                                  // 0x06F0   (0x0001)  
	bool                                               bRunning;                                                   // 0x06F1   (0x0001)  
	bool                                               bLooping;                                                   // 0x06F2   (0x0001)  
	bool                                               bManualTick;                                                // 0x06F3   (0x0001)  
	float                                              ElapsedTime;                                                // 0x06F4   (0x0004)  
	unsigned char                                      UnknownData03_7[0x48];                                      // 0x06F8   (0x0048)  MISSED


	/// Functions
	// Function /Script/HairStrandsCore.GroomComponent.SetPhysicsAsset
	// void SetPhysicsAsset(class UPhysicsAsset* InPhysicsAsset);                                                               // [0x5519030] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.SetMeshDeformer
	// void SetMeshDeformer(class UMeshDeformer* InMeshDeformer);                                                               // [0x5518f30] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.SetHairLengthScaleEnable
	// void SetHairLengthScaleEnable(bool bEnable);                                                                             // [0x5518df0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.SetHairLengthScale
	// void SetHairLengthScale(float Scale);                                                                                    // [0x5518cc0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.SetGroomCache
	// void SetGroomCache(class UGroomCache* InGroomCache);                                                                     // [0x5518b50] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.SetGroomAsset
	// void SetGroomAsset(class UGroomAsset* Asset);                                                                            // [0x5518ac0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.SetEnableSimulation
	// void SetEnableSimulation(bool bInEnableSimulation);                                                                      // [0x55189a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.SetBindingAsset
	// void SetBindingAsset(class UGroomBindingAsset* InBinding);                                                               // [0x55188a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.ResetSimulation
	// void ResetSimulation();                                                                                                  // [0x5518880] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.ResetCollisionComponents
	// void ResetCollisionComponents();                                                                                         // [0x5518850] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.GetNiagaraComponent
	// class UNiagaraComponent* GetNiagaraComponent(int32_t GroupIndex);                                                        // [0x55186b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.GetIsHairLengthScaleEnabled
	// bool GetIsHairLengthScaleEnabled();                                                                                      // [0x5518640] Final|Native|Public|BlueprintCallable 
	// Function /Script/HairStrandsCore.GroomComponent.AddCollisionComponent
	// void AddCollisionComponent(class USkeletalMeshComponent* SkeletalMeshComponent);                                         // [0x55181e0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/HairStrandsCore.GroomCreateBindingOptions
/// Size: 0x0060 (96 bytes) (0x000028 - 0x000060) align 8 MaxSize: 0x0060
class UGroomCreateBindingOptions : public UObject
{ 
public:
	TWeakObjectPtr<class UGroomAsset*>                 GroomAsset;                                                 // 0x0028   (0x0008)  
	EGroomBindingMeshType                              GroomBindingType;                                           // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0031   (0x0007)  MISSED
	class USkeletalMesh*                               SourceSkeletalMesh;                                         // 0x0038   (0x0008)  
	class USkeletalMesh*                               TargetSkeletalMesh;                                         // 0x0040   (0x0008)  
	class UGeometryCache*                              SourceGeometryCache;                                        // 0x0048   (0x0008)  
	class UGeometryCache*                              TargetGeometryCache;                                        // 0x0050   (0x0008)  
	int32_t                                            NumInterpolationPoints;                                     // 0x0058   (0x0004)  
	int32_t                                            MatchingSection;                                            // 0x005C   (0x0004)  
};

/// Struct /Script/HairStrandsCore.FollicleMaskOptions
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FFollicleMaskOptions
{ 
	class UGroomAsset*                                 Groom;                                                      // 0x0000   (0x0008)  
	EFollicleMaskChannel                               Channel;                                                    // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0009   (0x0007)  MISSED
};

/// Class /Script/HairStrandsCore.GroomCreateFollicleMaskOptions
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UGroomCreateFollicleMaskOptions : public UObject
{ 
public:
	int32_t                                            Resolution;                                                 // 0x0028   (0x0004)  
	int32_t                                            RootRadius;                                                 // 0x002C   (0x0004)  
	TArray<FFollicleMaskOptions>                       Grooms;                                                     // 0x0030   (0x0010)  
};

/// Class /Script/HairStrandsCore.GroomCreateStrandsTexturesOptions
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
class UGroomCreateStrandsTexturesOptions : public UObject
{ 
public:
	EHairTextureLayout                                 Layout;                                                     // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0029   (0x0003)  MISSED
	int32_t                                            Resolution;                                                 // 0x002C   (0x0004)  
	EStrandsTexturesTraceType                          TraceType;                                                  // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0031   (0x0003)  MISSED
	float                                              TraceDistance;                                              // 0x0034   (0x0004)  
	EStrandsTexturesMeshType                           MeshType;                                                   // 0x0038   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0039   (0x0007)  MISSED
	class UStaticMesh*                                 StaticMesh;                                                 // 0x0040   (0x0008)  
	class USkeletalMesh*                               SkeletalMesh;                                               // 0x0048   (0x0008)  
	int32_t                                            LODIndex;                                                   // 0x0050   (0x0004)  
	int32_t                                            SectionIndex;                                               // 0x0054   (0x0004)  
	int32_t                                            UVChannelIndex;                                             // 0x0058   (0x0004)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x005C   (0x0004)  MISSED
	TArray<int32_t>                                    GroupIndex;                                                 // 0x0060   (0x0010)  
	int32_t                                            Dilation;                                                   // 0x0070   (0x0004)  
	unsigned char                                      UnknownData04_7[0x4];                                       // 0x0074   (0x0004)  MISSED
};

/// Class /Script/HairStrandsCore.GroomImportOptions
/// Size: 0x0068 (104 bytes) (0x000028 - 0x000068) align 8 MaxSize: 0x0068
class UGroomImportOptions : public UObject
{ 
public:
	FGroomConversionSettings                           ConversionSettings;                                         // 0x0028   (0x0030)  
	TArray<FHairGroupsInterpolation>                   InterpolationSettings;                                      // 0x0058   (0x0010)  
};

/// Struct /Script/HairStrandsCore.GroomHairGroupPreview
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 4 MaxSize: 0x0048
struct FGroomHairGroupPreview
{ 
	FName                                              GroupName;                                                  // 0x0000   (0x0008)  
	int32_t                                            GroupID;                                                    // 0x0008   (0x0004)  
	int32_t                                            CurveCount;                                                 // 0x000C   (0x0004)  
	int32_t                                            GuideCount;                                                 // 0x0010   (0x0004)  
	uint32_t                                           Attributes;                                                 // 0x0014   (0x0004)  
	uint32_t                                           AttributeFlags;                                             // 0x0018   (0x0004)  
	uint32_t                                           Flags;                                                      // 0x001C   (0x0004)  
	FHairGroupsInterpolation                           InterpolationSettings;                                      // 0x0020   (0x0028)  
};

/// Class /Script/HairStrandsCore.GroomHairGroupsPreview
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UGroomHairGroupsPreview : public UObject
{ 
public:
	TArray<FGroomHairGroupPreview>                     Groups;                                                     // 0x0028   (0x0010)  
};

/// Class /Script/HairStrandsCore.GroomPluginSettings
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UGroomPluginSettings : public UObject
{ 
public:
	float                                              GroomCacheLookAheadBuffer;                                  // 0x0028   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x002C   (0x0004)  MISSED
};

/// Struct /Script/HairStrandsCore.MovieSceneGroomCacheParams
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FMovieSceneGroomCacheParams
{ 
	class UGroomCache*                                 GroomCache;                                                 // 0x0000   (0x0008)  
	FFrameNumber                                       FirstLoopStartFrameOffset;                                  // 0x0008   (0x0004)  
	FFrameNumber                                       StartFrameOffset;                                           // 0x000C   (0x0004)  
	FFrameNumber                                       EndFrameOffset;                                             // 0x0010   (0x0004)  
	float                                              PlayRate;                                                   // 0x0014   (0x0004)  
	bool                                               bReverse : 1;                                               // 0x0018:0 (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0019   (0x0007)  MISSED
};

/// Class /Script/HairStrandsCore.MovieSceneGroomCacheSection
/// Size: 0x0118 (280 bytes) (0x0000F8 - 0x000118) align 8 MaxSize: 0x0118
class UMovieSceneGroomCacheSection : public UMovieSceneSection
{ 
public:
	FMovieSceneGroomCacheParams                        Params;                                                     // 0x00F8   (0x0020)  
};

/// Class /Script/HairStrandsCore.MovieSceneGroomCacheTrack
/// Size: 0x0110 (272 bytes) (0x0000F8 - 0x000110) align 8 MaxSize: 0x0110
class UMovieSceneGroomCacheTrack : public UMovieSceneNameableTrack
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x00F8   (0x0008)  MISSED
	TArray<class UMovieSceneSection*>                  AnimationSections;                                          // 0x0100   (0x0010)  
};

/// Class /Script/HairStrandsCore.NiagaraDataInterfaceHairStrands
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
class UNiagaraDataInterfaceHairStrands : public UNiagaraDataInterface
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0038   (0x0008)  MISSED
	class UGroomAsset*                                 DefaultSource;                                              // 0x0040   (0x0008)  
	class AActor*                                      SourceActor;                                                // 0x0048   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0050   (0x0008)  MISSED
};

/// Class /Script/HairStrandsCore.NiagaraDataInterfaceVelocityGrid
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UNiagaraDataInterfaceVelocityGrid : public UNiagaraDataInterfaceRWBase
{ 
public:
	FIntVector                                         GridSize;                                                   // 0x0038   (0x000C)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Class /Script/HairStrandsCore.NiagaraDataInterfacePressureGrid
/// Size: 0x0048 (72 bytes) (0x000048 - 0x000048) align 8 MaxSize: 0x0048
class UNiagaraDataInterfacePressureGrid : public UNiagaraDataInterfaceVelocityGrid
{ 
public:
};

/// Struct /Script/HairStrandsCore.GroomBuildSettings
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FGroomBuildSettings
{ 
	bool                                               bOverrideGuides;                                            // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	float                                              HairToGuideDensity;                                         // 0x0004   (0x0004)  
	EGroomInterpolationQuality                         InterpolationQuality;                                       // 0x0008   (0x0001)  
	EGroomInterpolationWeight                          InterpolationDistance;                                      // 0x0009   (0x0001)  
	bool                                               bRandomizeGuide;                                            // 0x000A   (0x0001)  
	bool                                               bUseUniqueGuide;                                            // 0x000B   (0x0001)  
};

/// Struct /Script/HairStrandsCore.MovieSceneGroomCacheSectionTemplateParameters
/// Size: 0x0028 (40 bytes) (0x000020 - 0x000028) align 8 MaxSize: 0x0028
struct FMovieSceneGroomCacheSectionTemplateParameters : FMovieSceneGroomCacheParams
{ 
	FFrameNumber                                       SectionStartTime;                                           // 0x0020   (0x0004)  
	FFrameNumber                                       SectionEndTime;                                             // 0x0024   (0x0004)  
};

/// Struct /Script/HairStrandsCore.MovieSceneGroomCacheSectionTemplate
/// Size: 0x0048 (72 bytes) (0x000020 - 0x000048) align 8 MaxSize: 0x0048
struct FMovieSceneGroomCacheSectionTemplate : FMovieSceneEvalTemplate
{ 
	FMovieSceneGroomCacheSectionTemplateParameters     Params;                                                     // 0x0020   (0x0028)  
};

#pragma pack(pop)


static_assert(sizeof(FGroomConversionSettings) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FGroomCacheImportSettings) == 0x0068); // 104 bytes (0x000000 - 0x000068)
static_assert(sizeof(UGroomCacheImportOptions) == 0x0090); // 144 bytes (0x000028 - 0x000090)
static_assert(sizeof(UGroomCacheImportData) == 0x0090); // 144 bytes (0x000028 - 0x000090)
static_assert(sizeof(AGroomActor) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(FHairGroupLODInfo) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FHairGroupInfo) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FHairGroupInfoWithVisibility) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(FHairGeometrySettings) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FHairShadowSettings) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FHairAdvancedRenderingSettings) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(FHairGroupsRendering) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FHairSolverSettings) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FHairExternalForces) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FHairBendConstraint) == 0x0098); // 152 bytes (0x000000 - 0x000098)
static_assert(sizeof(FHairStretchConstraint) == 0x0098); // 152 bytes (0x000000 - 0x000098)
static_assert(sizeof(FHairCollisionConstraint) == 0x00A8); // 168 bytes (0x000000 - 0x0000A8)
static_assert(sizeof(FHairMaterialConstraints) == 0x01D8); // 472 bytes (0x000000 - 0x0001D8)
static_assert(sizeof(FHairStrandsParameters) == 0x0098); // 152 bytes (0x000000 - 0x000098)
static_assert(sizeof(FHairGroupsPhysics) == 0x02E8); // 744 bytes (0x000000 - 0x0002E8)
static_assert(sizeof(FHairDecimationSettings) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FHairInterpolationSettings) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FHairDeformationSettings) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FHairGroupsInterpolation) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FHairLODSettings) == 0x001C); // 28 bytes (0x000000 - 0x00001C)
static_assert(sizeof(FHairGroupsLOD) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FHairGroupCardsTextures) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FHairGroupCardsInfo) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FHairGroupsCardsSourceDescription) == 0x00A0); // 160 bytes (0x000000 - 0x0000A0)
static_assert(sizeof(FHairGroupsMeshesSourceDescription) == 0x0080); // 128 bytes (0x000000 - 0x000080)
static_assert(sizeof(FHairGroupsMaterial) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UGroomAsset) == 0x0128); // 296 bytes (0x000028 - 0x000128)
static_assert(sizeof(UHairCardGenerationSettings) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGroomAssetImportData) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FGoomBindingGroupInfo) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UGroomBindingAsset) == 0x00C0); // 192 bytes (0x000028 - 0x0000C0)
static_assert(sizeof(UGroomBindingAssetList) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UGroomBlueprintLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FGroomAnimationInfo) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FGroomCacheInfo) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(UGroomCache) == 0x0088); // 136 bytes (0x000028 - 0x000088)
static_assert(sizeof(FHairSimulationSetup) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FHairSimulationSolver) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FHairSimulationForces) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FHairSimulationConstraints) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FHairSimulationSettings) == 0x0090); // 144 bytes (0x000000 - 0x000090)
static_assert(sizeof(FHairGroupDesc) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(UGroomComponent) == 0x0740); // 1856 bytes (0x000518 - 0x000740)
static_assert(sizeof(UGroomCreateBindingOptions) == 0x0060); // 96 bytes (0x000028 - 0x000060)
static_assert(sizeof(FFollicleMaskOptions) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UGroomCreateFollicleMaskOptions) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UGroomCreateStrandsTexturesOptions) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(UGroomImportOptions) == 0x0068); // 104 bytes (0x000028 - 0x000068)
static_assert(sizeof(FGroomHairGroupPreview) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(UGroomHairGroupsPreview) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UGroomPluginSettings) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FMovieSceneGroomCacheParams) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UMovieSceneGroomCacheSection) == 0x0118); // 280 bytes (0x0000F8 - 0x000118)
static_assert(sizeof(UMovieSceneGroomCacheTrack) == 0x0110); // 272 bytes (0x0000F8 - 0x000110)
static_assert(sizeof(UNiagaraDataInterfaceHairStrands) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(UNiagaraDataInterfaceVelocityGrid) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UNiagaraDataInterfacePressureGrid) == 0x0048); // 72 bytes (0x000048 - 0x000048)
static_assert(sizeof(FGroomBuildSettings) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FMovieSceneGroomCacheSectionTemplateParameters) == 0x0028); // 40 bytes (0x000020 - 0x000028)
static_assert(sizeof(FMovieSceneGroomCacheSectionTemplate) == 0x0048); // 72 bytes (0x000020 - 0x000048)
static_assert(offsetof(FGroomConversionSettings, Rotation) == 0x0000);
static_assert(offsetof(FGroomConversionSettings, Scale) == 0x0018);
static_assert(offsetof(FGroomCacheImportSettings, ImportType) == 0x0001);
static_assert(offsetof(FGroomCacheImportSettings, GroomAsset) == 0x0010);
static_assert(offsetof(FGroomCacheImportSettings, ConversionSettings) == 0x0038);
static_assert(offsetof(UGroomCacheImportOptions, ImportSettings) == 0x0028);
static_assert(offsetof(UGroomCacheImportData, Settings) == 0x0028);
static_assert(offsetof(AGroomActor, GroomComponent) == 0x02A8);
static_assert(offsetof(FHairGroupInfo, GroupName) == 0x0004);
static_assert(offsetof(FHairGroupInfo, LODInfos) == 0x0028);
static_assert(offsetof(FHairGroupsRendering, MaterialSlotName) == 0x0000);
static_assert(offsetof(FHairGroupsRendering, Material) == 0x0008);
static_assert(offsetof(FHairGroupsRendering, GeometrySettings) == 0x0010);
static_assert(offsetof(FHairGroupsRendering, ShadowSettings) == 0x0020);
static_assert(offsetof(FHairGroupsRendering, AdvancedSettings) == 0x002C);
static_assert(offsetof(FHairSolverSettings, NiagaraSolver) == 0x0001);
static_assert(offsetof(FHairSolverSettings, CustomSystem) == 0x0008);
static_assert(offsetof(FHairExternalForces, GravityVector) == 0x0000);
static_assert(offsetof(FHairExternalForces, AirVelocity) == 0x0020);
static_assert(offsetof(FHairBendConstraint, BendScale) == 0x0010);
static_assert(offsetof(FHairStretchConstraint, StretchScale) == 0x0010);
static_assert(offsetof(FHairCollisionConstraint, GridDimension) == 0x0010);
static_assert(offsetof(FHairCollisionConstraint, RadiusScale) == 0x0020);
static_assert(offsetof(FHairMaterialConstraints, BendConstraint) == 0x0000);
static_assert(offsetof(FHairMaterialConstraints, StretchConstraint) == 0x0098);
static_assert(offsetof(FHairMaterialConstraints, CollisionConstraint) == 0x0130);
static_assert(offsetof(FHairStrandsParameters, StrandsSize) == 0x0000);
static_assert(offsetof(FHairStrandsParameters, ThicknessScale) == 0x0010);
static_assert(offsetof(FHairGroupsPhysics, SolverSettings) == 0x0000);
static_assert(offsetof(FHairGroupsPhysics, ExternalForces) == 0x0040);
static_assert(offsetof(FHairGroupsPhysics, MaterialConstraints) == 0x0078);
static_assert(offsetof(FHairGroupsPhysics, StrandsParameters) == 0x0250);
static_assert(offsetof(FHairInterpolationSettings, GuideType) == 0x0000);
static_assert(offsetof(FHairInterpolationSettings, InterpolationQuality) == 0x0010);
static_assert(offsetof(FHairInterpolationSettings, InterpolationDistance) == 0x0011);
static_assert(offsetof(FHairGroupsInterpolation, DecimationSettings) == 0x0000);
static_assert(offsetof(FHairGroupsInterpolation, InterpolationSettings) == 0x0008);
static_assert(offsetof(FHairGroupsInterpolation, RiggingSettings) == 0x001C);
static_assert(offsetof(FHairLODSettings, GeometryType) == 0x0015);
static_assert(offsetof(FHairLODSettings, BindingType) == 0x0016);
static_assert(offsetof(FHairLODSettings, Simulation) == 0x0017);
static_assert(offsetof(FHairLODSettings, GlobalInterpolation) == 0x0018);
static_assert(offsetof(FHairGroupsLOD, LODs) == 0x0000);
static_assert(offsetof(FHairGroupCardsTextures, Layout) == 0x0000);
static_assert(offsetof(FHairGroupCardsTextures, Textures) == 0x0008);
static_assert(offsetof(FHairGroupCardsTextures, DepthTexture) == 0x0018);
static_assert(offsetof(FHairGroupCardsTextures, CoverageTexture) == 0x0020);
static_assert(offsetof(FHairGroupCardsTextures, TangentTexture) == 0x0028);
static_assert(offsetof(FHairGroupCardsTextures, AttributeTexture) == 0x0030);
static_assert(offsetof(FHairGroupCardsTextures, AuxilaryDataTexture) == 0x0038);
static_assert(offsetof(FHairGroupCardsTextures, MaterialTexture) == 0x0040);
static_assert(offsetof(FHairGroupsCardsSourceDescription, Material) == 0x0000);
static_assert(offsetof(FHairGroupsCardsSourceDescription, MaterialSlotName) == 0x0008);
static_assert(offsetof(FHairGroupsCardsSourceDescription, SourceType) == 0x0010);
static_assert(offsetof(FHairGroupsCardsSourceDescription, ProceduralMesh) == 0x0018);
static_assert(offsetof(FHairGroupsCardsSourceDescription, GuideType) == 0x0021);
static_assert(offsetof(FHairGroupsCardsSourceDescription, ImportedMesh) == 0x0028);
static_assert(offsetof(FHairGroupsCardsSourceDescription, Textures) == 0x0030);
static_assert(offsetof(FHairGroupsCardsSourceDescription, CardsInfo) == 0x0088);
static_assert(offsetof(FHairGroupsCardsSourceDescription, ImportedMeshKey) == 0x0090);
static_assert(offsetof(FHairGroupsMeshesSourceDescription, Material) == 0x0000);
static_assert(offsetof(FHairGroupsMeshesSourceDescription, MaterialSlotName) == 0x0008);
static_assert(offsetof(FHairGroupsMeshesSourceDescription, ImportedMesh) == 0x0010);
static_assert(offsetof(FHairGroupsMeshesSourceDescription, Textures) == 0x0018);
static_assert(offsetof(FHairGroupsMeshesSourceDescription, ImportedMeshKey) == 0x0070);
static_assert(offsetof(FHairGroupsMaterial, Material) == 0x0000);
static_assert(offsetof(FHairGroupsMaterial, SlotName) == 0x0008);
static_assert(offsetof(UGroomAsset, LODMode) == 0x0030);
static_assert(offsetof(UGroomAsset, HairGroupsInfo) == 0x0038);
static_assert(offsetof(UGroomAsset, HairGroupsRendering) == 0x0048);
static_assert(offsetof(UGroomAsset, HairGroupsPhysics) == 0x0058);
static_assert(offsetof(UGroomAsset, HairGroupsInterpolation) == 0x0068);
static_assert(offsetof(UGroomAsset, HairGroupsLOD) == 0x0078);
static_assert(offsetof(UGroomAsset, HairGroupsCards) == 0x0088);
static_assert(offsetof(UGroomAsset, HairGroupsMeshes) == 0x0098);
static_assert(offsetof(UGroomAsset, HairGroupsMaterials) == 0x00A8);
static_assert(offsetof(UGroomAsset, HairInterpolationType) == 0x00BA);
static_assert(offsetof(UGroomAsset, RiggedSkeletalMesh) == 0x00C0);
static_assert(offsetof(UGroomAsset, DeformedGroupSections) == 0x00C8);
static_assert(offsetof(UGroomAsset, MinLOD) == 0x00D8);
static_assert(offsetof(UGroomAsset, DisableBelowMinLodStripping) == 0x00DC);
static_assert(offsetof(UGroomAsset, EffectiveLODBias) == 0x00E0);
static_assert(offsetof(UGroomAsset, AssetUserData) == 0x0110);
static_assert(offsetof(UGroomAssetImportData, ImportOptions) == 0x0028);
static_assert(offsetof(UGroomAssetImportData, HairStrandsTexturesOptions) == 0x0030);
static_assert(offsetof(UGroomBindingAsset, GroomBindingType) == 0x0030);
static_assert(offsetof(UGroomBindingAsset, Groom) == 0x0038);
static_assert(offsetof(UGroomBindingAsset, SourceSkeletalMesh) == 0x0040);
static_assert(offsetof(UGroomBindingAsset, TargetSkeletalMesh) == 0x0048);
static_assert(offsetof(UGroomBindingAsset, SourceGeometryCache) == 0x0050);
static_assert(offsetof(UGroomBindingAsset, TargetGeometryCache) == 0x0058);
static_assert(offsetof(UGroomBindingAsset, GroupInfos) == 0x0068);
static_assert(offsetof(UGroomBindingAssetList, Bindings) == 0x0028);
static_assert(offsetof(FGroomAnimationInfo, Attributes) == 0x001C);
static_assert(offsetof(FGroomCacheInfo, Type) == 0x0004);
static_assert(offsetof(FGroomCacheInfo, AnimationInfo) == 0x0008);
static_assert(offsetof(UGroomCache, AssetUserData) == 0x0040);
static_assert(offsetof(UGroomCache, GroomCacheInfo) == 0x0050);
static_assert(offsetof(FHairSimulationSetup, LocalBone) == 0x0010);
static_assert(offsetof(FHairSimulationForces, GravityVector) == 0x0000);
static_assert(offsetof(FHairSimulationForces, AirVelocity) == 0x0020);
static_assert(offsetof(FHairSimulationSettings, SimulationSetup) == 0x0008);
static_assert(offsetof(FHairSimulationSettings, SolverSettings) == 0x0030);
static_assert(offsetof(FHairSimulationSettings, ExternalForces) == 0x0038);
static_assert(offsetof(FHairSimulationSettings, MaterialConstraints) == 0x0070);
static_assert(offsetof(UGroomComponent, GroomAsset) == 0x0528);
static_assert(offsetof(UGroomComponent, GroomCache) == 0x0530);
static_assert(offsetof(UGroomComponent, NiagaraComponents) == 0x0538);
static_assert(offsetof(UGroomComponent, SourceSkeletalMesh) == 0x0548);
static_assert(offsetof(UGroomComponent, BindingAsset) == 0x0550);
static_assert(offsetof(UGroomComponent, PhysicsAsset) == 0x0558);
static_assert(offsetof(UGroomComponent, SimulationSettings) == 0x0570);
static_assert(offsetof(UGroomComponent, MeshDeformer) == 0x0600);
static_assert(offsetof(UGroomComponent, MeshDeformerInstance) == 0x0608);
static_assert(offsetof(UGroomComponent, MeshDeformerInstanceSettings) == 0x0610);
static_assert(offsetof(UGroomComponent, Strands_DebugMaterial) == 0x0618);
static_assert(offsetof(UGroomComponent, Strands_DefaultMaterial) == 0x0620);
static_assert(offsetof(UGroomComponent, Cards_DefaultMaterial) == 0x0628);
static_assert(offsetof(UGroomComponent, Meshes_DefaultMaterial) == 0x0630);
static_assert(offsetof(UGroomComponent, AngularSpringsSystem) == 0x0638);
static_assert(offsetof(UGroomComponent, CosseratRodsSystem) == 0x0640);
static_assert(offsetof(UGroomComponent, AttachmentName) == 0x0648);
static_assert(offsetof(UGroomComponent, GroomGroupsDesc) == 0x06E0);
static_assert(offsetof(UGroomCreateBindingOptions, GroomAsset) == 0x0028);
static_assert(offsetof(UGroomCreateBindingOptions, GroomBindingType) == 0x0030);
static_assert(offsetof(UGroomCreateBindingOptions, SourceSkeletalMesh) == 0x0038);
static_assert(offsetof(UGroomCreateBindingOptions, TargetSkeletalMesh) == 0x0040);
static_assert(offsetof(UGroomCreateBindingOptions, SourceGeometryCache) == 0x0048);
static_assert(offsetof(UGroomCreateBindingOptions, TargetGeometryCache) == 0x0050);
static_assert(offsetof(FFollicleMaskOptions, Groom) == 0x0000);
static_assert(offsetof(FFollicleMaskOptions, Channel) == 0x0008);
static_assert(offsetof(UGroomCreateFollicleMaskOptions, Grooms) == 0x0030);
static_assert(offsetof(UGroomCreateStrandsTexturesOptions, Layout) == 0x0028);
static_assert(offsetof(UGroomCreateStrandsTexturesOptions, TraceType) == 0x0030);
static_assert(offsetof(UGroomCreateStrandsTexturesOptions, MeshType) == 0x0038);
static_assert(offsetof(UGroomCreateStrandsTexturesOptions, StaticMesh) == 0x0040);
static_assert(offsetof(UGroomCreateStrandsTexturesOptions, SkeletalMesh) == 0x0048);
static_assert(offsetof(UGroomCreateStrandsTexturesOptions, GroupIndex) == 0x0060);
static_assert(offsetof(UGroomImportOptions, ConversionSettings) == 0x0028);
static_assert(offsetof(UGroomImportOptions, InterpolationSettings) == 0x0058);
static_assert(offsetof(FGroomHairGroupPreview, GroupName) == 0x0000);
static_assert(offsetof(FGroomHairGroupPreview, InterpolationSettings) == 0x0020);
static_assert(offsetof(UGroomHairGroupsPreview, Groups) == 0x0028);
static_assert(offsetof(FMovieSceneGroomCacheParams, GroomCache) == 0x0000);
static_assert(offsetof(FMovieSceneGroomCacheParams, FirstLoopStartFrameOffset) == 0x0008);
static_assert(offsetof(FMovieSceneGroomCacheParams, StartFrameOffset) == 0x000C);
static_assert(offsetof(FMovieSceneGroomCacheParams, EndFrameOffset) == 0x0010);
static_assert(offsetof(UMovieSceneGroomCacheSection, Params) == 0x00F8);
static_assert(offsetof(UMovieSceneGroomCacheTrack, AnimationSections) == 0x0100);
static_assert(offsetof(UNiagaraDataInterfaceHairStrands, DefaultSource) == 0x0040);
static_assert(offsetof(UNiagaraDataInterfaceHairStrands, SourceActor) == 0x0048);
static_assert(offsetof(UNiagaraDataInterfaceVelocityGrid, GridSize) == 0x0038);
static_assert(offsetof(FGroomBuildSettings, InterpolationQuality) == 0x0008);
static_assert(offsetof(FGroomBuildSettings, InterpolationDistance) == 0x0009);
static_assert(offsetof(FMovieSceneGroomCacheSectionTemplateParameters, SectionStartTime) == 0x0020);
static_assert(offsetof(FMovieSceneGroomCacheSectionTemplateParameters, SectionEndTime) == 0x0024);
static_assert(offsetof(FMovieSceneGroomCacheSectionTemplate, Params) == 0x0020);
