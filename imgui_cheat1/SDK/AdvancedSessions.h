
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: OnlineSubsystemUtils

#pragma pack(push, 0x1)

/// Enum /Script/AdvancedSessions.EBPOnlinePresenceState
/// Size: 0x01 (1 bytes)
enum class EBPOnlinePresenceState : uint8_t
{
	EBPOnlinePresenceState__Online                                                   = 0,
	EBPOnlinePresenceState__Offline                                                  = 1,
	EBPOnlinePresenceState__Away                                                     = 2,
	EBPOnlinePresenceState__ExtendedAway                                             = 3,
	EBPOnlinePresenceState__DoNotDisturb                                             = 4,
	EBPOnlinePresenceState__Chat                                                     = 5
};

/// Enum /Script/AdvancedSessions.EBPUserPrivileges
/// Size: 0x01 (1 bytes)
enum class EBPUserPrivileges : uint8_t
{
	EBPUserPrivileges__CanPlay                                                       = 0,
	EBPUserPrivileges__CanPlayOnline                                                 = 1,
	EBPUserPrivileges__CanCommunicateOnline                                          = 2,
	EBPUserPrivileges__CanUseUserGeneratedContent                                    = 3
};

/// Enum /Script/AdvancedSessions.EBPLoginStatus
/// Size: 0x01 (1 bytes)
enum class EBPLoginStatus : uint8_t
{
	EBPLoginStatus__NotLoggedIn                                                      = 0,
	EBPLoginStatus__UsingLocalProfile                                                = 1,
	EBPLoginStatus__LoggedIn                                                         = 2
};

/// Enum /Script/AdvancedSessions.ESessionSettingSearchResult
/// Size: 0x01 (1 bytes)
enum class ESessionSettingSearchResult : uint8_t
{
	ESessionSettingSearchResult__Found                                               = 0,
	ESessionSettingSearchResult__NotFound                                            = 1,
	ESessionSettingSearchResult__WrongType                                           = 2
};

/// Enum /Script/AdvancedSessions.EBlueprintResultSwitch
/// Size: 0x01 (1 bytes)
enum class EBlueprintResultSwitch : uint8_t
{
	EBlueprintResultSwitch__OnSuccess                                                = 0,
	EBlueprintResultSwitch__OnFailure                                                = 1
};

/// Enum /Script/AdvancedSessions.EBlueprintAsyncResultSwitch
/// Size: 0x01 (1 bytes)
enum class EBlueprintAsyncResultSwitch : uint8_t
{
	EBlueprintAsyncResultSwitch__OnSuccess                                           = 0,
	EBlueprintAsyncResultSwitch__AsyncLoading                                        = 1,
	EBlueprintAsyncResultSwitch__OnFailure                                           = 2
};

/// Enum /Script/AdvancedSessions.EBPServerPresenceSearchType
/// Size: 0x01 (1 bytes)
enum class EBPServerPresenceSearchType : uint8_t
{
	EBPServerPresenceSearchType__AllServers                                          = 0,
	EBPServerPresenceSearchType__ClientServersOnly                                   = 1,
	EBPServerPresenceSearchType__DedicatedServersOnly                                = 2
};

/// Enum /Script/AdvancedSessions.EBPOnlineSessionState
/// Size: 0x01 (1 bytes)
enum class EBPOnlineSessionState : uint8_t
{
	EBPOnlineSessionState__NoSession                                                 = 0,
	EBPOnlineSessionState__Creating                                                  = 1,
	EBPOnlineSessionState__Pending                                                   = 2,
	EBPOnlineSessionState__Starting                                                  = 3,
	EBPOnlineSessionState__InProgress                                                = 4,
	EBPOnlineSessionState__Ending                                                    = 5,
	EBPOnlineSessionState__Ended                                                     = 6,
	EBPOnlineSessionState__Destroying                                                = 7
};

/// Enum /Script/AdvancedSessions.EOnlineComparisonOpRedux
/// Size: 0x01 (1 bytes)
enum class EOnlineComparisonOpRedux : uint8_t
{
	EOnlineComparisonOpRedux__Equals                                                 = 0,
	EOnlineComparisonOpRedux__NotEquals                                              = 1,
	EOnlineComparisonOpRedux__GreaterThan                                            = 2,
	EOnlineComparisonOpRedux__GreaterThanEquals                                      = 3,
	EOnlineComparisonOpRedux__LessThan                                               = 4,
	EOnlineComparisonOpRedux__LessThanEquals                                         = 5
};

/// Class /Script/AdvancedSessions.AdvancedExternalUILibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UAdvancedExternalUILibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/AdvancedSessions.AdvancedExternalUILibrary.ShowWebURLUI
	// void ShowWebURLUI(class UObject* WorldContextObject, FString URLToShow, EBlueprintResultSwitch& Result, TArray<FString>& AllowedDomains, bool bEmbedded, bool bShowBackground, bool bShowCloseButton, int32_t OffsetX, int32_t OffsetY, int32_t SizeX, int32_t SizeY); // [0x503f1f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedExternalUILibrary.ShowProfileUI
	// void ShowProfileUI(class UObject* WorldContextObject, FBPUniqueNetId PlayerViewingProfile, FBPUniqueNetId PlayerToViewProfileOf, EBlueprintResultSwitch& Result); // [0x503efc0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedExternalUILibrary.ShowLeaderBoardUI
	// void ShowLeaderBoardUI(class UObject* WorldContextObject, FString LeaderboardName, EBlueprintResultSwitch& Result);      // [0x503ee50] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedExternalUILibrary.ShowInviteUI
	// void ShowInviteUI(class UObject* WorldContextObject, class APlayerController* PlayerController, EBlueprintResultSwitch& Result); // [0x503ed40] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedExternalUILibrary.ShowFriendsUI
	// void ShowFriendsUI(class UObject* WorldContextObject, class APlayerController* PlayerController, EBlueprintResultSwitch& Result); // [0x503ec30] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedExternalUILibrary.ShowAccountUpgradeUI
	// void ShowAccountUpgradeUI(class UObject* WorldContextObject, FBPUniqueNetId PlayerRequestingAccountUpgradeUI, EBlueprintResultSwitch& Result); // [0x503eaa0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedExternalUILibrary.CloseWebURLUI
	// void CloseWebURLUI(class UObject* WorldContextObject);                                                                   // [0x5039d10] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.AdvancedFriendsGameInstance
/// Size: 0x0248 (584 bytes) (0x0001C0 - 0x000248) align 8 MaxSize: 0x0248
class UAdvancedFriendsGameInstance : public UGameInstance
{ 
public:
	bool                                               bCallFriendInterfaceEventsOnPlayerControllers;              // 0x01C0   (0x0001)  
	bool                                               bCallIdentityInterfaceEventsOnPlayerControllers;            // 0x01C1   (0x0001)  
	bool                                               bCallVoiceInterfaceEventsOnPlayerControllers;               // 0x01C2   (0x0001)  
	bool                                               bEnableTalkingStatusDelegate;                               // 0x01C3   (0x0001)  
	unsigned char                                      UnknownData00_7[0x84];                                      // 0x01C4   (0x0084)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.AdvancedFriendsGameInstance.OnSessionInviteReceived
	// void OnSessionInviteReceived(int32_t LocalPlayerNum, FBPUniqueNetId PersonInviting, FString AppID, FBlueprintSessionResult& SessionToJoin); // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/AdvancedSessions.AdvancedFriendsGameInstance.OnSessionInviteAccepted
	// void OnSessionInviteAccepted(int32_t LocalPlayerNum, FBPUniqueNetId PersonInvited, FBlueprintSessionResult& SessionToJoin); // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/AdvancedSessions.AdvancedFriendsGameInstance.OnPlayerTalkingStateChanged
	// void OnPlayerTalkingStateChanged(FBPUniqueNetId PlayerId, bool bIsTalking);                                              // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/AdvancedSessions.AdvancedFriendsGameInstance.OnPlayerLoginStatusChanged
	// void OnPlayerLoginStatusChanged(int32_t PlayerNum, EBPLoginStatus PreviousStatus, EBPLoginStatus NewStatus, FBPUniqueNetId NewPlayerUniqueNetID); // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/AdvancedSessions.AdvancedFriendsGameInstance.OnPlayerLoginChanged
	// void OnPlayerLoginChanged(int32_t PlayerNum);                                                                            // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/AdvancedSessions.AdvancedFriendsInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UAdvancedFriendsInterface : public UInterface
{ 
public:


	/// Functions
	// Function /Script/AdvancedSessions.AdvancedFriendsInterface.OnSessionInviteReceived
	// void OnSessionInviteReceived(FBPUniqueNetId PersonInviting, FBlueprintSessionResult& SearchResult);                      // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/AdvancedSessions.AdvancedFriendsInterface.OnSessionInviteAccepted
	// void OnSessionInviteAccepted(FBPUniqueNetId PersonInvited, FBlueprintSessionResult& SearchResult);                       // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/AdvancedSessions.AdvancedFriendsInterface.OnPlayerVoiceStateChanged
	// void OnPlayerVoiceStateChanged(FBPUniqueNetId PlayerId, bool bIsTalking);                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/AdvancedSessions.AdvancedFriendsInterface.OnPlayerLoginStatusChanged
	// void OnPlayerLoginStatusChanged(EBPLoginStatus PreviousStatus, EBPLoginStatus NewStatus, FBPUniqueNetId PlayerUniqueNetID); // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/AdvancedSessions.AdvancedFriendsInterface.OnPlayerLoginChanged
	// void OnPlayerLoginChanged(int32_t PlayerNum);                                                                            // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/AdvancedSessions.AdvancedFriendsLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UAdvancedFriendsLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/AdvancedSessions.AdvancedFriendsLibrary.SendSessionInviteToFriends
	// void SendSessionInviteToFriends(class APlayerController* PlayerController, TArray<FBPUniqueNetId>& Friends, EBlueprintResultSwitch& Result); // [0x503e4f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedFriendsLibrary.SendSessionInviteToFriend
	// void SendSessionInviteToFriend(class APlayerController* PlayerController, FBPUniqueNetId& FriendUniqueNetId, EBlueprintResultSwitch& Result); // [0x503e380] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedFriendsLibrary.IsAFriend
	// void IsAFriend(class APlayerController* PlayerController, FBPUniqueNetId UniqueNetId, bool& IsFriend);                   // [0x503d680] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedFriendsLibrary.GetStoredRecentPlayersList
	// void GetStoredRecentPlayersList(FBPUniqueNetId UniqueNetId, TArray<FBPOnlineRecentPlayer>& PlayersList);                 // [0x503c4d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedFriendsLibrary.GetStoredFriendsList
	// void GetStoredFriendsList(class APlayerController* PlayerController, TArray<FBPFriendInfo>& FriendsList);                // [0x503c3e0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedFriendsLibrary.GetFriend
	// void GetFriend(class APlayerController* PlayerController, FBPUniqueNetId FriendUniqueNetId, FBPFriendInfo& Friend);      // [0x503aac0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.AdvancedGameSession
/// Size: 0x0320 (800 bytes) (0x0002D0 - 0x000320) align 8 MaxSize: 0x0320
class AAdvancedGameSession : public AGameSession
{ 
public:
	TMap<FUniqueNetIdRepl, FText>                      BanList;                                                    // 0x02D0   (0x0050)  
};

/// Class /Script/AdvancedSessions.AdvancedIdentityLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UAdvancedIdentityLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.SetUserAccountAttribute
	// void SetUserAccountAttribute(FBPUserOnlineAccount& AccountInfo, FString AttributeName, FString NewAttributeValue, EBlueprintResultSwitch& Result); // [0x503e8d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetUserID
	// void GetUserID(FBPUserOnlineAccount& AccountInfo, FBPUniqueNetId& UniqueNetId);                                          // [0x503d480] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetUserAccountRealName
	// void GetUserAccountRealName(FBPUserOnlineAccount& AccountInfo, FString& Username);                                       // [0x503d340] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetUserAccountDisplayName
	// void GetUserAccountDisplayName(FBPUserOnlineAccount& AccountInfo, FString& DisplayName);                                 // [0x503d200] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetUserAccountAuthAttribute
	// void GetUserAccountAuthAttribute(FBPUserOnlineAccount& AccountInfo, FString AttributeName, FString& AuthAttribute, EBlueprintResultSwitch& Result); // [0x503d010] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetUserAccountAttribute
	// void GetUserAccountAttribute(FBPUserOnlineAccount& AccountInfo, FString AttributeName, FString& AttributeValue, EBlueprintResultSwitch& Result); // [0x503ce20] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetUserAccountAccessToken
	// void GetUserAccountAccessToken(FBPUserOnlineAccount& AccountInfo, FString& AccessToken);                                 // [0x503cce0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetUserAccount
	// void GetUserAccount(class UObject* WorldContextObject, FBPUniqueNetId& UniqueNetId, FBPUserOnlineAccount& AccountInfo, EBlueprintResultSwitch& Result); // [0x503cad0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetPlayerNickname
	// void GetPlayerNickname(class UObject* WorldContextObject, FBPUniqueNetId& UniqueNetId, FString& PlayerNickname);         // [0x503b2b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetPlayerAuthToken
	// void GetPlayerAuthToken(class UObject* WorldContextObject, class APlayerController* PlayerController, FString& AuthToken, EBlueprintResultSwitch& Result); // [0x503b050] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetLoginStatus
	// void GetLoginStatus(class UObject* WorldContextObject, FBPUniqueNetId& UniqueNetId, EBPLoginStatus& LoginStatus, EBlueprintResultSwitch& Result); // [0x503ace0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedIdentityLibrary.GetAllUserAccounts
	// void GetAllUserAccounts(class UObject* WorldContextObject, TArray<FBPUserOnlineAccount>& AccountInfos, EBlueprintResultSwitch& Result); // [0x503a450] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.AdvancedSessionsLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UAdvancedSessionsLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.UniqueNetIdToString
	// void UniqueNetIdToString(FBPUniqueNetId& UniqueNetId, FString& string);                                                  // [0x503f5d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.SetPlayerName
	// void SetPlayerName(class APlayerController* PlayerController, FString PlayerName);                                       // [0x503e7b0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.ServerTravel
	// bool ServerTravel(class UObject* WorldContextObject, FString InURL, bool bAbsolute, bool bShouldSkipGameNotify);         // [0x503e640] Final|BlueprintAuthorityOnly|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.MakeLiteralSessionSearchProperty
	// FSessionsSearchSetting MakeLiteralSessionSearchProperty(FSessionPropertyKeyPair SessionSearchProperty, EOnlineComparisonOpRedux ComparisonOp); // [0x503e240] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.MakeLiteralSessionPropertyString
	// FSessionPropertyKeyPair MakeLiteralSessionPropertyString(FName Key, FString Value);                                      // [0x503e0f0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.MakeLiteralSessionPropertyInt
	// FSessionPropertyKeyPair MakeLiteralSessionPropertyInt(FName Key, int32_t Value);                                         // [0x503e000] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.MakeLiteralSessionPropertyFloat
	// FSessionPropertyKeyPair MakeLiteralSessionPropertyFloat(FName Key, float Value);                                         // [0x503df10] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.MakeLiteralSessionPropertyByte
	// FSessionPropertyKeyPair MakeLiteralSessionPropertyByte(FName Key, char Value);                                           // [0x503de20] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.MakeLiteralSessionPropertyBool
	// FSessionPropertyKeyPair MakeLiteralSessionPropertyBool(FName Key, bool Value);                                           // [0x503dd30] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.KickPlayer
	// bool KickPlayer(class UObject* WorldContextObject, class APlayerController* PlayerToKick, FText KickReason);             // [0x503dbf0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.IsValidUniqueNetID
	// bool IsValidUniqueNetID(FBPUniqueNetId& UniqueNetId);                                                                    // [0x503db10] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.IsValidSession
	// bool IsValidSession(FBlueprintSessionResult& SessionResult);                                                             // [0x503d980] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.IsPlayerInSession
	// void IsPlayerInSession(class UObject* WorldContextObject, FBPUniqueNetId& PlayerToCheck, bool& bIsInSession);            // [0x503d810] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.HasOnlineSubsystem
	// bool HasOnlineSubsystem(FName SubSystemName);                                                                            // [0x503d5f0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetUniqueNetIDFromPlayerState
	// void GetUniqueNetIDFromPlayerState(class APlayerState* PlayerState, FBPUniqueNetId& UniqueNetId);                        // [0x503c9c0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetUniqueNetID
	// void GetUniqueNetID(class APlayerController* PlayerController, FBPUniqueNetId& UniqueNetId);                             // [0x503c8b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetUniqueBuildID
	// void GetUniqueBuildID(FBlueprintSessionResult SessionResult, int32_t& UniqueBuildId);                                    // [0x503c630] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionState
	// void GetSessionState(class UObject* WorldContextObject, EBPOnlineSessionState& SessionState);                            // [0x503c310] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionSettings
	// void GetSessionSettings(class UObject* WorldContextObject, int32_t& NumConnections, int32_t& NumPrivateConnections, bool& bIsLAN, bool& bIsDedicated, bool& bAllowInvites, bool& bAllowJoinInProgress, bool& bIsAnticheatEnabled, int32_t& BuildUniqueID, TArray<FSessionPropertyKeyPair>& ExtraSettings, EBlueprintResultSwitch& Result); // [0x503bf10] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionPropertyString
	// void GetSessionPropertyString(TArray<FSessionPropertyKeyPair>& ExtraSettings, FName SettingName, ESessionSettingSearchResult& SearchResult, FString& SettingValue); // [0x503bd60] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionPropertyKey
	// FName GetSessionPropertyKey(FSessionPropertyKeyPair& SessionProperty);                                                   // [0x503bca0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionPropertyInt
	// void GetSessionPropertyInt(TArray<FSessionPropertyKeyPair>& ExtraSettings, FName SettingName, ESessionSettingSearchResult& SearchResult, int32_t& SettingValue); // [0x503bb00] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionPropertyFloat
	// void GetSessionPropertyFloat(TArray<FSessionPropertyKeyPair>& ExtraSettings, FName SettingName, ESessionSettingSearchResult& SearchResult, float& SettingValue); // [0x503b960] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionPropertyByte
	// void GetSessionPropertyByte(TArray<FSessionPropertyKeyPair>& ExtraSettings, FName SettingName, ESessionSettingSearchResult& SearchResult, char& SettingValue); // [0x503b7c0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionPropertyBool
	// void GetSessionPropertyBool(TArray<FSessionPropertyKeyPair>& ExtraSettings, FName SettingName, ESessionSettingSearchResult& SearchResult, bool& SettingValue); // [0x503b620] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetSessionID_AsString
	// void GetSessionID_AsString(FBlueprintSessionResult& SessionResult, FString& SessionId);                                  // [0x503b430] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetPlayerName
	// void GetPlayerName(class APlayerController* PlayerController, FString& PlayerName);                                      // [0x503b1d0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetNumberOfNetworkPlayers
	// void GetNumberOfNetworkPlayers(class UObject* WorldContextObject, int32_t& NumNetPlayers);                               // [0x503af80] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetNetPlayerIndex
	// void GetNetPlayerIndex(class APlayerController* PlayerController, int32_t& NetPlayerIndex);                              // [0x503aeb0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetExtraSettings
	// void GetExtraSettings(FBlueprintSessionResult SessionResult, TArray<FSessionPropertyKeyPair>& ExtraSettings);            // [0x503a820] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetCurrentUniqueBuildID
	// void GetCurrentUniqueBuildID(int32_t& UniqueBuildId);                                                                    // [0x503a790] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetCurrentSessionID_AsString
	// void GetCurrentSessionID_AsString(class UObject* WorldContextObject, FString& SessionId);                                // [0x503a6b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.GetCurrentSessionID
	// void GetCurrentSessionID(class UObject* WorldContextObject, FBPUniqueNetId& SessionId);                                  // [0x503a5a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.FindSessionPropertyIndexByName
	// void FindSessionPropertyIndexByName(TArray<FSessionPropertyKeyPair>& ExtraSettings, FName SettingName, EBlueprintResultSwitch& Result, int32_t& OutIndex); // [0x503a2b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.FindSessionPropertyByName
	// void FindSessionPropertyByName(TArray<FSessionPropertyKeyPair>& ExtraSettings, FName SettingsName, EBlueprintResultSwitch& Result, FSessionPropertyKeyPair& OutProperty); // [0x503a100] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.EqualEqual_UNetIDUnetID
	// bool EqualEqual_UNetIDUnetID(FBPUniqueNetId& A, FBPUniqueNetId& B);                                                      // [0x5039f80] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.Conv_BPUniqueIDToUniqueNetIDRepl
	// FUniqueNetIdRepl Conv_BPUniqueIDToUniqueNetIDRepl(FBPUniqueNetId& InUniqueID);                                           // [0x5039d90] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.BanPlayer
	// bool BanPlayer(class UObject* WorldContextObject, class APlayerController* PlayerToBan, FText BanReason);                // [0x5039bd0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedSessionsLibrary.AddOrModifyExtraSettings
	// void AddOrModifyExtraSettings(TArray<FSessionPropertyKeyPair>& SettingsArray, TArray<FSessionPropertyKeyPair>& NewOrChangedSettings, TArray<FSessionPropertyKeyPair>& ModifiedSettingsArray); // [0x5039a30] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.AdvancedVoiceLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UAdvancedVoiceLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.UnRegisterRemoteTalker
	// bool UnRegisterRemoteTalker(class UObject* WorldContextObject, FBPUniqueNetId& UniqueNetId);                             // [0x5045340] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.UnRegisterLocalTalker
	// void UnRegisterLocalTalker(class UObject* WorldContextObject, char LocalPlayerNum);                                      // [0x5045280] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.UnRegisterAllLocalTalkers
	// void UnRegisterAllLocalTalkers(class UObject* WorldContextObject);                                                       // [0x5045200] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.UnMuteRemoteTalker
	// bool UnMuteRemoteTalker(class UObject* WorldContextObject, char LocalUserNum, FBPUniqueNetId& UniqueNetId, bool bIsSystemWide); // [0x5045050] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.StopNetworkedVoice
	// void StopNetworkedVoice(class UObject* WorldContextObject, char LocalPlayerNum);                                         // [0x5044f90] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.StartNetworkedVoice
	// void StartNetworkedVoice(class UObject* WorldContextObject, char LocalPlayerNum);                                        // [0x5044ed0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.RemoveAllRemoteTalkers
	// void RemoveAllRemoteTalkers(class UObject* WorldContextObject);                                                          // [0x5044ce0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.RegisterRemoteTalker
	// bool RegisterRemoteTalker(class UObject* WorldContextObject, FBPUniqueNetId& UniqueNetId);                               // [0x5044bc0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.RegisterLocalTalker
	// bool RegisterLocalTalker(class UObject* WorldContextObject, char LocalPlayerNum);                                        // [0x5044af0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.RegisterAllLocalTalkers
	// void RegisterAllLocalTalkers(class UObject* WorldContextObject);                                                         // [0x5044a70] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.MuteRemoteTalker
	// bool MuteRemoteTalker(class UObject* WorldContextObject, char LocalUserNum, FBPUniqueNetId& UniqueNetId, bool bIsSystemWide); // [0x50448c0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.IsRemotePlayerTalking
	// bool IsRemotePlayerTalking(class UObject* WorldContextObject, FBPUniqueNetId& UniqueNetId);                              // [0x5044450] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.IsPlayerMuted
	// bool IsPlayerMuted(class UObject* WorldContextObject, char LocalUserNumChecking, FBPUniqueNetId& UniqueNetId);           // [0x50442f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.IsLocalPlayerTalking
	// bool IsLocalPlayerTalking(class UObject* WorldContextObject, char LocalPlayerNum);                                       // [0x5044220] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.IsHeadsetPresent
	// void IsHeadsetPresent(class UObject* WorldContextObject, bool& bHasHeadset, char LocalPlayerNum);                        // [0x5044100] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/AdvancedSessions.AdvancedVoiceLibrary.GetNumLocalTalkers
	// void GetNumLocalTalkers(class UObject* WorldContextObject, int32_t& NumLocalTalkers);                                    // [0x5043ec0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
};

/// Class /Script/AdvancedSessions.AutoLoginUserCallbackProxy
/// Size: 0x0078 (120 bytes) (0x000030 - 0x000078) align 8 MaxSize: 0x0078
class UAutoLoginUserCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,377) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,378) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x28];                                      // 0x0050   (0x0028)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.AutoLoginUserCallbackProxy.AutoLoginUser
	// class UAutoLoginUserCallbackProxy* AutoLoginUser(class UObject* WorldContextObject, int32_t LocalUserNum);               // [0x5042ea0] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.CancelFindSessionsCallbackProxy
/// Size: 0x0078 (120 bytes) (0x000030 - 0x000078) align 8 MaxSize: 0x0078
class UCancelFindSessionsCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,379) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,380) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x28];                                      // 0x0050   (0x0028)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.CancelFindSessionsCallbackProxy.CancelFindSessions
	// class UCancelFindSessionsCallbackProxy* CancelFindSessions(class UObject* WorldContextObject, class APlayerController* PlayerController); // [0x5042f70] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.CreateSessionCallbackProxyAdvanced
/// Size: 0x00B8 (184 bytes) (0x000030 - 0x0000B8) align 8 MaxSize: 0x00B8
class UCreateSessionCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,381) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,382) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x68];                                      // 0x0050   (0x0068)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.CreateSessionCallbackProxyAdvanced.CreateAdvancedSession
	// class UCreateSessionCallbackProxyAdvanced* CreateAdvancedSession(class UObject* WorldContextObject, TArray<FSessionPropertyKeyPair>& ExtraSettings, class APlayerController* PlayerController, int32_t PublicConnections, int32_t PrivateConnections, bool bUseLAN, bool bAllowInvites, bool bIsDedicatedServer, bool bUseLobbiesIfAvailable, bool bAllowJoinViaPresence, bool bAllowJoinViaPresenceFriendsOnly, bool bAntiCheatProtected, bool bUsesStats, bool bShouldAdvertise, bool bUseLobbiesVoiceChatIfAvailable, bool bStartAfterCreate); // [0x5043040] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.EndSessionCallbackProxy
/// Size: 0x0078 (120 bytes) (0x000030 - 0x000078) align 8 MaxSize: 0x0078
class UEndSessionCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,383) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,384) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x28];                                      // 0x0050   (0x0028)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.EndSessionCallbackProxy.EndSession
	// class UEndSessionCallbackProxy* EndSession(class UObject* WorldContextObject, class APlayerController* PlayerController); // [0x5043530] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.FindFriendSessionCallbackProxy
/// Size: 0x0098 (152 bytes) (0x000030 - 0x000098) align 8 MaxSize: 0x0098
class UFindFriendSessionCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,385) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,386) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x48];                                      // 0x0050   (0x0048)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.FindFriendSessionCallbackProxy.FindFriendSession
	// class UFindFriendSessionCallbackProxy* FindFriendSession(class UObject* WorldContextObject, class APlayerController* PlayerController, FBPUniqueNetId& FriendUniqueNetId); // [0x50437a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.FindSessionsCallbackProxyAdvanced
/// Size: 0x00D8 (216 bytes) (0x000030 - 0x0000D8) align 8 MaxSize: 0x00D8
class UFindSessionsCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,387) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,388) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x88];                                      // 0x0050   (0x0088)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.FindSessionsCallbackProxyAdvanced.FindSessionsAdvanced
	// class UFindSessionsCallbackProxyAdvanced* FindSessionsAdvanced(class UObject* WorldContextObject, class APlayerController* PlayerController, int32_t MaxResults, bool bUseLAN, EBPServerPresenceSearchType ServerTypeToSearch, TArray<FSessionsSearchSetting>& Filters, bool bEmptyServersOnly, bool bNonEmptyServersOnly, bool bSecureServersOnly, bool bSearchLobbies, int32_t MinSlotsAvailable, int32_t LobbyDistanceFilter); // [0x5043910] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedSessions.FindSessionsCallbackProxyAdvanced.FilterSessionResults
	// void FilterSessionResults(TArray<FBlueprintSessionResult>& SessionResults, TArray<FSessionsSearchSetting>& Filters, TArray<FBlueprintSessionResult>& FilteredResults); // [0x5043600] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.GetFriendsCallbackProxy
/// Size: 0x0070 (112 bytes) (0x000030 - 0x000070) align 8 MaxSize: 0x0070
class UGetFriendsCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,389) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,390) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0050   (0x0020)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.GetFriendsCallbackProxy.GetAndStoreFriendsList
	// class UGetFriendsCallbackProxy* GetAndStoreFriendsList(class UObject* WorldContextObject, class APlayerController* PlayerController); // [0x5043cd0] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.GetRecentPlayersCallbackProxy
/// Size: 0x0090 (144 bytes) (0x000030 - 0x000090) align 8 MaxSize: 0x0090
class UGetRecentPlayersCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,391) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,392) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x40];                                      // 0x0050   (0x0040)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.GetRecentPlayersCallbackProxy.GetAndStoreRecentPlayersList
	// class UGetRecentPlayersCallbackProxy* GetAndStoreRecentPlayersList(class UObject* WorldContextObject, FBPUniqueNetId& UniqueNetId); // [0x5043da0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.GetUserPrivilegeCallbackProxy
/// Size: 0x0080 (128 bytes) (0x000030 - 0x000080) align 8 MaxSize: 0x0080
class UGetUserPrivilegeCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,393) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,394) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x30];                                      // 0x0050   (0x0030)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.GetUserPrivilegeCallbackProxy.GetUserPrivilege
	// class UGetUserPrivilegeCallbackProxy* GetUserPrivilege(class UObject* WorldContextObject, EBPUserPrivileges& PrivilegeToCheck, FBPUniqueNetId& PlayerUniqueNetID); // [0x5043f90] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.LoginUserCallbackProxy
/// Size: 0x00A8 (168 bytes) (0x000030 - 0x0000A8) align 8 MaxSize: 0x00A8
class ULoginUserCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,395) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,396) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x58];                                      // 0x0050   (0x0058)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.LoginUserCallbackProxy.LoginUser
	// class ULoginUserCallbackProxy* LoginUser(class UObject* WorldContextObject, class APlayerController* PlayerController, FString UserId, FString UserToken, FString AuthType); // [0x5044570] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.LogoutUserCallbackProxy
/// Size: 0x0078 (120 bytes) (0x000030 - 0x000078) align 8 MaxSize: 0x0078
class ULogoutUserCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,397) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,398) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x28];                                      // 0x0050   (0x0028)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.LogoutUserCallbackProxy.LogoutUser
	// class ULogoutUserCallbackProxy* LogoutUser(class UObject* WorldContextObject, class APlayerController* PlayerController); // [0x50447f0] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.SendFriendInviteCallbackProxy
/// Size: 0x0090 (144 bytes) (0x000030 - 0x000090) align 8 MaxSize: 0x0090
class USendFriendInviteCallbackProxy : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,399) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,400) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x40];                                      // 0x0050   (0x0040)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.SendFriendInviteCallbackProxy.SendFriendInvite
	// class USendFriendInviteCallbackProxy* SendFriendInvite(class UObject* WorldContextObject, class APlayerController* PlayerController, FBPUniqueNetId& UniqueNetIDInvited); // [0x5044d60] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.StartSessionCallbackProxyAdvanced
/// Size: 0x0070 (112 bytes) (0x000030 - 0x000070) align 8 MaxSize: 0x0070
class UStartSessionCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,401) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,402) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0050   (0x0020)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.StartSessionCallbackProxyAdvanced.StartAdvancedSession
	// class UStartSessionCallbackProxyAdvanced* StartAdvancedSession(class UObject* WorldContextObject);                       // [0x5055990] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/AdvancedSessions.UpdateSessionCallbackProxyAdvanced
/// Size: 0x0098 (152 bytes) (0x000030 - 0x000098) align 8 MaxSize: 0x0098
class UUpdateSessionCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{ 
public:
	SDK_UNDEFINED(16,403) /* FMulticastInlineDelegate */ __um(OnSuccess);                                          // 0x0030   (0x0010)  
	SDK_UNDEFINED(16,404) /* FMulticastInlineDelegate */ __um(OnFailure);                                          // 0x0040   (0x0010)  
	unsigned char                                      UnknownData00_7[0x48];                                      // 0x0050   (0x0048)  MISSED


	/// Functions
	// Function /Script/AdvancedSessions.UpdateSessionCallbackProxyAdvanced.UpdateSession
	// class UUpdateSessionCallbackProxyAdvanced* UpdateSession(class UObject* WorldContextObject, TArray<FSessionPropertyKeyPair>& ExtraSettings, int32_t PublicConnections, int32_t PrivateConnections, bool bUseLAN, bool bAllowInvites, bool bAllowJoinInProgress, bool bRefreshOnlineData, bool bIsDedicatedServer, bool bShouldAdvertise); // [0x5055ab0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Struct /Script/AdvancedSessions.BPUniqueNetId
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FBPUniqueNetId
{ 
	unsigned char                                      UnknownData00_2[0x20];                                      // 0x0000   (0x0020)  MISSED
};

/// Struct /Script/AdvancedSessions.BPFriendPresenceInfo
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FBPFriendPresenceInfo
{ 
	bool                                               bIsOnline;                                                  // 0x0000   (0x0001)  
	bool                                               bIsPlaying;                                                 // 0x0001   (0x0001)  
	bool                                               bIsPlayingThisGame;                                         // 0x0002   (0x0001)  
	bool                                               bIsJoinable;                                                // 0x0003   (0x0001)  
	bool                                               bHasVoiceSupport;                                           // 0x0004   (0x0001)  
	EBPOnlinePresenceState                             PresenceState;                                              // 0x0005   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0006   (0x0002)  MISSED
	FString                                            StatusString;                                               // 0x0008   (0x0010)  
};

/// Struct /Script/AdvancedSessions.BPFriendInfo
/// Size: 0x0068 (104 bytes) (0x000000 - 0x000068) align 8 MaxSize: 0x0068
struct FBPFriendInfo
{ 
	FString                                            DisplayName;                                                // 0x0000   (0x0010)  
	FString                                            RealName;                                                   // 0x0010   (0x0010)  
	EBPOnlinePresenceState                             OnlineState;                                                // 0x0020   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0021   (0x0007)  MISSED
	FBPUniqueNetId                                     UniqueNetId;                                                // 0x0028   (0x0020)  
	bool                                               bIsPlayingSameGame;                                         // 0x0048   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0049   (0x0007)  MISSED
	FBPFriendPresenceInfo                              PresenceInfo;                                               // 0x0050   (0x0018)  
};

/// Struct /Script/AdvancedSessions.BPOnlineUser
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FBPOnlineUser
{ 
	FBPUniqueNetId                                     UniqueNetId;                                                // 0x0000   (0x0020)  
	FString                                            DisplayName;                                                // 0x0020   (0x0010)  
	FString                                            RealName;                                                   // 0x0030   (0x0010)  
};

/// Struct /Script/AdvancedSessions.BPOnlineRecentPlayer
/// Size: 0x0050 (80 bytes) (0x000040 - 0x000050) align 8 MaxSize: 0x0050
struct FBPOnlineRecentPlayer : FBPOnlineUser
{ 
	FString                                            LastSeen;                                                   // 0x0040   (0x0010)  
};

/// Struct /Script/AdvancedSessions.BPUserOnlineAccount
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FBPUserOnlineAccount
{ 
	unsigned char                                      UnknownData00_2[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/AdvancedSessions.SessionPropertyKeyPair
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FSessionPropertyKeyPair
{ 
	unsigned char                                      UnknownData00_2[0x28];                                      // 0x0000   (0x0028)  MISSED
};

/// Struct /Script/AdvancedSessions.SessionsSearchSetting
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FSessionsSearchSetting
{ 
	unsigned char                                      UnknownData00_2[0x30];                                      // 0x0000   (0x0030)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UAdvancedExternalUILibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UAdvancedFriendsGameInstance) == 0x0248); // 584 bytes (0x0001C0 - 0x000248)
static_assert(sizeof(UAdvancedFriendsInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UAdvancedFriendsLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(AAdvancedGameSession) == 0x0320); // 800 bytes (0x0002D0 - 0x000320)
static_assert(sizeof(UAdvancedIdentityLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UAdvancedSessionsLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UAdvancedVoiceLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UAutoLoginUserCallbackProxy) == 0x0078); // 120 bytes (0x000030 - 0x000078)
static_assert(sizeof(UCancelFindSessionsCallbackProxy) == 0x0078); // 120 bytes (0x000030 - 0x000078)
static_assert(sizeof(UCreateSessionCallbackProxyAdvanced) == 0x00B8); // 184 bytes (0x000030 - 0x0000B8)
static_assert(sizeof(UEndSessionCallbackProxy) == 0x0078); // 120 bytes (0x000030 - 0x000078)
static_assert(sizeof(UFindFriendSessionCallbackProxy) == 0x0098); // 152 bytes (0x000030 - 0x000098)
static_assert(sizeof(UFindSessionsCallbackProxyAdvanced) == 0x00D8); // 216 bytes (0x000030 - 0x0000D8)
static_assert(sizeof(UGetFriendsCallbackProxy) == 0x0070); // 112 bytes (0x000030 - 0x000070)
static_assert(sizeof(UGetRecentPlayersCallbackProxy) == 0x0090); // 144 bytes (0x000030 - 0x000090)
static_assert(sizeof(UGetUserPrivilegeCallbackProxy) == 0x0080); // 128 bytes (0x000030 - 0x000080)
static_assert(sizeof(ULoginUserCallbackProxy) == 0x00A8); // 168 bytes (0x000030 - 0x0000A8)
static_assert(sizeof(ULogoutUserCallbackProxy) == 0x0078); // 120 bytes (0x000030 - 0x000078)
static_assert(sizeof(USendFriendInviteCallbackProxy) == 0x0090); // 144 bytes (0x000030 - 0x000090)
static_assert(sizeof(UStartSessionCallbackProxyAdvanced) == 0x0070); // 112 bytes (0x000030 - 0x000070)
static_assert(sizeof(UUpdateSessionCallbackProxyAdvanced) == 0x0098); // 152 bytes (0x000030 - 0x000098)
static_assert(sizeof(FBPUniqueNetId) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FBPFriendPresenceInfo) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FBPFriendInfo) == 0x0068); // 104 bytes (0x000000 - 0x000068)
static_assert(sizeof(FBPOnlineUser) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FBPOnlineRecentPlayer) == 0x0050); // 80 bytes (0x000040 - 0x000050)
static_assert(sizeof(FBPUserOnlineAccount) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FSessionPropertyKeyPair) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FSessionsSearchSetting) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(offsetof(AAdvancedGameSession, BanList) == 0x02D0);
static_assert(offsetof(FBPFriendPresenceInfo, PresenceState) == 0x0005);
static_assert(offsetof(FBPFriendPresenceInfo, StatusString) == 0x0008);
static_assert(offsetof(FBPFriendInfo, DisplayName) == 0x0000);
static_assert(offsetof(FBPFriendInfo, RealName) == 0x0010);
static_assert(offsetof(FBPFriendInfo, OnlineState) == 0x0020);
static_assert(offsetof(FBPFriendInfo, UniqueNetId) == 0x0028);
static_assert(offsetof(FBPFriendInfo, PresenceInfo) == 0x0050);
static_assert(offsetof(FBPOnlineUser, UniqueNetId) == 0x0000);
static_assert(offsetof(FBPOnlineUser, DisplayName) == 0x0020);
static_assert(offsetof(FBPOnlineUser, RealName) == 0x0030);
static_assert(offsetof(FBPOnlineRecentPlayer, LastSeen) == 0x0040);
