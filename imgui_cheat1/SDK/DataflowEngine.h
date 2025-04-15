
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Enum /Script/DataflowEngine.EDataflowType
/// Size: 0x01 (1 bytes)
enum class EDataflowType : uint8_t
{
	EDataflowType__Construction                                                      = 0,
	EDataflowType__Simulation                                                        = 1
};

/// Class /Script/DataflowEngine.DataflowBlueprintLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowBlueprintLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/DataflowEngine.DataflowBlueprintLibrary.EvaluateTerminalNodeByName
	// void EvaluateTerminalNodeByName(class UDataflow* Dataflow, FName TerminalNodeName, class UObject* ResultAsset);          // [0x2fbb550] Final|RequiredAPI|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/DataflowEngine.DataflowContentOwner
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowContentOwner : public UInterface
{ 
public:
};

/// Class /Script/DataflowEngine.DataflowContextObject
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
class UDataflowContextObject : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0028   (0x0010)  MISSED
	class UDataflowEdNode*                             SelectedNode;                                               // 0x0038   (0x0008)  
	unsigned char                                      UnknownData01_6[0x18];                                      // 0x0040   (0x0018)  MISSED
	class UDataflow*                                   DataflowGraph;                                              // 0x0058   (0x0008)  
	unsigned char                                      UnknownData02_7[0x18];                                      // 0x0060   (0x0018)  MISSED
};

/// Class /Script/DataflowEngine.DataflowBaseContent
/// Size: 0x00A8 (168 bytes) (0x000078 - 0x0000A8) align 8 MaxSize: 0x00A8
class UDataflowBaseContent : public UDataflowContextObject
{ 
public:
	FString                                            DataflowTerminal;                                           // 0x0078   (0x0010)  
	class UObject*                                     TerminalAsset;                                              // 0x0088   (0x0008)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0090   (0x0008)  MISSED
	bool                                               bIsConstructionDirty;                                       // 0x0098   (0x0001)  
	bool                                               bIsSimulationDirty;                                         // 0x0099   (0x0001)  
	unsigned char                                      UnknownData01_7[0xE];                                       // 0x009A   (0x000E)  MISSED
};

/// Class /Script/DataflowEngine.DataflowSkeletalContent
/// Size: 0x00C0 (192 bytes) (0x0000A8 - 0x0000C0) align 8 MaxSize: 0x00C0
class UDataflowSkeletalContent : public UDataflowBaseContent
{ 
public:
	class USkeletalMesh*                               SkeletalMesh;                                               // 0x00A8   (0x0008)  
	class UAnimationAsset*                             AnimationAsset;                                             // 0x00B0   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x00B8   (0x0008)  MISSED
};

/// Class /Script/DataflowEngine.DataflowEdNode
/// Size: 0x00C0 (192 bytes) (0x000098 - 0x0000C0) align 8 MaxSize: 0x00C0
class UDataflowEdNode : public UEdGraphNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0098   (0x0020)  MISSED
	bool                                               bRenderInAssetEditor;                                       // 0x00B8   (0x0001)  
	bool                                               bRenderWireframeInAssetEditor;                              // 0x00B9   (0x0001)  
	bool                                               bCanEnableRenderWireframe;                                  // 0x00BA   (0x0001)  
	unsigned char                                      UnknownData01_7[0x5];                                       // 0x00BB   (0x0005)  MISSED
};

/// Class /Script/DataflowEngine.Dataflow
/// Size: 0x00C0 (192 bytes) (0x000060 - 0x0000C0) align 8 MaxSize: 0x00C0
class UDataflow : public UEdGraph
{ 
public:
	unsigned char                                      UnknownData00_8[0x38];                                      // 0x0060   (0x0038)  MISSED
	bool                                               bActive;                                                    // 0x0098   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0099   (0x0007)  MISSED
	TArray<class UObject*>                             Targets;                                                    // 0x00A0   (0x0010)  
	class UMaterial*                                   Material;                                                   // 0x00B0   (0x0008)  
	EDataflowType                                      Type;                                                       // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData02_7[0x7];                                       // 0x00B9   (0x0007)  MISSED
};

/// Struct /Script/DataflowEngine.StringValuePair
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FStringValuePair
{ 
	FString                                            Key;                                                        // 0x0000   (0x0010)  
	FString                                            Value;                                                      // 0x0010   (0x0010)  
};

/// Struct /Script/DataflowEngine.DataflowPreviewCacheParams
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FDataflowPreviewCacheParams
{ 
	int32_t                                            FrameRate;                                                  // 0x0000   (0x0004)  
	FVector2f                                          TimeRange;                                                  // 0x0004   (0x0008)  
	bool                                               bAsyncCaching;                                              // 0x000C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x000D   (0x0003)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UDataflowBlueprintLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDataflowContentOwner) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDataflowContextObject) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(UDataflowBaseContent) == 0x00A8); // 168 bytes (0x000078 - 0x0000A8)
static_assert(sizeof(UDataflowSkeletalContent) == 0x00C0); // 192 bytes (0x0000A8 - 0x0000C0)
static_assert(sizeof(UDataflowEdNode) == 0x00C0); // 192 bytes (0x000098 - 0x0000C0)
static_assert(sizeof(UDataflow) == 0x00C0); // 192 bytes (0x000060 - 0x0000C0)
static_assert(sizeof(FStringValuePair) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FDataflowPreviewCacheParams) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(offsetof(UDataflowContextObject, SelectedNode) == 0x0038);
static_assert(offsetof(UDataflowContextObject, DataflowGraph) == 0x0058);
static_assert(offsetof(UDataflowBaseContent, DataflowTerminal) == 0x0078);
static_assert(offsetof(UDataflowBaseContent, TerminalAsset) == 0x0088);
static_assert(offsetof(UDataflowSkeletalContent, SkeletalMesh) == 0x00A8);
static_assert(offsetof(UDataflowSkeletalContent, AnimationAsset) == 0x00B0);
static_assert(offsetof(UDataflow, Targets) == 0x00A0);
static_assert(offsetof(UDataflow, Material) == 0x00B0);
static_assert(offsetof(UDataflow, Type) == 0x00B8);
static_assert(offsetof(FStringValuePair, Key) == 0x0000);
static_assert(offsetof(FStringValuePair, Value) == 0x0010);
static_assert(offsetof(FDataflowPreviewCacheParams, TimeRange) == 0x0004);
