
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

/// Enum /Script/GameFeatures.EGameFeatureTargetState
/// Size: 0x01 (1 bytes)
enum class EGameFeatureTargetState : uint8_t
{
	EGameFeatureTargetState__Installed                                               = 0,
	EGameFeatureTargetState__Registered                                              = 1,
	EGameFeatureTargetState__Loaded                                                  = 2,
	EGameFeatureTargetState__Active                                                  = 3,
	EGameFeatureTargetState__Count                                                   = 4
};

/// Class /Script/GameFeatures.GameFeatureStateChangeObserver
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGameFeatureStateChangeObserver : public UInterface
{ 
public:
};

/// Class /Script/GameFeatures.GameFeatureVersePathMapperCommandlet
/// Size: 0x0080 (128 bytes) (0x000080 - 0x000080) align 8 MaxSize: 0x0080
class UGameFeatureVersePathMapperCommandlet : public UCommandlet
{ 
public:
};

/// Class /Script/GameFeatures.GameFeatureAction
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGameFeatureAction : public UObject
{ 
public:
};

/// Class /Script/GameFeatures.GameFeatureAction_AddActorFactory
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGameFeatureAction_AddActorFactory : public UGameFeatureAction
{ 
public:
};

/// Class /Script/GameFeatures.GameFeatureAction_AddCheats
/// Size: 0x0060 (96 bytes) (0x000028 - 0x000060) align 8 MaxSize: 0x0060
class UGameFeatureAction_AddCheats : public UGameFeatureAction
{ 
public:
	SDK_UNDEFINED(16,726) /* TArray<TSoftObjectPtr<UClass*>> */ __um(CheatManagers);                               // 0x0028   (0x0010)  
	bool                                               bLoadCheatManagersAsync;                                    // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0xF];                                       // 0x0039   (0x000F)  MISSED
	SDK_UNDEFINED(16,727) /* TArray<TWeakObjectPtr<UCheatManagerExtension*>> */ __um(SpawnedCheatManagers);        // 0x0048   (0x0010)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0058   (0x0008)  MISSED
};

/// Class /Script/GameFeatures.GameFeatureAction_AddChunkOverride
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGameFeatureAction_AddChunkOverride : public UGameFeatureAction
{ 
public:
};

/// Struct /Script/GameFeatures.GameFeatureComponentEntry
/// Size: 0x0058 (88 bytes) (0x000000 - 0x000058) align 8 MaxSize: 0x0058
struct FGameFeatureComponentEntry
{ 
	TSoftObjectPtr<class UClass*>                      ActorClass;                                                 // 0x0000   (0x0028)  
	TSoftObjectPtr<class UClass*>                      ComponentClass;                                             // 0x0028   (0x0028)  
	bool                                               bClientComponent : 1;                                       // 0x0050:0 (0x0001)  
	bool                                               bServerComponent : 1;                                       // 0x0050:1 (0x0001)  
	char                                               AdditionFlags;                                              // 0x0051   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0052   (0x0006)  MISSED
};

/// Class /Script/GameFeatures.GameFeatureAction_AddComponents
/// Size: 0x0088 (136 bytes) (0x000028 - 0x000088) align 8 MaxSize: 0x0088
class UGameFeatureAction_AddComponents : public UGameFeatureAction
{ 
public:
	TArray<FGameFeatureComponentEntry>                 ComponentList;                                              // 0x0028   (0x0010)  
	unsigned char                                      UnknownData00_7[0x50];                                      // 0x0038   (0x0050)  MISSED
};

/// Class /Script/GameFeatures.GameFeatureAction_AddWorldPartitionContent
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UGameFeatureAction_AddWorldPartitionContent : public UGameFeatureAction
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0028   (0x0010)  MISSED
	class UExternalDataLayerAsset*                     ExternalDataLayerAsset;                                     // 0x0038   (0x0008)  
};

/// Class /Script/GameFeatures.GameFeatureAction_AddWPContent
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UGameFeatureAction_AddWPContent : public UGameFeatureAction
{ 
public:
	class UContentBundleDescriptor*                    ContentBundleDescriptor;                                    // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x0030   (0x0010)  MISSED
};

/// Class /Script/GameFeatures.GameFeatureAction_AudioActionBase
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UGameFeatureAction_AudioActionBase : public UGameFeatureAction
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED
};

/// Class /Script/GameFeatures.GameFeatureAction_DataRegistry
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UGameFeatureAction_DataRegistry : public UGameFeatureAction
{ 
public:
	SDK_UNDEFINED(16,728) /* TArray<TWeakObjectPtr<UDataRegistry*>> */ __um(RegistriesToAdd);                      // 0x0028   (0x0010)  
	bool                                               bPreloadInEditor;                                           // 0x0038   (0x0001)  
	bool                                               bPreloadInCommandlets;                                      // 0x0039   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x003A   (0x0006)  MISSED
};

/// Struct /Script/GameFeatures.DataRegistrySourceToAdd
/// Size: 0x0060 (96 bytes) (0x000000 - 0x000060) align 8 MaxSize: 0x0060
struct FDataRegistrySourceToAdd
{ 
	FName                                              RegistryToAddTo;                                            // 0x0000   (0x0008)  
	int32_t                                            AssetPriority;                                              // 0x0008   (0x0004)  
	bool                                               bClientSource : 1;                                          // 0x000C:0 (0x0001)  
	bool                                               bServerSource : 1;                                          // 0x000C:1 (0x0001)  
	unsigned char                                      UnknownData00_5[0x3];                                       // 0x000D   (0x0003)  MISSED
	TWeakObjectPtr<class UDataTable*>                  DataTableToAdd;                                             // 0x0010   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0018   (0x0020)  MISSED
	TWeakObjectPtr<class UCurveTable*>                 CurveTableToAdd;                                            // 0x0038   (0x0008)  
	unsigned char                                      UnknownData02_7[0x20];                                      // 0x0040   (0x0020)  MISSED
};

/// Class /Script/GameFeatures.GameFeatureAction_DataRegistrySource
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UGameFeatureAction_DataRegistrySource : public UGameFeatureAction
{ 
public:
	TArray<FDataRegistrySourceToAdd>                   SourcesToAdd;                                               // 0x0028   (0x0010)  
	bool                                               bPreloadInEditor;                                           // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0039   (0x0007)  MISSED
};

/// Class /Script/GameFeatures.GameFeatureData
/// Size: 0x0050 (80 bytes) (0x000030 - 0x000050) align 8 MaxSize: 0x0050
class UGameFeatureData : public UPrimaryDataAsset
{ 
public:
	TArray<class UGameFeatureAction*>                  Actions;                                                    // 0x0030   (0x0010)  
	TArray<FPrimaryAssetTypeInfo>                      PrimaryAssetTypesToScan;                                    // 0x0040   (0x0010)  


	/// Functions
	// Function /Script/GameFeatures.GameFeatureData.GetPluginName
	// void GetPluginName(class UGameFeatureData* GFD, FString& PluginName);                                                    // [0x46c65e0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/GameFeatures.GameFeatureOptionalContentInstaller
/// Size: 0x0130 (304 bytes) (0x000028 - 0x000130) align 16 MaxSize: 0x0130
class UGameFeatureOptionalContentInstaller : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x108];                                     // 0x0028   (0x0108)  MISSED
};

/// Struct /Script/GameFeatures.GameFeaturePluginStateMachineProperties
/// Size: 0x00E0 (224 bytes) (0x000000 - 0x0000E0) align 8 MaxSize: 0x00E0
struct FGameFeaturePluginStateMachineProperties
{ 
	unsigned char                                      UnknownData00_7[0xA0];                                      // 0x0000   (0x00A0)  MISSED
	class UGameFeatureData*                            GameFeatureData;                                            // 0x00A0   (0x0008)  
	unsigned char                                      UnknownData01_7[0x38];                                      // 0x00A8   (0x0038)  MISSED
};

/// Class /Script/GameFeatures.GameFeaturePluginStateMachine
/// Size: 0x0240 (576 bytes) (0x000028 - 0x000240) align 8 MaxSize: 0x0240
class UGameFeaturePluginStateMachine : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	FGameFeaturePluginStateMachineProperties           StateProperties;                                            // 0x0030   (0x00E0)  
	unsigned char                                      UnknownData01_7[0x130];                                     // 0x0110   (0x0130)  MISSED
};

/// Class /Script/GameFeatures.GameFeaturesProjectPolicies
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UGameFeaturesProjectPolicies : public UObject
{ 
public:
};

/// Class /Script/GameFeatures.DefaultGameFeaturesProjectPolicies
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDefaultGameFeaturesProjectPolicies : public UGameFeaturesProjectPolicies
{ 
public:
};

/// Class /Script/GameFeatures.GameFeaturesSubsystem
/// Size: 0x0220 (544 bytes) (0x000030 - 0x000220) align 8 MaxSize: 0x0220
class UGameFeaturesSubsystem : public UEngineSubsystem
{ 
public:
	unsigned char                                      UnknownData00_8[0xA0];                                      // 0x0030   (0x00A0)  MISSED
	TMap<FString, class UGameFeaturePluginStateMachine*> GameFeaturePluginStateMachines;                           // 0x00D0   (0x0050)  
	TArray<class UGameFeaturePluginStateMachine*>      TerminalGameFeaturePluginStateMachines;                     // 0x0120   (0x0010)  
	unsigned char                                      UnknownData01_6[0xC8];                                      // 0x0130   (0x00C8)  MISSED
	TArray<class UObject*>                             Observers;                                                  // 0x01F8   (0x0010)  
	class UGameFeaturesProjectPolicies*                GameSpecificPolicies;                                       // 0x0208   (0x0008)  
	unsigned char                                      UnknownData02_7[0x10];                                      // 0x0210   (0x0010)  MISSED
};

/// Class /Script/GameFeatures.GameFeaturesSubsystemSettings
/// Size: 0x0098 (152 bytes) (0x000038 - 0x000098) align 8 MaxSize: 0x0098
class UGameFeaturesSubsystemSettings : public UDeveloperSettings
{ 
public:
	FSoftClassPath                                     GameFeaturesManagerClassName;                               // 0x0038   (0x0020)  
	TArray<FString>                                    EnabledPlugins;                                             // 0x0058   (0x0010)  
	TArray<FString>                                    DisabledPlugins;                                            // 0x0068   (0x0010)  
	TArray<FString>                                    AdditionalPluginMetadataKeys;                               // 0x0078   (0x0010)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x0088   (0x0010)  MISSED
};

/// Struct /Script/GameFeatures.GameFeaturePluginIdentifier
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FGameFeaturePluginIdentifier
{ 
	unsigned char                                      UnknownData00_2[0x28];                                      // 0x0000   (0x0028)  MISSED
};

/// Struct /Script/GameFeatures.InstallBundlePluginProtocolOptions
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FInstallBundlePluginProtocolOptions
{ 
	unsigned char                                      UnknownData00_2[0xC];                                       // 0x0000   (0x000C)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UGameFeatureStateChangeObserver) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGameFeatureVersePathMapperCommandlet) == 0x0080); // 128 bytes (0x000080 - 0x000080)
static_assert(sizeof(UGameFeatureAction) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGameFeatureAction_AddActorFactory) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGameFeatureAction_AddCheats) == 0x0060); // 96 bytes (0x000028 - 0x000060)
static_assert(sizeof(UGameFeatureAction_AddChunkOverride) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FGameFeatureComponentEntry) == 0x0058); // 88 bytes (0x000000 - 0x000058)
static_assert(sizeof(UGameFeatureAction_AddComponents) == 0x0088); // 136 bytes (0x000028 - 0x000088)
static_assert(sizeof(UGameFeatureAction_AddWorldPartitionContent) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UGameFeatureAction_AddWPContent) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UGameFeatureAction_AudioActionBase) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UGameFeatureAction_DataRegistry) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(FDataRegistrySourceToAdd) == 0x0060); // 96 bytes (0x000000 - 0x000060)
static_assert(sizeof(UGameFeatureAction_DataRegistrySource) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UGameFeatureData) == 0x0050); // 80 bytes (0x000030 - 0x000050)
static_assert(sizeof(UGameFeatureOptionalContentInstaller) == 0x0130); // 304 bytes (0x000028 - 0x000130)
static_assert(sizeof(FGameFeaturePluginStateMachineProperties) == 0x00E0); // 224 bytes (0x000000 - 0x0000E0)
static_assert(sizeof(UGameFeaturePluginStateMachine) == 0x0240); // 576 bytes (0x000028 - 0x000240)
static_assert(sizeof(UGameFeaturesProjectPolicies) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDefaultGameFeaturesProjectPolicies) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UGameFeaturesSubsystem) == 0x0220); // 544 bytes (0x000030 - 0x000220)
static_assert(sizeof(UGameFeaturesSubsystemSettings) == 0x0098); // 152 bytes (0x000038 - 0x000098)
static_assert(sizeof(FGameFeaturePluginIdentifier) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FInstallBundlePluginProtocolOptions) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(offsetof(FGameFeatureComponentEntry, ActorClass) == 0x0000);
static_assert(offsetof(FGameFeatureComponentEntry, ComponentClass) == 0x0028);
static_assert(offsetof(UGameFeatureAction_AddComponents, ComponentList) == 0x0028);
static_assert(offsetof(UGameFeatureAction_AddWorldPartitionContent, ExternalDataLayerAsset) == 0x0038);
static_assert(offsetof(UGameFeatureAction_AddWPContent, ContentBundleDescriptor) == 0x0028);
static_assert(offsetof(FDataRegistrySourceToAdd, RegistryToAddTo) == 0x0000);
static_assert(offsetof(FDataRegistrySourceToAdd, DataTableToAdd) == 0x0010);
static_assert(offsetof(FDataRegistrySourceToAdd, CurveTableToAdd) == 0x0038);
static_assert(offsetof(UGameFeatureAction_DataRegistrySource, SourcesToAdd) == 0x0028);
static_assert(offsetof(UGameFeatureData, Actions) == 0x0030);
static_assert(offsetof(UGameFeatureData, PrimaryAssetTypesToScan) == 0x0040);
static_assert(offsetof(FGameFeaturePluginStateMachineProperties, GameFeatureData) == 0x00A0);
static_assert(offsetof(UGameFeaturePluginStateMachine, StateProperties) == 0x0030);
static_assert(offsetof(UGameFeaturesSubsystem, GameFeaturePluginStateMachines) == 0x00D0);
static_assert(offsetof(UGameFeaturesSubsystem, TerminalGameFeaturePluginStateMachines) == 0x0120);
static_assert(offsetof(UGameFeaturesSubsystem, Observers) == 0x01F8);
static_assert(offsetof(UGameFeaturesSubsystem, GameSpecificPolicies) == 0x0208);
static_assert(offsetof(UGameFeaturesSubsystemSettings, GameFeaturesManagerClassName) == 0x0038);
static_assert(offsetof(UGameFeaturesSubsystemSettings, EnabledPlugins) == 0x0058);
static_assert(offsetof(UGameFeaturesSubsystemSettings, DisabledPlugins) == 0x0068);
static_assert(offsetof(UGameFeaturesSubsystemSettings, AdditionalPluginMetadataKeys) == 0x0078);
