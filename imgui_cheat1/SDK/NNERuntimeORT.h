
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: DeveloperSettings

#pragma pack(push, 0x1)

/// Enum /Script/NNERuntimeORT.EExecutionMode
/// Size: 0x01 (1 bytes)
enum class EExecutionMode : uint8_t
{
	SEQUENTIAL                                                                       = 0,
	PARALLEL                                                                         = 1
};

/// Struct /Script/NNERuntimeORT.ThreadingOptions
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FThreadingOptions
{ 
	bool                                               bUseGlobalThreadPool;                                       // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	int32_t                                            IntraOpNumThreads;                                          // 0x0004   (0x0004)  
	int32_t                                            InterOpNumThreads;                                          // 0x0008   (0x0004)  
	TEnumAsByte<EExecutionMode>                        ExecutionMode;                                              // 0x000C   (0x0001)  
	unsigned char                                      UnknownData01_7[0x3];                                       // 0x000D   (0x0003)  MISSED
};

/// Class /Script/NNERuntimeORT.NNERuntimeORTSettings
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
class UNNERuntimeORTSettings : public UDeveloperSettings
{ 
public:
	FThreadingOptions                                  EditorThreadingOptions;                                     // 0x0038   (0x0010)  
	FThreadingOptions                                  GameThreadingOptions;                                       // 0x0048   (0x0010)  
};

/// Class /Script/NNERuntimeORT.NNERuntimeORTCpu
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UNNERuntimeORTCpu : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0028   (0x0020)  MISSED
};

/// Class /Script/NNERuntimeORT.NNERuntimeORTDml
/// Size: 0x0060 (96 bytes) (0x000028 - 0x000060) align 8 MaxSize: 0x0060
class UNNERuntimeORTDml : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x38];                                      // 0x0028   (0x0038)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(FThreadingOptions) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UNNERuntimeORTSettings) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(UNNERuntimeORTCpu) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UNNERuntimeORTDml) == 0x0060); // 96 bytes (0x000028 - 0x000060)
static_assert(offsetof(FThreadingOptions, ExecutionMode) == 0x000C);
static_assert(offsetof(UNNERuntimeORTSettings, EditorThreadingOptions) == 0x0038);
static_assert(offsetof(UNNERuntimeORTSettings, GameThreadingOptions) == 0x0048);
