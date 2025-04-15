
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: Engine

#pragma pack(push, 0x1)

/// Enum /Script/NNEDenoiser.EInputResourceName
/// Size: 0x01 (1 bytes)
enum class EInputResourceName : uint8_t
{
	EInputResourceName__Color                                                        = 0,
	EInputResourceName__Albedo                                                       = 1,
	EInputResourceName__Normal                                                       = 2,
	EInputResourceName__Output                                                       = 3
};

/// Enum /Script/NNEDenoiser.EOutputResourceName
/// Size: 0x01 (1 bytes)
enum class EOutputResourceName : uint8_t
{
	EOutputResourceName__Output                                                      = 0
};

/// Enum /Script/NNEDenoiser.ETemporalInputResourceName
/// Size: 0x01 (1 bytes)
enum class ETemporalInputResourceName : uint8_t
{
	ETemporalInputResourceName__Color                                                = 0,
	ETemporalInputResourceName__Albedo                                               = 1,
	ETemporalInputResourceName__Normal                                               = 2,
	ETemporalInputResourceName__Flow                                                 = 3,
	ETemporalInputResourceName__Output                                               = 4
};

/// Enum /Script/NNEDenoiser.ETemporalOutputResourceName
/// Size: 0x01 (1 bytes)
enum class ETemporalOutputResourceName : uint8_t
{
	ETemporalOutputResourceName__Output                                              = 0
};

/// Enum /Script/NNEDenoiser.EResourceName
/// Size: 0x01 (1 bytes)
enum class EResourceName : uint8_t
{
	EResourceName__Color                                                             = 0,
	EResourceName__Albedo                                                            = 1,
	EResourceName__Normal                                                            = 2,
	EResourceName__Flow                                                              = 3,
	EResourceName__Output                                                            = 4
};

/// Enum /Script/NNEDenoiser.EDenoiserRuntimeType
/// Size: 0x01 (1 bytes)
enum class EDenoiserRuntimeType : uint8_t
{
	CPU                                                                              = 0,
	GPU                                                                              = 1,
	RDG                                                                              = 2
};

/// Struct /Script/NNEDenoiser.TilingConfig
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FTilingConfig
{ 
	int32_t                                            Alignment;                                                  // 0x0000   (0x0004)  
	int32_t                                            Overlap;                                                    // 0x0004   (0x0004)  
	int32_t                                            MaxSize;                                                    // 0x0008   (0x0004)  
	int32_t                                            MinSize;                                                    // 0x000C   (0x0004)  
};

/// Class /Script/NNEDenoiser.NNEDenoiserAsset
/// Size: 0x00B8 (184 bytes) (0x000030 - 0x0000B8) align 8 MaxSize: 0x00B8
class UNNEDenoiserAsset : public UDataAsset
{ 
public:
	TWeakObjectPtr<class UNNEModelData*>               ModelData;                                                  // 0x0030   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0038   (0x0020)  MISSED
	TWeakObjectPtr<class UDataTable*>                  InputMapping;                                               // 0x0058   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0060   (0x0020)  MISSED
	TWeakObjectPtr<class UDataTable*>                  OutputMapping;                                              // 0x0080   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0088   (0x0020)  MISSED
	FTilingConfig                                      TilingConfig;                                               // 0x00A8   (0x0010)  
};

/// Class /Script/NNEDenoiser.NNEDenoiserTemporalAsset
/// Size: 0x00B8 (184 bytes) (0x000030 - 0x0000B8) align 8 MaxSize: 0x00B8
class UNNEDenoiserTemporalAsset : public UDataAsset
{ 
public:
	TWeakObjectPtr<class UNNEModelData*>               ModelData;                                                  // 0x0030   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0038   (0x0020)  MISSED
	TWeakObjectPtr<class UDataTable*>                  InputMapping;                                               // 0x0058   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0060   (0x0020)  MISSED
	TWeakObjectPtr<class UDataTable*>                  OutputMapping;                                              // 0x0080   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0088   (0x0020)  MISSED
	FTilingConfig                                      TilingConfig;                                               // 0x00A8   (0x0010)  
};

/// Class /Script/NNEDenoiser.NNEDenoiserSettings
/// Size: 0x00A0 (160 bytes) (0x000038 - 0x0000A0) align 8 MaxSize: 0x00A0
class UNNEDenoiserSettings : public UDeveloperSettingsBackedByCVars
{ 
public:
	TWeakObjectPtr<class UNNEDenoiserAsset*>           DenoiserAsset;                                              // 0x0038   (0x0008)  
	unsigned char                                      UnknownData00_6[0x48];                                      // 0x0040   (0x0048)  MISSED
	TEnumAsByte<EDenoiserRuntimeType>                  RuntimeType;                                                // 0x0088   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0089   (0x0007)  MISSED
	FString                                            RuntimeName;                                                // 0x0090   (0x0010)  
};

/// Struct /Script/NNEDenoiser.NNEDenoiserBaseMappingData
/// Size: 0x0018 (24 bytes) (0x000008 - 0x000018) align 8 MaxSize: 0x0018
struct FNNEDenoiserBaseMappingData : FTableRowBase
{ 
	int32_t                                            TensorIndex;                                                // 0x0008   (0x0004)  
	int32_t                                            TensorChannel;                                              // 0x000C   (0x0004)  
	int32_t                                            ResourceChannel;                                            // 0x0010   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0014   (0x0004)  MISSED
};

/// Struct /Script/NNEDenoiser.NNEDenoiserInputMappingData
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FNNEDenoiserInputMappingData : FNNEDenoiserBaseMappingData
{ 
	EInputResourceName                                 Resource;                                                   // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0019   (0x0007)  MISSED
};

/// Struct /Script/NNEDenoiser.NNEDenoiserOutputMappingData
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FNNEDenoiserOutputMappingData : FNNEDenoiserBaseMappingData
{ 
	EOutputResourceName                                Resource;                                                   // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0019   (0x0007)  MISSED
};

/// Struct /Script/NNEDenoiser.NNEDenoiserTemporalInputMappingData
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FNNEDenoiserTemporalInputMappingData : FNNEDenoiserBaseMappingData
{ 
	ETemporalInputResourceName                         Resource;                                                   // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0019   (0x0003)  MISSED
	int32_t                                            FrameIndex;                                                 // 0x001C   (0x0004)  
};

/// Struct /Script/NNEDenoiser.NNEDenoiserTemporalOutputMappingData
/// Size: 0x0020 (32 bytes) (0x000018 - 0x000020) align 8 MaxSize: 0x0020
struct FNNEDenoiserTemporalOutputMappingData : FNNEDenoiserBaseMappingData
{ 
	ETemporalOutputResourceName                        Resource;                                                   // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0019   (0x0007)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(FTilingConfig) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UNNEDenoiserAsset) == 0x00B8); // 184 bytes (0x000030 - 0x0000B8)
static_assert(sizeof(UNNEDenoiserTemporalAsset) == 0x00B8); // 184 bytes (0x000030 - 0x0000B8)
static_assert(sizeof(UNNEDenoiserSettings) == 0x00A0); // 160 bytes (0x000038 - 0x0000A0)
static_assert(sizeof(FNNEDenoiserBaseMappingData) == 0x0018); // 24 bytes (0x000008 - 0x000018)
static_assert(sizeof(FNNEDenoiserInputMappingData) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(sizeof(FNNEDenoiserOutputMappingData) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(sizeof(FNNEDenoiserTemporalInputMappingData) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(sizeof(FNNEDenoiserTemporalOutputMappingData) == 0x0020); // 32 bytes (0x000018 - 0x000020)
static_assert(offsetof(UNNEDenoiserAsset, ModelData) == 0x0030);
static_assert(offsetof(UNNEDenoiserAsset, InputMapping) == 0x0058);
static_assert(offsetof(UNNEDenoiserAsset, OutputMapping) == 0x0080);
static_assert(offsetof(UNNEDenoiserAsset, TilingConfig) == 0x00A8);
static_assert(offsetof(UNNEDenoiserTemporalAsset, ModelData) == 0x0030);
static_assert(offsetof(UNNEDenoiserTemporalAsset, InputMapping) == 0x0058);
static_assert(offsetof(UNNEDenoiserTemporalAsset, OutputMapping) == 0x0080);
static_assert(offsetof(UNNEDenoiserTemporalAsset, TilingConfig) == 0x00A8);
static_assert(offsetof(UNNEDenoiserSettings, DenoiserAsset) == 0x0038);
static_assert(offsetof(UNNEDenoiserSettings, RuntimeType) == 0x0088);
static_assert(offsetof(UNNEDenoiserSettings, RuntimeName) == 0x0090);
static_assert(offsetof(FNNEDenoiserInputMappingData, Resource) == 0x0018);
static_assert(offsetof(FNNEDenoiserOutputMappingData, Resource) == 0x0018);
static_assert(offsetof(FNNEDenoiserTemporalInputMappingData, Resource) == 0x0018);
static_assert(offsetof(FNNEDenoiserTemporalOutputMappingData, Resource) == 0x0018);
