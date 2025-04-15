
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: ComputeFramework
/// dependency: ControlRig
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: RigVM

#pragma pack(push, 0x1)

/// Enum /Script/OptimusCore.EOptimusPinMutability
/// Size: 0x01 (1 bytes)
enum class EOptimusPinMutability : uint8_t
{
	EOptimusPinMutability__Undefined                                                 = 0,
	EOptimusPinMutability__Immutable                                                 = 1,
	EOptimusPinMutability__Mutable                                                   = 2
};

/// Enum /Script/OptimusCore.EOptimusConstantType
/// Size: 0x04 (4 bytes)
enum class EOptimusConstantType : uint32_t
{
	EOptimusConstantType__Input                                                      = 0,
	EOptimusConstantType__Output                                                     = 1
};

/// Enum /Script/OptimusCore.EOptimusDeformerExecutionPhase
/// Size: 0x01 (1 bytes)
enum class EOptimusDeformerExecutionPhase : uint8_t
{
	EOptimusDeformerExecutionPhase__AfterDefaultDeformer                             = 0,
	EOptimusDeformerExecutionPhase__OverrideDefaultDeformer                          = 1,
	EOptimusDeformerExecutionPhase__BeforeDefaultDeformer                            = 2
};

/// Enum /Script/OptimusCore.EOptimusDiagnosticLevel
/// Size: 0x01 (1 bytes)
enum class EOptimusDiagnosticLevel : uint8_t
{
	EOptimusDiagnosticLevel__None                                                    = 0,
	EOptimusDiagnosticLevel__Info                                                    = 1,
	EOptimusDiagnosticLevel__Warning                                                 = 2,
	EOptimusDiagnosticLevel__Error                                                   = 3
};

/// Enum /Script/OptimusCore.EOptimusValueUsage
/// Size: 0x01 (1 bytes)
enum class EOptimusValueUsage : uint8_t
{
	EOptimusValueUsage__None                                                         = 0,
	EOptimusValueUsage__CPU                                                          = 1,
	EOptimusValueUsage__GPU                                                          = 2
};

/// Enum /Script/OptimusCore.EOptimusValueType
/// Size: 0x01 (1 bytes)
enum class EOptimusValueType : uint8_t
{
	EOptimusValueType__Invalid                                                       = 0,
	EOptimusValueType__Constant                                                      = 1,
	EOptimusValueType__Variable                                                      = 2
};

/// Enum /Script/OptimusCore.EOptimusBufferWriteType
/// Size: 0x01 (1 bytes)
enum class EOptimusBufferWriteType : uint8_t
{
	EOptimusBufferWriteType__Write                                                   = 0,
	EOptimusBufferWriteType__WriteAtomicAdd                                          = 1,
	EOptimusBufferWriteType__WriteAtomicMin                                          = 2,
	EOptimusBufferWriteType__WriteAtomicMax                                          = 3,
	EOptimusBufferWriteType__Count                                                   = 4
};

/// Enum /Script/OptimusCore.EOptimusSkinnedMeshExecDomain
/// Size: 0x01 (1 bytes)
enum class EOptimusSkinnedMeshExecDomain : uint8_t
{
	EOptimusSkinnedMeshExecDomain__None                                              = 0,
	EOptimusSkinnedMeshExecDomain__Vertex                                            = 1,
	EOptimusSkinnedMeshExecDomain__Triangle                                          = 2
};

/// Enum /Script/OptimusCore.EOptimusTerminalType
/// Size: 0x04 (4 bytes)
enum class EOptimusTerminalType : uint32_t
{
	EOptimusTerminalType__Unknown                                                    = 0,
	EOptimusTerminalType__Entry                                                      = 1,
	EOptimusTerminalType__Return                                                     = 2
};

/// Enum /Script/OptimusCore.EOptimusDataDomainType
/// Size: 0x04 (4 bytes)
enum class EOptimusDataDomainType : uint32_t
{
	EOptimusDataDomainType__Dimensional                                              = 0,
	EOptimusDataDomainType__Expression                                               = 1
};

/// Enum /Script/OptimusCore.EOptimusDataTypeUsageFlags
/// Size: 0x01 (1 bytes)
enum class EOptimusDataTypeUsageFlags : uint8_t
{
	EOptimusDataTypeUsageFlags__None                                                 = 0,
	EOptimusDataTypeUsageFlags__Resource                                             = 1,
	EOptimusDataTypeUsageFlags__Variable                                             = 2,
	EOptimusDataTypeUsageFlags__AnimAttributes                                       = 4,
	EOptimusDataTypeUsageFlags__DataInterfaceOutput                                  = 8,
	EOptimusDataTypeUsageFlags__PinType                                              = 16,
	EOptimusDataTypeUsageFlags__PerBoneAnimAttribute                                 = 32,
	EOptimusDataTypeUsageFlags__Property                                             = 64
};

/// Enum /Script/OptimusCore.EOptimusDataTypeFlags
/// Size: 0x01 (1 bytes)
enum class EOptimusDataTypeFlags : uint8_t
{
	EOptimusDataTypeFlags__None                                                      = 0,
	EOptimusDataTypeFlags__IsStructType                                              = 1,
	EOptimusDataTypeFlags__ShowElements                                              = 2
};

/// Enum /Script/OptimusCore.EOptimusDeformerStatus
/// Size: 0x04 (4 bytes)
enum class EOptimusDeformerStatus : uint32_t
{
	EOptimusDeformerStatus__Compiled                                                 = 0,
	EOptimusDeformerStatus__CompiledWithWarnings                                     = 1,
	EOptimusDeformerStatus__Modified                                                 = 2,
	EOptimusDeformerStatus__HasErrors                                                = 3
};

/// Enum /Script/OptimusCore.EOptimusExecutionDomainType
/// Size: 0x04 (4 bytes)
enum class EOptimusExecutionDomainType : uint32_t
{
	EOptimusExecutionDomainType__DomainName                                          = 0,
	EOptimusExecutionDomainType__Expression                                          = 1
};

/// Enum /Script/OptimusCore.EOptimusNodeGraphType
/// Size: 0x04 (4 bytes)
enum class EOptimusNodeGraphType : uint32_t
{
	EOptimusNodeGraphType__Setup                                                     = 0,
	EOptimusNodeGraphType__Update                                                    = 1,
	EOptimusNodeGraphType__ExternalTrigger                                           = 2,
	EOptimusNodeGraphType__Function                                                  = 3,
	EOptimusNodeGraphType__SubGraph                                                  = 4,
	EOptimusNodeGraphType__Transient                                                 = 5
};

/// Enum /Script/OptimusCore.EOptimusNodePinStorageType
/// Size: 0x01 (1 bytes)
enum class EOptimusNodePinStorageType : uint8_t
{
	EOptimusNodePinStorageType__Value                                                = 0,
	EOptimusNodePinStorageType__Resource                                             = 1
};

/// Enum /Script/OptimusCore.EOptimusNodePinDirection
/// Size: 0x01 (1 bytes)
enum class EOptimusNodePinDirection : uint8_t
{
	EOptimusNodePinDirection__Unknown                                                = 0,
	EOptimusNodePinDirection__Input                                                  = 1,
	EOptimusNodePinDirection__Output                                                 = 2
};

/// Class /Script/OptimusCore.OptimusAlternativeSelectedObjectProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusAlternativeSelectedObjectProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusComponentBindingProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusComponentBindingProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusComponentBindingReceiver
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusComponentBindingReceiver : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusComputeKernelDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusComputeKernelDataInterface : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusComputeKernelProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusComputeKernelProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusDataInterfaceProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusDataInterfaceProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusDeformerInstanceAccessor
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusDeformerInstanceAccessor : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusDeprecatedExecutionDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusDeprecatedExecutionDataInterface : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusExecutionDomainProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusExecutionDomainProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusGeneratedClassDefiner
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusGeneratedClassDefiner : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNodeAdderPinProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNodeAdderPinProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNodeFunctionLibraryOwner
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNodeFunctionLibraryOwner : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNodeGraphCollectionOwner
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNodeGraphCollectionOwner : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNodeGraphProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNodeGraphProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNodePairProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNodePairProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNodePinRouter
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNodePinRouter : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNodeSubGraphReferencer
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNodeSubGraphReferencer : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNonCollapsibleNode
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNonCollapsibleNode : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNonCopyableNode
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusNonCopyableNode : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusOutputBufferWriter
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusOutputBufferWriter : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusParameterBindingProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusParameterBindingProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusPathResolver
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusPathResolver : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusPersistentBufferProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusPersistentBufferProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusPinMutabilityDefiner
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusPinMutabilityDefiner : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusPropertyPinProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusPropertyPinProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusShaderTextProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusShaderTextProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusUnnamedNodePinProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusUnnamedNodePinProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusValueProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusValueProvider : public UInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusComputeDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusComputeDataInterface : public UComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshVertexAttributeDataInterface
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusSkinnedMeshVertexAttributeDataInterface : public UOptimusComputeDataInterface
{ 
public:
	FName                                              AttributeName;                                              // 0x0028   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshVertexAttributeDataProvider
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UOptimusSkinnedMeshVertexAttributeDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class USkinnedMeshComponent*                       SkinnedMeshComponent;                                       // 0x0030   (0x0008)  
	FName                                              AttributeName;                                              // 0x0038   (0x0008)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0040   (0x0008)  MISSED
	class UOptimusDeformerInstance*                    DeformerInstance;                                           // 0x0048   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusSkinWeightsAsVertexMaskDataInterface
/// Size: 0x0080 (128 bytes) (0x000028 - 0x000080) align 8 MaxSize: 0x0080
class UOptimusSkinWeightsAsVertexMaskDataInterface : public UOptimusComputeDataInterface
{ 
public:
	FName                                              SkinWeightProfile;                                          // 0x0028   (0x0008)  
	TArray<FName>                                      BoneNames;                                                  // 0x0030   (0x0010)  
	int32_t                                            ExpandTowardsRoot;                                          // 0x0040   (0x0004)  
	int32_t                                            ExpandTowardsLeaf;                                          // 0x0044   (0x0004)  
	bool                                               bDebugDrawIncludedBones;                                    // 0x0048   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0049   (0x0003)  MISSED
	FColor                                             DebugDrawColor;                                             // 0x004C   (0x0004)  
	unsigned char                                      UnknownData01_7[0x30];                                      // 0x0050   (0x0030)  MISSED
};

/// Class /Script/OptimusCore.OptimusSkinWeightsAsVertexMaskDataProvider
/// Size: 0x00D8 (216 bytes) (0x000028 - 0x0000D8) align 8 MaxSize: 0x00D8
class UOptimusSkinWeightsAsVertexMaskDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class USkeletalMeshComponent*                      SkeletalMesh;                                               // 0x0030   (0x0008)  
	unsigned char                                      UnknownData01_6[0x90];                                      // 0x0038   (0x0090)  MISSED
	class UOptimusDeformerInstance*                    DeformerInstance;                                           // 0x00C8   (0x0008)  
	unsigned char                                      UnknownData02_7[0x8];                                       // 0x00D0   (0x0008)  MISSED
};

/// Class /Script/OptimusCore.OptimusDeformerDynamicInstanceManager
/// Size: 0x0130 (304 bytes) (0x000028 - 0x000130) align 8 MaxSize: 0x0130
class UOptimusDeformerDynamicInstanceManager : public UMeshDeformerInstance
{ 
public:
	class UOptimusDeformerInstance*                    DefaultInstance;                                            // 0x0028   (0x0008)  
	TMap<FGuid, class UOptimusDeformerInstance*>       GuidToRigDeformerInstanceMap;                               // 0x0030   (0x0050)  
	unsigned char                                      UnknownData00_7[0xB0];                                      // 0x0080   (0x00B0)  MISSED
};

/// Class /Script/OptimusCore.OptimusKernelSource
/// Size: 0x00A8 (168 bytes) (0x000098 - 0x0000A8) align 8 MaxSize: 0x00A8
class UOptimusKernelSource : public UComputeKernelSource
{ 
public:
	FString                                            Source;                                                     // 0x0098   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusComponentSource
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusComponentSource : public UObject
{ 
public:
};

/// Class /Script/OptimusCore.OptimusSceneComponentSource
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusSceneComponentSource : public UOptimusComponentSource
{ 
public:
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshComponentSource
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusSkinnedMeshComponentSource : public UOptimusComponentSource
{ 
public:
};

/// Class /Script/OptimusCore.OptimusSkeletalMeshComponentSource
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusSkeletalMeshComponentSource : public UOptimusSkinnedMeshComponentSource
{ 
public:
};

/// Struct /Script/OptimusCore.OptimusDataTypeRef
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FOptimusDataTypeRef
{ 
	FName                                              TypeName;                                                   // 0x0000   (0x0008)  
	TWeakObjectPtr<class UObject*>                     TypeObject;                                                 // 0x0008   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0010   (0x0020)  MISSED
};

/// Struct /Script/OptimusCore.OptimusValueContainerStruct
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FOptimusValueContainerStruct
{ 
	FInstancedPropertyBag                              Value;                                                      // 0x0000   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusAnimAttributeBufferDescription
/// Size: 0x0068 (104 bytes) (0x000000 - 0x000068) align 8 MaxSize: 0x0068
struct FOptimusAnimAttributeBufferDescription
{ 
	FString                                            Name;                                                       // 0x0000   (0x0010)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0010   (0x0030)  
	FOptimusValueContainerStruct                       DefaultValueStruct;                                         // 0x0040   (0x0010)  
	FString                                            HlslId;                                                     // 0x0050   (0x0010)  
	FName                                              PinName;                                                    // 0x0060   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusAnimAttributeBufferArray
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FOptimusAnimAttributeBufferArray
{ 
	TArray<FOptimusAnimAttributeBufferDescription>     InnerArray;                                                 // 0x0000   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusAdvancedSkeletonDataInterface
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
class UOptimusAdvancedSkeletonDataInterface : public UOptimusComputeDataInterface
{ 
public:
	FName                                              SkinWeightProfile;                                          // 0x0028   (0x0008)  
	bool                                               bEnableLayeredSkinning;                                     // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0031   (0x0007)  MISSED
	FOptimusAnimAttributeBufferArray                   AttributeBufferArray;                                       // 0x0038   (0x0010)  
	unsigned char                                      UnknownData01_7[0x30];                                      // 0x0048   (0x0030)  MISSED
};

/// Class /Script/OptimusCore.OptimusAdvancedSkeletonDataProvider
/// Size: 0x00D8 (216 bytes) (0x000028 - 0x0000D8) align 8 MaxSize: 0x00D8
class UOptimusAdvancedSkeletonDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class USkeletalMeshComponent*                      SkeletalMesh;                                               // 0x0030   (0x0008)  
	unsigned char                                      UnknownData01_6[0x90];                                      // 0x0038   (0x0090)  MISSED
	class UOptimusDeformerInstance*                    DeformerInstance;                                           // 0x00C8   (0x0008)  
	unsigned char                                      UnknownData02_7[0x8];                                       // 0x00D0   (0x0008)  MISSED
};

/// Struct /Script/OptimusCore.OptimusAnimAttributeDescription
/// Size: 0x0078 (120 bytes) (0x000000 - 0x000078) align 8 MaxSize: 0x0078
struct FOptimusAnimAttributeDescription
{ 
	FString                                            Name;                                                       // 0x0000   (0x0010)  
	FName                                              BoneName;                                                   // 0x0010   (0x0008)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0018   (0x0030)  
	FOptimusValueContainerStruct                       DefaultValueStruct;                                         // 0x0048   (0x0010)  
	FString                                            HlslId;                                                     // 0x0058   (0x0010)  
	FName                                              PinName;                                                    // 0x0068   (0x0008)  
	class UOptimusValueContainer*                      DefaultValue;                                               // 0x0070   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusAnimAttributeArray
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FOptimusAnimAttributeArray
{ 
	TArray<FOptimusAnimAttributeDescription>           InnerArray;                                                 // 0x0000   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusAnimAttributeDataInterface
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class UOptimusAnimAttributeDataInterface : public UOptimusComputeDataInterface
{ 
public:
	FOptimusAnimAttributeArray                         AttributeArray;                                             // 0x0028   (0x0010)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0038   (0x0020)  MISSED
};

/// Class /Script/OptimusCore.OptimusAnimAttributeDataProvider
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UOptimusAnimAttributeDataProvider : public UComputeDataProvider
{ 
public:
	class USkeletalMeshComponent*                      SkeletalMesh;                                               // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_7[0x18];                                      // 0x0030   (0x0018)  MISSED
};

/// Class /Script/OptimusCore.OptimusClothDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusClothDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusClothDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusClothDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusConnectivityDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusConnectivityDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusConnectivityDataProvider
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UOptimusConnectivityDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x0030   (0x0010)  MISSED
};

/// Class /Script/OptimusCore.OptimusCopyKernelDataInterface
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UOptimusCopyKernelDataInterface : public UComputeDataInterface
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TWeakObjectPtr<class UOptimusComponentSourceBinding*> ComponentSourceBinding;                                  // 0x0030   (0x0008)  
	FString                                            NumThreadsExpression;                                       // 0x0038   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusCopyKernelDataProvider
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusCopyKernelDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED
};

/// Struct /Script/OptimusCore.OptimusConstantIdentifier
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 4 MaxSize: 0x0018
struct FOptimusConstantIdentifier
{ 
	FName                                              NodePath;                                                   // 0x0000   (0x0008)  
	FName                                              GroupName;                                                  // 0x0008   (0x0008)  
	FName                                              ConstantName;                                               // 0x0010   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusCustomComputeKernelDataInterface
/// Size: 0x0060 (96 bytes) (0x000028 - 0x000060) align 8 MaxSize: 0x0060
class UOptimusCustomComputeKernelDataInterface : public UComputeDataInterface
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TWeakObjectPtr<class UOptimusComponentSourceBinding*> ComponentSourceBinding;                                  // 0x0030   (0x0008)  
	FString                                            NumThreadsExpression;                                       // 0x0038   (0x0010)  
	FOptimusConstantIdentifier                         ExecutionDomainConstantIdentifier;                          // 0x0048   (0x0018)  
};

/// Class /Script/OptimusCore.OptimusCustomComputeKernelDataProvider
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusCustomComputeKernelDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED
};

/// Struct /Script/OptimusCore.OptimusDebugDrawParameters
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FOptimusDebugDrawParameters
{ 
	bool                                               bForceEnable;                                               // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	int32_t                                            MaxLineCount;                                               // 0x0004   (0x0004)  
	int32_t                                            MaxTriangleCount;                                           // 0x0008   (0x0004)  
	int32_t                                            MaxCharacterCount;                                          // 0x000C   (0x0004)  
	int32_t                                            FontSize;                                                   // 0x0010   (0x0004)  
};

/// Class /Script/OptimusCore.OptimusDebugDrawDataInterface
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UOptimusDebugDrawDataInterface : public UOptimusComputeDataInterface
{ 
public:
	bool                                               bIsSupported;                                               // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0029   (0x0003)  MISSED
	FOptimusDebugDrawParameters                        DebugDrawParameters;                                        // 0x002C   (0x0014)  
};

/// Class /Script/OptimusCore.OptimusDebugDrawDataProvider
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UOptimusDebugDrawDataProvider : public UComputeDataProvider
{ 
public:
	class UPrimitiveComponent*                         PrimitiveComponent;                                         // 0x0028   (0x0008)  
	FOptimusDebugDrawParameters                        DebugDrawParameters;                                        // 0x0030   (0x0014)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Class /Script/OptimusCore.OptimusDuplicateVerticesDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusDuplicateVerticesDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusDuplicateVerticesDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusDuplicateVerticesDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusValueIdentifier
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FOptimusValueIdentifier
{ 
	EOptimusValueType                                  Type;                                                       // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	FName                                              Name;                                                       // 0x0004   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusGraphVariableDescription
/// Size: 0x0088 (136 bytes) (0x000000 - 0x000088) align 8 MaxSize: 0x0088
struct FOptimusGraphVariableDescription
{ 
	FString                                            Name;                                                       // 0x0000   (0x0010)  
	FShaderValueTypeHandle                             ValueType;                                                  // 0x0010   (0x0008)  
	FOptimusValueIdentifier                            ValueId;                                                    // 0x0018   (0x000C)  
	int32_t                                            Offset;                                                     // 0x0024   (0x0004)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0028   (0x0008)  MISSED
	TArray<char>                                       Value;                                                      // 0x0030   (0x0010)  
	FShaderValueContainer                              ShaderValue;                                                // 0x0040   (0x0020)  
	TWeakObjectPtr<class UObject*>                     SourceObject;                                               // 0x0060   (0x0008)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x0068   (0x0020)  MISSED
};

/// Class /Script/OptimusCore.OptimusGraphDataInterface
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UOptimusGraphDataInterface : public UComputeDataInterface
{ 
public:
	TArray<FOptimusGraphVariableDescription>           Variables;                                                  // 0x0028   (0x0010)  
	int32_t                                            ParameterBufferSize;                                        // 0x0038   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x003C   (0x0004)  MISSED
};

/// Class /Script/OptimusCore.OptimusGraphDataProvider
/// Size: 0x0068 (104 bytes) (0x000028 - 0x000068) align 8 MaxSize: 0x0068
class UOptimusGraphDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class UMeshComponent*                              MeshComponent;                                              // 0x0030   (0x0008)  
	TArray<FOptimusGraphVariableDescription>           Variables;                                                  // 0x0038   (0x0010)  
	unsigned char                                      UnknownData01_6[0x18];                                      // 0x0048   (0x0018)  MISSED
	class UOptimusDeformerInstance*                    DeformerInstance;                                           // 0x0060   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusHalfEdgeDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusHalfEdgeDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusHalfEdgeDataProvider
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UOptimusHalfEdgeDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_7[0x18];                                      // 0x0030   (0x0018)  MISSED
};

/// Class /Script/OptimusCore.OptimusLoopTerminalDataInterface
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusLoopTerminalDataInterface : public UOptimusComputeDataInterface
{ 
public:
	uint32_t                                           Index;                                                      // 0x0028   (0x0004)  
	uint32_t                                           Count;                                                      // 0x002C   (0x0004)  
};

/// Class /Script/OptimusCore.OptimusLoopTerminalDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusLoopTerminalDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/OptimusCore.OptimusMorphTargetDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusMorphTargetDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusMorphTargetDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusMorphTargetDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusDataDomain
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FOptimusDataDomain
{ 
	EOptimusDataDomainType                             Type;                                                       // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	TArray<FName>                                      DimensionNames;                                             // 0x0008   (0x0010)  
	int32_t                                            Multiplier;                                                 // 0x0018   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	FString                                            Expression;                                                 // 0x0020   (0x0010)  
	TArray<FName>                                      LevelNames;                                                 // 0x0030   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusRawBufferDataInterface
/// Size: 0x0090 (144 bytes) (0x000028 - 0x000090) align 8 MaxSize: 0x0090
class UOptimusRawBufferDataInterface : public UOptimusComputeDataInterface
{ 
public:
	FShaderValueTypeHandle                             ValueType;                                                  // 0x0028   (0x0008)  
	FOptimusDataDomain                                 DataDomain;                                                 // 0x0030   (0x0040)  
	TWeakObjectPtr<class UOptimusComponentSourceBinding*> ComponentSourceBinding;                                  // 0x0070   (0x0008)  
	FOptimusConstantIdentifier                         DomainConstantIdentifier;                                   // 0x0078   (0x0018)  
};

/// Class /Script/OptimusCore.OptimusTransientBufferDataInterface
/// Size: 0x0098 (152 bytes) (0x000090 - 0x000098) align 8 MaxSize: 0x0098
class UOptimusTransientBufferDataInterface : public UOptimusRawBufferDataInterface
{ 
public:
	bool                                               bZeroInitForAtomicWrites;                                   // 0x0090   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0091   (0x0007)  MISSED
};

/// Class /Script/OptimusCore.OptimusImplicitPersistentBufferDataInterface
/// Size: 0x0098 (152 bytes) (0x000090 - 0x000098) align 8 MaxSize: 0x0098
class UOptimusImplicitPersistentBufferDataInterface : public UOptimusRawBufferDataInterface
{ 
public:
	bool                                               bZeroInitForAtomicWrites;                                   // 0x0090   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0091   (0x0007)  MISSED
};

/// Class /Script/OptimusCore.OptimusPersistentBufferDataInterface
/// Size: 0x0098 (152 bytes) (0x000090 - 0x000098) align 8 MaxSize: 0x0098
class UOptimusPersistentBufferDataInterface : public UOptimusRawBufferDataInterface
{ 
public:
	FName                                              ResourceName;                                               // 0x0090   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusRawBufferDataProvider
/// Size: 0x0080 (128 bytes) (0x000028 - 0x000080) align 8 MaxSize: 0x0080
class UOptimusRawBufferDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x58];                                      // 0x0028   (0x0058)  MISSED
};

/// Class /Script/OptimusCore.OptimusTransientBufferDataProvider
/// Size: 0x0088 (136 bytes) (0x000080 - 0x000088) align 8 MaxSize: 0x0088
class UOptimusTransientBufferDataProvider : public UOptimusRawBufferDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0080   (0x0008)  MISSED
};

/// Class /Script/OptimusCore.OptimusImplicitPersistentBufferDataProvider
/// Size: 0x00A8 (168 bytes) (0x000080 - 0x0000A8) align 8 MaxSize: 0x00A8
class UOptimusImplicitPersistentBufferDataProvider : public UOptimusRawBufferDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x28];                                      // 0x0080   (0x0028)  MISSED
};

/// Class /Script/OptimusCore.OptimusPersistentBufferDataProvider
/// Size: 0x00A0 (160 bytes) (0x000080 - 0x0000A0) align 8 MaxSize: 0x00A0
class UOptimusPersistentBufferDataProvider : public UOptimusRawBufferDataProvider
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0080   (0x0020)  MISSED
};

/// Class /Script/OptimusCore.OptimusSceneDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusSceneDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusSceneDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusSceneDataProvider : public UComputeDataProvider
{ 
public:
	class USceneComponent*                             SceneComponent;                                             // 0x0028   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusSkeletonDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusSkeletonDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusSkeletonDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusSkeletonDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusSkinnedMeshDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusSkinnedMeshDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshExecDataInterface
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusSkinnedMeshExecDataInterface : public UOptimusComputeDataInterface
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	EOptimusSkinnedMeshExecDomain                      Domain;                                                     // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshExecDataProvider
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusSkinnedMeshExecDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
	EOptimusSkinnedMeshExecDomain                      Domain;                                                     // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshReadDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusSkinnedMeshReadDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshReadDataProvider
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UOptimusSkinnedMeshReadDataProvider : public UComputeDataProvider
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0030   (0x0008)  
	unsigned char                                      UnknownData01_6[0x10];                                      // 0x0038   (0x0010)  MISSED
	class UOptimusDeformerInstance*                    DeformerInstance;                                           // 0x0048   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshWriteDataInterface
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusSkinnedMeshWriteDataInterface : public UOptimusComputeDataInterface
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/OptimusCore.OptimusSkinnedMeshWriteDataProvider
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UOptimusSkinnedMeshWriteDataProvider : public UComputeDataProvider
{ 
public:
	class USkinnedMeshComponent*                       SkinnedMesh;                                                // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x0030   (0x0010)  MISSED
};

/// Class /Script/OptimusCore.OptimusNode
/// Size: 0x0108 (264 bytes) (0x000028 - 0x000108) align 8 MaxSize: 0x0108
class UOptimusNode : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	FText                                              DisplayName;                                                // 0x0030   (0x0018)  
	FVector2D                                          GraphPosition;                                              // 0x0040   (0x0010)  
	TArray<class UOptimusNodePin*>                     Pins;                                                       // 0x0050   (0x0010)  
	SDK_UNDEFINED(80,731) /* TSet<FName> */            __um(ExpandedPins);                                         // 0x0060   (0x0050)  
	EOptimusDiagnosticLevel                            DiagnosticLevel;                                            // 0x00B0   (0x0001)  
	unsigned char                                      UnknownData01_7[0x57];                                      // 0x00B1   (0x0057)  MISSED


	/// Functions
	// Function /Script/OptimusCore.OptimusNode.SetGraphPosition
	// bool SetGraphPosition(FVector2D& InPosition);                                                                            // [0x5615f20] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNode.GetNodeName
	// FName GetNodeName();                                                                                                     // [0x5614aa0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNode.GetNodeCategory
	// FName GetNodeCategory();                                                                                                 // [0x5614a60] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNode.GetGraphPosition
	// FVector2D GetGraphPosition();                                                                                            // [0x56149b0] Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNode.GetDisplayName
	// FText GetDisplayName();                                                                                                  // [0x56148d0] Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/OptimusCore.OptimusNode_DataInterface
/// Size: 0x0138 (312 bytes) (0x000108 - 0x000138) align 8 MaxSize: 0x0138
class UOptimusNode_DataInterface : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0108   (0x0020)  MISSED
	class UClass*                                      DataInterfaceClass;                                         // 0x0128   (0x0008)  
	class UOptimusComputeDataInterface*                DataInterfaceData;                                          // 0x0130   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusNode_AnimAttributeDataInterface
/// Size: 0x0138 (312 bytes) (0x000138 - 0x000138) align 8 MaxSize: 0x0138
class UOptimusNode_AnimAttributeDataInterface : public UOptimusNode_DataInterface
{ 
public:
};

/// Struct /Script/OptimusCore.OptimusNode_ComponentSource_DuplicationInfo
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FOptimusNode_ComponentSource_DuplicationInfo
{ 
	FName                                              BindingName;                                                // 0x0000   (0x0008)  
	class UClass*                                      ComponentType;                                              // 0x0008   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusNode_ComponentSource
/// Size: 0x0130 (304 bytes) (0x000108 - 0x000130) align 8 MaxSize: 0x0130
class UOptimusNode_ComponentSource : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0108   (0x0010)  MISSED
	class UOptimusComponentSourceBinding*              Binding;                                                    // 0x0118   (0x0008)  
	FOptimusNode_ComponentSource_DuplicationInfo       DuplicationInfo;                                            // 0x0120   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusNode_ComputeKernelBase
/// Size: 0x0110 (272 bytes) (0x000108 - 0x000110) align 8 MaxSize: 0x0110
class UOptimusNode_ComputeKernelBase : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0108   (0x0008)  MISSED
};

/// Struct /Script/OptimusCore.OptimusExecutionDomain
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FOptimusExecutionDomain
{ 
	EOptimusExecutionDomainType                        Type;                                                       // 0x0000   (0x0004)  
	FName                                              Name;                                                       // 0x0004   (0x0008)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	FString                                            Expression;                                                 // 0x0010   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusValidatedName
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FOptimusValidatedName
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusParameterBinding
/// Size: 0x0080 (128 bytes) (0x000000 - 0x000080) align 8 MaxSize: 0x0080
struct FOptimusParameterBinding
{ 
	FOptimusValidatedName                              Name;                                                       // 0x0000   (0x0008)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0008   (0x0030)  
	FOptimusDataDomain                                 DataDomain;                                                 // 0x0038   (0x0040)  
	bool                                               bSupportAtomicIfCompatibleDataType;                         // 0x0078   (0x0001)  
	bool                                               bSupportRead;                                               // 0x0079   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x007A   (0x0006)  MISSED
};

/// Class /Script/OptimusCore.OptimusNode_ComputeKernelFunctionGeneratorClass
/// Size: 0x0270 (624 bytes) (0x000200 - 0x000270) align 8 MaxSize: 0x0270
class UOptimusNode_ComputeKernelFunctionGeneratorClass : public UClass
{ 
public:
	FName                                              Category;                                                   // 0x0200   (0x0008)  
	FName                                              KernelName;                                                 // 0x0208   (0x0008)  
	FOptimusExecutionDomain                            ExecutionDomain;                                            // 0x0210   (0x0020)  
	FIntVector                                         GroupSize;                                                  // 0x0230   (0x000C)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x023C   (0x0004)  MISSED
	TArray<FOptimusParameterBinding>                   InputBindings;                                              // 0x0240   (0x0010)  
	TArray<FOptimusParameterBinding>                   OutputBindings;                                             // 0x0250   (0x0010)  
	FString                                            ShaderSource;                                               // 0x0260   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusNode_ComputeKernelFunction
/// Size: 0x0110 (272 bytes) (0x000110 - 0x000110) align 8 MaxSize: 0x0110
class UOptimusNode_ComputeKernelFunction : public UOptimusNode_ComputeKernelBase
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNode_ConstantValueGeneratorClass
/// Size: 0x0230 (560 bytes) (0x000200 - 0x000230) align 8 MaxSize: 0x0230
class UOptimusNode_ConstantValueGeneratorClass : public UClass
{ 
public:
	FOptimusDataTypeRef                                DataType;                                                   // 0x0200   (0x0030)  
};

/// Class /Script/OptimusCore.OptimusNode_ConstantValue
/// Size: 0x0120 (288 bytes) (0x000108 - 0x000120) align 8 MaxSize: 0x0120
class UOptimusNode_ConstantValue : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x0108   (0x0018)  MISSED
};

/// Struct /Script/OptimusCore.Optimus_ShaderBinding
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FOptimus_ShaderBinding
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0008   (0x0030)  
};

/// Struct /Script/OptimusCore.OptimusParameterBindingArray
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FOptimusParameterBindingArray
{ 
	TArray<FOptimusParameterBinding>                   InnerArray;                                                 // 0x0000   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusSecondaryInputBindingsGroup
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FOptimusSecondaryInputBindingsGroup
{ 
	FOptimusValidatedName                              GroupName;                                                  // 0x0000   (0x0008)  
	FOptimusParameterBindingArray                      BindingArray;                                               // 0x0008   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusShaderText
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FOptimusShaderText
{ 
	FString                                            Declarations;                                               // 0x0000   (0x0010)  
	FString                                            ShaderText;                                                 // 0x0010   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusNode_CustomComputeKernel
/// Size: 0x0200 (512 bytes) (0x000110 - 0x000200) align 8 MaxSize: 0x0200
class UOptimusNode_CustomComputeKernel : public UOptimusNode_ComputeKernelBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0110   (0x0020)  MISSED
	FName                                              Category;                                                   // 0x0130   (0x0008)  
	FOptimusValidatedName                              KernelName;                                                 // 0x0138   (0x0008)  
	FOptimusExecutionDomain                            ExecutionDomain;                                            // 0x0140   (0x0020)  
	FIntVector                                         GroupSize;                                                  // 0x0160   (0x000C)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x016C   (0x0004)  MISSED
	TArray<FOptimus_ShaderBinding>                     Parameters;                                                 // 0x0170   (0x0010)  
	TArray<FOptimusParameterBinding>                   InputBindings;                                              // 0x0180   (0x0010)  
	TArray<FOptimusParameterBinding>                   OutputBindings;                                             // 0x0190   (0x0010)  
	FOptimusParameterBindingArray                      InputBindingArray;                                          // 0x01A0   (0x0010)  
	FOptimusParameterBindingArray                      OutputBindingArray;                                         // 0x01B0   (0x0010)  
	TArray<FOptimusSecondaryInputBindingsGroup>        SecondaryInputBindingGroups;                                // 0x01C0   (0x0010)  
	TArray<class UComputeSource*>                      AdditionalSources;                                          // 0x01D0   (0x0010)  
	FOptimusShaderText                                 ShaderSource;                                               // 0x01E0   (0x0020)  
};

/// Class /Script/OptimusCore.OptimusNode_FunctionReference
/// Size: 0x0150 (336 bytes) (0x000108 - 0x000150) align 8 MaxSize: 0x0150
class UOptimusNode_FunctionReference : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x0108   (0x0018)  MISSED
	TWeakObjectPtr<class UOptimusFunctionNodeGraph*>   FunctionGraph;                                              // 0x0120   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0128   (0x0020)  MISSED
	TWeakObjectPtr<class UOptimusNodePin*>             DefaultComponentPin;                                        // 0x0148   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusNode_ResourceAccessorBase_DuplicationInfo
/// Size: 0x0078 (120 bytes) (0x000000 - 0x000078) align 8 MaxSize: 0x0078
struct FOptimusNode_ResourceAccessorBase_DuplicationInfo
{ 
	FName                                              ResourceName;                                               // 0x0000   (0x0008)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0008   (0x0030)  
	FOptimusDataDomain                                 DataDomain;                                                 // 0x0038   (0x0040)  
};

/// Class /Script/OptimusCore.OptimusNode_ResourceAccessorBase
/// Size: 0x01B0 (432 bytes) (0x000108 - 0x0001B0) align 8 MaxSize: 0x01B0
class UOptimusNode_ResourceAccessorBase : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0108   (0x0020)  MISSED
	TWeakObjectPtr<class UOptimusResourceDescription*> ResourceDesc;                                               // 0x0128   (0x0008)  
	EOptimusBufferWriteType                            WriteType;                                                  // 0x0130   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0131   (0x0007)  MISSED
	FOptimusNode_ResourceAccessorBase_DuplicationInfo  DuplicationInfo;                                            // 0x0138   (0x0078)  
};

/// Class /Script/OptimusCore.OptimusNode_GetResource
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
class UOptimusNode_GetResource : public UOptimusNode_ResourceAccessorBase
{ 
public:
};

/// Struct /Script/OptimusCore.OptimusNode_GetVariable_DuplicationInfo
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FOptimusNode_GetVariable_DuplicationInfo
{ 
	FName                                              VariableName;                                               // 0x0000   (0x0008)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0008   (0x0030)  
	FString                                            DefaultValue;                                               // 0x0038   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusNode_GetVariable
/// Size: 0x0170 (368 bytes) (0x000108 - 0x000170) align 8 MaxSize: 0x0170
class UOptimusNode_GetVariable : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x0108   (0x0018)  MISSED
	TWeakObjectPtr<class UOptimusVariableDescription*> VariableDesc;                                               // 0x0120   (0x0008)  
	FOptimusNode_GetVariable_DuplicationInfo           DuplicationInfo;                                            // 0x0128   (0x0048)  
};

/// Class /Script/OptimusCore.OptimusNode_GraphTerminal
/// Size: 0x0140 (320 bytes) (0x000108 - 0x000140) align 8 MaxSize: 0x0140
class UOptimusNode_GraphTerminal : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0108   (0x0020)  MISSED
	EOptimusTerminalType                               TerminalType;                                               // 0x0128   (0x0004)  
	TWeakObjectPtr<class UOptimusNodePin*>             DefaultComponentPin;                                        // 0x012C   (0x0008)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x0134   (0x000C)  MISSED
};

/// Struct /Script/OptimusCore.OptimusLoopTerminalInfo
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FOptimusLoopTerminalInfo
{ 
	int32_t                                            Count;                                                      // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	FOptimusParameterBindingArray                      Bindings;                                                   // 0x0008   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusPinPairInfo
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FOptimusPinPairInfo
{ 
	TArray<FName>                                      InputPinPath;                                               // 0x0000   (0x0010)  
	TArray<FName>                                      OutputPinPath;                                              // 0x0010   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusNode_LoopTerminal
/// Size: 0x0170 (368 bytes) (0x000108 - 0x000170) align 8 MaxSize: 0x0170
class UOptimusNode_LoopTerminal : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x28];                                      // 0x0108   (0x0028)  MISSED
	EOptimusTerminalType                               TerminalType;                                               // 0x0130   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0134   (0x0004)  MISSED
	FOptimusLoopTerminalInfo                           LoopInfo;                                                   // 0x0138   (0x0018)  
	class UOptimusNodePin*                             IndexPin;                                                   // 0x0150   (0x0008)  
	class UOptimusNodePin*                             CountPin;                                                   // 0x0158   (0x0008)  
	TArray<FOptimusPinPairInfo>                        PinPairInfos;                                               // 0x0160   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusNode_Resource
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
class UOptimusNode_Resource : public UOptimusNode_ResourceAccessorBase
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNode_SetResource
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
class UOptimusNode_SetResource : public UOptimusNode_ResourceAccessorBase
{ 
public:
};

/// Class /Script/OptimusCore.OptimusNode_SubGraphReference
/// Size: 0x0138 (312 bytes) (0x000108 - 0x000138) align 8 MaxSize: 0x0138
class UOptimusNode_SubGraphReference : public UOptimusNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x0108   (0x0018)  MISSED
	FName                                              SubgraphName;                                               // 0x0120   (0x0008)  
	TWeakObjectPtr<class UOptimusNodePin*>             DefaultComponentPin;                                        // 0x0128   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0130   (0x0008)  MISSED
};

/// Class /Script/OptimusCore.OptimusActionStack
/// Size: 0x00E0 (224 bytes) (0x000028 - 0x0000E0) align 16 MaxSize: 0x00E0
class UOptimusActionStack : public UObject
{ 
public:
	int32_t                                            TransactedActionIndex;                                      // 0x0028   (0x0004)  
	unsigned char                                      UnknownData00_7[0xB4];                                      // 0x002C   (0x00B4)  MISSED
};

/// Class /Script/OptimusCore.OptimusComponentSourceBinding
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UOptimusComponentSourceBinding : public UObject
{ 
public:
	FName                                              BindingName;                                                // 0x0028   (0x0008)  
	class UClass*                                      ComponentType;                                              // 0x0030   (0x0008)  
	TArray<FName>                                      ComponentTags;                                              // 0x0038   (0x0010)  
	bool                                               bIsPrimaryBinding;                                          // 0x0048   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0049   (0x0007)  MISSED
};

/// Class /Script/OptimusCore.OptimusComputeGraph
/// Size: 0x00F0 (240 bytes) (0x0000E0 - 0x0000F0) align 8 MaxSize: 0x00F0
class UOptimusComputeGraph : public UComputeGraph
{ 
public:
	SDK_UNDEFINED(16,732) /* TArray<TWeakObjectPtr<UOptimusNode*>> */ __um(KernelToNode);                          // 0x00E0   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusComponentSourceBindingContainer
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusComponentSourceBindingContainer : public UObject
{ 
public:
	TArray<class UOptimusComponentSourceBinding*>      Bindings;                                                   // 0x0028   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusVariableContainer
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusVariableContainer : public UObject
{ 
public:
	TArray<class UOptimusVariableDescription*>         Descriptions;                                               // 0x0028   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusResourceContainer
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusResourceContainer : public UObject
{ 
public:
	TArray<class UOptimusResourceDescription*>         Descriptions;                                               // 0x0028   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusComputeGraphInfo
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FOptimusComputeGraphInfo
{ 
	EOptimusNodeGraphType                              GraphType;                                                  // 0x0000   (0x0004)  
	FName                                              GraphName;                                                  // 0x0004   (0x0008)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UOptimusComputeGraph*                        ComputeGraph;                                               // 0x0010   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusDataInterfacePropertyOverrideInfo
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FOptimusDataInterfacePropertyOverrideInfo
{ 
	TMap<FName, FOptimusValueIdentifier>               PinNameToValueIdMap;                                        // 0x0000   (0x0050)  
};

/// Struct /Script/OptimusCore.OptimusValueDescription
/// Size: 0x0068 (104 bytes) (0x000000 - 0x000068) align 8 MaxSize: 0x0068
struct FOptimusValueDescription
{ 
	FOptimusDataTypeRef                                DataType;                                                   // 0x0000   (0x0030)  
	EOptimusValueUsage                                 ValueUsage;                                                 // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0031   (0x0007)  MISSED
	FOptimusValueContainerStruct                       Value;                                                      // 0x0038   (0x0010)  
	FShaderValueContainer                              ShaderValue;                                                // 0x0048   (0x0020)  
};

/// Class /Script/OptimusCore.OptimusDeformer
/// Size: 0x01C8 (456 bytes) (0x000028 - 0x0001C8) align 8 MaxSize: 0x01C8
class UOptimusDeformer : public UMeshDeformer
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0028   (0x0020)  MISSED
	class USkeletalMesh*                               Mesh;                                                       // 0x0048   (0x0008)  
	TArray<FOptimusComputeGraphInfo>                   ComputeGraphs;                                              // 0x0050   (0x0010)  
	SDK_UNDEFINED(80,733) /* TMap<TWeakObjectPtr<UComputeDataInterface*>, FOptimusDataInterfacePropertyOverrideInfo> */ __um(DataInterfacePropertyOverrideMap); // 0x0060   (0x0050)  
	TMap<FOptimusValueIdentifier, FOptimusValueDescription> ValueMap;                                              // 0x00B0   (0x0050)  
	class UOptimusActionStack*                         ActionStack;                                                // 0x0100   (0x0008)  
	EOptimusDeformerStatus                             Status;                                                     // 0x0108   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x010C   (0x0004)  MISSED
	TArray<class UOptimusNodeGraph*>                   Graphs;                                                     // 0x0110   (0x0010)  
	class UOptimusComponentSourceBindingContainer*     Bindings;                                                   // 0x0120   (0x0008)  
	class UOptimusVariableContainer*                   Variables;                                                  // 0x0128   (0x0008)  
	class UOptimusResourceContainer*                   Resources;                                                  // 0x0130   (0x0008)  
	unsigned char                                      UnknownData02_7[0x90];                                      // 0x0138   (0x0090)  MISSED


	/// Functions
	// Function /Script/OptimusCore.OptimusDeformer.GetVariables
	// TArray<UOptimusVariableDescription*> GetVariables();                                                                     // [0x5614bc0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusDeformer.GetResources
	// TArray<UOptimusResourceDescription*> GetResources();                                                                     // [0x5614b20] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusDeformer.GetPrimaryComponentBinding
	// class UOptimusComponentSourceBinding* GetPrimaryComponentBinding();                                                      // [0x5614ad0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusDeformer.GetComponentBindings
	// TArray<UOptimusComponentSourceBinding*> GetComponentBindings();                                                          // [0x5614830] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/OptimusCore.OptimusDeformerInstanceComponentBinding
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FOptimusDeformerInstanceComponentBinding
{ 
	FName                                              ProviderName;                                               // 0x0000   (0x0008)  
	FName                                              ComponentName;                                              // 0x0008   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusDeformerInstanceSettings
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UOptimusDeformerInstanceSettings : public UMeshDeformerInstanceSettings
{ 
public:
	TWeakObjectPtr<class UOptimusDeformer*>            Deformer;                                                   // 0x0028   (0x0008)  
	TArray<FOptimusDeformerInstanceComponentBinding>   Bindings;                                                   // 0x0030   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusDeformerInstanceExecInfo
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FOptimusDeformerInstanceExecInfo
{ 
	FName                                              GraphName;                                                  // 0x0000   (0x0008)  
	EOptimusNodeGraphType                              GraphType;                                                  // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UComputeGraph*                               ComputeGraph;                                               // 0x0010   (0x0008)  
	FComputeGraphInstance                              ComputeGraphInstance;                                       // 0x0018   (0x0018)  
};

/// Class /Script/OptimusCore.OptimusDeformerInstance
/// Size: 0x01A8 (424 bytes) (0x000028 - 0x0001A8) align 8 MaxSize: 0x01A8
class UOptimusDeformerInstance : public UMeshDeformerInstance
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TWeakObjectPtr<class UMeshComponent*>              MeshComponent;                                              // 0x0030   (0x0008)  
	TWeakObjectPtr<class UOptimusDeformerInstanceSettings*> InstanceSettings;                                      // 0x0038   (0x0008)  
	TArray<FOptimusDeformerInstanceExecInfo>           ComputeGraphExecInfos;                                      // 0x0040   (0x0010)  
	unsigned char                                      UnknownData01_7[0x158];                                     // 0x0050   (0x0158)  MISSED


	/// Functions
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetVectorVariable
	// bool SetVectorVariable(FName InVariableName, FVector& InValue);                                                          // [0x5618a30] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetVectorArrayVariable
	// bool SetVectorArrayVariable(FName InVariableName, TArray<FVector>& InValue);                                             // [0x5618810] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetVector4Variable
	// bool SetVector4Variable(FName InVariableName, FVector4& InValue);                                                        // [0x5618640] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetVector4ArrayVariable
	// bool SetVector4ArrayVariable(FName InVariableName, TArray<FVector4>& InValue);                                           // [0x5618420] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetVector2Variable
	// bool SetVector2Variable(FName InVariableName, FVector2D& InValue);                                                       // [0x5618280] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetVector2ArrayVariable
	// bool SetVector2ArrayVariable(FName InVariableName, TArray<FVector2D>& InValue);                                          // [0x5618060] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetTransformVariable
	// bool SetTransformVariable(FName InVariableName, FTransform& InValue);                                                    // [0x5617e70] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetTransformArrayVariable
	// bool SetTransformArrayVariable(FName InVariableName, TArray<FTransform>& InValue);                                       // [0x5617c50] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetRotatorVariable
	// bool SetRotatorVariable(FName InVariableName, FRotator& InValue);                                                        // [0x5617a90] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetRotatorArrayVariable
	// bool SetRotatorArrayVariable(FName InVariableName, TArray<FRotator>& InValue);                                           // [0x5617870] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetQuatVariable
	// bool SetQuatVariable(FName InVariableName, FQuat& InValue);                                                              // [0x56176b0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetQuatArrayVariable
	// bool SetQuatArrayVariable(FName InVariableName, TArray<FQuat>& InValue);                                                 // [0x5617490] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetNameVariable
	// bool SetNameVariable(FName InVariableName, FName& InValue);                                                              // [0x5617390] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetNameArrayVariable
	// bool SetNameArrayVariable(FName InVariableName, TArray<FName>& InValue);                                                 // [0x5617200] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetLinearColorVariable
	// bool SetLinearColorVariable(FName InVariableName, FLinearColor& InValue);                                                // [0x5617060] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetLinearColorArrayVariable
	// bool SetLinearColorArrayVariable(FName InVariableName, TArray<FLinearColor>& InValue);                                   // [0x5616e40] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetIntVariable
	// bool SetIntVariable(FName InVariableName, int32_t InValue);                                                              // [0x5616d50] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetIntArrayVariable
	// bool SetIntArrayVariable(FName InVariableName, TArray<int32_t>& InValue);                                                // [0x5616bc0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetInt4Variable
	// bool SetInt4Variable(FName InVariableName, FIntVector4& InValue);                                                        // [0x5616a20] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetInt4ArrayVariable
	// bool SetInt4ArrayVariable(FName InVariableName, TArray<FIntVector4>& InValue);                                           // [0x5616800] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetInt3Variable
	// bool SetInt3Variable(FName InVariableName, FIntVector& InValue);                                                         // [0x5616660] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetInt3ArrayVariable
	// bool SetInt3ArrayVariable(FName InVariableName, TArray<FIntVector>& InValue);                                            // [0x5616440] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetInt2Variable
	// bool SetInt2Variable(FName InVariableName, FIntPoint& InValue);                                                          // [0x56162a0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetInt2ArrayVariable
	// bool SetInt2ArrayVariable(FName InVariableName, TArray<FIntPoint>& InValue);                                             // [0x5616080] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetFloatVariable
	// bool SetFloatVariable(FName InVariableName, double InValue);                                                             // [0x5615de0] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetFloatArrayVariable
	// bool SetFloatArrayVariable(FName InVariableName, TArray<double>& InValue);                                               // [0x5615c50] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetBoolVariable
	// bool SetBoolVariable(FName InVariableName, bool InValue);                                                                // [0x5615b60] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.SetBoolArrayVariable
	// bool SetBoolArrayVariable(FName InVariableName, TArray<bool>& InValue);                                                  // [0x56159d0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusDeformerInstance.EnqueueTriggerGraph
	// bool EnqueueTriggerGraph(FName InTriggerGraphName);                                                                      // [0x56145a0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/OptimusCore.OptimusNodeGraph
/// Size: 0x0090 (144 bytes) (0x000028 - 0x000090) align 8 MaxSize: 0x0090
class UOptimusNodeGraph : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	EOptimusNodeGraphType                              GraphType;                                                  // 0x0030   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0034   (0x0004)  MISSED
	TArray<class UOptimusNode*>                        Nodes;                                                      // 0x0038   (0x0010)  
	TArray<class UOptimusNodeLink*>                    Links;                                                      // 0x0048   (0x0010)  
	TArray<class UOptimusNodePair*>                    NodePairs;                                                  // 0x0058   (0x0010)  
	TArray<class UOptimusNodeGraph*>                   Subgraphs;                                                  // 0x0068   (0x0010)  
	unsigned char                                      UnknownData02_7[0x18];                                      // 0x0078   (0x0018)  MISSED


	/// Functions
	// Function /Script/OptimusCore.OptimusNodeGraph.RenameGraphDirect
	// bool RenameGraphDirect(class UOptimusNodeGraph* InGraph, FString InNewName);                                             // [0x56158e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.RenameGraph
	// bool RenameGraph(class UOptimusNodeGraph* InGraph, FString InNewName);                                                   // [0x56157f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.RemoveNodes
	// bool RemoveNodes(TArray<UOptimusNode*>& InNodes);                                                                        // [0x5615730] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.RemoveNode
	// bool RemoveNode(class UOptimusNode* InNode);                                                                             // [0x5615630] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.RemoveLink
	// bool RemoveLink(class UOptimusNodePin* InNodeOutputPin, class UOptimusNodePin* InNodeInputPin);                          // [0x5615430] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.RemoveAllLinks
	// bool RemoveAllLinks(class UOptimusNodePin* InNodePin);                                                                   // [0x5615030] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.MoveGraphDirect
	// bool MoveGraphDirect(class UOptimusNodeGraph* InGraph, int32_t InInsertBefore);                                          // [0x5614f60] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.IsSubGraphReference
	// bool IsSubGraphReference(class UOptimusNode* InNode);                                                                    // [0x5614eb0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.IsKernelFunction
	// bool IsKernelFunction(class UOptimusNode* InNode);                                                                       // [0x5614e00] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.IsFunctionReference
	// bool IsFunctionReference(class UOptimusNode* InNode);                                                                    // [0x5614d50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.IsFunctionGraph
	// bool IsFunctionGraph();                                                                                                  // [0x5614d30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.IsExecutionGraph
	// bool IsExecutionGraph();                                                                                                 // [0x5614d10] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.IsCustomKernel
	// bool IsCustomKernel(class UOptimusNode* InNode);                                                                         // [0x5614c60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.GetGraphType
	// EOptimusNodeGraphType GetGraphType();                                                                                    // [0x3462740] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.GetGraphs
	// TArray<UOptimusNodeGraph*> GetGraphs();                                                                                  // [0x56149d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.GetGraphIndex
	// int32_t GetGraphIndex();                                                                                                 // [0x5614920] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/OptimusCore.OptimusNodeGraph.ExpandCollapsedNodes
	// TArray<UOptimusNode*> ExpandCollapsedNodes(class UOptimusNode* InGraphReferenceNode);                                    // [0x5614690] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.DuplicateNodes
	// bool DuplicateNodes(TArray<UOptimusNode*>& InNodes, FVector2D& InPosition);                                              // [0x5614460] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.DuplicateNode
	// class UOptimusNode* DuplicateNode(class UOptimusNode* InNode, FVector2D& InPosition);                                    // [0x5614210] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.ConvertToSubGraph
	// bool ConvertToSubGraph(class UOptimusNode* InFunctionNode);                                                              // [0x5614170] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.ConvertToFunction
	// bool ConvertToFunction(class UOptimusNode* InSubGraphNode);                                                              // [0x56140d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.ConvertFunctionToCustomKernel
	// class UOptimusNode* ConvertFunctionToCustomKernel(class UOptimusNode* InKernelFunction);                                 // [0x5614030] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.ConvertCustomKernelToFunction
	// class UOptimusNode* ConvertCustomKernelToFunction(class UOptimusNode* InCustomKernel);                                   // [0x5613f90] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.CollapseNodesToSubGraph
	// class UOptimusNode* CollapseNodesToSubGraph(TArray<UOptimusNode*>& InNodes);                                             // [0x5613ed0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.CollapseNodesToFunction
	// class UOptimusNode* CollapseNodesToFunction(TArray<UOptimusNode*>& InNodes);                                             // [0x5613e30] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddVariableGetNode
	// class UOptimusNode* AddVariableGetNode(class UOptimusVariableDescription* InVariableDesc, FVector2D& InPosition);        // [0x5613ce0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddValueNode
	// class UOptimusNode* AddValueNode(FOptimusDataTypeRef InDataTypeRef, FVector2D& InPosition);                              // [0x5613ac0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddResourceSetNode
	// class UOptimusNode* AddResourceSetNode(class UOptimusResourceDescription* InResourceDesc, FVector2D& InPosition);        // [0x5613970] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddResourceNode
	// class UOptimusNode* AddResourceNode(class UOptimusResourceDescription* InResourceDesc, FVector2D& InPosition);           // [0x5613820] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddResourceGetNode
	// class UOptimusNode* AddResourceGetNode(class UOptimusResourceDescription* InResourceDesc, FVector2D& InPosition);        // [0x56136d0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddNode
	// class UOptimusNode* AddNode(class UClass* InNodeClass, FVector2D& InPosition);                                           // [0x5613580] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddLoopTerminalNodes
	// TArray<UOptimusNode*> AddLoopTerminalNodes(FVector2D& InPosition);                                                       // [0x56134a0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddLink
	// bool AddLink(class UOptimusNodePin* InNodeOutputPin, class UOptimusNodePin* InNodeInputPin);                             // [0x5613190] Final|Native|Public|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddFunctionReferenceNode
	// class UOptimusNode* AddFunctionReferenceNode(TWeakObjectPtr<UOptimusFunctionNodeGraph*> InFunctionGraph, FVector2D& InPosition); // [0x5612f50] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddDataInterfaceNode
	// class UOptimusNode* AddDataInterfaceNode(class UClass* InDataInterfaceClass, FVector2D& InPosition);                     // [0x5612dc0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/OptimusCore.OptimusNodeGraph.AddComponentBindingGetNode
	// class UOptimusNode* AddComponentBindingGetNode(class UOptimusComponentSourceBinding* InComponentBinding, FVector2D& InPosition); // [0x5612cd0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
};

/// Class /Script/OptimusCore.OptimusNodeSubGraph
/// Size: 0x0148 (328 bytes) (0x000090 - 0x000148) align 8 MaxSize: 0x0148
class UOptimusNodeSubGraph : public UOptimusNodeGraph
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0090   (0x0008)  MISSED
	FOptimusParameterBindingArray                      InputBindings;                                              // 0x0098   (0x0010)  
	FOptimusParameterBindingArray                      OutputBindings;                                             // 0x00A8   (0x0010)  
	unsigned char                                      UnknownData01_7[0x90];                                      // 0x00B8   (0x0090)  MISSED
};

/// Class /Script/OptimusCore.OptimusFunctionNodeGraph
/// Size: 0x0158 (344 bytes) (0x000148 - 0x000158) align 8 MaxSize: 0x0158
class UOptimusFunctionNodeGraph : public UOptimusNodeSubGraph
{ 
public:
	FName                                              Category;                                                   // 0x0148   (0x0008)  
	FName                                              AccessSpecifier;                                            // 0x0150   (0x0008)  


	/// Functions
	// Function /Script/OptimusCore.OptimusFunctionNodeGraph.GetAccessSpecifierOptions
	// TArray<FName> GetAccessSpecifierOptions();                                                                               // [0x5614770] Final|Native|Public|Const 
};

/// Class /Script/OptimusCore.OptimusNodeLink
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusNodeLink : public UObject
{ 
public:
	class UOptimusNodePin*                             NodeOutputPin;                                              // 0x0028   (0x0008)  
	class UOptimusNodePin*                             NodeInputPin;                                               // 0x0030   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusNodePair
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusNodePair : public UObject
{ 
public:
	class UOptimusNode*                                First;                                                      // 0x0028   (0x0008)  
	class UOptimusNode*                                Second;                                                     // 0x0030   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusNodePin
/// Size: 0x00B0 (176 bytes) (0x000028 - 0x0000B0) align 8 MaxSize: 0x00B0
class UOptimusNodePin : public UObject
{ 
public:
	bool                                               bIsGroupingPin;                                             // 0x0028   (0x0001)  
	EOptimusNodePinDirection                           Direction;                                                  // 0x0029   (0x0001)  
	EOptimusNodePinStorageType                         StorageType;                                                // 0x002A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x002B   (0x0005)  MISSED
	FOptimusDataDomain                                 DataDomain;                                                 // 0x0030   (0x0040)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0070   (0x0030)  
	TArray<class UOptimusNodePin*>                     SubPins;                                                    // 0x00A0   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusResourceDescription
/// Size: 0x00B0 (176 bytes) (0x000028 - 0x0000B0) align 8 MaxSize: 0x00B0
class UOptimusResourceDescription : public UObject
{ 
public:
	FName                                              ResourceName;                                               // 0x0028   (0x0008)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0030   (0x0030)  
	TWeakObjectPtr<class UOptimusComponentSourceBinding*> ComponentBinding;                                        // 0x0060   (0x0008)  
	FOptimusDataDomain                                 DataDomain;                                                 // 0x0068   (0x0040)  
	class UOptimusPersistentBufferDataInterface*       DataInterface;                                              // 0x00A8   (0x0008)  
};

/// Class /Script/OptimusCore.OptimusSource
/// Size: 0x0050 (80 bytes) (0x000038 - 0x000050) align 8 MaxSize: 0x0050
class UOptimusSource : public UComputeSource
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0038   (0x0008)  MISSED
	FString                                            SourceText;                                                 // 0x0040   (0x0010)  
};

/// Class /Script/OptimusCore.OptimusValueContainerGeneratorClass
/// Size: 0x0230 (560 bytes) (0x000200 - 0x000230) align 8 MaxSize: 0x0230
class UOptimusValueContainerGeneratorClass : public UClass
{ 
public:
	FOptimusDataTypeRef                                DataType;                                                   // 0x0200   (0x0030)  
};

/// Class /Script/OptimusCore.OptimusValueContainer
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusValueContainer : public UObject
{ 
public:
};

/// Class /Script/OptimusCore.OptimusVariableDescription
/// Size: 0x00B8 (184 bytes) (0x000028 - 0x0000B8) align 8 MaxSize: 0x00B8
class UOptimusVariableDescription : public UObject
{ 
public:
	FGuid                                              Guid;                                                       // 0x0028   (0x0010)  
	FName                                              VariableName;                                               // 0x0038   (0x0008)  
	FOptimusDataTypeRef                                DataType;                                                   // 0x0040   (0x0030)  
	FOptimusValueContainerStruct                       DefaultValueStruct;                                         // 0x0070   (0x0010)  
	FShaderValueContainer                              CachedShaderValue;                                          // 0x0080   (0x0020)  
	TArray<char>                                       ValueData;                                                  // 0x00A0   (0x0010)  
	class UOptimusValueContainer*                      DefaultValue;                                               // 0x00B0   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusConstantDefinition
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FOptimusConstantDefinition
{ 
	FOptimusConstantIdentifier                         ReferencedConstant;                                         // 0x0000   (0x0018)  
	FString                                            Expression;                                                 // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusConstant
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FOptimusConstant
{ 
	FOptimusConstantIdentifier                         Identifier;                                                 // 0x0000   (0x0018)  
	FOptimusConstantDefinition                         Definition;                                                 // 0x0018   (0x0028)  
	int32_t                                            ComponentBindingIndex;                                      // 0x0040   (0x0004)  
	EOptimusConstantType                               Type;                                                       // 0x0044   (0x0004)  
};

/// Struct /Script/OptimusCore.OptimusConstantIndex
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FOptimusConstantIndex
{ 
	int32_t                                            KernelIndex;                                                // 0x0000   (0x0004)  
	EOptimusConstantType                               Type;                                                       // 0x0004   (0x0004)  
	int32_t                                            ConstantIndex;                                              // 0x0008   (0x0004)  
};

/// Struct /Script/OptimusCore.OptimusKernelConstantContainer
/// Size: 0x0070 (112 bytes) (0x000000 - 0x000070) align 8 MaxSize: 0x0070
struct FOptimusKernelConstantContainer
{ 
	TArray<FOptimusConstant>                           InputConstants;                                             // 0x0000   (0x0010)  
	TArray<FOptimusConstant>                           OutputConstants;                                            // 0x0010   (0x0010)  
	TMap<FName, int32_t>                               GroupNameToBindingIndex;                                    // 0x0020   (0x0050)  
};

/// Struct /Script/OptimusCore.OptimusConstantContainer
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FOptimusConstantContainer
{ 
	TArray<FOptimusKernelConstantContainer>            KernelContainers;                                           // 0x0000   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_OptimusDeformer
/// Size: 0x0040 (64 bytes) (0x000018 - 0x000040) align 8 MaxSize: 0x0040
struct FRigVMTrait_OptimusDeformer : FRigVMTrait
{ 
	TWeakObjectPtr<class UOptimusDeformer*>            DeformerGraph;                                              // 0x0018   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0020   (0x0020)  MISSED
};

/// Struct /Script/OptimusCore.RigVMTrait_OptimusDeformerSettings
/// Size: 0x0030 (48 bytes) (0x000018 - 0x000030) align 8 MaxSize: 0x0030
struct FRigVMTrait_OptimusDeformerSettings : FRigVMTrait
{ 
	EOptimusDeformerExecutionPhase                     ExecutionPhase;                                             // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0019   (0x0003)  MISSED
	int32_t                                            ExecutionGroup;                                             // 0x001C   (0x0004)  
	bool                                               DeformChildComponents;                                      // 0x0020   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0021   (0x0003)  MISSED
	FName                                              ExcludeChildComponentsWithTag;                              // 0x0024   (0x0008)  
	unsigned char                                      UnknownData02_7[0x4];                                       // 0x002C   (0x0004)  MISSED
};

/// Struct /Script/OptimusCore.RigUnit_AddOptimusDeformer
/// Size: 0x0200 (512 bytes) (0x0001F0 - 0x000200) align 16 MaxSize: 0x0200
struct FRigUnit_AddOptimusDeformer : FRigUnitMutable
{ 
	FGuid                                              DeformerInstanceGuid;                                       // 0x01F0   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_OptimusVariableBase
/// Size: 0x0018 (24 bytes) (0x000018 - 0x000018) align 8 MaxSize: 0x0018
struct FRigVMTrait_OptimusVariableBase : FRigVMTrait
{ 
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerIntVariable
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FRigVMTrait_SetDeformerIntVariable : FRigVMTrait_OptimusVariableBase
{ 
	int32_t                                            Value;                                                      // 0x0018   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x001C   (0x0004)  MISSED
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerIntArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerIntArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<int32_t>                                    Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerInt2Variable
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FRigVMTrait_SetDeformerInt2Variable : FRigVMTrait_OptimusVariableBase
{ 
	FIntPoint                                          Value;                                                      // 0x0018   (0x0008)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerInt2ArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerInt2ArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FIntPoint>                                  Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerInt3Variable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerInt3Variable : FRigVMTrait_OptimusVariableBase
{ 
	FIntVector                                         Value;                                                      // 0x0018   (0x000C)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0024   (0x0004)  MISSED
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerInt3ArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerInt3ArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FIntVector>                                 Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerInt4Variable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerInt4Variable : FRigVMTrait_OptimusVariableBase
{ 
	FIntVector4                                        Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerInt4ArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerInt4ArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FIntVector4>                                Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerFloatVariable
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FRigVMTrait_SetDeformerFloatVariable : FRigVMTrait_OptimusVariableBase
{ 
	double                                             Value;                                                      // 0x0018   (0x0008)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerFloatArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerFloatArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<double>                                     Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerVector2Variable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerVector2Variable : FRigVMTrait_OptimusVariableBase
{ 
	FVector2D                                          Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerVector2ArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerVector2ArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FVector2D>                                  Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerVectorVariable
/// Size: 0x0030 (48 bytes) (0x000018 - 0x000030) align 8 MaxSize: 0x0030
struct FRigVMTrait_SetDeformerVectorVariable : FRigVMTrait_OptimusVariableBase
{ 
	FVector                                            Value;                                                      // 0x0018   (0x0018)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerVectorArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerVectorArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FVector>                                    Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerVector4Variable
/// Size: 0x0040 (64 bytes) (0x000018 - 0x000040) align 16 MaxSize: 0x0040
struct FRigVMTrait_SetDeformerVector4Variable : FRigVMTrait_OptimusVariableBase
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0018   (0x0008)  MISSED
	FVector4                                           Value;                                                      // 0x0020   (0x0020)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerVector4ArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerVector4ArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FVector4>                                   Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerLinearColorVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerLinearColorVariable : FRigVMTrait_OptimusVariableBase
{ 
	FLinearColor                                       Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerLinearColorArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerLinearColorArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FLinearColor>                               Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerQuatVariable
/// Size: 0x0040 (64 bytes) (0x000018 - 0x000040) align 16 MaxSize: 0x0040
struct FRigVMTrait_SetDeformerQuatVariable : FRigVMTrait_OptimusVariableBase
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0018   (0x0008)  MISSED
	FQuat                                              Value;                                                      // 0x0020   (0x0020)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerQuatArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerQuatArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FQuat>                                      Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerRotatorVariable
/// Size: 0x0030 (48 bytes) (0x000018 - 0x000030) align 8 MaxSize: 0x0030
struct FRigVMTrait_SetDeformerRotatorVariable : FRigVMTrait_OptimusVariableBase
{ 
	FRotator                                           Value;                                                      // 0x0018   (0x0018)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerRotatorArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerRotatorArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FRotator>                                   Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerTransformVariable
/// Size: 0x0080 (128 bytes) (0x000018 - 0x000080) align 16 MaxSize: 0x0080
struct FRigVMTrait_SetDeformerTransformVariable : FRigVMTrait_OptimusVariableBase
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0018   (0x0008)  MISSED
	FTransform                                         Value;                                                      // 0x0020   (0x0060)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerTransformArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerTransformArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FTransform>                                 Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerNameVariable
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FRigVMTrait_SetDeformerNameVariable : FRigVMTrait_OptimusVariableBase
{ 
	FName                                              Value;                                                      // 0x0018   (0x0008)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerNameArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerNameArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<FName>                                      Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerBoolVariable
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FRigVMTrait_SetDeformerBoolVariable : FRigVMTrait_OptimusVariableBase
{ 
	bool                                               Value;                                                      // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0019   (0x0007)  MISSED
};

/// Struct /Script/OptimusCore.RigVMTrait_SetDeformerBoolArrayVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FRigVMTrait_SetDeformerBoolArrayVariable : FRigVMTrait_OptimusVariableBase
{ 
	TArray<bool>                                       Value;                                                      // 0x0018   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusAction
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FOptimusAction
{ 
	unsigned char                                      UnknownData00_2[0x18];                                      // 0x0000   (0x0018)  MISSED
};

/// Struct /Script/OptimusCore.OptimusCompoundAction
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FOptimusCompoundAction : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0018   (0x0010)  MISSED
};

/// Struct /Script/OptimusCore.OptimusComponentBindingAction_AddBinding
/// Size: 0x0030 (48 bytes) (0x000018 - 0x000030) align 8 MaxSize: 0x0030
struct FOptimusComponentBindingAction_AddBinding : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x0018   (0x0018)  MISSED
};

/// Struct /Script/OptimusCore.OptimusComponentBindingAction_RemoveBinding
/// Size: 0x0048 (72 bytes) (0x000018 - 0x000048) align 8 MaxSize: 0x0048
struct FOptimusComponentBindingAction_RemoveBinding : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0018   (0x0030)  MISSED
};

/// Struct /Script/OptimusCore.OptimusComponentBindingAction_RenameBinding
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FOptimusComponentBindingAction_RenameBinding : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0018   (0x0010)  MISSED
};

/// Struct /Script/OptimusCore.OptimusComponentBindingAction_SetComponentSource
/// Size: 0x0040 (64 bytes) (0x000018 - 0x000040) align 8 MaxSize: 0x0040
struct FOptimusComponentBindingAction_SetComponentSource : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x28];                                      // 0x0018   (0x0028)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeAction_RenameNode
/// Size: 0x0048 (72 bytes) (0x000018 - 0x000048) align 8 MaxSize: 0x0048
struct FOptimusNodeAction_RenameNode : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0018   (0x0030)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeAction_MoveNode
/// Size: 0x0048 (72 bytes) (0x000018 - 0x000048) align 8 MaxSize: 0x0048
struct FOptimusNodeAction_MoveNode : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0018   (0x0030)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeAction_SetPinValue
/// Size: 0x0048 (72 bytes) (0x000018 - 0x000048) align 8 MaxSize: 0x0048
struct FOptimusNodeAction_SetPinValue : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0018   (0x0030)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeAction_SetPinName
/// Size: 0x0038 (56 bytes) (0x000018 - 0x000038) align 8 MaxSize: 0x0038
struct FOptimusNodeAction_SetPinName : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0018   (0x0020)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeAction_SetPinType
/// Size: 0x0038 (56 bytes) (0x000018 - 0x000038) align 8 MaxSize: 0x0038
struct FOptimusNodeAction_SetPinType : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0018   (0x0020)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeAction_SetPinDataDomain
/// Size: 0x00A8 (168 bytes) (0x000018 - 0x0000A8) align 8 MaxSize: 0x00A8
struct FOptimusNodeAction_SetPinDataDomain : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x90];                                      // 0x0018   (0x0090)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeAction_AddRemovePin
/// Size: 0x00B8 (184 bytes) (0x000018 - 0x0000B8) align 8 MaxSize: 0x00B8
struct FOptimusNodeAction_AddRemovePin : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0xA0];                                      // 0x0018   (0x00A0)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeAction_AddPin
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
struct FOptimusNodeAction_AddPin : FOptimusNodeAction_AddRemovePin
{ 
};

/// Struct /Script/OptimusCore.OptimusNodeAction_AddGroupingPin
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
struct FOptimusNodeAction_AddGroupingPin : FOptimusNodeAction_AddRemovePin
{ 
};

/// Struct /Script/OptimusCore.OptimusNodeAction_RemovePin
/// Size: 0x00B8 (184 bytes) (0x0000B8 - 0x0000B8) align 8 MaxSize: 0x00B8
struct FOptimusNodeAction_RemovePin : FOptimusNodeAction_AddRemovePin
{ 
};

/// Struct /Script/OptimusCore.OptimusNodeAction_MovePin
/// Size: 0x0048 (72 bytes) (0x000018 - 0x000048) align 8 MaxSize: 0x0048
struct FOptimusNodeAction_MovePin : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0018   (0x0030)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_AddGraph
/// Size: 0x0090 (144 bytes) (0x000018 - 0x000090) align 16 MaxSize: 0x0090
struct FOptimusNodeGraphAction_AddGraph : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x78];                                      // 0x0018   (0x0078)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_RemoveGraph
/// Size: 0x0058 (88 bytes) (0x000018 - 0x000058) align 8 MaxSize: 0x0058
struct FOptimusNodeGraphAction_RemoveGraph : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x40];                                      // 0x0018   (0x0040)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_RenameGraph
/// Size: 0x0048 (72 bytes) (0x000018 - 0x000048) align 8 MaxSize: 0x0048
struct FOptimusNodeGraphAction_RenameGraph : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0018   (0x0030)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_AddNode
/// Size: 0x00A0 (160 bytes) (0x000018 - 0x0000A0) align 16 MaxSize: 0x00A0
struct FOptimusNodeGraphAction_AddNode : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x88];                                      // 0x0018   (0x0088)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_DuplicateNode
/// Size: 0x00B0 (176 bytes) (0x000018 - 0x0000B0) align 16 MaxSize: 0x00B0
struct FOptimusNodeGraphAction_DuplicateNode : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x98];                                      // 0x0018   (0x0098)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_RemoveNode
/// Size: 0x0060 (96 bytes) (0x000018 - 0x000060) align 8 MaxSize: 0x0060
struct FOptimusNodeGraphAction_RemoveNode : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x48];                                      // 0x0018   (0x0048)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_AddRemoveNodePair
/// Size: 0x0038 (56 bytes) (0x000018 - 0x000038) align 8 MaxSize: 0x0038
struct FOptimusNodeGraphAction_AddRemoveNodePair : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0018   (0x0020)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_AddNodePair
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
struct FOptimusNodeGraphAction_AddNodePair : FOptimusNodeGraphAction_AddRemoveNodePair
{ 
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0038   (0x0020)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_RemoveNodePair
/// Size: 0x0038 (56 bytes) (0x000038 - 0x000038) align 8 MaxSize: 0x0038
struct FOptimusNodeGraphAction_RemoveNodePair : FOptimusNodeGraphAction_AddRemoveNodePair
{ 
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_AddRemoveLink
/// Size: 0x0040 (64 bytes) (0x000018 - 0x000040) align 8 MaxSize: 0x0040
struct FOptimusNodeGraphAction_AddRemoveLink : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x28];                                      // 0x0018   (0x0028)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_AddLink
/// Size: 0x0040 (64 bytes) (0x000040 - 0x000040) align 8 MaxSize: 0x0040
struct FOptimusNodeGraphAction_AddLink : FOptimusNodeGraphAction_AddRemoveLink
{ 
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_RemoveLink
/// Size: 0x0040 (64 bytes) (0x000040 - 0x000040) align 8 MaxSize: 0x0040
struct FOptimusNodeGraphAction_RemoveLink : FOptimusNodeGraphAction_AddRemoveLink
{ 
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_ConnectAdderPin
/// Size: 0x00A0 (160 bytes) (0x000040 - 0x0000A0) align 8 MaxSize: 0x00A0
struct FOptimusNodeGraphAction_ConnectAdderPin : FOptimusNodeGraphAction_AddRemoveLink
{ 
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x0040   (0x0060)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_PackageKernelFunction
/// Size: 0x00B0 (176 bytes) (0x000018 - 0x0000B0) align 8 MaxSize: 0x00B0
struct FOptimusNodeGraphAction_PackageKernelFunction : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x98];                                      // 0x0018   (0x0098)  MISSED
};

/// Struct /Script/OptimusCore.OptimusNodeGraphAction_UnpackageKernelFunction
/// Size: 0x0060 (96 bytes) (0x000018 - 0x000060) align 8 MaxSize: 0x0060
struct FOptimusNodeGraphAction_UnpackageKernelFunction : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x48];                                      // 0x0018   (0x0048)  MISSED
};

/// Struct /Script/OptimusCore.OptimusResourceAction_AddResource
/// Size: 0x0090 (144 bytes) (0x000018 - 0x000090) align 8 MaxSize: 0x0090
struct FOptimusResourceAction_AddResource : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x78];                                      // 0x0018   (0x0078)  MISSED
};

/// Struct /Script/OptimusCore.OptimusResourceAction_RemoveResource
/// Size: 0x0068 (104 bytes) (0x000018 - 0x000068) align 8 MaxSize: 0x0068
struct FOptimusResourceAction_RemoveResource : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x50];                                      // 0x0018   (0x0050)  MISSED
};

/// Struct /Script/OptimusCore.OptimusResourceAction_RenameResource
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FOptimusResourceAction_RenameResource : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0018   (0x0010)  MISSED
};

/// Struct /Script/OptimusCore.OptimusResourceAction_SetDataType
/// Size: 0x0080 (128 bytes) (0x000018 - 0x000080) align 8 MaxSize: 0x0080
struct FOptimusResourceAction_SetDataType : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x68];                                      // 0x0018   (0x0068)  MISSED
};

/// Struct /Script/OptimusCore.OptimusResourceAction_SetDataDomain
/// Size: 0x00A0 (160 bytes) (0x000018 - 0x0000A0) align 8 MaxSize: 0x00A0
struct FOptimusResourceAction_SetDataDomain : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x88];                                      // 0x0018   (0x0088)  MISSED
};

/// Struct /Script/OptimusCore.OptimusVariableAction_AddVariable
/// Size: 0x0050 (80 bytes) (0x000018 - 0x000050) align 8 MaxSize: 0x0050
struct FOptimusVariableAction_AddVariable : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x38];                                      // 0x0018   (0x0038)  MISSED
};

/// Struct /Script/OptimusCore.OptimusVariableAction_RemoveVariable
/// Size: 0x0078 (120 bytes) (0x000018 - 0x000078) align 8 MaxSize: 0x0078
struct FOptimusVariableAction_RemoveVariable : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x0018   (0x0060)  MISSED
};

/// Struct /Script/OptimusCore.OptimusVariableAction_RenameVariable
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FOptimusVariableAction_RenameVariable : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0018   (0x0010)  MISSED
};

/// Struct /Script/OptimusCore.OptimusVariableAction_SetDataType
/// Size: 0x0080 (128 bytes) (0x000018 - 0x000080) align 8 MaxSize: 0x0080
struct FOptimusVariableAction_SetDataType : FOptimusAction
{ 
	unsigned char                                      UnknownData00_1[0x68];                                      // 0x0018   (0x0068)  MISSED
};

/// Struct /Script/OptimusCore.OptimusDataType
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FOptimusDataType
{ 
	FName                                              TypeName;                                                   // 0x0000   (0x0008)  
	FText                                              DisplayName;                                                // 0x0008   (0x0018)  
	FShaderValueTypeHandle                             ShaderValueType;                                            // 0x0018   (0x0008)  
	int32_t                                            ShaderValueSize;                                            // 0x0020   (0x0004)  
	FName                                              TypeCategory;                                               // 0x0024   (0x0008)  
	TWeakObjectPtr<class UObject*>                     TypeObject;                                                 // 0x002C   (0x0008)  
	bool                                               bHasCustomPinColor;                                         // 0x0034   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0035   (0x0003)  MISSED
	FLinearColor                                       CustomPinColor;                                             // 0x0038   (0x0010)  
	EOptimusDataTypeUsageFlags                         UsageFlags;                                                 // 0x0048   (0x0001)  
	EOptimusDataTypeFlags                              TypeFlags;                                                  // 0x0049   (0x0001)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x004A   (0x0006)  MISSED
};

/// Struct /Script/OptimusCore.OptimusFunctionNodeGraphHeader
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FOptimusFunctionNodeGraphHeader
{ 
	TWeakObjectPtr<class UOptimusFunctionNodeGraph*>   GraphPath;                                                  // 0x0000   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0008   (0x0020)  MISSED
	FName                                              FunctionName;                                               // 0x0028   (0x0008)  
	FName                                              Category;                                                   // 0x0030   (0x0008)  
};

/// Struct /Script/OptimusCore.OptimusFunctionNodeGraphHeaderArray
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FOptimusFunctionNodeGraphHeaderArray
{ 
	TArray<FOptimusFunctionNodeGraphHeader>            Headers;                                                    // 0x0000   (0x0010)  
};

/// Struct /Script/OptimusCore.OptimusFunctionReferenceNodeSet
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FOptimusFunctionReferenceNodeSet
{ 
	SDK_UNDEFINED(80,734) /* TSet<TWeakObjectPtr<UOptimusNode_FunctionReference*>> */ __um(Nodes);                 // 0x0000   (0x0050)  
};

/// Struct /Script/OptimusCore.OptimusFunctionReferenceData
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FOptimusFunctionReferenceData
{ 
	TMap<FSoftObjectPath, FOptimusFunctionReferenceNodeSet> FunctionReferences;                                    // 0x0000   (0x0050)  
};

/// Struct /Script/OptimusCore.OptimusVariableMetaDataEntry
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FOptimusVariableMetaDataEntry
{ 
	FName                                              Key;                                                        // 0x0000   (0x0008)  
	FString                                            Value;                                                      // 0x0008   (0x0010)  
};

#pragma pack(pop)


static_assert(sizeof(UOptimusAlternativeSelectedObjectProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusComponentBindingProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusComponentBindingReceiver) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusComputeKernelDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusComputeKernelProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusDataInterfaceProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusDeformerInstanceAccessor) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusDeprecatedExecutionDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusExecutionDomainProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusGeneratedClassDefiner) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNodeAdderPinProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNodeFunctionLibraryOwner) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNodeGraphCollectionOwner) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNodeGraphProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNodePairProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNodePinRouter) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNodeSubGraphReferencer) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNonCollapsibleNode) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusNonCopyableNode) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusOutputBufferWriter) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusParameterBindingProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusPathResolver) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusPersistentBufferProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusPinMutabilityDefiner) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusPropertyPinProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusShaderTextProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusUnnamedNodePinProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusValueProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusComputeDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusSkinnedMeshVertexAttributeDataInterface) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusSkinnedMeshVertexAttributeDataProvider) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UOptimusSkinWeightsAsVertexMaskDataInterface) == 0x0080); // 128 bytes (0x000028 - 0x000080)
static_assert(sizeof(UOptimusSkinWeightsAsVertexMaskDataProvider) == 0x00D8); // 216 bytes (0x000028 - 0x0000D8)
static_assert(sizeof(UOptimusDeformerDynamicInstanceManager) == 0x0130); // 304 bytes (0x000028 - 0x000130)
static_assert(sizeof(UOptimusKernelSource) == 0x00A8); // 168 bytes (0x000098 - 0x0000A8)
static_assert(sizeof(UOptimusComponentSource) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusSceneComponentSource) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusSkinnedMeshComponentSource) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusSkeletalMeshComponentSource) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FOptimusDataTypeRef) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FOptimusValueContainerStruct) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FOptimusAnimAttributeBufferDescription) == 0x0068); // 104 bytes (0x000000 - 0x000068)
static_assert(sizeof(FOptimusAnimAttributeBufferArray) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UOptimusAdvancedSkeletonDataInterface) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(UOptimusAdvancedSkeletonDataProvider) == 0x00D8); // 216 bytes (0x000028 - 0x0000D8)
static_assert(sizeof(FOptimusAnimAttributeDescription) == 0x0078); // 120 bytes (0x000000 - 0x000078)
static_assert(sizeof(FOptimusAnimAttributeArray) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UOptimusAnimAttributeDataInterface) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(UOptimusAnimAttributeDataProvider) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UOptimusClothDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusClothDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusConnectivityDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusConnectivityDataProvider) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UOptimusCopyKernelDataInterface) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UOptimusCopyKernelDataProvider) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FOptimusConstantIdentifier) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(UOptimusCustomComputeKernelDataInterface) == 0x0060); // 96 bytes (0x000028 - 0x000060)
static_assert(sizeof(UOptimusCustomComputeKernelDataProvider) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FOptimusDebugDrawParameters) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(UOptimusDebugDrawDataInterface) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UOptimusDebugDrawDataProvider) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UOptimusDuplicateVerticesDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusDuplicateVerticesDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FOptimusValueIdentifier) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FOptimusGraphVariableDescription) == 0x0088); // 136 bytes (0x000000 - 0x000088)
static_assert(sizeof(UOptimusGraphDataInterface) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UOptimusGraphDataProvider) == 0x0068); // 104 bytes (0x000028 - 0x000068)
static_assert(sizeof(UOptimusHalfEdgeDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusHalfEdgeDataProvider) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UOptimusLoopTerminalDataInterface) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusLoopTerminalDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusMorphTargetDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusMorphTargetDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FOptimusDataDomain) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(UOptimusRawBufferDataInterface) == 0x0090); // 144 bytes (0x000028 - 0x000090)
static_assert(sizeof(UOptimusTransientBufferDataInterface) == 0x0098); // 152 bytes (0x000090 - 0x000098)
static_assert(sizeof(UOptimusImplicitPersistentBufferDataInterface) == 0x0098); // 152 bytes (0x000090 - 0x000098)
static_assert(sizeof(UOptimusPersistentBufferDataInterface) == 0x0098); // 152 bytes (0x000090 - 0x000098)
static_assert(sizeof(UOptimusRawBufferDataProvider) == 0x0080); // 128 bytes (0x000028 - 0x000080)
static_assert(sizeof(UOptimusTransientBufferDataProvider) == 0x0088); // 136 bytes (0x000080 - 0x000088)
static_assert(sizeof(UOptimusImplicitPersistentBufferDataProvider) == 0x00A8); // 168 bytes (0x000080 - 0x0000A8)
static_assert(sizeof(UOptimusPersistentBufferDataProvider) == 0x00A0); // 160 bytes (0x000080 - 0x0000A0)
static_assert(sizeof(UOptimusSceneDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusSceneDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusSkeletonDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusSkeletonDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusSkinnedMeshDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusSkinnedMeshDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusSkinnedMeshExecDataInterface) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusSkinnedMeshExecDataProvider) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusSkinnedMeshReadDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusSkinnedMeshReadDataProvider) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UOptimusSkinnedMeshWriteDataInterface) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusSkinnedMeshWriteDataProvider) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UOptimusNode) == 0x0108); // 264 bytes (0x000028 - 0x000108)
static_assert(sizeof(UOptimusNode_DataInterface) == 0x0138); // 312 bytes (0x000108 - 0x000138)
static_assert(sizeof(UOptimusNode_AnimAttributeDataInterface) == 0x0138); // 312 bytes (0x000138 - 0x000138)
static_assert(sizeof(FOptimusNode_ComponentSource_DuplicationInfo) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UOptimusNode_ComponentSource) == 0x0130); // 304 bytes (0x000108 - 0x000130)
static_assert(sizeof(UOptimusNode_ComputeKernelBase) == 0x0110); // 272 bytes (0x000108 - 0x000110)
static_assert(sizeof(FOptimusExecutionDomain) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FOptimusValidatedName) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FOptimusParameterBinding) == 0x0080); // 128 bytes (0x000000 - 0x000080)
static_assert(sizeof(UOptimusNode_ComputeKernelFunctionGeneratorClass) == 0x0270); // 624 bytes (0x000200 - 0x000270)
static_assert(sizeof(UOptimusNode_ComputeKernelFunction) == 0x0110); // 272 bytes (0x000110 - 0x000110)
static_assert(sizeof(UOptimusNode_ConstantValueGeneratorClass) == 0x0230); // 560 bytes (0x000200 - 0x000230)
static_assert(sizeof(UOptimusNode_ConstantValue) == 0x0120); // 288 bytes (0x000108 - 0x000120)
static_assert(sizeof(FOptimus_ShaderBinding) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FOptimusParameterBindingArray) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FOptimusSecondaryInputBindingsGroup) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FOptimusShaderText) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UOptimusNode_CustomComputeKernel) == 0x0200); // 512 bytes (0x000110 - 0x000200)
static_assert(sizeof(UOptimusNode_FunctionReference) == 0x0150); // 336 bytes (0x000108 - 0x000150)
static_assert(sizeof(FOptimusNode_ResourceAccessorBase_DuplicationInfo) == 0x0078); // 120 bytes (0x000000 - 0x000078)
static_assert(sizeof(UOptimusNode_ResourceAccessorBase) == 0x01B0); // 432 bytes (0x000108 - 0x0001B0)
static_assert(sizeof(UOptimusNode_GetResource) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(FOptimusNode_GetVariable_DuplicationInfo) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(UOptimusNode_GetVariable) == 0x0170); // 368 bytes (0x000108 - 0x000170)
static_assert(sizeof(UOptimusNode_GraphTerminal) == 0x0140); // 320 bytes (0x000108 - 0x000140)
static_assert(sizeof(FOptimusLoopTerminalInfo) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FOptimusPinPairInfo) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UOptimusNode_LoopTerminal) == 0x0170); // 368 bytes (0x000108 - 0x000170)
static_assert(sizeof(UOptimusNode_Resource) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(UOptimusNode_SetResource) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(UOptimusNode_SubGraphReference) == 0x0138); // 312 bytes (0x000108 - 0x000138)
static_assert(sizeof(UOptimusActionStack) == 0x00E0); // 224 bytes (0x000028 - 0x0000E0)
static_assert(sizeof(UOptimusComponentSourceBinding) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UOptimusComputeGraph) == 0x00F0); // 240 bytes (0x0000E0 - 0x0000F0)
static_assert(sizeof(UOptimusComponentSourceBindingContainer) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusVariableContainer) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusResourceContainer) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FOptimusComputeGraphInfo) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FOptimusDataInterfacePropertyOverrideInfo) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FOptimusValueDescription) == 0x0068); // 104 bytes (0x000000 - 0x000068)
static_assert(sizeof(UOptimusDeformer) == 0x01C8); // 456 bytes (0x000028 - 0x0001C8)
static_assert(sizeof(FOptimusDeformerInstanceComponentBinding) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UOptimusDeformerInstanceSettings) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(FOptimusDeformerInstanceExecInfo) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(UOptimusDeformerInstance) == 0x01A8); // 424 bytes (0x000028 - 0x0001A8)
static_assert(sizeof(UOptimusNodeGraph) == 0x0090); // 144 bytes (0x000028 - 0x000090)
static_assert(sizeof(UOptimusNodeSubGraph) == 0x0148); // 328 bytes (0x000090 - 0x000148)
static_assert(sizeof(UOptimusFunctionNodeGraph) == 0x0158); // 344 bytes (0x000148 - 0x000158)
static_assert(sizeof(UOptimusNodeLink) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusNodePair) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusNodePin) == 0x00B0); // 176 bytes (0x000028 - 0x0000B0)
static_assert(sizeof(UOptimusResourceDescription) == 0x00B0); // 176 bytes (0x000028 - 0x0000B0)
static_assert(sizeof(UOptimusSource) == 0x0050); // 80 bytes (0x000038 - 0x000050)
static_assert(sizeof(UOptimusValueContainerGeneratorClass) == 0x0230); // 560 bytes (0x000200 - 0x000230)
static_assert(sizeof(UOptimusValueContainer) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusVariableDescription) == 0x00B8); // 184 bytes (0x000028 - 0x0000B8)
static_assert(sizeof(FOptimusConstantDefinition) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FOptimusConstant) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(FOptimusConstantIndex) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FOptimusKernelConstantContainer) == 0x0070); // 112 bytes (0x000000 - 0x000070)
static_assert(sizeof(FOptimusConstantContainer) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FRigVMTrait_OptimusDeformer) == 0x0040); // 64 bytes (0x000018 - 0x000040)
static_assert(sizeof(FRigVMTrait_OptimusDeformerSettings) == 0x0030); // 48 bytes (0x000018 - 0x000030)
static_assert(sizeof(FRigUnit_AddOptimusDeformer) == 0x0200); // 512 bytes (0x0001F0 - 0x000200)
static_assert(sizeof(FRigVMTrait_OptimusVariableBase) == 0x0018); // 24 bytes (0x000018 - 0x000018)
static_assert(sizeof(FRigVMTrait_SetDeformerIntVariable) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(sizeof(FRigVMTrait_SetDeformerIntArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerInt2Variable) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(sizeof(FRigVMTrait_SetDeformerInt2ArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerInt3Variable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerInt3ArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerInt4Variable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerInt4ArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerFloatVariable) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(sizeof(FRigVMTrait_SetDeformerFloatArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerVector2Variable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerVector2ArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerVectorVariable) == 0x0030); // 48 bytes (0x000018 - 0x000030)
static_assert(sizeof(FRigVMTrait_SetDeformerVectorArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerVector4Variable) == 0x0040); // 64 bytes (0x000018 - 0x000040)
static_assert(sizeof(FRigVMTrait_SetDeformerVector4ArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerLinearColorVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerLinearColorArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerQuatVariable) == 0x0040); // 64 bytes (0x000018 - 0x000040)
static_assert(sizeof(FRigVMTrait_SetDeformerQuatArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerRotatorVariable) == 0x0030); // 48 bytes (0x000018 - 0x000030)
static_assert(sizeof(FRigVMTrait_SetDeformerRotatorArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerTransformVariable) == 0x0080); // 128 bytes (0x000018 - 0x000080)
static_assert(sizeof(FRigVMTrait_SetDeformerTransformArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerNameVariable) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(sizeof(FRigVMTrait_SetDeformerNameArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FRigVMTrait_SetDeformerBoolVariable) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(sizeof(FRigVMTrait_SetDeformerBoolArrayVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FOptimusAction) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FOptimusCompoundAction) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FOptimusComponentBindingAction_AddBinding) == 0x0030); // 48 bytes (0x000018 - 0x000030)
static_assert(sizeof(FOptimusComponentBindingAction_RemoveBinding) == 0x0048); // 72 bytes (0x000018 - 0x000048)
static_assert(sizeof(FOptimusComponentBindingAction_RenameBinding) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FOptimusComponentBindingAction_SetComponentSource) == 0x0040); // 64 bytes (0x000018 - 0x000040)
static_assert(sizeof(FOptimusNodeAction_RenameNode) == 0x0048); // 72 bytes (0x000018 - 0x000048)
static_assert(sizeof(FOptimusNodeAction_MoveNode) == 0x0048); // 72 bytes (0x000018 - 0x000048)
static_assert(sizeof(FOptimusNodeAction_SetPinValue) == 0x0048); // 72 bytes (0x000018 - 0x000048)
static_assert(sizeof(FOptimusNodeAction_SetPinName) == 0x0038); // 56 bytes (0x000018 - 0x000038)
static_assert(sizeof(FOptimusNodeAction_SetPinType) == 0x0038); // 56 bytes (0x000018 - 0x000038)
static_assert(sizeof(FOptimusNodeAction_SetPinDataDomain) == 0x00A8); // 168 bytes (0x000018 - 0x0000A8)
static_assert(sizeof(FOptimusNodeAction_AddRemovePin) == 0x00B8); // 184 bytes (0x000018 - 0x0000B8)
static_assert(sizeof(FOptimusNodeAction_AddPin) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(FOptimusNodeAction_AddGroupingPin) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(FOptimusNodeAction_RemovePin) == 0x00B8); // 184 bytes (0x0000B8 - 0x0000B8)
static_assert(sizeof(FOptimusNodeAction_MovePin) == 0x0048); // 72 bytes (0x000018 - 0x000048)
static_assert(sizeof(FOptimusNodeGraphAction_AddGraph) == 0x0090); // 144 bytes (0x000018 - 0x000090)
static_assert(sizeof(FOptimusNodeGraphAction_RemoveGraph) == 0x0058); // 88 bytes (0x000018 - 0x000058)
static_assert(sizeof(FOptimusNodeGraphAction_RenameGraph) == 0x0048); // 72 bytes (0x000018 - 0x000048)
static_assert(sizeof(FOptimusNodeGraphAction_AddNode) == 0x00A0); // 160 bytes (0x000018 - 0x0000A0)
static_assert(sizeof(FOptimusNodeGraphAction_DuplicateNode) == 0x00B0); // 176 bytes (0x000018 - 0x0000B0)
static_assert(sizeof(FOptimusNodeGraphAction_RemoveNode) == 0x0060); // 96 bytes (0x000018 - 0x000060)
static_assert(sizeof(FOptimusNodeGraphAction_AddRemoveNodePair) == 0x0038); // 56 bytes (0x000018 - 0x000038)
static_assert(sizeof(FOptimusNodeGraphAction_AddNodePair) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(FOptimusNodeGraphAction_RemoveNodePair) == 0x0038); // 56 bytes (0x000038 - 0x000038)
static_assert(sizeof(FOptimusNodeGraphAction_AddRemoveLink) == 0x0040); // 64 bytes (0x000018 - 0x000040)
static_assert(sizeof(FOptimusNodeGraphAction_AddLink) == 0x0040); // 64 bytes (0x000040 - 0x000040)
static_assert(sizeof(FOptimusNodeGraphAction_RemoveLink) == 0x0040); // 64 bytes (0x000040 - 0x000040)
static_assert(sizeof(FOptimusNodeGraphAction_ConnectAdderPin) == 0x00A0); // 160 bytes (0x000040 - 0x0000A0)
static_assert(sizeof(FOptimusNodeGraphAction_PackageKernelFunction) == 0x00B0); // 176 bytes (0x000018 - 0x0000B0)
static_assert(sizeof(FOptimusNodeGraphAction_UnpackageKernelFunction) == 0x0060); // 96 bytes (0x000018 - 0x000060)
static_assert(sizeof(FOptimusResourceAction_AddResource) == 0x0090); // 144 bytes (0x000018 - 0x000090)
static_assert(sizeof(FOptimusResourceAction_RemoveResource) == 0x0068); // 104 bytes (0x000018 - 0x000068)
static_assert(sizeof(FOptimusResourceAction_RenameResource) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FOptimusResourceAction_SetDataType) == 0x0080); // 128 bytes (0x000018 - 0x000080)
static_assert(sizeof(FOptimusResourceAction_SetDataDomain) == 0x00A0); // 160 bytes (0x000018 - 0x0000A0)
static_assert(sizeof(FOptimusVariableAction_AddVariable) == 0x0050); // 80 bytes (0x000018 - 0x000050)
static_assert(sizeof(FOptimusVariableAction_RemoveVariable) == 0x0078); // 120 bytes (0x000018 - 0x000078)
static_assert(sizeof(FOptimusVariableAction_RenameVariable) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FOptimusVariableAction_SetDataType) == 0x0080); // 128 bytes (0x000018 - 0x000080)
static_assert(sizeof(FOptimusDataType) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FOptimusFunctionNodeGraphHeader) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FOptimusFunctionNodeGraphHeaderArray) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FOptimusFunctionReferenceNodeSet) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FOptimusFunctionReferenceData) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FOptimusVariableMetaDataEntry) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(offsetof(UOptimusSkinnedMeshVertexAttributeDataInterface, AttributeName) == 0x0028);
static_assert(offsetof(UOptimusSkinnedMeshVertexAttributeDataProvider, SkinnedMeshComponent) == 0x0030);
static_assert(offsetof(UOptimusSkinnedMeshVertexAttributeDataProvider, AttributeName) == 0x0038);
static_assert(offsetof(UOptimusSkinnedMeshVertexAttributeDataProvider, DeformerInstance) == 0x0048);
static_assert(offsetof(UOptimusSkinWeightsAsVertexMaskDataInterface, SkinWeightProfile) == 0x0028);
static_assert(offsetof(UOptimusSkinWeightsAsVertexMaskDataInterface, BoneNames) == 0x0030);
static_assert(offsetof(UOptimusSkinWeightsAsVertexMaskDataInterface, DebugDrawColor) == 0x004C);
static_assert(offsetof(UOptimusSkinWeightsAsVertexMaskDataProvider, SkeletalMesh) == 0x0030);
static_assert(offsetof(UOptimusSkinWeightsAsVertexMaskDataProvider, DeformerInstance) == 0x00C8);
static_assert(offsetof(UOptimusDeformerDynamicInstanceManager, DefaultInstance) == 0x0028);
static_assert(offsetof(UOptimusDeformerDynamicInstanceManager, GuidToRigDeformerInstanceMap) == 0x0030);
static_assert(offsetof(UOptimusKernelSource, Source) == 0x0098);
static_assert(offsetof(FOptimusDataTypeRef, TypeName) == 0x0000);
static_assert(offsetof(FOptimusDataTypeRef, TypeObject) == 0x0008);
static_assert(offsetof(FOptimusValueContainerStruct, Value) == 0x0000);
static_assert(offsetof(FOptimusAnimAttributeBufferDescription, Name) == 0x0000);
static_assert(offsetof(FOptimusAnimAttributeBufferDescription, DataType) == 0x0010);
static_assert(offsetof(FOptimusAnimAttributeBufferDescription, DefaultValueStruct) == 0x0040);
static_assert(offsetof(FOptimusAnimAttributeBufferDescription, HlslId) == 0x0050);
static_assert(offsetof(FOptimusAnimAttributeBufferDescription, PinName) == 0x0060);
static_assert(offsetof(FOptimusAnimAttributeBufferArray, InnerArray) == 0x0000);
static_assert(offsetof(UOptimusAdvancedSkeletonDataInterface, SkinWeightProfile) == 0x0028);
static_assert(offsetof(UOptimusAdvancedSkeletonDataInterface, AttributeBufferArray) == 0x0038);
static_assert(offsetof(UOptimusAdvancedSkeletonDataProvider, SkeletalMesh) == 0x0030);
static_assert(offsetof(UOptimusAdvancedSkeletonDataProvider, DeformerInstance) == 0x00C8);
static_assert(offsetof(FOptimusAnimAttributeDescription, Name) == 0x0000);
static_assert(offsetof(FOptimusAnimAttributeDescription, BoneName) == 0x0010);
static_assert(offsetof(FOptimusAnimAttributeDescription, DataType) == 0x0018);
static_assert(offsetof(FOptimusAnimAttributeDescription, DefaultValueStruct) == 0x0048);
static_assert(offsetof(FOptimusAnimAttributeDescription, HlslId) == 0x0058);
static_assert(offsetof(FOptimusAnimAttributeDescription, PinName) == 0x0068);
static_assert(offsetof(FOptimusAnimAttributeDescription, DefaultValue) == 0x0070);
static_assert(offsetof(FOptimusAnimAttributeArray, InnerArray) == 0x0000);
static_assert(offsetof(UOptimusAnimAttributeDataInterface, AttributeArray) == 0x0028);
static_assert(offsetof(UOptimusAnimAttributeDataProvider, SkeletalMesh) == 0x0028);
static_assert(offsetof(UOptimusClothDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(UOptimusConnectivityDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(UOptimusCopyKernelDataInterface, ComponentSourceBinding) == 0x0030);
static_assert(offsetof(UOptimusCopyKernelDataInterface, NumThreadsExpression) == 0x0038);
static_assert(offsetof(FOptimusConstantIdentifier, NodePath) == 0x0000);
static_assert(offsetof(FOptimusConstantIdentifier, GroupName) == 0x0008);
static_assert(offsetof(FOptimusConstantIdentifier, ConstantName) == 0x0010);
static_assert(offsetof(UOptimusCustomComputeKernelDataInterface, ComponentSourceBinding) == 0x0030);
static_assert(offsetof(UOptimusCustomComputeKernelDataInterface, NumThreadsExpression) == 0x0038);
static_assert(offsetof(UOptimusCustomComputeKernelDataInterface, ExecutionDomainConstantIdentifier) == 0x0048);
static_assert(offsetof(UOptimusDebugDrawDataInterface, DebugDrawParameters) == 0x002C);
static_assert(offsetof(UOptimusDebugDrawDataProvider, PrimitiveComponent) == 0x0028);
static_assert(offsetof(UOptimusDebugDrawDataProvider, DebugDrawParameters) == 0x0030);
static_assert(offsetof(UOptimusDuplicateVerticesDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(FOptimusValueIdentifier, Type) == 0x0000);
static_assert(offsetof(FOptimusValueIdentifier, Name) == 0x0004);
static_assert(offsetof(FOptimusGraphVariableDescription, Name) == 0x0000);
static_assert(offsetof(FOptimusGraphVariableDescription, ValueType) == 0x0010);
static_assert(offsetof(FOptimusGraphVariableDescription, ValueId) == 0x0018);
static_assert(offsetof(FOptimusGraphVariableDescription, Value) == 0x0030);
static_assert(offsetof(FOptimusGraphVariableDescription, ShaderValue) == 0x0040);
static_assert(offsetof(FOptimusGraphVariableDescription, SourceObject) == 0x0060);
static_assert(offsetof(UOptimusGraphDataInterface, Variables) == 0x0028);
static_assert(offsetof(UOptimusGraphDataProvider, MeshComponent) == 0x0030);
static_assert(offsetof(UOptimusGraphDataProvider, Variables) == 0x0038);
static_assert(offsetof(UOptimusGraphDataProvider, DeformerInstance) == 0x0060);
static_assert(offsetof(UOptimusHalfEdgeDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(UOptimusMorphTargetDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(FOptimusDataDomain, Type) == 0x0000);
static_assert(offsetof(FOptimusDataDomain, DimensionNames) == 0x0008);
static_assert(offsetof(FOptimusDataDomain, Expression) == 0x0020);
static_assert(offsetof(FOptimusDataDomain, LevelNames) == 0x0030);
static_assert(offsetof(UOptimusRawBufferDataInterface, ValueType) == 0x0028);
static_assert(offsetof(UOptimusRawBufferDataInterface, DataDomain) == 0x0030);
static_assert(offsetof(UOptimusRawBufferDataInterface, ComponentSourceBinding) == 0x0070);
static_assert(offsetof(UOptimusRawBufferDataInterface, DomainConstantIdentifier) == 0x0078);
static_assert(offsetof(UOptimusPersistentBufferDataInterface, ResourceName) == 0x0090);
static_assert(offsetof(UOptimusSceneDataProvider, SceneComponent) == 0x0028);
static_assert(offsetof(UOptimusSkeletonDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(UOptimusSkinnedMeshDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(UOptimusSkinnedMeshExecDataInterface, Domain) == 0x0030);
static_assert(offsetof(UOptimusSkinnedMeshExecDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(UOptimusSkinnedMeshExecDataProvider, Domain) == 0x0030);
static_assert(offsetof(UOptimusSkinnedMeshReadDataProvider, SkinnedMesh) == 0x0030);
static_assert(offsetof(UOptimusSkinnedMeshReadDataProvider, DeformerInstance) == 0x0048);
static_assert(offsetof(UOptimusSkinnedMeshWriteDataProvider, SkinnedMesh) == 0x0028);
static_assert(offsetof(UOptimusNode, DisplayName) == 0x0030);
static_assert(offsetof(UOptimusNode, GraphPosition) == 0x0040);
static_assert(offsetof(UOptimusNode, Pins) == 0x0050);
static_assert(offsetof(UOptimusNode, DiagnosticLevel) == 0x00B0);
static_assert(offsetof(UOptimusNode_DataInterface, DataInterfaceClass) == 0x0128);
static_assert(offsetof(UOptimusNode_DataInterface, DataInterfaceData) == 0x0130);
static_assert(offsetof(FOptimusNode_ComponentSource_DuplicationInfo, BindingName) == 0x0000);
static_assert(offsetof(FOptimusNode_ComponentSource_DuplicationInfo, ComponentType) == 0x0008);
static_assert(offsetof(UOptimusNode_ComponentSource, Binding) == 0x0118);
static_assert(offsetof(UOptimusNode_ComponentSource, DuplicationInfo) == 0x0120);
static_assert(offsetof(FOptimusExecutionDomain, Type) == 0x0000);
static_assert(offsetof(FOptimusExecutionDomain, Name) == 0x0004);
static_assert(offsetof(FOptimusExecutionDomain, Expression) == 0x0010);
static_assert(offsetof(FOptimusValidatedName, Name) == 0x0000);
static_assert(offsetof(FOptimusParameterBinding, Name) == 0x0000);
static_assert(offsetof(FOptimusParameterBinding, DataType) == 0x0008);
static_assert(offsetof(FOptimusParameterBinding, DataDomain) == 0x0038);
static_assert(offsetof(UOptimusNode_ComputeKernelFunctionGeneratorClass, Category) == 0x0200);
static_assert(offsetof(UOptimusNode_ComputeKernelFunctionGeneratorClass, KernelName) == 0x0208);
static_assert(offsetof(UOptimusNode_ComputeKernelFunctionGeneratorClass, ExecutionDomain) == 0x0210);
static_assert(offsetof(UOptimusNode_ComputeKernelFunctionGeneratorClass, GroupSize) == 0x0230);
static_assert(offsetof(UOptimusNode_ComputeKernelFunctionGeneratorClass, InputBindings) == 0x0240);
static_assert(offsetof(UOptimusNode_ComputeKernelFunctionGeneratorClass, OutputBindings) == 0x0250);
static_assert(offsetof(UOptimusNode_ComputeKernelFunctionGeneratorClass, ShaderSource) == 0x0260);
static_assert(offsetof(UOptimusNode_ConstantValueGeneratorClass, DataType) == 0x0200);
static_assert(offsetof(FOptimus_ShaderBinding, Name) == 0x0000);
static_assert(offsetof(FOptimus_ShaderBinding, DataType) == 0x0008);
static_assert(offsetof(FOptimusParameterBindingArray, InnerArray) == 0x0000);
static_assert(offsetof(FOptimusSecondaryInputBindingsGroup, GroupName) == 0x0000);
static_assert(offsetof(FOptimusSecondaryInputBindingsGroup, BindingArray) == 0x0008);
static_assert(offsetof(FOptimusShaderText, Declarations) == 0x0000);
static_assert(offsetof(FOptimusShaderText, ShaderText) == 0x0010);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, Category) == 0x0130);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, KernelName) == 0x0138);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, ExecutionDomain) == 0x0140);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, GroupSize) == 0x0160);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, Parameters) == 0x0170);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, InputBindings) == 0x0180);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, OutputBindings) == 0x0190);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, InputBindingArray) == 0x01A0);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, OutputBindingArray) == 0x01B0);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, SecondaryInputBindingGroups) == 0x01C0);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, AdditionalSources) == 0x01D0);
static_assert(offsetof(UOptimusNode_CustomComputeKernel, ShaderSource) == 0x01E0);
static_assert(offsetof(UOptimusNode_FunctionReference, FunctionGraph) == 0x0120);
static_assert(offsetof(UOptimusNode_FunctionReference, DefaultComponentPin) == 0x0148);
static_assert(offsetof(FOptimusNode_ResourceAccessorBase_DuplicationInfo, ResourceName) == 0x0000);
static_assert(offsetof(FOptimusNode_ResourceAccessorBase_DuplicationInfo, DataType) == 0x0008);
static_assert(offsetof(FOptimusNode_ResourceAccessorBase_DuplicationInfo, DataDomain) == 0x0038);
static_assert(offsetof(UOptimusNode_ResourceAccessorBase, ResourceDesc) == 0x0128);
static_assert(offsetof(UOptimusNode_ResourceAccessorBase, WriteType) == 0x0130);
static_assert(offsetof(UOptimusNode_ResourceAccessorBase, DuplicationInfo) == 0x0138);
static_assert(offsetof(FOptimusNode_GetVariable_DuplicationInfo, VariableName) == 0x0000);
static_assert(offsetof(FOptimusNode_GetVariable_DuplicationInfo, DataType) == 0x0008);
static_assert(offsetof(FOptimusNode_GetVariable_DuplicationInfo, DefaultValue) == 0x0038);
static_assert(offsetof(UOptimusNode_GetVariable, VariableDesc) == 0x0120);
static_assert(offsetof(UOptimusNode_GetVariable, DuplicationInfo) == 0x0128);
static_assert(offsetof(UOptimusNode_GraphTerminal, TerminalType) == 0x0128);
static_assert(offsetof(UOptimusNode_GraphTerminal, DefaultComponentPin) == 0x012C);
static_assert(offsetof(FOptimusLoopTerminalInfo, Bindings) == 0x0008);
static_assert(offsetof(FOptimusPinPairInfo, InputPinPath) == 0x0000);
static_assert(offsetof(FOptimusPinPairInfo, OutputPinPath) == 0x0010);
static_assert(offsetof(UOptimusNode_LoopTerminal, TerminalType) == 0x0130);
static_assert(offsetof(UOptimusNode_LoopTerminal, LoopInfo) == 0x0138);
static_assert(offsetof(UOptimusNode_LoopTerminal, IndexPin) == 0x0150);
static_assert(offsetof(UOptimusNode_LoopTerminal, CountPin) == 0x0158);
static_assert(offsetof(UOptimusNode_LoopTerminal, PinPairInfos) == 0x0160);
static_assert(offsetof(UOptimusNode_SubGraphReference, SubgraphName) == 0x0120);
static_assert(offsetof(UOptimusNode_SubGraphReference, DefaultComponentPin) == 0x0128);
static_assert(offsetof(UOptimusComponentSourceBinding, BindingName) == 0x0028);
static_assert(offsetof(UOptimusComponentSourceBinding, ComponentType) == 0x0030);
static_assert(offsetof(UOptimusComponentSourceBinding, ComponentTags) == 0x0038);
static_assert(offsetof(UOptimusComponentSourceBindingContainer, Bindings) == 0x0028);
static_assert(offsetof(UOptimusVariableContainer, Descriptions) == 0x0028);
static_assert(offsetof(UOptimusResourceContainer, Descriptions) == 0x0028);
static_assert(offsetof(FOptimusComputeGraphInfo, GraphType) == 0x0000);
static_assert(offsetof(FOptimusComputeGraphInfo, GraphName) == 0x0004);
static_assert(offsetof(FOptimusComputeGraphInfo, ComputeGraph) == 0x0010);
static_assert(offsetof(FOptimusDataInterfacePropertyOverrideInfo, PinNameToValueIdMap) == 0x0000);
static_assert(offsetof(FOptimusValueDescription, DataType) == 0x0000);
static_assert(offsetof(FOptimusValueDescription, ValueUsage) == 0x0030);
static_assert(offsetof(FOptimusValueDescription, Value) == 0x0038);
static_assert(offsetof(FOptimusValueDescription, ShaderValue) == 0x0048);
static_assert(offsetof(UOptimusDeformer, Mesh) == 0x0048);
static_assert(offsetof(UOptimusDeformer, ComputeGraphs) == 0x0050);
static_assert(offsetof(UOptimusDeformer, ValueMap) == 0x00B0);
static_assert(offsetof(UOptimusDeformer, ActionStack) == 0x0100);
static_assert(offsetof(UOptimusDeformer, Status) == 0x0108);
static_assert(offsetof(UOptimusDeformer, Graphs) == 0x0110);
static_assert(offsetof(UOptimusDeformer, Bindings) == 0x0120);
static_assert(offsetof(UOptimusDeformer, Variables) == 0x0128);
static_assert(offsetof(UOptimusDeformer, Resources) == 0x0130);
static_assert(offsetof(FOptimusDeformerInstanceComponentBinding, ProviderName) == 0x0000);
static_assert(offsetof(FOptimusDeformerInstanceComponentBinding, ComponentName) == 0x0008);
static_assert(offsetof(UOptimusDeformerInstanceSettings, Deformer) == 0x0028);
static_assert(offsetof(UOptimusDeformerInstanceSettings, Bindings) == 0x0030);
static_assert(offsetof(FOptimusDeformerInstanceExecInfo, GraphName) == 0x0000);
static_assert(offsetof(FOptimusDeformerInstanceExecInfo, GraphType) == 0x0008);
static_assert(offsetof(FOptimusDeformerInstanceExecInfo, ComputeGraph) == 0x0010);
static_assert(offsetof(FOptimusDeformerInstanceExecInfo, ComputeGraphInstance) == 0x0018);
static_assert(offsetof(UOptimusDeformerInstance, MeshComponent) == 0x0030);
static_assert(offsetof(UOptimusDeformerInstance, InstanceSettings) == 0x0038);
static_assert(offsetof(UOptimusDeformerInstance, ComputeGraphExecInfos) == 0x0040);
static_assert(offsetof(UOptimusNodeGraph, GraphType) == 0x0030);
static_assert(offsetof(UOptimusNodeGraph, Nodes) == 0x0038);
static_assert(offsetof(UOptimusNodeGraph, Links) == 0x0048);
static_assert(offsetof(UOptimusNodeGraph, NodePairs) == 0x0058);
static_assert(offsetof(UOptimusNodeGraph, Subgraphs) == 0x0068);
static_assert(offsetof(UOptimusNodeSubGraph, InputBindings) == 0x0098);
static_assert(offsetof(UOptimusNodeSubGraph, OutputBindings) == 0x00A8);
static_assert(offsetof(UOptimusFunctionNodeGraph, Category) == 0x0148);
static_assert(offsetof(UOptimusFunctionNodeGraph, AccessSpecifier) == 0x0150);
static_assert(offsetof(UOptimusNodeLink, NodeOutputPin) == 0x0028);
static_assert(offsetof(UOptimusNodeLink, NodeInputPin) == 0x0030);
static_assert(offsetof(UOptimusNodePair, First) == 0x0028);
static_assert(offsetof(UOptimusNodePair, Second) == 0x0030);
static_assert(offsetof(UOptimusNodePin, Direction) == 0x0029);
static_assert(offsetof(UOptimusNodePin, StorageType) == 0x002A);
static_assert(offsetof(UOptimusNodePin, DataDomain) == 0x0030);
static_assert(offsetof(UOptimusNodePin, DataType) == 0x0070);
static_assert(offsetof(UOptimusNodePin, SubPins) == 0x00A0);
static_assert(offsetof(UOptimusResourceDescription, ResourceName) == 0x0028);
static_assert(offsetof(UOptimusResourceDescription, DataType) == 0x0030);
static_assert(offsetof(UOptimusResourceDescription, ComponentBinding) == 0x0060);
static_assert(offsetof(UOptimusResourceDescription, DataDomain) == 0x0068);
static_assert(offsetof(UOptimusResourceDescription, DataInterface) == 0x00A8);
static_assert(offsetof(UOptimusSource, SourceText) == 0x0040);
static_assert(offsetof(UOptimusValueContainerGeneratorClass, DataType) == 0x0200);
static_assert(offsetof(UOptimusVariableDescription, Guid) == 0x0028);
static_assert(offsetof(UOptimusVariableDescription, VariableName) == 0x0038);
static_assert(offsetof(UOptimusVariableDescription, DataType) == 0x0040);
static_assert(offsetof(UOptimusVariableDescription, DefaultValueStruct) == 0x0070);
static_assert(offsetof(UOptimusVariableDescription, CachedShaderValue) == 0x0080);
static_assert(offsetof(UOptimusVariableDescription, ValueData) == 0x00A0);
static_assert(offsetof(UOptimusVariableDescription, DefaultValue) == 0x00B0);
static_assert(offsetof(FOptimusConstantDefinition, ReferencedConstant) == 0x0000);
static_assert(offsetof(FOptimusConstantDefinition, Expression) == 0x0018);
static_assert(offsetof(FOptimusConstant, Identifier) == 0x0000);
static_assert(offsetof(FOptimusConstant, Definition) == 0x0018);
static_assert(offsetof(FOptimusConstant, Type) == 0x0044);
static_assert(offsetof(FOptimusConstantIndex, Type) == 0x0004);
static_assert(offsetof(FOptimusKernelConstantContainer, InputConstants) == 0x0000);
static_assert(offsetof(FOptimusKernelConstantContainer, OutputConstants) == 0x0010);
static_assert(offsetof(FOptimusKernelConstantContainer, GroupNameToBindingIndex) == 0x0020);
static_assert(offsetof(FOptimusConstantContainer, KernelContainers) == 0x0000);
static_assert(offsetof(FRigVMTrait_OptimusDeformer, DeformerGraph) == 0x0018);
static_assert(offsetof(FRigVMTrait_OptimusDeformerSettings, ExecutionPhase) == 0x0018);
static_assert(offsetof(FRigVMTrait_OptimusDeformerSettings, ExcludeChildComponentsWithTag) == 0x0024);
static_assert(offsetof(FRigUnit_AddOptimusDeformer, DeformerInstanceGuid) == 0x01F0);
static_assert(offsetof(FRigVMTrait_SetDeformerIntArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerInt2Variable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerInt2ArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerInt3Variable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerInt3ArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerInt4Variable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerInt4ArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerFloatArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerVector2Variable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerVector2ArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerVectorVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerVectorArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerVector4Variable, Value) == 0x0020);
static_assert(offsetof(FRigVMTrait_SetDeformerVector4ArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerLinearColorVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerLinearColorArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerQuatVariable, Value) == 0x0020);
static_assert(offsetof(FRigVMTrait_SetDeformerQuatArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerRotatorVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerRotatorArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerTransformVariable, Value) == 0x0020);
static_assert(offsetof(FRigVMTrait_SetDeformerTransformArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerNameVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerNameArrayVariable, Value) == 0x0018);
static_assert(offsetof(FRigVMTrait_SetDeformerBoolArrayVariable, Value) == 0x0018);
static_assert(offsetof(FOptimusDataType, TypeName) == 0x0000);
static_assert(offsetof(FOptimusDataType, DisplayName) == 0x0008);
static_assert(offsetof(FOptimusDataType, ShaderValueType) == 0x0018);
static_assert(offsetof(FOptimusDataType, TypeCategory) == 0x0024);
static_assert(offsetof(FOptimusDataType, TypeObject) == 0x002C);
static_assert(offsetof(FOptimusDataType, CustomPinColor) == 0x0038);
static_assert(offsetof(FOptimusDataType, UsageFlags) == 0x0048);
static_assert(offsetof(FOptimusDataType, TypeFlags) == 0x0049);
static_assert(offsetof(FOptimusFunctionNodeGraphHeader, GraphPath) == 0x0000);
static_assert(offsetof(FOptimusFunctionNodeGraphHeader, FunctionName) == 0x0028);
static_assert(offsetof(FOptimusFunctionNodeGraphHeader, Category) == 0x0030);
static_assert(offsetof(FOptimusFunctionNodeGraphHeaderArray, Headers) == 0x0000);
static_assert(offsetof(FOptimusFunctionReferenceData, FunctionReferences) == 0x0000);
static_assert(offsetof(FOptimusVariableMetaDataEntry, Key) == 0x0000);
static_assert(offsetof(FOptimusVariableMetaDataEntry, Value) == 0x0008);
