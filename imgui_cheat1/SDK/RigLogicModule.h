
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: ControlRig
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: RigVM

#pragma pack(push, 0x1)

/// Enum /Script/RigLogicModule.EArchetype
/// Size: 0x01 (1 bytes)
enum class EArchetype : uint8_t
{
	EArchetype__Asian                                                                = 0,
	EArchetype__Black                                                                = 1,
	EArchetype__Caucasian                                                            = 2,
	EArchetype__Hispanic                                                             = 3,
	EArchetype__Alien                                                                = 4,
	EArchetype__Other                                                                = 5
};

/// Enum /Script/RigLogicModule.EGender
/// Size: 0x01 (1 bytes)
enum class EGender : uint8_t
{
	EGender__Male                                                                    = 0,
	EGender__Female                                                                  = 1,
	EGender__Other                                                                   = 2
};

/// Enum /Script/RigLogicModule.ETranslationUnit
/// Size: 0x01 (1 bytes)
enum class ETranslationUnit : uint8_t
{
	ETranslationUnit__CM                                                             = 0,
	ETranslationUnit__M                                                              = 1
};

/// Enum /Script/RigLogicModule.ERotationUnit
/// Size: 0x01 (1 bytes)
enum class ERotationUnit : uint8_t
{
	ERotationUnit__Degrees                                                           = 0,
	ERotationUnit__Radians                                                           = 1
};

/// Enum /Script/RigLogicModule.EDirection
/// Size: 0x01 (1 bytes)
enum class EDirection : uint8_t
{
	EDirection__Left                                                                 = 0,
	EDirection__Right                                                                = 1,
	EDirection__Up                                                                   = 2,
	EDirection__Down                                                                 = 3,
	EDirection__Front                                                                = 4,
	EDirection__Back                                                                 = 5
};

/// Enum /Script/RigLogicModule.ETranslationRepresentation
/// Size: 0x01 (1 bytes)
enum class ETranslationRepresentation : uint8_t
{
	ETranslationRepresentation__Vector                                               = 0
};

/// Enum /Script/RigLogicModule.ERotationRepresentation
/// Size: 0x01 (1 bytes)
enum class ERotationRepresentation : uint8_t
{
	ERotationRepresentation__EulerAngles                                             = 0,
	ERotationRepresentation__Quaternion                                              = 1
};

/// Enum /Script/RigLogicModule.EScaleRepresentation
/// Size: 0x01 (1 bytes)
enum class EScaleRepresentation : uint8_t
{
	EScaleRepresentation__Vector                                                     = 0
};

/// Enum /Script/RigLogicModule.EAutomaticRadius
/// Size: 0x01 (1 bytes)
enum class EAutomaticRadius : uint8_t
{
	EAutomaticRadius__On                                                             = 0,
	EAutomaticRadius__Off                                                            = 1
};

/// Enum /Script/RigLogicModule.ETwistAxis
/// Size: 0x01 (1 bytes)
enum class ETwistAxis : uint8_t
{
	ETwistAxis__X                                                                    = 0,
	ETwistAxis__Y                                                                    = 1,
	ETwistAxis__Z                                                                    = 2
};

/// Enum /Script/RigLogicModule.EDNADataLayer
/// Size: 0x01 (1 bytes)
enum class EDNADataLayer : uint8_t
{
	EDNADataLayer__None                                                              = 0,
	EDNADataLayer__Descriptor                                                        = 1,
	EDNADataLayer__Definition                                                        = 3,
	EDNADataLayer__Behavior                                                          = 7,
	EDNADataLayer__Geometry                                                          = 11,
	EDNADataLayer__GeometryWithoutBlendShapes                                        = 19,
	EDNADataLayer__MachineLearnedBehavior                                            = 35,
	EDNADataLayer__RBFBehavior                                                       = 71,
	EDNADataLayer__All                                                               = 111
};

/// Enum /Script/RigLogicModule.EActivationFunction
/// Size: 0x01 (1 bytes)
enum class EActivationFunction : uint8_t
{
	EActivationFunction__Linear                                                      = 0,
	EActivationFunction__ReLU                                                        = 1,
	EActivationFunction__LeakyReLU                                                   = 2,
	EActivationFunction__Tanh                                                        = 3,
	EActivationFunction__Sigmoid                                                     = 4
};

/// Enum /Script/RigLogicModule.ERigLogicCalculationType
/// Size: 0x01 (1 bytes)
enum class ERigLogicCalculationType : uint8_t
{
	ERigLogicCalculationType__Scalar                                                 = 0,
	ERigLogicCalculationType__SSE                                                    = 1,
	ERigLogicCalculationType__AVX                                                    = 2,
	ERigLogicCalculationType__NEON                                                   = 3,
	ERigLogicCalculationType__AnyVector                                              = 4
};

/// Enum /Script/RigLogicModule.ERigLogicTranslationType
/// Size: 0x01 (1 bytes)
enum class ERigLogicTranslationType : uint8_t
{
	ERigLogicTranslationType__None                                                   = 0,
	ERigLogicTranslationType__Vector                                                 = 3
};

/// Enum /Script/RigLogicModule.ERigLogicRotationType
/// Size: 0x01 (1 bytes)
enum class ERigLogicRotationType : uint8_t
{
	ERigLogicRotationType__None                                                      = 0,
	ERigLogicRotationType__EulerAngles                                               = 3,
	ERigLogicRotationType__Quaternions                                               = 4
};

/// Enum /Script/RigLogicModule.ERigLogicRotationOrder
/// Size: 0x01 (1 bytes)
enum class ERigLogicRotationOrder : uint8_t
{
	ERigLogicRotationOrder__XYZ                                                      = 0,
	ERigLogicRotationOrder__XZY                                                      = 1,
	ERigLogicRotationOrder__YXZ                                                      = 2,
	ERigLogicRotationOrder__YZX                                                      = 3,
	ERigLogicRotationOrder__ZXY                                                      = 4,
	ERigLogicRotationOrder__ZYX                                                      = 5
};

/// Enum /Script/RigLogicModule.ERigLogicScaleType
/// Size: 0x01 (1 bytes)
enum class ERigLogicScaleType : uint8_t
{
	ERigLogicScaleType__None                                                         = 0,
	ERigLogicScaleType__Vector                                                       = 3
};

/// Enum /Script/RigLogicModule.ELodUpdateOption
/// Size: 0x01 (1 bytes)
enum class ELodUpdateOption : uint8_t
{
	ELodUpdateOption__LOD0Only                                                       = 0,
	ELodUpdateOption__LOD1AndHigher                                                  = 1,
	ELodUpdateOption__All                                                            = 2
};

/// Class /Script/RigLogicModule.DNAIndexMapping
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDNAIndexMapping : public UAssetUserData
{ 
public:
};

/// Class /Script/RigLogicModule.DNAAsset
/// Size: 0x0128 (296 bytes) (0x000028 - 0x000128) align 8 MaxSize: 0x0128
class UDNAAsset : public UAssetUserData
{ 
public:
	FString                                            DnaFileName;                                                // 0x0028   (0x0010)  
	bool                                               bKeepDNAAfterInitialization;                                // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0039   (0x0007)  MISSED
	TMap<FString, FString>                             MetaData;                                                   // 0x0040   (0x0050)  
	unsigned char                                      UnknownData01_7[0x98];                                      // 0x0090   (0x0098)  MISSED
};

/// Class /Script/RigLogicModule.SkelMeshDNAUtils
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USkelMeshDNAUtils : public UObject
{ 
public:
};

/// Struct /Script/RigLogicModule.CoordinateSystem
/// Size: 0x0003 (3 bytes) (0x000000 - 0x000003) align 1 MaxSize: 0x0003
struct FCoordinateSystem
{ 
	EDirection                                         XAxis;                                                      // 0x0000   (0x0001)  
	EDirection                                         YAxis;                                                      // 0x0001   (0x0001)  
	EDirection                                         ZAxis;                                                      // 0x0002   (0x0001)  
};

/// Struct /Script/RigLogicModule.MeshBlendShapeChannelMapping
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FMeshBlendShapeChannelMapping
{ 
	int32_t                                            MeshIndex;                                                  // 0x0000   (0x0004)  
	int32_t                                            BlendShapeChannelIndex;                                     // 0x0004   (0x0004)  
};

/// Struct /Script/RigLogicModule.TextureCoordinate
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTextureCoordinate
{ 
	float                                              U;                                                          // 0x0000   (0x0004)  
	float                                              V;                                                          // 0x0004   (0x0004)  
};

/// Struct /Script/RigLogicModule.VertexLayout
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FVertexLayout
{ 
	int32_t                                            Position;                                                   // 0x0000   (0x0004)  
	int32_t                                            TextureCoordinate;                                          // 0x0004   (0x0004)  
	int32_t                                            Normal;                                                     // 0x0008   (0x0004)  
};

/// Struct /Script/RigLogicModule.RigLogicConfiguration
/// Size: 0x000B (11 bytes) (0x000000 - 0x00000B) align 1 MaxSize: 0x000B
struct FRigLogicConfiguration
{ 
	ERigLogicCalculationType                           CalculationType;                                            // 0x0000   (0x0001)  
	bool                                               LoadJoints;                                                 // 0x0001   (0x0001)  
	bool                                               LoadBlendShapes;                                            // 0x0002   (0x0001)  
	bool                                               LoadAnimatedMaps;                                           // 0x0003   (0x0001)  
	bool                                               LoadMachineLearnedBehavior;                                 // 0x0004   (0x0001)  
	bool                                               LoadRBFBehavior;                                            // 0x0005   (0x0001)  
	bool                                               LoadTwistSwingBehavior;                                     // 0x0006   (0x0001)  
	ERigLogicTranslationType                           TranslationType;                                            // 0x0007   (0x0001)  
	ERigLogicRotationType                              RotationType;                                               // 0x0008   (0x0001)  
	ERigLogicRotationOrder                             RotationOrder;                                              // 0x0009   (0x0001)  
	ERigLogicScaleType                                 ScaleType;                                                  // 0x000A   (0x0001)  
};

/// Struct /Script/RigLogicModule.AnimNode_RigLogic
/// Size: 0x0080 (128 bytes) (0x000010 - 0x000080) align 8 MaxSize: 0x0080
struct FAnimNode_RigLogic : FAnimNode_Base
{ 
	FPoseLink                                          AnimSequence;                                               // 0x0010   (0x0010)  
	int32_t                                            LODThreshold;                                               // 0x0020   (0x0004)  
	unsigned char                                      UnknownData00_7[0x5C];                                      // 0x0024   (0x005C)  MISSED
};

/// Struct /Script/RigLogicModule.BoneIndexControlAttributeMapping
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 4 MaxSize: 0x0018
struct FBoneIndexControlAttributeMapping
{ 
	unsigned char                                      UnknownData00_2[0x18];                                      // 0x0000   (0x0018)  MISSED
};

/// Struct /Script/RigLogicModule.RigUnit_RigLogic_IntArray
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FRigUnit_RigLogic_IntArray
{ 
	TArray<int32_t>                                    Values;                                                     // 0x0000   (0x0010)  
};

/// Struct /Script/RigLogicModule.RigUnit_RigLogic_Data
/// Size: 0x00A8 (168 bytes) (0x000000 - 0x0000A8) align 8 MaxSize: 0x00A8
struct FRigUnit_RigLogic_Data
{ 
	TWeakObjectPtr<class USkeletalMeshComponent*>      SkelMeshComponent;                                          // 0x0000   (0x0008)  
	unsigned char                                      UnknownData00_6[0x18];                                      // 0x0008   (0x0018)  MISSED
	TArray<int32_t>                                    InputCurveIndices;                                          // 0x0020   (0x0010)  
	TArray<int32_t>                                    NeuralNetMaskCurveIndices;                                  // 0x0030   (0x0010)  
	TArray<int32_t>                                    HierarchyBoneIndices;                                       // 0x0040   (0x0010)  
	TArray<FBoneIndexControlAttributeMapping>          DriverJointsToControlAttributesMap;                         // 0x0050   (0x0010)  
	TArray<FRigUnit_RigLogic_IntArray>                 MorphTargetCurveIndices;                                    // 0x0060   (0x0010)  
	TArray<FRigUnit_RigLogic_IntArray>                 BlendShapeIndices;                                          // 0x0070   (0x0010)  
	TArray<FRigUnit_RigLogic_IntArray>                 CurveElementIndicesForAnimMaps;                             // 0x0080   (0x0010)  
	TArray<FRigUnit_RigLogic_IntArray>                 RigLogicIndicesForAnimMaps;                                 // 0x0090   (0x0010)  
	uint32_t                                           CurrentLOD;                                                 // 0x00A0   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x00A4   (0x0004)  MISSED
};

/// Struct /Script/RigLogicModule.RigUnit_RigLogic
/// Size: 0x02A0 (672 bytes) (0x0001F0 - 0x0002A0) align 16 MaxSize: 0x02A0
struct FRigUnit_RigLogic : FRigUnitMutable
{ 
	FRigUnit_RigLogic_Data                             Data;                                                       // 0x01F0   (0x00A8)  
	bool                                               bIsInitialized;                                             // 0x0298   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0299   (0x0007)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UDNAIndexMapping) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDNAAsset) == 0x0128); // 296 bytes (0x000028 - 0x000128)
static_assert(sizeof(USkelMeshDNAUtils) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FCoordinateSystem) == 0x0003); // 3 bytes (0x000000 - 0x000003)
static_assert(sizeof(FMeshBlendShapeChannelMapping) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTextureCoordinate) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FVertexLayout) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FRigLogicConfiguration) == 0x000B); // 11 bytes (0x000000 - 0x00000B)
static_assert(sizeof(FAnimNode_RigLogic) == 0x0080); // 128 bytes (0x000010 - 0x000080)
static_assert(sizeof(FBoneIndexControlAttributeMapping) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FRigUnit_RigLogic_IntArray) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FRigUnit_RigLogic_Data) == 0x00A8); // 168 bytes (0x000000 - 0x0000A8)
static_assert(sizeof(FRigUnit_RigLogic) == 0x02A0); // 672 bytes (0x0001F0 - 0x0002A0)
static_assert(offsetof(UDNAAsset, DnaFileName) == 0x0028);
static_assert(offsetof(UDNAAsset, MetaData) == 0x0040);
static_assert(offsetof(FCoordinateSystem, XAxis) == 0x0000);
static_assert(offsetof(FCoordinateSystem, YAxis) == 0x0001);
static_assert(offsetof(FCoordinateSystem, ZAxis) == 0x0002);
static_assert(offsetof(FRigLogicConfiguration, CalculationType) == 0x0000);
static_assert(offsetof(FRigLogicConfiguration, TranslationType) == 0x0007);
static_assert(offsetof(FRigLogicConfiguration, RotationType) == 0x0008);
static_assert(offsetof(FRigLogicConfiguration, RotationOrder) == 0x0009);
static_assert(offsetof(FRigLogicConfiguration, ScaleType) == 0x000A);
static_assert(offsetof(FAnimNode_RigLogic, AnimSequence) == 0x0010);
static_assert(offsetof(FRigUnit_RigLogic_IntArray, Values) == 0x0000);
static_assert(offsetof(FRigUnit_RigLogic_Data, SkelMeshComponent) == 0x0000);
static_assert(offsetof(FRigUnit_RigLogic_Data, InputCurveIndices) == 0x0020);
static_assert(offsetof(FRigUnit_RigLogic_Data, NeuralNetMaskCurveIndices) == 0x0030);
static_assert(offsetof(FRigUnit_RigLogic_Data, HierarchyBoneIndices) == 0x0040);
static_assert(offsetof(FRigUnit_RigLogic_Data, DriverJointsToControlAttributesMap) == 0x0050);
static_assert(offsetof(FRigUnit_RigLogic_Data, MorphTargetCurveIndices) == 0x0060);
static_assert(offsetof(FRigUnit_RigLogic_Data, BlendShapeIndices) == 0x0070);
static_assert(offsetof(FRigUnit_RigLogic_Data, CurveElementIndicesForAnimMaps) == 0x0080);
static_assert(offsetof(FRigUnit_RigLogic_Data, RigLogicIndicesForAnimMaps) == 0x0090);
static_assert(offsetof(FRigUnit_RigLogic, Data) == 0x01F0);
