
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

/// Enum /Script/Sentry.ESentryLevel
/// Size: 0x01 (1 bytes)
enum class ESentryLevel : uint8_t
{
	ESentryLevel__Debug                                                              = 0,
	ESentryLevel__Info                                                               = 1,
	ESentryLevel__Warning                                                            = 2,
	ESentryLevel__Error                                                              = 3,
	ESentryLevel__Fatal                                                              = 4
};

/// Enum /Script/Sentry.ESentryCrashedLastRun
/// Size: 0x01 (1 bytes)
enum class ESentryCrashedLastRun : uint8_t
{
	ESentryCrashedLastRun__NotEvaluated                                              = 0,
	ESentryCrashedLastRun__NotCrashed                                                = 1,
	ESentryCrashedLastRun__Crashed                                                   = 2
};

/// Enum /Script/Sentry.ESentryTracesSamplingType
/// Size: 0x01 (1 bytes)
enum class ESentryTracesSamplingType : uint8_t
{
	ESentryTracesSamplingType__UniformSampleRate                                     = 0,
	ESentryTracesSamplingType__TracesSampler                                         = 1
};

/// Enum /Script/Sentry.ESentryCliLogLevel
/// Size: 0x01 (1 bytes)
enum class ESentryCliLogLevel : uint8_t
{
	ESentryCliLogLevel__Trace                                                        = 0,
	ESentryCliLogLevel__Debug                                                        = 1,
	ESentryCliLogLevel__Info                                                         = 2,
	ESentryCliLogLevel__Warn                                                         = 3,
	ESentryCliLogLevel__Error                                                        = 4
};

/// Enum /Script/Sentry.ESentryDatabaseLocation
/// Size: 0x01 (1 bytes)
enum class ESentryDatabaseLocation : uint8_t
{
	ESentryDatabaseLocation__ProjectDirectory                                        = 0,
	ESentryDatabaseLocation__ProjectUserDirectory                                    = 1
};

/// Class /Script/Sentry.SentryAttachment
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryAttachment : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryAttachment.InitializeWithPath
	// void InitializeWithPath(FString Path, FString Filename, FString ContentType);                                            // [0x5ef82b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryAttachment.InitializeWithData
	// void InitializeWithData(TArray<char>& Data, FString Filename, FString ContentType);                                      // [0x5ef8140] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryAttachment.GetPath
	// FString GetPath();                                                                                                       // [0x5ef7de0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryAttachment.GetFilename
	// FString GetFilename();                                                                                                   // [0x5ef7c30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryAttachment.GetData
	// TArray<char> GetData();                                                                                                  // [0x5ef77e0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryAttachment.GetContentType
	// FString GetContentType();                                                                                                // [0x5ef7670] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Sentry.SentryBeforeSendHandler
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USentryBeforeSendHandler : public UObject
{ 
public:


	/// Functions
	// Function /Script/Sentry.SentryBeforeSendHandler.HandleBeforeSend
	// class USentryEvent* HandleBeforeSend(class USentryEvent* Event, class USentryHint* Hint);                                // [0x5ef8070] Native|Event|Public|BlueprintEvent 
};

/// Class /Script/Sentry.SentryBreadcrumb
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryBreadcrumb : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryBreadcrumb.SetType
	// void SetType(FString Type);                                                                                              // [0x5ef9300] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryBreadcrumb.SetMessage
	// void SetMessage(FString Message);                                                                                        // [0x5ef9040] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryBreadcrumb.SetLevel
	// void SetLevel(ESentryLevel Level);                                                                                       // [0x5ef8ec0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryBreadcrumb.SetData
	// void SetData(TMap<FString, FString>& Data);                                                                              // [0x5ef8980] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryBreadcrumb.SetCategory
	// void SetCategory(FString Category);                                                                                      // [0x5ef8780] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryBreadcrumb.GetType
	// FString GetType();                                                                                                       // [0x5ef7670] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryBreadcrumb.GetMessage
	// FString GetMessage();                                                                                                    // [0x5ef7de0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryBreadcrumb.GetLevel
	// ESentryLevel GetLevel();                                                                                                 // [0x5ef7d50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryBreadcrumb.GetData
	// TMap<FString, FString> GetData();                                                                                        // [0x5ef7860] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryBreadcrumb.GetCategory
	// FString GetCategory();                                                                                                   // [0x5ef75f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Sentry.SentryEvent
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryEvent : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryEvent.SetMessage
	// void SetMessage(FString Message);                                                                                        // [0x5ef9040] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryEvent.SetLevel
	// void SetLevel(ESentryLevel Level);                                                                                       // [0x5ef8f40] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryEvent.IsCrash
	// bool IsCrash();                                                                                                          // [0x5ef8430] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryEvent.IsAnr
	// bool IsAnr();                                                                                                            // [0x5ef8400] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryEvent.GetMessage
	// FString GetMessage();                                                                                                    // [0x5ef7de0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryEvent.GetLevel
	// ESentryLevel GetLevel();                                                                                                 // [0x5ef7d80] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryEvent.CreateEventWithMessageAndLevel
	// class USentryEvent* CreateEventWithMessageAndLevel(FString Message, ESentryLevel Level);                                 // [0x5ef6b00] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/Sentry.SentryHint
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryHint : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryHint.AddAttachment
	// void AddAttachment(class USentryAttachment* Attachment);                                                                 // [0x5ef6890] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/Sentry.SentryId
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryId : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryId.ToString
	// FString ToString();                                                                                                      // [0x5ef77e0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Sentry.SentryLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USentryLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/Sentry.SentryLibrary.StringToBytesArray
	// TArray<char> StringToBytesArray(FString InString);                                                                       // [0x5ef93a0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.SaveStringToFile
	// FString SaveStringToFile(FString InString, FString Filename);                                                            // [0x5ef8640] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.CreateSentryUserFeedback
	// class USentryUserFeedback* CreateSentryUserFeedback(class USentryId* EventId, FString Name, FString Email, FString Comments); // [0x5ef7460] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.CreateSentryUser
	// class USentryUser* CreateSentryUser(FString Email, FString ID, FString Username, FString IpAddress, TMap<FString, FString>& Data); // [0x5ef7200] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.CreateSentryTransactionContext
	// class USentryTransactionContext* CreateSentryTransactionContext(FString Name, FString Operation);                        // [0x5ef7100] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.CreateSentryEvent
	// class USentryEvent* CreateSentryEvent(FString Message, ESentryLevel Level);                                              // [0x5ef6b00] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.CreateSentryBreadcrumb
	// class USentryBreadcrumb* CreateSentryBreadcrumb(FString Message, FString Type, FString Category, TMap<FString, FString>& Data, ESentryLevel Level); // [0x5ef6ea0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.CreateSentryAttachmentWithPath
	// class USentryAttachment* CreateSentryAttachmentWithPath(FString Path, FString Filename, FString ContentType);            // [0x5ef6d50] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.CreateSentryAttachmentWithData
	// class USentryAttachment* CreateSentryAttachmentWithData(TArray<char>& Data, FString Filename, FString ContentType);      // [0x5ef6be0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryLibrary.ByteArrayToString
	// FString ByteArrayToString(TArray<char>& Array);                                                                          // [0x5ef69b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/Sentry.SentrySamplingContext
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentrySamplingContext : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentrySamplingContext.GetTransactionContext
	// class USentryTransactionContext* GetTransactionContext();                                                                // [0x5ef8040] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentrySamplingContext.GetCustomSamplingContext
	// TMap<FString, FString> GetCustomSamplingContext();                                                                       // [0x5ef76f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Sentry.SentryScope
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryScope : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryScope.SetTagValue
	// void SetTagValue(FString Key, FString Value);                                                                            // [0x5ef90e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.SetTags
	// void SetTags(TMap<FString, FString>& Tags);                                                                              // [0x5ef91e0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.SetLevel
	// void SetLevel(ESentryLevel Level);                                                                                       // [0x5ef8fc0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.SetFingerprint
	// void SetFingerprint(TArray<FString>& Fingerprint);                                                                       // [0x5ef8e00] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.SetExtraValue
	// void SetExtraValue(FString Key, FString Value);                                                                          // [0x5ef8be0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.SetExtras
	// void SetExtras(TMap<FString, FString>& Extras);                                                                          // [0x5ef8ce0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.SetEnvironment
	// void SetEnvironment(FString Environment);                                                                                // [0x5ef8b40] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.SetDist
	// void SetDist(FString Dist);                                                                                              // [0x5ef8aa0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.SetContext
	// void SetContext(FString Key, TMap<FString, FString>& Values);                                                            // [0x5ef8820] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.RemoveTag
	// void RemoveTag(FString Key);                                                                                             // [0x5ef85a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.RemoveExtra
	// void RemoveExtra(FString Key);                                                                                           // [0x5ef8500] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.RemoveContext
	// void RemoveContext(FString Key);                                                                                         // [0x5ef8460] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.GetTagValue
	// FString GetTagValue(FString Key);                                                                                        // [0x5ef7e60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryScope.GetTags
	// TMap<FString, FString> GetTags();                                                                                        // [0x5ef7f50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryScope.GetLevel
	// ESentryLevel GetLevel();                                                                                                 // [0x5ef7db0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryScope.GetFingerprint
	// TArray<FString> GetFingerprint();                                                                                        // [0x5ef7cb0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryScope.GetExtraValue
	// FString GetExtraValue(FString Key);                                                                                      // [0x5ef7a50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryScope.GetExtras
	// TMap<FString, FString> GetExtras();                                                                                      // [0x5ef7b40] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryScope.GetEnvironment
	// FString GetEnvironment();                                                                                                // [0x5ef79d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryScope.GetDist
	// FString GetDist();                                                                                                       // [0x5ef7950] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryScope.ClearBreadcrumbs
	// void ClearBreadcrumbs();                                                                                                 // [0x5ef6ae0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.ClearAttachments
	// void ClearAttachments();                                                                                                 // [0x5ef6ac0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.Clear
	// void Clear();                                                                                                            // [0x5ef6aa0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.AddBreadcrumb
	// void AddBreadcrumb(class USentryBreadcrumb* Breadcrumb);                                                                 // [0x5ef6890] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryScope.AddAttachment
	// void AddAttachment(class USentryAttachment* Attachment);                                                                 // [0x5ef6920] Final|Native|Public|BlueprintCallable 
};

/// Struct /Script/Sentry.AutomaticBreadcrumbs
/// Size: 0x0005 (5 bytes) (0x000000 - 0x000005) align 1 MaxSize: 0x0005
struct FAutomaticBreadcrumbs
{ 
	bool                                               bOnMapLoadingStarted;                                       // 0x0000   (0x0001)  
	bool                                               bOnMapLoaded;                                               // 0x0001   (0x0001)  
	bool                                               bOnGameStateClassChanged;                                   // 0x0002   (0x0001)  
	bool                                               bOnGameSessionIDChanged;                                    // 0x0003   (0x0001)  
	bool                                               bOnUserActivityStringChanged;                               // 0x0004   (0x0001)  
};

/// Struct /Script/Sentry.AutomaticBreadcrumbsForLogs
/// Size: 0x0005 (5 bytes) (0x000000 - 0x000005) align 1 MaxSize: 0x0005
struct FAutomaticBreadcrumbsForLogs
{ 
	bool                                               bOnFatalLog;                                                // 0x0000   (0x0001)  
	bool                                               bOnErrorLog;                                                // 0x0001   (0x0001)  
	bool                                               bOnWarningLog;                                              // 0x0002   (0x0001)  
	bool                                               bOnInfoLog;                                                 // 0x0003   (0x0001)  
	bool                                               bOnDebugLog;                                                // 0x0004   (0x0001)  
};

/// Struct /Script/Sentry.TagsPromotion
/// Size: 0x0006 (6 bytes) (0x000000 - 0x000006) align 1 MaxSize: 0x0006
struct FTagsPromotion
{ 
	bool                                               bPromoteBuildConfiguration;                                 // 0x0000   (0x0001)  
	bool                                               bPromoteTargetType;                                         // 0x0001   (0x0001)  
	bool                                               bPromoteEngineMode;                                         // 0x0002   (0x0001)  
	bool                                               bPromoteIsGame;                                             // 0x0003   (0x0001)  
	bool                                               bPromoteIsStandalone;                                       // 0x0004   (0x0001)  
	bool                                               bPromoteIsUnattended;                                       // 0x0005   (0x0001)  
};

/// Struct /Script/Sentry.EnableBuildConfigurations
/// Size: 0x0005 (5 bytes) (0x000000 - 0x000005) align 1 MaxSize: 0x0005
struct FEnableBuildConfigurations
{ 
	bool                                               bEnableDebug;                                               // 0x0000   (0x0001)  
	bool                                               bEnableDebugGame;                                           // 0x0001   (0x0001)  
	bool                                               bEnableDevelopment;                                         // 0x0002   (0x0001)  
	bool                                               bEnableTest;                                                // 0x0003   (0x0001)  
	bool                                               bEnableShipping;                                            // 0x0004   (0x0001)  
};

/// Struct /Script/Sentry.EnableBuildTargets
/// Size: 0x0005 (5 bytes) (0x000000 - 0x000005) align 1 MaxSize: 0x0005
struct FEnableBuildTargets
{ 
	bool                                               bEnableClient;                                              // 0x0000   (0x0001)  
	bool                                               bEnableGame;                                                // 0x0001   (0x0001)  
	bool                                               bEnableEditor;                                              // 0x0002   (0x0001)  
	bool                                               bEnableServer;                                              // 0x0003   (0x0001)  
	bool                                               bEnableProgram;                                             // 0x0004   (0x0001)  
};

/// Struct /Script/Sentry.EnableBuildPlatforms
/// Size: 0x0005 (5 bytes) (0x000000 - 0x000005) align 1 MaxSize: 0x0005
struct FEnableBuildPlatforms
{ 
	bool                                               bEnableLinux;                                               // 0x0000   (0x0001)  
	bool                                               bEnableWindows;                                             // 0x0001   (0x0001)  
	bool                                               bEnableIOS;                                                 // 0x0002   (0x0001)  
	bool                                               bEnableAndroid;                                             // 0x0003   (0x0001)  
	bool                                               bEnableMac;                                                 // 0x0004   (0x0001)  
};

/// Class /Script/Sentry.SentrySettings
/// Size: 0x0150 (336 bytes) (0x000028 - 0x000150) align 8 MaxSize: 0x0150
class USentrySettings : public UObject
{ 
public:
	bool                                               InitAutomatically;                                          // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	FString                                            Dsn;                                                        // 0x0030   (0x0010)  
	bool                                               Debug;                                                      // 0x0040   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0041   (0x0007)  MISSED
	FString                                            Environment;                                                // 0x0048   (0x0010)  
	float                                              SampleRate;                                                 // 0x0058   (0x0004)  
	bool                                               EnableAutoLogAttachment;                                    // 0x005C   (0x0001)  
	bool                                               AttachStacktrace;                                           // 0x005D   (0x0001)  
	bool                                               SendDefaultPii;                                             // 0x005E   (0x0001)  
	bool                                               AttachScreenshot;                                           // 0x005F   (0x0001)  
	bool                                               AttachGpuDump;                                              // 0x0060   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0061   (0x0003)  MISSED
	int32_t                                            MaxBreadcrumbs;                                             // 0x0064   (0x0004)  
	FAutomaticBreadcrumbs                              AutomaticBreadcrumbs;                                       // 0x0068   (0x0005)  
	FAutomaticBreadcrumbsForLogs                       AutomaticBreadcrumbsForLogs;                                // 0x006D   (0x0005)  
	bool                                               EnableAutoSessionTracking;                                  // 0x0072   (0x0001)  
	unsigned char                                      UnknownData03_6[0x1];                                       // 0x0073   (0x0001)  MISSED
	int32_t                                            SessionTimeout;                                             // 0x0074   (0x0004)  
	bool                                               OverrideReleaseName;                                        // 0x0078   (0x0001)  
	unsigned char                                      UnknownData04_6[0x7];                                       // 0x0079   (0x0007)  MISSED
	FString                                            Release;                                                    // 0x0080   (0x0010)  
	bool                                               UseProxy;                                                   // 0x0090   (0x0001)  
	unsigned char                                      UnknownData05_6[0x7];                                       // 0x0091   (0x0007)  MISSED
	FString                                            ProxyUrl;                                                   // 0x0098   (0x0010)  
	class UClass*                                      BeforeSendHandler;                                          // 0x00A8   (0x0008)  
	bool                                               EnableAutoCrashCapturing;                                   // 0x00B0   (0x0001)  
	ESentryDatabaseLocation                            DatabaseLocation;                                           // 0x00B1   (0x0001)  
	unsigned char                                      UnknownData06_6[0x6];                                       // 0x00B2   (0x0006)  MISSED
	TArray<FString>                                    InAppInclude;                                               // 0x00B8   (0x0010)  
	TArray<FString>                                    InAppExclude;                                               // 0x00C8   (0x0010)  
	bool                                               EnableAppNotRespondingTracking;                             // 0x00D8   (0x0001)  
	bool                                               EnableTracing;                                              // 0x00D9   (0x0001)  
	ESentryTracesSamplingType                          SamplingType;                                               // 0x00DA   (0x0001)  
	unsigned char                                      UnknownData07_6[0x1];                                       // 0x00DB   (0x0001)  MISSED
	float                                              TracesSampleRate;                                           // 0x00DC   (0x0004)  
	class UClass*                                      TracesSampler;                                              // 0x00E0   (0x0008)  
	FTagsPromotion                                     TagsPromotion;                                              // 0x00E8   (0x0006)  
	FEnableBuildConfigurations                         EnableBuildConfigurations;                                  // 0x00EE   (0x0005)  
	FEnableBuildTargets                                EnableBuildTargets;                                         // 0x00F3   (0x0005)  
	FEnableBuildPlatforms                              EnableBuildPlatforms;                                       // 0x00F8   (0x0005)  
	bool                                               EnableForPromotedBuildsOnly;                                // 0x00FD   (0x0001)  
	bool                                               UploadSymbolsAutomatically;                                 // 0x00FE   (0x0001)  
	unsigned char                                      UnknownData08_6[0x1];                                       // 0x00FF   (0x0001)  MISSED
	FString                                            ProjectName;                                                // 0x0100   (0x0010)  
	FString                                            OrgName;                                                    // 0x0110   (0x0010)  
	FString                                            AuthToken;                                                  // 0x0120   (0x0010)  
	bool                                               IncludeSources;                                             // 0x0130   (0x0001)  
	ESentryCliLogLevel                                 DiagnosticLevel;                                            // 0x0131   (0x0001)  
	bool                                               UseLegacyGradlePlugin;                                      // 0x0132   (0x0001)  
	unsigned char                                      UnknownData09_6[0x5];                                       // 0x0133   (0x0005)  MISSED
	FString                                            CrashReporterUrl;                                           // 0x0138   (0x0010)  
	unsigned char                                      UnknownData10_7[0x8];                                       // 0x0148   (0x0008)  MISSED
};

/// Class /Script/Sentry.SentrySpan
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentrySpan : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentrySpan.StartChildWithTimestamp
	// class USentrySpan* StartChildWithTimestamp(FString Operation, FString Description, int64_t timestamp);                   // [0x5f07290] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySpan.StartChild
	// class USentrySpan* StartChild(FString Operation, FString Description);                                                   // [0x5f07180] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySpan.SetTag
	// void SetTag(FString Key, FString Value);                                                                                 // [0x5f06df0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySpan.SetData
	// void SetData(FString Key, TMap<FString, FString>& Values);                                                               // [0x5f068f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySpan.RemoveTag
	// void RemoveTag(FString Key);                                                                                             // [0x5f064b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySpan.RemoveData
	// void RemoveData(FString Key);                                                                                            // [0x5f06370] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySpan.IsFinished
	// bool IsFinished();                                                                                                       // [0x5ef8430] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentrySpan.GetTrace
	// void GetTrace(FString& Name, FString& Value);                                                                            // [0x5f05e40] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySpan.FinishWithTimestamp
	// void FinishWithTimestamp(int64_t timestamp);                                                                             // [0x5f05bb0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySpan.Finish
	// void Finish();                                                                                                           // [0x5f05b70] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/Sentry.SentrySubsystem
/// Size: 0x00A8 (168 bytes) (0x000030 - 0x0000A8) align 8 MaxSize: 0x00A8
class USentrySubsystem : public UEngineSubsystem
{ 
public:
	unsigned char                                      UnknownData00_8[0x30];                                      // 0x0030   (0x0030)  MISSED
	class USentryBeforeSendHandler*                    BeforeSendHandler;                                          // 0x0060   (0x0008)  
	class USentryTraceSampler*                         TraceSampler;                                               // 0x0068   (0x0008)  
	unsigned char                                      UnknownData01_7[0x38];                                      // 0x0070   (0x0038)  MISSED


	/// Functions
	// Function /Script/Sentry.SentrySubsystem.StartTransactionWithContextAndTimestamp
	// class USentryTransaction* StartTransactionWithContextAndTimestamp(class USentryTransactionContext* Context, int64_t timestamp); // [0x5f07720] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.StartTransactionWithContextAndOptions
	// class USentryTransaction* StartTransactionWithContextAndOptions(class USentryTransactionContext* Context, TMap<FString, FString>& Options); // [0x5f075b0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.StartTransactionWithContext
	// class USentryTransaction* StartTransactionWithContext(class USentryTransactionContext* Context);                         // [0x5f07510] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.StartTransaction
	// class USentryTransaction* StartTransaction(FString Name, FString Operation);                                             // [0x5f07400] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.StartSession
	// void StartSession();                                                                                                     // [0x5f073e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.SetUser
	// void SetUser(class USentryUser* User);                                                                                   // [0x5f070f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.SetTag
	// void SetTag(FString Key, FString Value);                                                                                 // [0x5f06ef0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.SetLevel
	// void SetLevel(ESentryLevel Level);                                                                                       // [0x5f06cd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.SetContext
	// void SetContext(FString Key, TMap<FString, FString>& Values);                                                            // [0x5f06790] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.RemoveUser
	// void RemoveUser();                                                                                                       // [0x5f06690] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.RemoveTag
	// void RemoveTag(FString Key);                                                                                             // [0x5f06550] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.IsSupportedForCurrentSettings
	// bool IsSupportedForCurrentSettings();                                                                                    // [0x5f06340] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.IsEnabled
	// bool IsEnabled();                                                                                                        // [0x5f06310] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/Sentry.SentrySubsystem.IsCrashedLastRun
	// ESentryCrashedLastRun IsCrashedLastRun();                                                                                // [0x5f062e0] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/Sentry.SentrySubsystem.InitializeWithSettings
	// void InitializeWithSettings(FDelegateProperty& OnConfigureSettings);                                                     // [0x5f06230] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.Initialize
	// void Initialize();                                                                                                       // [0x5f06080] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.EndSession
	// void EndSession();                                                                                                       // [0x5f05b50] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.ContinueTrace
	// class USentryTransactionContext* ContinueTrace(FString SentryTrace, TArray<FString>& BaggageHeaders);                    // [0x5f05a30] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.ConfigureScope
	// void ConfigureScope(FDelegateProperty& OnConfigureScope);                                                                // [0x5f05980] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.Close
	// void Close();                                                                                                            // [0x5f05960] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.ClearBreadcrumbs
	// void ClearBreadcrumbs();                                                                                                 // [0x5f05940] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.CaptureUserFeedbackWithParams
	// void CaptureUserFeedbackWithParams(class USentryId* EventId, FString Email, FString Comments, FString Name);             // [0x5f057b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.CaptureUserFeedback
	// void CaptureUserFeedback(class USentryUserFeedback* UserFeedback);                                                       // [0x5f05720] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.CaptureMessageWithScope
	// class USentryId* CaptureMessageWithScope(FString Message, FDelegateProperty& OnConfigureScope, ESentryLevel Level);      // [0x5f055c0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.CaptureMessage
	// class USentryId* CaptureMessage(FString Message, ESentryLevel Level);                                                    // [0x5f054d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.CaptureEventWithScope
	// class USentryId* CaptureEventWithScope(class USentryEvent* Event, FDelegateProperty& OnConfigureScope);                  // [0x5f053c0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.CaptureEvent
	// class USentryId* CaptureEvent(class USentryEvent* Event);                                                                // [0x5f05320] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.AddBreadcrumbWithParams
	// void AddBreadcrumbWithParams(FString Message, FString Category, FString Type, TMap<FString, FString>& Data, ESentryLevel Level); // [0x5f050c0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentrySubsystem.AddBreadcrumb
	// void AddBreadcrumb(class USentryBreadcrumb* Breadcrumb);                                                                 // [0x5f05030] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/Sentry.SentryTraceSampler
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USentryTraceSampler : public UObject
{ 
public:


	/// Functions
	// Function /Script/Sentry.SentryTraceSampler.Sample
	// bool Sample(class USentrySamplingContext* samplingContext, float& samplingValue);                                        // [0x5f066b0] Native|Event|Public|HasOutParms|BlueprintEvent 
};

/// Class /Script/Sentry.SentryTransaction
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryTransaction : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryTransaction.StartChildWithTimestamp
	// class USentrySpan* StartChildWithTimestamp(FString Operation, FString Description, int64_t timestamp);                   // [0x5f07290] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.StartChild
	// class USentrySpan* StartChild(FString Operation, FString Description);                                                   // [0x5f07180] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.SetTag
	// void SetTag(FString Key, FString Value);                                                                                 // [0x5f06ff0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.SetName
	// void SetName(FString Name);                                                                                              // [0x5f06d50] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.SetData
	// void SetData(FString Key, TMap<FString, FString>& Values);                                                               // [0x5f06a50] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.RemoveTag
	// void RemoveTag(FString Key);                                                                                             // [0x5f065f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.RemoveData
	// void RemoveData(FString Key);                                                                                            // [0x5f06410] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.IsFinished
	// bool IsFinished();                                                                                                       // [0x5ef8430] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryTransaction.GetTrace
	// void GetTrace(FString& Name, FString& Value);                                                                            // [0x5f05f60] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.FinishWithTimestamp
	// void FinishWithTimestamp(int64_t timestamp);                                                                             // [0x5f05c40] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryTransaction.Finish
	// void Finish();                                                                                                           // [0x5f05b90] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/Sentry.SentryTransactionContext
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryTransactionContext : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryTransactionContext.Initialize
	// void Initialize(FString Name, FString Operation);                                                                        // [0x5f060a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryTransactionContext.GetOperation
	// FString GetOperation();                                                                                                  // [0x5ef7de0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryTransactionContext.GetName
	// FString GetName();                                                                                                       // [0x5ef77e0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Sentry.SentryUser
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryUser : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryUser.SetUsername
	// void SetUsername(FString Username);                                                                                      // [0x5ef8780] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryUser.SetIpAddress
	// void SetIpAddress(FString IpAddress);                                                                                    // [0x5ef85a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryUser.SetId
	// void SetId(FString ID);                                                                                                  // [0x5ef9300] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryUser.SetEmail
	// void SetEmail(FString Email);                                                                                            // [0x5ef9040] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryUser.SetData
	// void SetData(TMap<FString, FString>& Data);                                                                              // [0x5f06bb0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Sentry.SentryUser.GetUsername
	// FString GetUsername();                                                                                                   // [0x5ef75f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryUser.GetIpAddress
	// FString GetIpAddress();                                                                                                  // [0x5f05dc0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryUser.GetId
	// FString GetId();                                                                                                         // [0x5ef7670] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryUser.GetEmail
	// FString GetEmail();                                                                                                      // [0x5ef7de0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryUser.GetData
	// TMap<FString, FString> GetData();                                                                                        // [0x5f05cd0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/Sentry.SentryUserFeedback
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class USentryUserFeedback : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED


	/// Functions
	// Function /Script/Sentry.SentryUserFeedback.SetName
	// void SetName(FString Name);                                                                                              // [0x5ef9040] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryUserFeedback.SetEmail
	// void SetEmail(FString Email);                                                                                            // [0x5ef9300] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryUserFeedback.SetComment
	// void SetComment(FString Comments);                                                                                       // [0x5ef8780] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryUserFeedback.Initialize
	// void Initialize(class USentryId* EventId);                                                                               // [0x5f061a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/Sentry.SentryUserFeedback.GetName
	// FString GetName();                                                                                                       // [0x5ef7de0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryUserFeedback.GetEmail
	// FString GetEmail();                                                                                                      // [0x5ef7670] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/Sentry.SentryUserFeedback.GetComment
	// FString GetComment();                                                                                                    // [0x5ef75f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

#pragma pack(pop)


static_assert(sizeof(USentryAttachment) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryBeforeSendHandler) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(USentryBreadcrumb) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryEvent) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryHint) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryId) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(USentrySamplingContext) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryScope) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FAutomaticBreadcrumbs) == 0x0005); // 5 bytes (0x000000 - 0x000005)
static_assert(sizeof(FAutomaticBreadcrumbsForLogs) == 0x0005); // 5 bytes (0x000000 - 0x000005)
static_assert(sizeof(FTagsPromotion) == 0x0006); // 6 bytes (0x000000 - 0x000006)
static_assert(sizeof(FEnableBuildConfigurations) == 0x0005); // 5 bytes (0x000000 - 0x000005)
static_assert(sizeof(FEnableBuildTargets) == 0x0005); // 5 bytes (0x000000 - 0x000005)
static_assert(sizeof(FEnableBuildPlatforms) == 0x0005); // 5 bytes (0x000000 - 0x000005)
static_assert(sizeof(USentrySettings) == 0x0150); // 336 bytes (0x000028 - 0x000150)
static_assert(sizeof(USentrySpan) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentrySubsystem) == 0x00A8); // 168 bytes (0x000030 - 0x0000A8)
static_assert(sizeof(USentryTraceSampler) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(USentryTransaction) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryTransactionContext) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryUser) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(USentryUserFeedback) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(offsetof(USentrySettings, Dsn) == 0x0030);
static_assert(offsetof(USentrySettings, Environment) == 0x0048);
static_assert(offsetof(USentrySettings, AutomaticBreadcrumbs) == 0x0068);
static_assert(offsetof(USentrySettings, AutomaticBreadcrumbsForLogs) == 0x006D);
static_assert(offsetof(USentrySettings, Release) == 0x0080);
static_assert(offsetof(USentrySettings, ProxyUrl) == 0x0098);
static_assert(offsetof(USentrySettings, BeforeSendHandler) == 0x00A8);
static_assert(offsetof(USentrySettings, DatabaseLocation) == 0x00B1);
static_assert(offsetof(USentrySettings, InAppInclude) == 0x00B8);
static_assert(offsetof(USentrySettings, InAppExclude) == 0x00C8);
static_assert(offsetof(USentrySettings, SamplingType) == 0x00DA);
static_assert(offsetof(USentrySettings, TracesSampler) == 0x00E0);
static_assert(offsetof(USentrySettings, TagsPromotion) == 0x00E8);
static_assert(offsetof(USentrySettings, EnableBuildConfigurations) == 0x00EE);
static_assert(offsetof(USentrySettings, EnableBuildTargets) == 0x00F3);
static_assert(offsetof(USentrySettings, EnableBuildPlatforms) == 0x00F8);
static_assert(offsetof(USentrySettings, ProjectName) == 0x0100);
static_assert(offsetof(USentrySettings, OrgName) == 0x0110);
static_assert(offsetof(USentrySettings, AuthToken) == 0x0120);
static_assert(offsetof(USentrySettings, DiagnosticLevel) == 0x0131);
static_assert(offsetof(USentrySettings, CrashReporterUrl) == 0x0138);
static_assert(offsetof(USentrySubsystem, BeforeSendHandler) == 0x0060);
static_assert(offsetof(USentrySubsystem, TraceSampler) == 0x0068);
