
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

/// Class /Script/WorldMetricsCore.WorldMetricsSubsystem
/// Size: 0x2A40 (10816 bytes) (0x000030 - 0x002A40) align 8 MaxSize: 0x2A40
class UWorldMetricsSubsystem : public UWorldSubsystem
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0030   (0x0010)  MISSED
	TArray<class UWorldMetricInterface*>               Metrics;                                                    // 0x0040   (0x0010)  
	unsigned char                                      UnknownData01_6[0x29E0];                                    // 0x0050   (0x29E0)  MISSED
	float                                              UpdateRateInSeconds;                                        // 0x2A30   (0x0004)  
	int32_t                                            WarmUpFrames;                                               // 0x2A34   (0x0004)  
	unsigned char                                      UnknownData02_7[0x8];                                       // 0x2A38   (0x0008)  MISSED
};

/// Class /Script/WorldMetricsCore.WorldMetricInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWorldMetricInterface : public UObject
{ 
public:
};

/// Class /Script/WorldMetricsCore.WorldMetricsActorTrackerSubscriber
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWorldMetricsActorTrackerSubscriber : public UInterface
{ 
public:
};

/// Class /Script/WorldMetricsCore.WorldMetricsExtension
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWorldMetricsExtension : public UObject
{ 
public:
};

/// Class /Script/WorldMetricsCore.WorldMetricsActorTracker
/// Size: 0x00D0 (208 bytes) (0x000028 - 0x0000D0) align 8 MaxSize: 0x00D0
class UWorldMetricsActorTracker : public UWorldMetricsExtension
{ 
public:
	unsigned char                                      UnknownData00_1[0xA8];                                      // 0x0028   (0x00A8)  MISSED
};

/// Struct /Script/WorldMetricsCore.WorldMetricCollection
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FWorldMetricCollection
{ 
	TArray<class UWorldMetricInterface*>               Metrics;                                                    // 0x0000   (0x0010)  
	TWeakObjectPtr<class UWorldMetricsSubsystem*>      Subsystem;                                                  // 0x0010   (0x0008)  
	bool                                               bIsEnabled;                                                 // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0019   (0x0007)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UWorldMetricsSubsystem) == 0x2A40); // 10816 bytes (0x000030 - 0x002A40)
static_assert(sizeof(UWorldMetricInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UWorldMetricsActorTrackerSubscriber) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UWorldMetricsExtension) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UWorldMetricsActorTracker) == 0x00D0); // 208 bytes (0x000028 - 0x0000D0)
static_assert(sizeof(FWorldMetricCollection) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(offsetof(UWorldMetricsSubsystem, Metrics) == 0x0040);
static_assert(offsetof(FWorldMetricCollection, Metrics) == 0x0000);
static_assert(offsetof(FWorldMetricCollection, Subsystem) == 0x0010);
