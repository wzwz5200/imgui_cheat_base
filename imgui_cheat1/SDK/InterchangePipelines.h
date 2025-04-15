
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: InterchangeCommon
/// dependency: InterchangeCore
/// dependency: InterchangeFactoryNodes
/// dependency: InterchangeNodes

#pragma pack(push, 0x1)

/// Enum /Script/InterchangePipelines.EInterchangeForceMeshType
/// Size: 0x01 (1 bytes)
enum class EInterchangeForceMeshType : uint8_t
{
	EInterchangeForceMeshType__IFMT_None                                             = 0,
	EInterchangeForceMeshType__IFMT_StaticMesh                                       = 1,
	EInterchangeForceMeshType__IFMT_SkeletalMesh                                     = 2
};

/// Enum /Script/InterchangePipelines.EInterchangeVertexColorImportOption
/// Size: 0x01 (1 bytes)
enum class EInterchangeVertexColorImportOption : uint8_t
{
	EInterchangeVertexColorImportOption__IVCIO_Replace                               = 0,
	EInterchangeVertexColorImportOption__IVCIO_Ignore                                = 1,
	EInterchangeVertexColorImportOption__IVCIO_Override                              = 2
};

/// Enum /Script/InterchangePipelines.EInterchangeAnimationRange
/// Size: 0x01 (1 bytes)
enum class EInterchangeAnimationRange : uint8_t
{
	EInterchangeAnimationRange__Timeline                                             = 0,
	EInterchangeAnimationRange__Animated                                             = 1,
	EInterchangeAnimationRange__SetRange                                             = 2
};

/// Enum /Script/InterchangePipelines.EInterchangeMaterialImportOption
/// Size: 0x01 (1 bytes)
enum class EInterchangeMaterialImportOption : uint8_t
{
	EInterchangeMaterialImportOption__ImportAsMaterials                              = 0,
	EInterchangeMaterialImportOption__ImportAsMaterialInstances                      = 1
};

/// Enum /Script/InterchangePipelines.EInterchangeMaterialSearchLocation
/// Size: 0x01 (1 bytes)
enum class EInterchangeMaterialSearchLocation : uint8_t
{
	EInterchangeMaterialSearchLocation__Local                                        = 0,
	EInterchangeMaterialSearchLocation__UnderParent                                  = 1,
	EInterchangeMaterialSearchLocation__UnderRoot                                    = 2,
	EInterchangeMaterialSearchLocation__AllAssets                                    = 3,
	EInterchangeMaterialSearchLocation__DoNotSearch                                  = 4
};

/// Enum /Script/InterchangePipelines.EInterchangeSceneHierarchyType
/// Size: 0x01 (1 bytes)
enum class EInterchangeSceneHierarchyType : uint8_t
{
	EInterchangeSceneHierarchyType__CreateLevelActors                                = 0,
	EInterchangeSceneHierarchyType__CreateLevelInstanceActor                         = 1
};

/// Class /Script/InterchangePipelines.InterchangeGenericCommonMeshesProperties
/// Size: 0x0160 (352 bytes) (0x000148 - 0x000160) align 8 MaxSize: 0x0160
class UInterchangeGenericCommonMeshesProperties : public UInterchangePipelineBase
{ 
public:
	EInterchangeForceMeshType                          ForceAllMeshAsType;                                         // 0x0148   (0x0001)  
	bool                                               bAutoDetectMeshType;                                        // 0x0149   (0x0001)  
	bool                                               bImportLods;                                                // 0x014A   (0x0001)  
	bool                                               bBakeMeshes;                                                // 0x014B   (0x0001)  
	bool                                               bBakePivotMeshes;                                           // 0x014C   (0x0001)  
	bool                                               bKeepSectionsSeparate;                                      // 0x014D   (0x0001)  
	EInterchangeVertexColorImportOption                VertexColorImportOption;                                    // 0x014E   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x014F   (0x0001)  MISSED
	FColor                                             VertexOverrideColor;                                        // 0x0150   (0x0004)  
	bool                                               bRecomputeNormals;                                          // 0x0154   (0x0001)  
	bool                                               bRecomputeTangents;                                         // 0x0155   (0x0001)  
	bool                                               bUseMikkTSpace;                                             // 0x0156   (0x0001)  
	bool                                               bComputeWeightedNormals;                                    // 0x0157   (0x0001)  
	bool                                               bUseHighPrecisionTangentBasis;                              // 0x0158   (0x0001)  
	bool                                               bUseFullPrecisionUVs;                                       // 0x0159   (0x0001)  
	bool                                               bUseBackwardsCompatibleF16TruncUVs;                         // 0x015A   (0x0001)  
	bool                                               bRemoveDegenerates;                                         // 0x015B   (0x0001)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x015C   (0x0004)  MISSED
};

/// Class /Script/InterchangePipelines.InterchangeGenericCommonSkeletalMeshesAndAnimationsProperties
/// Size: 0x0158 (344 bytes) (0x000148 - 0x000158) align 8 MaxSize: 0x0158
class UInterchangeGenericCommonSkeletalMeshesAndAnimationsProperties : public UInterchangePipelineBase
{ 
public:
	bool                                               bImportOnlyAnimations;                                      // 0x0148   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0149   (0x0003)  MISSED
	TWeakObjectPtr<class USkeleton*>                   Skeleton;                                                   // 0x014C   (0x0008)  
	bool                                               bImportMeshesInBoneHierarchy;                               // 0x0154   (0x0001)  
	bool                                               bUseT0AsRefPose;                                            // 0x0155   (0x0001)  
	bool                                               bConvertStaticsWithMorphTargetsToSkeletals;                 // 0x0156   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1];                                       // 0x0157   (0x0001)  MISSED
};

/// Class /Script/InterchangePipelines.GLTFPipelineSettings
/// Size: 0x0090 (144 bytes) (0x000038 - 0x000090) align 8 MaxSize: 0x0090
class UGLTFPipelineSettings : public UDeveloperSettings
{ 
public:
	TMap<FString, FSoftObjectPath>                     MaterialParents;                                            // 0x0038   (0x0050)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0088   (0x0008)  MISSED
};

/// Class /Script/InterchangePipelines.InterchangeGLTFPipeline
/// Size: 0x0160 (352 bytes) (0x000148 - 0x000160) align 8 MaxSize: 0x0160
class UInterchangeGLTFPipeline : public UInterchangePipelineBase
{ 
public:
	FString                                            PipelineDisplayName;                                        // 0x0148   (0x0010)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0158   (0x0008)  MISSED
};

/// Class /Script/InterchangePipelines.MaterialXPipelineSettings
/// Size: 0x0178 (376 bytes) (0x000038 - 0x000178) align 8 MaxSize: 0x0178
class UMaterialXPipelineSettings : public UDeveloperSettings
{ 
public:
	TMap<EInterchangeMaterialXShaders, FSoftObjectPath> PredefinedSurfaceShaders;                                  // 0x0038   (0x0050)  
	TMap<EInterchangeMaterialXBSDF, FSoftObjectPath>   PredefinedBSDF;                                             // 0x0088   (0x0050)  
	TMap<EInterchangeMaterialXEDF, FSoftObjectPath>    PredefinedEDF;                                              // 0x00D8   (0x0050)  
	TMap<EInterchangeMaterialXVDF, FSoftObjectPath>    PredefinedVDF;                                              // 0x0128   (0x0050)  
};

/// Class /Script/InterchangePipelines.InterchangeMaterialXPipeline
/// Size: 0x0150 (336 bytes) (0x000148 - 0x000150) align 8 MaxSize: 0x0150
class UInterchangeMaterialXPipeline : public UInterchangePipelineBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0148   (0x0008)  MISSED
};

/// Class /Script/InterchangePipelines.InterchangeGenericAnimationPipeline
/// Size: 0x01B8 (440 bytes) (0x000148 - 0x0001B8) align 8 MaxSize: 0x01B8
class UInterchangeGenericAnimationPipeline : public UInterchangePipelineBase
{ 
public:
	TWeakObjectPtr<class UInterchangeGenericCommonSkeletalMeshesAndAnimationsProperties*> CommonSkeletalMeshesAndAnimationsProperties; // 0x0148   (0x0008)  
	TWeakObjectPtr<class UInterchangeGenericCommonMeshesProperties*> CommonMeshesProperties;                       // 0x0150   (0x0008)  
	bool                                               bImportAnimations;                                          // 0x0158   (0x0001)  
	bool                                               bImportBoneTracks;                                          // 0x0159   (0x0001)  
	EInterchangeAnimationRange                         AnimationRange;                                             // 0x015A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x015B   (0x0001)  MISSED
	FInt32Interval                                     FrameImportRange;                                           // 0x015C   (0x0008)  
	bool                                               bUse30HzToBakeBoneAnimation;                                // 0x0164   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0165   (0x0003)  MISSED
	int32_t                                            CustomBoneAnimationSampleRate;                              // 0x0168   (0x0004)  
	bool                                               bSnapToClosestFrameBoundary;                                // 0x016C   (0x0001)  
	bool                                               bImportCustomAttribute;                                     // 0x016D   (0x0001)  
	bool                                               bAddCurveMetadataToSkeleton;                                // 0x016E   (0x0001)  
	bool                                               bSetMaterialDriveParameterOnCustomAttribute;                // 0x016F   (0x0001)  
	TArray<FString>                                    MaterialCurveSuffixes;                                      // 0x0170   (0x0010)  
	bool                                               bRemoveCurveRedundantKeys;                                  // 0x0180   (0x0001)  
	bool                                               bDoNotImportCurveWithZero;                                  // 0x0181   (0x0001)  
	bool                                               bDeleteExistingNonCurveCustomAttributes;                    // 0x0182   (0x0001)  
	bool                                               bDeleteExistingCustomAttributeCurves;                       // 0x0183   (0x0001)  
	bool                                               bDeleteExistingMorphTargetCurves;                           // 0x0184   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0185   (0x0003)  MISSED
	FString                                            SourceAnimationName;                                        // 0x0188   (0x0010)  
	bool                                               bSceneImport;                                               // 0x0198   (0x0001)  
	unsigned char                                      UnknownData03_7[0x1F];                                      // 0x0199   (0x001F)  MISSED
};

/// Class /Script/InterchangePipelines.InterchangeGenericAssetsPipeline
/// Size: 0x02D0 (720 bytes) (0x000148 - 0x0002D0) align 8 MaxSize: 0x02D0
class UInterchangeGenericAssetsPipeline : public UInterchangePipelineBase
{ 
public:
	FString                                            PipelineDisplayName;                                        // 0x0148   (0x0010)  
	EReimportStrategyFlags                             ReimportStrategy;                                           // 0x0158   (0x0001)  
	bool                                               bUseSourceNameForAsset;                                     // 0x0159   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x015A   (0x0006)  MISSED
	FString                                            AssetName;                                                  // 0x0160   (0x0010)  
	FVector                                            ImportOffsetTranslation;                                    // 0x0170   (0x0018)  
	FRotator                                           ImportOffsetRotation;                                       // 0x0188   (0x0018)  
	float                                              ImportOffsetUniformScale;                                   // 0x01A0   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x01A4   (0x0004)  MISSED
	class UInterchangeGenericCommonMeshesProperties*   CommonMeshesProperties;                                     // 0x01A8   (0x0008)  
	class UInterchangeGenericCommonSkeletalMeshesAndAnimationsProperties* CommonSkeletalMeshesAndAnimationsProperties; // 0x01B0   (0x0008)  
	class UInterchangeGenericMeshPipeline*             MeshPipeline;                                               // 0x01B8   (0x0008)  
	class UInterchangeGenericAnimationPipeline*        AnimationPipeline;                                          // 0x01C0   (0x0008)  
	class UInterchangeGenericMaterialPipeline*         MaterialPipeline;                                           // 0x01C8   (0x0008)  
	FSoftObjectPath                                    ContentPathExistingSkeleton;                                // 0x01D0   (0x0020)  
	bool                                               bImportOnlyAnimationAdjusted;                               // 0x01F0   (0x0001)  
	unsigned char                                      UnknownData02_7[0xDF];                                      // 0x01F1   (0x00DF)  MISSED
};

/// Class /Script/InterchangePipelines.InterchangeGenericMaterialPipeline
/// Size: 0x01F8 (504 bytes) (0x000148 - 0x0001F8) align 8 MaxSize: 0x01F8
class UInterchangeGenericMaterialPipeline : public UInterchangePipelineBase
{ 
public:
	FString                                            PipelineDisplayName;                                        // 0x0148   (0x0010)  
	bool                                               bImportMaterials;                                           // 0x0158   (0x0001)  
	EInterchangeMaterialSearchLocation                 SearchLocation;                                             // 0x0159   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x015A   (0x0006)  MISSED
	FString                                            AssetName;                                                  // 0x0160   (0x0010)  
	EInterchangeMaterialImportOption                   MaterialImport;                                             // 0x0170   (0x0001)  
	bool                                               bIdentifyDuplicateMaterials;                                // 0x0171   (0x0001)  
	bool                                               bCreateMaterialInstanceForParent;                           // 0x0172   (0x0001)  
	unsigned char                                      UnknownData01_6[0x5];                                       // 0x0173   (0x0005)  MISSED
	FSoftObjectPath                                    ParentMaterial;                                             // 0x0178   (0x0020)  
	class UInterchangeGenericTexturePipeline*          TexturePipeline;                                            // 0x0198   (0x0008)  
	class UInterchangeBaseNodeContainer*               BaseNodeContainer;                                          // 0x01A0   (0x0008)  
	unsigned char                                      UnknownData02_7[0x50];                                      // 0x01A8   (0x0050)  MISSED
};

/// Class /Script/InterchangePipelines.InterchangeGenericMeshPipeline
/// Size: 0x0238 (568 bytes) (0x000148 - 0x000238) align 8 MaxSize: 0x0238
class UInterchangeGenericMeshPipeline : public UInterchangePipelineBase
{ 
public:
	TWeakObjectPtr<class UInterchangeGenericCommonMeshesProperties*> CommonMeshesProperties;                       // 0x0148   (0x0008)  
	TWeakObjectPtr<class UInterchangeGenericCommonSkeletalMeshesAndAnimationsProperties*> CommonSkeletalMeshesAndAnimationsProperties; // 0x0150   (0x0008)  
	bool                                               bImportStaticMeshes;                                        // 0x0158   (0x0001)  
	bool                                               bCombineStaticMeshes;                                       // 0x0159   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x015A   (0x0002)  MISSED
	FName                                              LODGroup;                                                   // 0x015C   (0x0008)  
	bool                                               bAutoComputeLODScreenSizes;                                 // 0x0164   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0165   (0x0003)  MISSED
	TArray<float>                                      LODScreenSizes;                                             // 0x0168   (0x0010)  
	bool                                               bImportCollision;                                           // 0x0178   (0x0001)  
	bool                                               bCollision;                                                 // 0x0179   (0x0001)  
	bool                                               bImportCollisionAccordingToMeshName;                        // 0x017A   (0x0001)  
	bool                                               bOneConvexHullPerUCX;                                       // 0x017B   (0x0001)  
	EInterchangeMeshCollision                          Collision;                                                  // 0x017C   (0x0001)  
	bool                                               bBuildNanite;                                               // 0x017D   (0x0001)  
	bool                                               bBuildReversedIndexBuffer;                                  // 0x017E   (0x0001)  
	bool                                               bGenerateLightmapUVs;                                       // 0x017F   (0x0001)  
	bool                                               bGenerateDistanceFieldAsIfTwoSided;                         // 0x0180   (0x0001)  
	bool                                               bSupportFaceRemap;                                          // 0x0181   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x0182   (0x0002)  MISSED
	int32_t                                            MinLightmapResolution;                                      // 0x0184   (0x0004)  
	int32_t                                            SrcLightmapIndex;                                           // 0x0188   (0x0004)  
	int32_t                                            DstLightmapIndex;                                           // 0x018C   (0x0004)  
	FVector                                            BuildScale3D;                                               // 0x0190   (0x0018)  
	float                                              DistanceFieldResolutionScale;                               // 0x01A8   (0x0004)  
	TWeakObjectPtr<class UStaticMesh*>                 DistanceFieldReplacementMesh;                               // 0x01AC   (0x0008)  
	int32_t                                            MaxLumenMeshCards;                                          // 0x01B4   (0x0004)  
	bool                                               bImportSkeletalMeshes;                                      // 0x01B8   (0x0001)  
	EInterchangeSkeletalMeshContentType                SkeletalMeshImportContentType;                              // 0x01B9   (0x0001)  
	EInterchangeSkeletalMeshContentType                LastSkeletalMeshImportContentType;                          // 0x01BA   (0x0001)  
	bool                                               bCombineSkeletalMeshes;                                     // 0x01BB   (0x0001)  
	bool                                               bImportMorphTargets;                                        // 0x01BC   (0x0001)  
	bool                                               bMergeMorphTargetsWithSameName;                             // 0x01BD   (0x0001)  
	bool                                               bImportVertexAttributes;                                    // 0x01BE   (0x0001)  
	bool                                               bUpdateSkeletonReferencePose;                               // 0x01BF   (0x0001)  
	bool                                               bCreatePhysicsAsset;                                        // 0x01C0   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x01C1   (0x0003)  MISSED
	TWeakObjectPtr<class UPhysicsAsset*>               PhysicsAsset;                                               // 0x01C4   (0x0008)  
	bool                                               bUseHighPrecisionSkinWeights;                               // 0x01CC   (0x0001)  
	unsigned char                                      UnknownData04_6[0x3];                                       // 0x01CD   (0x0003)  MISSED
	float                                              ThresholdPosition;                                          // 0x01D0   (0x0004)  
	float                                              ThresholdTangentNormal;                                     // 0x01D4   (0x0004)  
	float                                              ThresholdUV;                                                // 0x01D8   (0x0004)  
	float                                              MorphThresholdPosition;                                     // 0x01DC   (0x0004)  
	int32_t                                            BoneInfluenceLimit;                                         // 0x01E0   (0x0004)  
	unsigned char                                      UnknownData05_7[0x54];                                      // 0x01E4   (0x0054)  MISSED


	/// Functions
	// Function /Script/InterchangePipelines.InterchangeGenericMeshPipeline.SetCombineSkeletalMeshes
	// void SetCombineSkeletalMeshes(bool InbCombineSkeletalMeshes);                                                            // [0x2e20e70] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangePipelines.InterchangeGenericMeshPipeline.GetCombineSkeletalMeshes
	// bool GetCombineSkeletalMeshes();                                                                                         // [0x6a9dfc0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangePipelines.InterchangeGenericLevelPipeline
/// Size: 0x0178 (376 bytes) (0x000148 - 0x000178) align 8 MaxSize: 0x0178
class UInterchangeGenericLevelPipeline : public UInterchangePipelineBase
{ 
public:
	FString                                            PipelineDisplayName;                                        // 0x0148   (0x0010)  
	EReimportStrategyFlags                             ReimportPropertyStrategy;                                   // 0x0158   (0x0001)  
	EInterchangeSceneHierarchyType                     SceneHierarchyType;                                         // 0x0159   (0x0001)  
	bool                                               bDeleteMissingActors;                                       // 0x015A   (0x0001)  
	bool                                               bForceReimportDeletedActors;                                // 0x015B   (0x0001)  
	bool                                               bForceReimportDeletedAssets;                                // 0x015C   (0x0001)  
	bool                                               bDeleteMissingAssets;                                       // 0x015D   (0x0001)  
	bool                                               bUsePhysicalInsteadOfStandardPerspectiveCamera;             // 0x015E   (0x0001)  
	unsigned char                                      UnknownData00_7[0x19];                                      // 0x015F   (0x0019)  MISSED
};

/// Class /Script/InterchangePipelines.InterchangeGenericTexturePipeline
/// Size: 0x01B0 (432 bytes) (0x000148 - 0x0001B0) align 8 MaxSize: 0x01B0
class UInterchangeGenericTexturePipeline : public UInterchangePipelineBase
{ 
public:
	FString                                            PipelineDisplayName;                                        // 0x0148   (0x0010)  
	bool                                               bImportTextures;                                            // 0x0158   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0159   (0x0007)  MISSED
	FString                                            AssetName;                                                  // 0x0160   (0x0010)  
	bool                                               bAllowNonPowerOfTwo;                                        // 0x0170   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0171   (0x0007)  MISSED
	class UInterchangeBaseNodeContainer*               BaseNodeContainer;                                          // 0x0178   (0x0008)  
	unsigned char                                      UnknownData02_7[0x30];                                      // 0x0180   (0x0030)  MISSED
};

/// Class /Script/InterchangePipelines.InterchangePipelineMeshesUtilities
/// Size: 0x0128 (296 bytes) (0x000028 - 0x000128) align 8 MaxSize: 0x0128
class UInterchangePipelineMeshesUtilities : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x100];                                     // 0x0028   (0x0100)  MISSED


	/// Functions
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.SetContext
	// void SetContext(FInterchangePipelineMeshesUtilitiesContext& Context);                                                    // [0x6a9e650] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.IsValidMeshInstanceUid
	// bool IsValidMeshInstanceUid(FString MeshInstanceUid);                                                                    // [0x6a9e570] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.IsValidMeshGeometryUid
	// bool IsValidMeshGeometryUid(FString MeshGeometryUid);                                                                    // [0x6a9e490] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetMeshInstanceSkeletonRootUid
	// FString GetMeshInstanceSkeletonRootUid(FString MeshInstanceUid);                                                         // [0x6a9e2f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetMeshInstanceByUid
	// FInterchangeMeshInstance GetMeshInstanceByUid(FString MeshInstanceUid);                                                  // [0x6a9e200] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetMeshGeometrySkeletonRootUid
	// FString GetMeshGeometrySkeletonRootUid(FString MeshGeometryUid);                                                         // [0x6a9e110] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetMeshGeometryByUid
	// FInterchangeMeshGeometry GetMeshGeometryByUid(FString MeshGeometryUid);                                                  // [0x6a9dfe0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetAllStaticMeshInstance
	// void GetAllStaticMeshInstance(TArray<FString>& MeshInstanceUids);                                                        // [0x6a9df00] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetAllStaticMeshGeometry
	// void GetAllStaticMeshGeometry(TArray<FString>& MeshGeometryUids);                                                        // [0x6a9de40] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetAllSkinnedMeshInstance
	// void GetAllSkinnedMeshInstance(TArray<FString>& MeshInstanceUids);                                                       // [0x6a9dd80] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetAllSkinnedMeshGeometry
	// void GetAllSkinnedMeshGeometry(TArray<FString>& MeshGeometryUids);                                                       // [0x6a9dcc0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetAllMeshInstanceUidsUsingMeshGeometryUid
	// void GetAllMeshInstanceUidsUsingMeshGeometryUid(FString MeshGeometryUid, TArray<FString>& MeshInstanceUids);             // [0x6a9db60] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetAllMeshInstanceUids
	// void GetAllMeshInstanceUids(TArray<FString>& MeshInstanceUids);                                                          // [0x6a9daa0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetAllMeshGeometryNotInstanced
	// void GetAllMeshGeometryNotInstanced(TArray<FString>& MeshGeometryUids);                                                  // [0x6a9d9e0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.GetAllMeshGeometry
	// void GetAllMeshGeometry(TArray<FString>& MeshGeometryUids);                                                              // [0x6a9d920] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangePipelines.InterchangePipelineMeshesUtilities.CreateInterchangePipelineMeshesUtilities
	// class UInterchangePipelineMeshesUtilities* CreateInterchangePipelineMeshesUtilities(class UInterchangeBaseNodeContainer* BaseNodeContainer); // [0x6a9d890] Final|Native|Static|Public|BlueprintCallable 
};

/// Struct /Script/InterchangePipelines.InterchangeLodSceneNodeContainer
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FInterchangeLodSceneNodeContainer
{ 
	TArray<class UInterchangeSceneNode*>               SceneNodes;                                                 // 0x0000   (0x0010)  
};

/// Struct /Script/InterchangePipelines.InterchangeMeshInstance
/// Size: 0x0080 (128 bytes) (0x000000 - 0x000080) align 8 MaxSize: 0x0080
struct FInterchangeMeshInstance
{ 
	FString                                            MeshInstanceUid;                                            // 0x0000   (0x0010)  
	class UInterchangeSceneNode*                       LodGroupNode;                                               // 0x0010   (0x0008)  
	bool                                               bReferenceSkinnedMesh;                                      // 0x0018   (0x0001)  
	bool                                               bReferenceMorphTarget;                                      // 0x0019   (0x0001)  
	bool                                               bHasMorphTargets;                                           // 0x001A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x001B   (0x0005)  MISSED
	TMap<int32_t, FInterchangeLodSceneNodeContainer>   SceneNodePerLodIndex;                                       // 0x0020   (0x0050)  
	TArray<FString>                                    ReferencingMeshGeometryUids;                                // 0x0070   (0x0010)  
};

/// Struct /Script/InterchangePipelines.InterchangeMeshGeometry
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FInterchangeMeshGeometry
{ 
	FString                                            MeshUid;                                                    // 0x0000   (0x0010)  
	class UInterchangeMeshNode*                        MeshNode;                                                   // 0x0010   (0x0008)  
	TArray<FString>                                    ReferencingMeshInstanceUids;                                // 0x0018   (0x0010)  
	TArray<FString>                                    AttachedSocketUids;                                         // 0x0028   (0x0010)  
};

/// Struct /Script/InterchangePipelines.InterchangePipelineMeshesUtilitiesContext
/// Size: 0x0006 (6 bytes) (0x000000 - 0x000006) align 1 MaxSize: 0x0006
struct FInterchangePipelineMeshesUtilitiesContext
{ 
	bool                                               bConvertStaticMeshToSkeletalMesh;                           // 0x0000   (0x0001)  
	bool                                               bConvertSkeletalMeshToStaticMesh;                           // 0x0001   (0x0001)  
	bool                                               bConvertStaticsWithMorphTargetsToSkeletals;                 // 0x0002   (0x0001)  
	bool                                               bImportMeshesInBoneHierarchy;                               // 0x0003   (0x0001)  
	bool                                               bQueryGeometryOnlyIfNoInstance;                             // 0x0004   (0x0001)  
	bool                                               bIgnoreStaticMeshes;                                        // 0x0005   (0x0001)  
};

#pragma pack(pop)


static_assert(sizeof(UInterchangeGenericCommonMeshesProperties) == 0x0160); // 352 bytes (0x000148 - 0x000160)
static_assert(sizeof(UInterchangeGenericCommonSkeletalMeshesAndAnimationsProperties) == 0x0158); // 344 bytes (0x000148 - 0x000158)
static_assert(sizeof(UGLTFPipelineSettings) == 0x0090); // 144 bytes (0x000038 - 0x000090)
static_assert(sizeof(UInterchangeGLTFPipeline) == 0x0160); // 352 bytes (0x000148 - 0x000160)
static_assert(sizeof(UMaterialXPipelineSettings) == 0x0178); // 376 bytes (0x000038 - 0x000178)
static_assert(sizeof(UInterchangeMaterialXPipeline) == 0x0150); // 336 bytes (0x000148 - 0x000150)
static_assert(sizeof(UInterchangeGenericAnimationPipeline) == 0x01B8); // 440 bytes (0x000148 - 0x0001B8)
static_assert(sizeof(UInterchangeGenericAssetsPipeline) == 0x02D0); // 720 bytes (0x000148 - 0x0002D0)
static_assert(sizeof(UInterchangeGenericMaterialPipeline) == 0x01F8); // 504 bytes (0x000148 - 0x0001F8)
static_assert(sizeof(UInterchangeGenericMeshPipeline) == 0x0238); // 568 bytes (0x000148 - 0x000238)
static_assert(sizeof(UInterchangeGenericLevelPipeline) == 0x0178); // 376 bytes (0x000148 - 0x000178)
static_assert(sizeof(UInterchangeGenericTexturePipeline) == 0x01B0); // 432 bytes (0x000148 - 0x0001B0)
static_assert(sizeof(UInterchangePipelineMeshesUtilities) == 0x0128); // 296 bytes (0x000028 - 0x000128)
static_assert(sizeof(FInterchangeLodSceneNodeContainer) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FInterchangeMeshInstance) == 0x0080); // 128 bytes (0x000000 - 0x000080)
static_assert(sizeof(FInterchangeMeshGeometry) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FInterchangePipelineMeshesUtilitiesContext) == 0x0006); // 6 bytes (0x000000 - 0x000006)
static_assert(offsetof(UInterchangeGenericCommonMeshesProperties, ForceAllMeshAsType) == 0x0148);
static_assert(offsetof(UInterchangeGenericCommonMeshesProperties, VertexColorImportOption) == 0x014E);
static_assert(offsetof(UInterchangeGenericCommonMeshesProperties, VertexOverrideColor) == 0x0150);
static_assert(offsetof(UInterchangeGenericCommonSkeletalMeshesAndAnimationsProperties, Skeleton) == 0x014C);
static_assert(offsetof(UGLTFPipelineSettings, MaterialParents) == 0x0038);
static_assert(offsetof(UInterchangeGLTFPipeline, PipelineDisplayName) == 0x0148);
static_assert(offsetof(UMaterialXPipelineSettings, PredefinedSurfaceShaders) == 0x0038);
static_assert(offsetof(UMaterialXPipelineSettings, PredefinedBSDF) == 0x0088);
static_assert(offsetof(UMaterialXPipelineSettings, PredefinedEDF) == 0x00D8);
static_assert(offsetof(UMaterialXPipelineSettings, PredefinedVDF) == 0x0128);
static_assert(offsetof(UInterchangeGenericAnimationPipeline, CommonSkeletalMeshesAndAnimationsProperties) == 0x0148);
static_assert(offsetof(UInterchangeGenericAnimationPipeline, CommonMeshesProperties) == 0x0150);
static_assert(offsetof(UInterchangeGenericAnimationPipeline, AnimationRange) == 0x015A);
static_assert(offsetof(UInterchangeGenericAnimationPipeline, FrameImportRange) == 0x015C);
static_assert(offsetof(UInterchangeGenericAnimationPipeline, MaterialCurveSuffixes) == 0x0170);
static_assert(offsetof(UInterchangeGenericAnimationPipeline, SourceAnimationName) == 0x0188);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, PipelineDisplayName) == 0x0148);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, ReimportStrategy) == 0x0158);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, AssetName) == 0x0160);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, ImportOffsetTranslation) == 0x0170);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, ImportOffsetRotation) == 0x0188);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, CommonMeshesProperties) == 0x01A8);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, CommonSkeletalMeshesAndAnimationsProperties) == 0x01B0);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, MeshPipeline) == 0x01B8);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, AnimationPipeline) == 0x01C0);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, MaterialPipeline) == 0x01C8);
static_assert(offsetof(UInterchangeGenericAssetsPipeline, ContentPathExistingSkeleton) == 0x01D0);
static_assert(offsetof(UInterchangeGenericMaterialPipeline, PipelineDisplayName) == 0x0148);
static_assert(offsetof(UInterchangeGenericMaterialPipeline, SearchLocation) == 0x0159);
static_assert(offsetof(UInterchangeGenericMaterialPipeline, AssetName) == 0x0160);
static_assert(offsetof(UInterchangeGenericMaterialPipeline, MaterialImport) == 0x0170);
static_assert(offsetof(UInterchangeGenericMaterialPipeline, ParentMaterial) == 0x0178);
static_assert(offsetof(UInterchangeGenericMaterialPipeline, TexturePipeline) == 0x0198);
static_assert(offsetof(UInterchangeGenericMaterialPipeline, BaseNodeContainer) == 0x01A0);
static_assert(offsetof(UInterchangeGenericMeshPipeline, CommonMeshesProperties) == 0x0148);
static_assert(offsetof(UInterchangeGenericMeshPipeline, CommonSkeletalMeshesAndAnimationsProperties) == 0x0150);
static_assert(offsetof(UInterchangeGenericMeshPipeline, LODGroup) == 0x015C);
static_assert(offsetof(UInterchangeGenericMeshPipeline, LODScreenSizes) == 0x0168);
static_assert(offsetof(UInterchangeGenericMeshPipeline, Collision) == 0x017C);
static_assert(offsetof(UInterchangeGenericMeshPipeline, BuildScale3D) == 0x0190);
static_assert(offsetof(UInterchangeGenericMeshPipeline, DistanceFieldReplacementMesh) == 0x01AC);
static_assert(offsetof(UInterchangeGenericMeshPipeline, SkeletalMeshImportContentType) == 0x01B9);
static_assert(offsetof(UInterchangeGenericMeshPipeline, LastSkeletalMeshImportContentType) == 0x01BA);
static_assert(offsetof(UInterchangeGenericMeshPipeline, PhysicsAsset) == 0x01C4);
static_assert(offsetof(UInterchangeGenericLevelPipeline, PipelineDisplayName) == 0x0148);
static_assert(offsetof(UInterchangeGenericLevelPipeline, ReimportPropertyStrategy) == 0x0158);
static_assert(offsetof(UInterchangeGenericLevelPipeline, SceneHierarchyType) == 0x0159);
static_assert(offsetof(UInterchangeGenericTexturePipeline, PipelineDisplayName) == 0x0148);
static_assert(offsetof(UInterchangeGenericTexturePipeline, AssetName) == 0x0160);
static_assert(offsetof(UInterchangeGenericTexturePipeline, BaseNodeContainer) == 0x0178);
static_assert(offsetof(FInterchangeLodSceneNodeContainer, SceneNodes) == 0x0000);
static_assert(offsetof(FInterchangeMeshInstance, MeshInstanceUid) == 0x0000);
static_assert(offsetof(FInterchangeMeshInstance, LodGroupNode) == 0x0010);
static_assert(offsetof(FInterchangeMeshInstance, SceneNodePerLodIndex) == 0x0020);
static_assert(offsetof(FInterchangeMeshInstance, ReferencingMeshGeometryUids) == 0x0070);
static_assert(offsetof(FInterchangeMeshGeometry, MeshUid) == 0x0000);
static_assert(offsetof(FInterchangeMeshGeometry, MeshNode) == 0x0010);
static_assert(offsetof(FInterchangeMeshGeometry, ReferencingMeshInstanceUids) == 0x0018);
static_assert(offsetof(FInterchangeMeshGeometry, AttachedSocketUids) == 0x0028);
