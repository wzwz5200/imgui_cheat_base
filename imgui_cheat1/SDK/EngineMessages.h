
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject

#pragma pack(push, 0x1)

/// Struct /Script/EngineMessages.EngineServicePing
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FEngineServicePing
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/EngineMessages.EngineServicePong
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FEngineServicePong
{ 
	FString                                            CurrentLevel;                                               // 0x0000   (0x0010)  
	int32_t                                            EngineVersion;                                              // 0x0010   (0x0004)  
	bool                                               HasBegunPlay;                                               // 0x0014   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0015   (0x0003)  MISSED
	FGuid                                              InstanceId;                                                 // 0x0018   (0x0010)  
	FString                                            InstanceType;                                               // 0x0028   (0x0010)  
	FGuid                                              SessionId;                                                  // 0x0038   (0x0010)  
	float                                              WorldTimeSeconds;                                           // 0x0048   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x004C   (0x0004)  MISSED
};

/// Struct /Script/EngineMessages.EngineServiceAuthDeny
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FEngineServiceAuthDeny
{ 
	FString                                            Username;                                                   // 0x0000   (0x0010)  
	FString                                            UserToDeny;                                                 // 0x0010   (0x0010)  
};

/// Struct /Script/EngineMessages.EngineServiceAuthGrant
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FEngineServiceAuthGrant
{ 
	FString                                            Username;                                                   // 0x0000   (0x0010)  
	FString                                            UserToGrant;                                                // 0x0010   (0x0010)  
};

/// Struct /Script/EngineMessages.EngineServiceExecuteCommand
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FEngineServiceExecuteCommand
{ 
	FString                                            Command;                                                    // 0x0000   (0x0010)  
	FString                                            Username;                                                   // 0x0010   (0x0010)  
};

/// Struct /Script/EngineMessages.EngineServiceTerminate
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FEngineServiceTerminate
{ 
	FString                                            Username;                                                   // 0x0000   (0x0010)  
};

/// Struct /Script/EngineMessages.EngineServiceNotification
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FEngineServiceNotification
{ 
	FString                                            Text;                                                       // 0x0000   (0x0010)  
	double                                             TimeSeconds;                                                // 0x0010   (0x0008)  
};

/// Struct /Script/EngineMessages.TraceControlStatusPing
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTraceControlStatusPing
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlStatus
/// Size: 0x0068 (104 bytes) (0x000000 - 0x000068) align 8 MaxSize: 0x0068
struct FTraceControlStatus
{ 
	FString                                            Endpoint;                                                   // 0x0000   (0x0010)  
	FGuid                                              SessionGuid;                                                // 0x0010   (0x0010)  
	FGuid                                              TraceGuid;                                                  // 0x0020   (0x0010)  
	uint64_t                                           BytesSent;                                                  // 0x0030   (0x0008)  
	uint64_t                                           BytesTraced;                                                // 0x0038   (0x0008)  
	uint64_t                                           MemoryUsed;                                                 // 0x0040   (0x0008)  
	uint32_t                                           CacheAllocated;                                             // 0x0048   (0x0004)  
	uint32_t                                           CacheUsed;                                                  // 0x004C   (0x0004)  
	uint32_t                                           CacheWaste;                                                 // 0x0050   (0x0004)  
	bool                                               bAreStatNamedEventsEnabled;                                 // 0x0054   (0x0001)  
	bool                                               bIsPaused;                                                  // 0x0055   (0x0001)  
	bool                                               bIsTracing;                                                 // 0x0056   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x0057   (0x0001)  MISSED
	FDateTime                                          StatusTimestamp;                                            // 0x0058   (0x0008)  
	char                                               TraceSystemStatus;                                          // 0x0060   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0061   (0x0007)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlSettingsPing
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTraceControlSettingsPing
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/EngineMessages.TraceChannelPreset
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FTraceChannelPreset
{ 
	FString                                            Name;                                                       // 0x0000   (0x0010)  
	FString                                            ChannelList;                                                // 0x0010   (0x0010)  
	bool                                               bIsReadOnly;                                                // 0x0020   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0021   (0x0007)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlSettings
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FTraceControlSettings
{ 
	bool                                               bUseWorkerThread;                                           // 0x0000   (0x0001)  
	bool                                               bUseImportantCache;                                         // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	uint32_t                                           TailSizeBytes;                                              // 0x0004   (0x0004)  
	TArray<FTraceChannelPreset>                        ChannelPresets;                                             // 0x0008   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlChannelsPing
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FTraceControlChannelsPing
{ 
	uint32_t                                           KnownChannelCount;                                          // 0x0000   (0x0004)  
};

/// Struct /Script/EngineMessages.TraceControlChannelsDesc
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FTraceControlChannelsDesc
{ 
	TArray<FString>                                    Channels;                                                   // 0x0000   (0x0010)  
	TArray<uint32_t>                                   Ids;                                                        // 0x0010   (0x0010)  
	TArray<FString>                                    Descriptions;                                               // 0x0020   (0x0010)  
	TArray<uint32_t>                                   ReadOnlyIds;                                                // 0x0030   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlChannelsStatus
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTraceControlChannelsStatus
{ 
	TArray<uint32_t>                                   EnabledIds;                                                 // 0x0000   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlChannelsSet
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FTraceControlChannelsSet
{ 
	TArray<uint32_t>                                   ChannelIdsToEnable;                                         // 0x0000   (0x0010)  
	TArray<uint32_t>                                   ChannelIdsToDisable;                                        // 0x0010   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlDiscoveryPing
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 4 MaxSize: 0x0020
struct FTraceControlDiscoveryPing
{ 
	FGuid                                              SessionId;                                                  // 0x0000   (0x0010)  
	FGuid                                              InstanceId;                                                 // 0x0010   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlDiscovery
/// Size: 0x0088 (136 bytes) (0x000068 - 0x000088) align 8 MaxSize: 0x0088
struct FTraceControlDiscovery : FTraceControlStatus
{ 
	FGuid                                              SessionId;                                                  // 0x0068   (0x0010)  
	FGuid                                              InstanceId;                                                 // 0x0078   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlStop
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTraceControlStop
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlStartCommon
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FTraceControlStartCommon
{ 
	FString                                            Channels;                                                   // 0x0000   (0x0010)  
	bool                                               bExcludeTail;                                               // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0011   (0x0007)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlSend
/// Size: 0x0028 (40 bytes) (0x000018 - 0x000028) align 8 MaxSize: 0x0028
struct FTraceControlSend : FTraceControlStartCommon
{ 
	FString                                            Host;                                                       // 0x0018   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlFile
/// Size: 0x0030 (48 bytes) (0x000018 - 0x000030) align 8 MaxSize: 0x0030
struct FTraceControlFile : FTraceControlStartCommon
{ 
	FString                                            File;                                                       // 0x0018   (0x0010)  
	bool                                               bTruncateFile;                                              // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlPause
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTraceControlPause
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlResume
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTraceControlResume
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlSnapshotSend
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTraceControlSnapshotSend
{ 
	FString                                            Host;                                                       // 0x0000   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlSnapshotFile
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTraceControlSnapshotFile
{ 
	FString                                            File;                                                       // 0x0000   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlBookmark
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTraceControlBookmark
{ 
	FString                                            Label;                                                      // 0x0000   (0x0010)  
};

/// Struct /Script/EngineMessages.TraceControlScreenshot
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FTraceControlScreenshot
{ 
	FString                                            Name;                                                       // 0x0000   (0x0010)  
	bool                                               bShowUI;                                                    // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0011   (0x0007)  MISSED
};

/// Struct /Script/EngineMessages.TraceControlSetStatNamedEvents
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTraceControlSetStatNamedEvents
{ 
	bool                                               bEnabled;                                                   // 0x0000   (0x0001)  
};

#pragma pack(pop)


static_assert(sizeof(FEngineServicePing) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FEngineServicePong) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FEngineServiceAuthDeny) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FEngineServiceAuthGrant) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FEngineServiceExecuteCommand) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FEngineServiceTerminate) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FEngineServiceNotification) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FTraceControlStatusPing) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTraceControlStatus) == 0x0068); // 104 bytes (0x000000 - 0x000068)
static_assert(sizeof(FTraceControlSettingsPing) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTraceChannelPreset) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FTraceControlSettings) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FTraceControlChannelsPing) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FTraceControlChannelsDesc) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FTraceControlChannelsStatus) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTraceControlChannelsSet) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FTraceControlDiscoveryPing) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FTraceControlDiscovery) == 0x0088); // 136 bytes (0x000068 - 0x000088)
static_assert(sizeof(FTraceControlStop) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTraceControlStartCommon) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FTraceControlSend) == 0x0028); // 40 bytes (0x000018 - 0x000028)
static_assert(sizeof(FTraceControlFile) == 0x0030); // 48 bytes (0x000018 - 0x000030)
static_assert(sizeof(FTraceControlPause) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTraceControlResume) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTraceControlSnapshotSend) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTraceControlSnapshotFile) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTraceControlBookmark) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTraceControlScreenshot) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FTraceControlSetStatNamedEvents) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(offsetof(FEngineServicePong, CurrentLevel) == 0x0000);
static_assert(offsetof(FEngineServicePong, InstanceId) == 0x0018);
static_assert(offsetof(FEngineServicePong, InstanceType) == 0x0028);
static_assert(offsetof(FEngineServicePong, SessionId) == 0x0038);
static_assert(offsetof(FEngineServiceAuthDeny, Username) == 0x0000);
static_assert(offsetof(FEngineServiceAuthDeny, UserToDeny) == 0x0010);
static_assert(offsetof(FEngineServiceAuthGrant, Username) == 0x0000);
static_assert(offsetof(FEngineServiceAuthGrant, UserToGrant) == 0x0010);
static_assert(offsetof(FEngineServiceExecuteCommand, Command) == 0x0000);
static_assert(offsetof(FEngineServiceExecuteCommand, Username) == 0x0010);
static_assert(offsetof(FEngineServiceTerminate, Username) == 0x0000);
static_assert(offsetof(FEngineServiceNotification, Text) == 0x0000);
static_assert(offsetof(FTraceControlStatus, Endpoint) == 0x0000);
static_assert(offsetof(FTraceControlStatus, SessionGuid) == 0x0010);
static_assert(offsetof(FTraceControlStatus, TraceGuid) == 0x0020);
static_assert(offsetof(FTraceControlStatus, StatusTimestamp) == 0x0058);
static_assert(offsetof(FTraceChannelPreset, Name) == 0x0000);
static_assert(offsetof(FTraceChannelPreset, ChannelList) == 0x0010);
static_assert(offsetof(FTraceControlSettings, ChannelPresets) == 0x0008);
static_assert(offsetof(FTraceControlChannelsDesc, Channels) == 0x0000);
static_assert(offsetof(FTraceControlChannelsDesc, Ids) == 0x0010);
static_assert(offsetof(FTraceControlChannelsDesc, Descriptions) == 0x0020);
static_assert(offsetof(FTraceControlChannelsDesc, ReadOnlyIds) == 0x0030);
static_assert(offsetof(FTraceControlChannelsStatus, EnabledIds) == 0x0000);
static_assert(offsetof(FTraceControlChannelsSet, ChannelIdsToEnable) == 0x0000);
static_assert(offsetof(FTraceControlChannelsSet, ChannelIdsToDisable) == 0x0010);
static_assert(offsetof(FTraceControlDiscoveryPing, SessionId) == 0x0000);
static_assert(offsetof(FTraceControlDiscoveryPing, InstanceId) == 0x0010);
static_assert(offsetof(FTraceControlDiscovery, SessionId) == 0x0068);
static_assert(offsetof(FTraceControlDiscovery, InstanceId) == 0x0078);
static_assert(offsetof(FTraceControlStartCommon, Channels) == 0x0000);
static_assert(offsetof(FTraceControlSend, Host) == 0x0018);
static_assert(offsetof(FTraceControlFile, File) == 0x0018);
static_assert(offsetof(FTraceControlSnapshotSend, Host) == 0x0000);
static_assert(offsetof(FTraceControlSnapshotFile, File) == 0x0000);
static_assert(offsetof(FTraceControlBookmark, Label) == 0x0000);
static_assert(offsetof(FTraceControlScreenshot, Name) == 0x0000);
