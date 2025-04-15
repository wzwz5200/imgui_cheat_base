
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: GeometryFramework
/// dependency: GeometryScriptingCore
/// dependency: PCG

#pragma pack(push, 0x1)

/// Enum /Script/PCGGeometryScriptInterop.EPCGAppendMeshesFromPointsMode
/// Size: 0x01 (1 bytes)
enum class EPCGAppendMeshesFromPointsMode : uint8_t
{
	EPCGAppendMeshesFromPointsMode__SingleStaticMesh                                 = 0,
	EPCGAppendMeshesFromPointsMode__StaticMeshFromAttribute                          = 1,
	EPCGAppendMeshesFromPointsMode__DynamicMesh                                      = 2
};

/// Enum /Script/PCGGeometryScriptInterop.EPCGBooleanOperationTagInheritanceMode
/// Size: 0x01 (1 bytes)
enum class EPCGBooleanOperationTagInheritanceMode : uint8_t
{
	EPCGBooleanOperationTagInheritanceMode__Both                                     = 0,
	EPCGBooleanOperationTagInheritanceMode__A                                        = 1,
	EPCGBooleanOperationTagInheritanceMode__B                                        = 2
};

/// Enum /Script/PCGGeometryScriptInterop.EPCGBooleanOperationMode
/// Size: 0x01 (1 bytes)
enum class EPCGBooleanOperationMode : uint8_t
{
	EPCGBooleanOperationMode__EachAWithEachB                                         = 0,
	EPCGBooleanOperationMode__EachAWithEachBSequentially                             = 1,
	EPCGBooleanOperationMode__EachAWithEveryB                                        = 2
};

/// Enum /Script/PCGGeometryScriptInterop.EPCGMeshSamplingMethod
/// Size: 0x01 (1 bytes)
enum class EPCGMeshSamplingMethod : uint8_t
{
	EPCGMeshSamplingMethod__OnePointPerTriangle                                      = 0,
	EPCGMeshSamplingMethod__OnePointPerVertex                                        = 1,
	EPCGMeshSamplingMethod__PoissonSampling                                          = 2
};

/// Enum /Script/PCGGeometryScriptInterop.EPCGColorChannel
/// Size: 0x04 (4 bytes)
enum class EPCGColorChannel : uint32_t
{
	EPCGColorChannel__Red                                                            = 0,
	EPCGColorChannel__Green                                                          = 1,
	EPCGColorChannel__Blue                                                           = 2,
	EPCGColorChannel__Alpha                                                          = 3
};

/// Class /Script/PCGGeometryScriptInterop.PCGDynamicMeshBaseSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGDynamicMeshBaseSettings : public UPCGSettings
{ 
public:
};

/// Class /Script/PCGGeometryScriptInterop.PCGAppendMeshesFromPointsSettings
/// Size: 0x0120 (288 bytes) (0x0000B8 - 0x000120) align 8 MaxSize: 0x0120
class UPCGAppendMeshesFromPointsSettings : public UPCGDynamicMeshBaseSettings
{ 
public:
	EPCGAppendMeshesFromPointsMode                     Mode;                                                       // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	TWeakObjectPtr<class UStaticMesh*>                 StaticMesh;                                                 // 0x00C0   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x00C8   (0x0020)  MISSED
	FPCGAttributePropertyInputSelector                 MeshAttribute;                                              // 0x00E8   (0x0028)  
	bool                                               bExtractMaterials;                                          // 0x0110   (0x0001)  
	EGeometryScriptLODType                             RequestedLODType;                                           // 0x0111   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x0112   (0x0002)  MISSED
	int32_t                                            RequestedLODIndex;                                          // 0x0114   (0x0004)  
	bool                                               bSynchronousLoad;                                           // 0x0118   (0x0001)  
	unsigned char                                      UnknownData03_7[0x7];                                       // 0x0119   (0x0007)  MISSED
};

/// Class /Script/PCGGeometryScriptInterop.PCGBooleanOperationSettings
/// Size: 0x00D0 (208 bytes) (0x0000B8 - 0x0000D0) align 8 MaxSize: 0x00D0
class UPCGBooleanOperationSettings : public UPCGDynamicMeshBaseSettings
{ 
public:
	EGeometryScriptBooleanOperation                    BooleanOperation;                                           // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00B9   (0x0003)  MISSED
	FGeometryScriptMeshBooleanOptions                  BooleanOperationOptions;                                    // 0x00BC   (0x000C)  
	EPCGBooleanOperationTagInheritanceMode             TagInheritanceMode;                                         // 0x00C8   (0x0001)  
	EPCGBooleanOperationMode                           Mode;                                                       // 0x00C9   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x00CA   (0x0006)  MISSED
};

/// Class /Script/PCGGeometryScriptInterop.PCGCreateEmptyDynamicMeshSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGCreateEmptyDynamicMeshSettings : public UPCGDynamicMeshBaseSettings
{ 
public:
};

/// Class /Script/PCGGeometryScriptInterop.PCGDynamicMeshData
/// Size: 0x0310 (784 bytes) (0x000080 - 0x000310) align 8 MaxSize: 0x0310
class UPCGDynamicMeshData : public UPCGSpatialData
{ 
public:
	class UDynamicMesh*                                DynamicMesh;                                                // 0x0080   (0x0008)  
	TArray<class UMaterialInterface*>                  Materials;                                                  // 0x0088   (0x0010)  
	unsigned char                                      UnknownData00_7[0x278];                                     // 0x0098   (0x0278)  MISSED


	/// Functions
	// Function /Script/PCGGeometryScriptInterop.PCGDynamicMeshData.SetMaterials
	// void SetMaterials(TArray<UMaterialInterface*>& InMaterials);                                                             // [0x61db3e0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/PCGGeometryScriptInterop.PCGDynamicMeshData.K2_Initialize
	// void K2_Initialize(class UDynamicMesh* InMesh, TArray<UMaterialInterface*>& InMaterials, bool bCanTakeOwnership);        // [0x61db2b0] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/PCGGeometryScriptInterop.PCGDynamicMeshManagedComponent
/// Size: 0x0070 (112 bytes) (0x000060 - 0x000070) align 8 MaxSize: 0x0070
class UPCGDynamicMeshManagedComponent : public UPCGManagedComponent
{ 
public:
	uint64_t                                           DataUID;                                                    // 0x0060   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0068   (0x0008)  MISSED
};

/// Class /Script/PCGGeometryScriptInterop.PCGDynamicMeshTransformSettings
/// Size: 0x0120 (288 bytes) (0x0000B8 - 0x000120) align 16 MaxSize: 0x0120
class UPCGDynamicMeshTransformSettings : public UPCGDynamicMeshBaseSettings
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x00B8   (0x0008)  MISSED
	FTransform                                         Transform;                                                  // 0x00C0   (0x0060)  
};

/// Class /Script/PCGGeometryScriptInterop.PCGGeometryBlueprintElement
/// Size: 0x0068 (104 bytes) (0x000068 - 0x000068) align 8 MaxSize: 0x0068
class UPCGGeometryBlueprintElement : public UPCGBlueprintElement
{ 
public:


	/// Functions
	// Function /Script/PCGGeometryScriptInterop.PCGGeometryBlueprintElement.ProcessDynamicMesh
	// void ProcessDynamicMesh(class UDynamicMesh* InDynMesh, TArray<FString>& OutTags);                                        // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Script/PCGGeometryScriptInterop.PCGGeometryBlueprintElement.CopyOrStealInputData
	// class UPCGDynamicMeshData* CopyOrStealInputData(FPCGTaggedData& InTaggedData);                                           // [0x61db170] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/PCGGeometryScriptInterop.PCGGetDynamicMeshDataSettings
/// Size: 0x0170 (368 bytes) (0x000160 - 0x000170) align 8 MaxSize: 0x0170
class UPCGGetDynamicMeshDataSettings : public UPCGDataFromActorSettings
{ 
public:
	FGeometryScriptCopyMeshFromComponentOptions        Options;                                                    // 0x0160   (0x000C)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x016C   (0x0004)  MISSED
};

/// Class /Script/PCGGeometryScriptInterop.PCGMergeDynamicMeshesSettings
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
class UPCGMergeDynamicMeshesSettings : public UPCGDynamicMeshBaseSettings
{ 
public:
};

/// Class /Script/PCGGeometryScriptInterop.PCGMeshSamplerSettings
/// Size: 0x0190 (400 bytes) (0x0000B8 - 0x000190) align 8 MaxSize: 0x0190
class UPCGMeshSamplerSettings : public UPCGSettings
{ 
public:
	bool                                               bExtractMeshFromInput;                                      // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	TWeakObjectPtr<class UStaticMesh*>                 StaticMesh;                                                 // 0x00C0   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x00C8   (0x0020)  MISSED
	FPCGAttributePropertyInputSelector                 InputSource;                                                // 0x00E8   (0x0028)  
	EPCGMeshSamplingMethod                             SamplingMethod;                                             // 0x0110   (0x0001)  
	bool                                               bUseColorChannelAsDensity;                                  // 0x0111   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x0112   (0x0002)  MISSED
	EPCGColorChannel                                   ColorChannelAsDensity;                                      // 0x0114   (0x0004)  
	bool                                               bVoxelize;                                                  // 0x0118   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x0119   (0x0003)  MISSED
	float                                              VoxelSize;                                                  // 0x011C   (0x0004)  
	bool                                               bRemoveHiddenTriangles;                                     // 0x0120   (0x0001)  
	EGeometryScriptLODType                             RequestedLODType;                                           // 0x0121   (0x0001)  
	unsigned char                                      UnknownData04_6[0x2];                                       // 0x0122   (0x0002)  MISSED
	int32_t                                            RequestedLODIndex;                                          // 0x0124   (0x0004)  
	FGeometryScriptMeshPointSamplingOptions            SamplingOptions;                                            // 0x0128   (0x0018)  
	FGeometryScriptNonUniformPointSamplingOptions      NonUniformSamplingOptions;                                  // 0x0140   (0x0018)  
	bool                                               bExtractUVAsAttribute;                                      // 0x0158   (0x0001)  
	unsigned char                                      UnknownData05_6[0x3];                                       // 0x0159   (0x0003)  MISSED
	FName                                              UVAttributeName;                                            // 0x015C   (0x0008)  
	int32_t                                            UVChannel;                                                  // 0x0164   (0x0004)  
	bool                                               bOutputTriangleIds;                                         // 0x0168   (0x0001)  
	unsigned char                                      UnknownData06_6[0x3];                                       // 0x0169   (0x0003)  MISSED
	FName                                              TriangleIdAttributeName;                                    // 0x016C   (0x0008)  
	bool                                               bOutputMaterialInfo;                                        // 0x0174   (0x0001)  
	unsigned char                                      UnknownData07_6[0x3];                                       // 0x0175   (0x0003)  MISSED
	FName                                              MaterialIdAttributeName;                                    // 0x0178   (0x0008)  
	FName                                              MaterialAttributeName;                                      // 0x0180   (0x0008)  
	float                                              PointSteepness;                                             // 0x0188   (0x0004)  
	bool                                               bSynchronousLoad;                                           // 0x018C   (0x0001)  
	unsigned char                                      UnknownData08_7[0x3];                                       // 0x018D   (0x0003)  MISSED
};

/// Class /Script/PCGGeometryScriptInterop.PCGPrimitiveCrossSectionSettings
/// Size: 0x0128 (296 bytes) (0x0000B8 - 0x000128) align 8 MaxSize: 0x0128
class UPCGPrimitiveCrossSectionSettings : public UPCGSettings
{ 
public:
	FVector                                            SliceDirection;                                             // 0x00B8   (0x0018)  
	FPCGAttributePropertyOutputSelector                ExtrusionVectorAttribute;                                   // 0x00D0   (0x0028)  
	int32_t                                            MinimumCoplanarVertices;                                    // 0x00F8   (0x0004)  
	int32_t                                            MaxMeshVertexCount;                                         // 0x00FC   (0x0004)  
	bool                                               bEnableTierMerging;                                         // 0x0100   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0101   (0x0007)  MISSED
	double                                             TierMergingThreshold;                                       // 0x0108   (0x0008)  
	bool                                               bEnableMinAreaCulling;                                      // 0x0110   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0111   (0x0007)  MISSED
	double                                             MinAreaCullingThreshold;                                    // 0x0118   (0x0008)  
	bool                                               bRemoveRedundantSections;                                   // 0x0120   (0x0001)  
	unsigned char                                      UnknownData02_7[0x7];                                       // 0x0121   (0x0007)  MISSED
};

/// Class /Script/PCGGeometryScriptInterop.PCGSaveDynamicMeshToAssetSettings
/// Size: 0x0178 (376 bytes) (0x0000B8 - 0x000178) align 8 MaxSize: 0x0178
class UPCGSaveDynamicMeshToAssetSettings : public UPCGDynamicMeshBaseSettings
{ 
public:
	FPCGAssetExporterParameters                        ExportParams;                                               // 0x00B8   (0x0030)  
	bool                                               bExportMaterialsFromDynamicMesh;                            // 0x00E8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00E9   (0x0007)  MISSED
	FGeometryScriptCopyMeshToAssetOptions              CopyMeshToAssetOptions;                                     // 0x00F0   (0x0080)  
	FGeometryScriptMeshWriteLOD                        MeshWriteLOD;                                               // 0x0170   (0x0008)  
};

/// Class /Script/PCGGeometryScriptInterop.PCGSpawnDynamicMeshSettings
/// Size: 0x00F0 (240 bytes) (0x0000B8 - 0x0000F0) align 8 MaxSize: 0x00F0
class UPCGSpawnDynamicMeshSettings : public UPCGDynamicMeshBaseSettings
{ 
public:
	TWeakObjectPtr<class AActor*>                      TargetActor;                                                // 0x00B8   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x00C0   (0x0020)  MISSED
	TArray<FName>                                      PostProcessFunctionNames;                                   // 0x00E0   (0x0010)  
};

/// Class /Script/PCGGeometryScriptInterop.PCGStaticMeshToDynamicMeshSettings
/// Size: 0x0108 (264 bytes) (0x0000B8 - 0x000108) align 8 MaxSize: 0x0108
class UPCGStaticMeshToDynamicMeshSettings : public UPCGDynamicMeshBaseSettings
{ 
public:
	TWeakObjectPtr<class UStaticMesh*>                 StaticMesh;                                                 // 0x00B8   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x00C0   (0x0020)  MISSED
	bool                                               bExtractMaterials;                                          // 0x00E0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x00E1   (0x0007)  MISSED
	SDK_UNDEFINED(16,798) /* TArray<TWeakObjectPtr<UMaterialInterface*>> */ __um(OverrideMaterials);               // 0x00E8   (0x0010)  
	EGeometryScriptLODType                             RequestedLODType;                                           // 0x00F8   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x00F9   (0x0003)  MISSED
	int32_t                                            RequestedLODIndex;                                          // 0x00FC   (0x0004)  
	bool                                               bSynchronousLoad;                                           // 0x0100   (0x0001)  
	unsigned char                                      UnknownData03_7[0x7];                                       // 0x0101   (0x0007)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UPCGDynamicMeshBaseSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGAppendMeshesFromPointsSettings) == 0x0120); // 288 bytes (0x0000B8 - 0x000120)
static_assert(sizeof(UPCGBooleanOperationSettings) == 0x00D0); // 208 bytes (0x0000B8 - 0x0000D0)
static_assert(sizeof(UPCGCreateEmptyDynamicMeshSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGDynamicMeshData) == 0x0310); // 784 bytes (0x000080 - 0x000310)
static_assert(sizeof(UPCGDynamicMeshManagedComponent) == 0x0070); // 112 bytes (0x000060 - 0x000070)
static_assert(sizeof(UPCGDynamicMeshTransformSettings) == 0x0120); // 288 bytes (0x0000B8 - 0x000120)
static_assert(sizeof(UPCGGeometryBlueprintElement) == 0x0068); // 104 bytes (0x000068 - 0x000068)
static_assert(sizeof(UPCGGetDynamicMeshDataSettings) == 0x0170); // 368 bytes (0x000160 - 0x000170)
static_assert(sizeof(UPCGMergeDynamicMeshesSettings) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(UPCGMeshSamplerSettings) == 0x0190); // 400 bytes (0x0000B8 - 0x000190)
static_assert(sizeof(UPCGPrimitiveCrossSectionSettings) == 0x0128); // 296 bytes (0x0000B8 - 0x000128)
static_assert(sizeof(UPCGSaveDynamicMeshToAssetSettings) == 0x0178); // 376 bytes (0x0000B8 - 0x000178)
static_assert(sizeof(UPCGSpawnDynamicMeshSettings) == 0x00F0); // 240 bytes (0x0000B8 - 0x0000F0)
static_assert(sizeof(UPCGStaticMeshToDynamicMeshSettings) == 0x0108); // 264 bytes (0x0000B8 - 0x000108)
static_assert(offsetof(UPCGAppendMeshesFromPointsSettings, Mode) == 0x00B8);
static_assert(offsetof(UPCGAppendMeshesFromPointsSettings, StaticMesh) == 0x00C0);
static_assert(offsetof(UPCGAppendMeshesFromPointsSettings, MeshAttribute) == 0x00E8);
static_assert(offsetof(UPCGAppendMeshesFromPointsSettings, RequestedLODType) == 0x0111);
static_assert(offsetof(UPCGBooleanOperationSettings, BooleanOperation) == 0x00B8);
static_assert(offsetof(UPCGBooleanOperationSettings, BooleanOperationOptions) == 0x00BC);
static_assert(offsetof(UPCGBooleanOperationSettings, TagInheritanceMode) == 0x00C8);
static_assert(offsetof(UPCGBooleanOperationSettings, Mode) == 0x00C9);
static_assert(offsetof(UPCGDynamicMeshData, DynamicMesh) == 0x0080);
static_assert(offsetof(UPCGDynamicMeshData, Materials) == 0x0088);
static_assert(offsetof(UPCGDynamicMeshTransformSettings, Transform) == 0x00C0);
static_assert(offsetof(UPCGGetDynamicMeshDataSettings, Options) == 0x0160);
static_assert(offsetof(UPCGMeshSamplerSettings, StaticMesh) == 0x00C0);
static_assert(offsetof(UPCGMeshSamplerSettings, InputSource) == 0x00E8);
static_assert(offsetof(UPCGMeshSamplerSettings, SamplingMethod) == 0x0110);
static_assert(offsetof(UPCGMeshSamplerSettings, ColorChannelAsDensity) == 0x0114);
static_assert(offsetof(UPCGMeshSamplerSettings, RequestedLODType) == 0x0121);
static_assert(offsetof(UPCGMeshSamplerSettings, SamplingOptions) == 0x0128);
static_assert(offsetof(UPCGMeshSamplerSettings, NonUniformSamplingOptions) == 0x0140);
static_assert(offsetof(UPCGMeshSamplerSettings, UVAttributeName) == 0x015C);
static_assert(offsetof(UPCGMeshSamplerSettings, TriangleIdAttributeName) == 0x016C);
static_assert(offsetof(UPCGMeshSamplerSettings, MaterialIdAttributeName) == 0x0178);
static_assert(offsetof(UPCGMeshSamplerSettings, MaterialAttributeName) == 0x0180);
static_assert(offsetof(UPCGPrimitiveCrossSectionSettings, SliceDirection) == 0x00B8);
static_assert(offsetof(UPCGPrimitiveCrossSectionSettings, ExtrusionVectorAttribute) == 0x00D0);
static_assert(offsetof(UPCGSaveDynamicMeshToAssetSettings, ExportParams) == 0x00B8);
static_assert(offsetof(UPCGSaveDynamicMeshToAssetSettings, CopyMeshToAssetOptions) == 0x00F0);
static_assert(offsetof(UPCGSaveDynamicMeshToAssetSettings, MeshWriteLOD) == 0x0170);
static_assert(offsetof(UPCGSpawnDynamicMeshSettings, TargetActor) == 0x00B8);
static_assert(offsetof(UPCGSpawnDynamicMeshSettings, PostProcessFunctionNames) == 0x00E0);
static_assert(offsetof(UPCGStaticMeshToDynamicMeshSettings, StaticMesh) == 0x00B8);
static_assert(offsetof(UPCGStaticMeshToDynamicMeshSettings, RequestedLODType) == 0x00F8);
