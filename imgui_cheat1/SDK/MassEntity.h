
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

/// Enum /Script/MassEntity.EMassCommandOperationType
/// Size: 0x01 (1 bytes)
enum class EMassCommandOperationType : uint8_t
{
	EMassCommandOperationType__None                                                  = 0,
	EMassCommandOperationType__Create                                                = 1,
	EMassCommandOperationType__Add                                                   = 2,
	EMassCommandOperationType__Remove                                                = 3,
	EMassCommandOperationType__ChangeComposition                                     = 4,
	EMassCommandOperationType__Set                                                   = 5,
	EMassCommandOperationType__Destroy                                               = 6
};

/// Enum /Script/MassEntity.EMassObservedOperation
/// Size: 0x01 (1 bytes)
enum class EMassObservedOperation : uint8_t
{
	EMassObservedOperation__Add                                                      = 0,
	EMassObservedOperation__Remove                                                   = 1
};

/// Enum /Script/MassEntity.EProcessorExecutionFlags
/// Size: 0x01 (1 bytes)
enum class EProcessorExecutionFlags : uint8_t
{
	EProcessorExecutionFlags__None                                                   = 0,
	EProcessorExecutionFlags__Standalone                                             = 1,
	EProcessorExecutionFlags__Server                                                 = 2,
	EProcessorExecutionFlags__Client                                                 = 4,
	EProcessorExecutionFlags__Editor                                                 = 8,
	EProcessorExecutionFlags__EditorWorld                                            = 16,
	EProcessorExecutionFlags__AllNetModes                                            = 7,
	EProcessorExecutionFlags__AllWorldModes                                          = 23,
	EProcessorExecutionFlags__All                                                    = 31
};

/// Enum /Script/MassEntity.EMassProcessingPhase
/// Size: 0x01 (1 bytes)
enum class EMassProcessingPhase : uint8_t
{
	EMassProcessingPhase__PrePhysics                                                 = 0,
	EMassProcessingPhase__StartPhysics                                               = 1,
	EMassProcessingPhase__DuringPhysics                                              = 2,
	EMassProcessingPhase__EndPhysics                                                 = 3,
	EMassProcessingPhase__PostPhysics                                                = 4,
	EMassProcessingPhase__FrameEnd                                                   = 5
};

/// Enum /Script/MassEntity.EMassFragmentAccess
/// Size: 0x01 (1 bytes)
enum class EMassFragmentAccess : uint8_t
{
	EMassFragmentAccess__None                                                        = 0,
	EMassFragmentAccess__ReadOnly                                                    = 1,
	EMassFragmentAccess__ReadWrite                                                   = 2
};

/// Enum /Script/MassEntity.EMassFragmentPresence
/// Size: 0x01 (1 bytes)
enum class EMassFragmentPresence : uint8_t
{
	EMassFragmentPresence__All                                                       = 0,
	EMassFragmentPresence__Any                                                       = 1,
	EMassFragmentPresence__None                                                      = 2,
	EMassFragmentPresence__Optional                                                  = 3
};

/// Class /Script/MassEntity.MassSubsystemBase
/// Size: 0x0038 (56 bytes) (0x000030 - 0x000038) align 8 MaxSize: 0x0038
class UMassSubsystemBase : public UWorldSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0030   (0x0008)  MISSED
};

/// Class /Script/MassEntity.MassTickableSubsystemBase
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UMassTickableSubsystemBase : public UTickableWorldSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0040   (0x0008)  MISSED
};

/// Class /Script/MassEntity.MassModuleSettings
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMassModuleSettings : public UObject
{ 
public:
};

/// Struct /Script/MassEntity.MassProcessingPhaseConfig
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FMassProcessingPhaseConfig
{ 
	FName                                              PhaseName;                                                  // 0x0000   (0x0008)  
	class UClass*                                      PhaseGroupClass;                                            // 0x0008   (0x0008)  
	TArray<class UMassProcessor*>                      ProcessorCDOs;                                              // 0x0010   (0x0010)  
};

/// Class /Script/MassEntity.MassEntitySettings
/// Size: 0x0130 (304 bytes) (0x000028 - 0x000130) align 8 MaxSize: 0x0130
class UMassEntitySettings : public UMassModuleSettings
{ 
public:
	int32_t                                            ChunkMemorySize;                                            // 0x0028   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x002C   (0x0004)  MISSED
	FString                                            DumpDependencyGraphFileName;                                // 0x0030   (0x0010)  
	FMassProcessingPhaseConfig                         ProcessingPhasesConfig[6];                                  // 0x0040   (0x00C0)  
	TArray<class UMassProcessor*>                      ProcessorCDOs;                                              // 0x0100   (0x0010)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x0110   (0x0020)  MISSED
};

/// Class /Script/MassEntity.MassEntitySubsystem
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UMassEntitySubsystem : public UMassSubsystemBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0038   (0x0010)  MISSED
};

/// Struct /Script/MassEntity.MassProcessorExecutionOrder
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FMassProcessorExecutionOrder
{ 
	FName                                              ExecuteInGroup;                                             // 0x0000   (0x0008)  
	TArray<FName>                                      ExecuteBefore;                                              // 0x0008   (0x0010)  
	TArray<FName>                                      ExecuteAfter;                                               // 0x0018   (0x0010)  
};

/// Class /Script/MassEntity.MassProcessor
/// Size: 0x00B0 (176 bytes) (0x000028 - 0x0000B0) align 8 MaxSize: 0x00B0
class UMassProcessor : public UObject
{ 
public:
	FMassProcessorExecutionOrder                       ExecutionOrder;                                             // 0x0028   (0x0028)  
	EMassProcessingPhase                               ProcessingPhase;                                            // 0x0050   (0x0001)  
	char                                               ExecutionFlags;                                             // 0x0051   (0x0001)  
	bool                                               bAutoRegisterWithProcessingPhases : 1;                      // 0x0052:0 (0x0001)  
	unsigned char                                      UnknownBit00 : 1;                                           // 0x0052:1 (0x0001)  MISSED
	unsigned char                                      UnknownBit01 : 1;                                           // 0x0052:2 (0x0001)  MISSED
	unsigned char                                      UnknownBit02 : 1;                                           // 0x0052:3 (0x0001)  MISSED
	bool                                               bRequiresGameThreadExecution : 1;                           // 0x0052:4 (0x0001)  
	unsigned char                                      UnknownData03_7[0x5D];                                      // 0x0053   (0x005D)  MISSED
};

/// Class /Script/MassEntity.MassObserverProcessor
/// Size: 0x00C8 (200 bytes) (0x0000B0 - 0x0000C8) align 8 MaxSize: 0x00C8
class UMassObserverProcessor : public UMassProcessor
{ 
public:
	bool                                               bAutoRegisterWithObserverRegistry;                          // 0x00B0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B1   (0x0007)  MISSED
	class UScriptStruct*                               ObservedType;                                               // 0x00B8   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x00C0   (0x0008)  MISSED
};

/// Struct /Script/MassEntity.MassProcessorClassCollection
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FMassProcessorClassCollection
{ 
	TArray<class UClass*>                              ClassCollection;                                            // 0x0000   (0x0010)  
};

/// Struct /Script/MassEntity.MassEntityObserverClassesMap
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FMassEntityObserverClassesMap
{ 
	TMap<class UScriptStruct*, FMassProcessorClassCollection> Container;                                           // 0x0000   (0x0050)  
};

/// Class /Script/MassEntity.MassObserverRegistry
/// Size: 0x0168 (360 bytes) (0x000028 - 0x000168) align 8 MaxSize: 0x0168
class UMassObserverRegistry : public UObject
{ 
public:
	FMassEntityObserverClassesMap                      FragmentObservers[2];                                       // 0x0028   (0x00A0)  
	FMassEntityObserverClassesMap                      TagObservers[2];                                            // 0x00C8   (0x00A0)  
};

/// Struct /Script/MassEntity.MassRuntimePipeline
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FMassRuntimePipeline
{ 
	TArray<class UMassProcessor*>                      Processors;                                                 // 0x0000   (0x0010)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0010   (0x0008)  MISSED
};

/// Class /Script/MassEntity.MassCompositeProcessor
/// Size: 0x00F0 (240 bytes) (0x0000B0 - 0x0000F0) align 8 MaxSize: 0x00F0
class UMassCompositeProcessor : public UMassProcessor
{ 
public:
	FMassRuntimePipeline                               ChildPipeline;                                              // 0x00B0   (0x0018)  
	FName                                              GroupName;                                                  // 0x00C8   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x00D0   (0x0020)  MISSED
};

/// Class /Script/MassEntity.MassSettings
/// Size: 0x0088 (136 bytes) (0x000038 - 0x000088) align 8 MaxSize: 0x0088
class UMassSettings : public UDeveloperSettings
{ 
public:
	TMap<FName, class UMassModuleSettings*>            ModuleSettings;                                             // 0x0038   (0x0050)  
};

/// Struct /Script/MassEntity.MassGenericDebugEvent
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FMassGenericDebugEvent
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/MassEntity.MassFragmentRequirements
/// Size: 0x0268 (616 bytes) (0x000000 - 0x000268) align 8 MaxSize: 0x0268
struct FMassFragmentRequirements
{ 
	unsigned char                                      UnknownData00_2[0x268];                                     // 0x0000   (0x0268)  MISSED
};

/// Struct /Script/MassEntity.MassEntityQuery
/// Size: 0x0320 (800 bytes) (0x000268 - 0x000320) align 16 MaxSize: 0x0320
struct FMassEntityQuery : FMassFragmentRequirements
{ 
	unsigned char                                      UnknownData00_1[0xB8];                                      // 0x0268   (0x00B8)  MISSED
};

/// Struct /Script/MassEntity.MassFragment
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FMassFragment
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/MassEntity.MassTag
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FMassTag
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/MassEntity.MassChunkFragment
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FMassChunkFragment
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/MassEntity.MassSharedFragment
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FMassSharedFragment
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/MassEntity.MassConstSharedFragment
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FMassConstSharedFragment
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/MassEntity.MassEntityHandle
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FMassEntityHandle
{ 
	int32_t                                            Index;                                                      // 0x0000   (0x0004)  
	int32_t                                            SerialNumber;                                               // 0x0004   (0x0004)  
};

/// Struct /Script/MassEntity.MassEntityView
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FMassEntityView
{ 
	unsigned char                                      UnknownData00_2[0x20];                                      // 0x0000   (0x0020)  MISSED
};

/// Struct /Script/MassEntity.MassObserversMap
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FMassObserversMap
{ 
	TMap<class UScriptStruct*, FMassRuntimePipeline>   Container;                                                  // 0x0000   (0x0050)  
};

/// Struct /Script/MassEntity.MassObserverManager
/// Size: 0x01C8 (456 bytes) (0x000000 - 0x0001C8) align 8 MaxSize: 0x01C8
struct FMassObserverManager
{ 
	unsigned char                                      UnknownData00_7[0x80];                                      // 0x0000   (0x0080)  MISSED
	FMassObserversMap                                  FragmentObservers[2];                                       // 0x0080   (0x00A0)  
	FMassObserversMap                                  TagObservers[2];                                            // 0x0120   (0x00A0)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x01C0   (0x0008)  MISSED
};

/// Struct /Script/MassEntity.ProcessorAuxDataBase
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FProcessorAuxDataBase
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/MassEntity.MassProcessingContext
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FMassProcessingContext
{ 
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x0000   (0x0010)  MISSED
	float                                              DeltaSeconds;                                               // 0x0010   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0014   (0x0004)  MISSED
	FInstancedStruct                                   AuxData;                                                    // 0x0018   (0x0010)  
	bool                                               bFlushCommandBuffer;                                        // 0x0028   (0x0001)  
	unsigned char                                      UnknownData02_7[0x17];                                      // 0x0029   (0x0017)  MISSED
};

/// Struct /Script/MassEntity.MassSubsystemRequirements
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FMassSubsystemRequirements
{ 
	unsigned char                                      UnknownData00_2[0x48];                                      // 0x0000   (0x0048)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UMassSubsystemBase) == 0x0038); // 56 bytes (0x000030 - 0x000038)
static_assert(sizeof(UMassTickableSubsystemBase) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UMassModuleSettings) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FMassProcessingPhaseConfig) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UMassEntitySettings) == 0x0130); // 304 bytes (0x000028 - 0x000130)
static_assert(sizeof(UMassEntitySubsystem) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(FMassProcessorExecutionOrder) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(UMassProcessor) == 0x00B0); // 176 bytes (0x000028 - 0x0000B0)
static_assert(sizeof(UMassObserverProcessor) == 0x00C8); // 200 bytes (0x0000B0 - 0x0000C8)
static_assert(sizeof(FMassProcessorClassCollection) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FMassEntityObserverClassesMap) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(UMassObserverRegistry) == 0x0168); // 360 bytes (0x000028 - 0x000168)
static_assert(sizeof(FMassRuntimePipeline) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(UMassCompositeProcessor) == 0x00F0); // 240 bytes (0x0000B0 - 0x0000F0)
static_assert(sizeof(UMassSettings) == 0x0088); // 136 bytes (0x000038 - 0x000088)
static_assert(sizeof(FMassGenericDebugEvent) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FMassFragmentRequirements) == 0x0268); // 616 bytes (0x000000 - 0x000268)
static_assert(sizeof(FMassEntityQuery) == 0x0320); // 800 bytes (0x000268 - 0x000320)
static_assert(sizeof(FMassFragment) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FMassTag) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FMassChunkFragment) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FMassSharedFragment) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FMassConstSharedFragment) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FMassEntityHandle) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FMassEntityView) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FMassObserversMap) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FMassObserverManager) == 0x01C8); // 456 bytes (0x000000 - 0x0001C8)
static_assert(sizeof(FProcessorAuxDataBase) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FMassProcessingContext) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FMassSubsystemRequirements) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(offsetof(FMassProcessingPhaseConfig, PhaseName) == 0x0000);
static_assert(offsetof(FMassProcessingPhaseConfig, PhaseGroupClass) == 0x0008);
static_assert(offsetof(FMassProcessingPhaseConfig, ProcessorCDOs) == 0x0010);
static_assert(offsetof(UMassEntitySettings, DumpDependencyGraphFileName) == 0x0030);
static_assert(offsetof(UMassEntitySettings, ProcessingPhasesConfig) == 0x0040);
static_assert(offsetof(UMassEntitySettings, ProcessorCDOs) == 0x0100);
static_assert(offsetof(FMassProcessorExecutionOrder, ExecuteInGroup) == 0x0000);
static_assert(offsetof(FMassProcessorExecutionOrder, ExecuteBefore) == 0x0008);
static_assert(offsetof(FMassProcessorExecutionOrder, ExecuteAfter) == 0x0018);
static_assert(offsetof(UMassProcessor, ExecutionOrder) == 0x0028);
static_assert(offsetof(UMassProcessor, ProcessingPhase) == 0x0050);
static_assert(offsetof(UMassObserverProcessor, ObservedType) == 0x00B8);
static_assert(offsetof(FMassProcessorClassCollection, ClassCollection) == 0x0000);
static_assert(offsetof(FMassEntityObserverClassesMap, Container) == 0x0000);
static_assert(offsetof(UMassObserverRegistry, FragmentObservers) == 0x0028);
static_assert(offsetof(UMassObserverRegistry, TagObservers) == 0x00C8);
static_assert(offsetof(FMassRuntimePipeline, Processors) == 0x0000);
static_assert(offsetof(UMassCompositeProcessor, ChildPipeline) == 0x00B0);
static_assert(offsetof(UMassCompositeProcessor, GroupName) == 0x00C8);
static_assert(offsetof(UMassSettings, ModuleSettings) == 0x0038);
static_assert(offsetof(FMassObserversMap, Container) == 0x0000);
static_assert(offsetof(FMassObserverManager, FragmentObservers) == 0x0080);
static_assert(offsetof(FMassObserverManager, TagObservers) == 0x0120);
static_assert(offsetof(FMassProcessingContext, AuxData) == 0x0018);
