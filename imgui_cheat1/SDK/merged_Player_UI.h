
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: AdvancedSessions
/// dependency: BETGame
/// dependency: CommonUI
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: EnhancedInput
/// dependency: GameplayTags
/// dependency: MediaAssets
/// dependency: OnlineSubsystemUtils
/// dependency: Slate
/// dependency: SlateCore
/// dependency: UMG

#pragma pack(push, 0x1)

/// Class /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C
/// Size: 0x0325 (805 bytes) (0x000300 - 0x000325) align 8 MaxSize: 0x0325
class UBP_BETGameInstance_C : public UBETGameInstance
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0300   (0x0008)  
	class UAudioComponent*                             StaticSound;                                                // 0x0308   (0x0008)  
	class UW_EndMatchScreen_C*                         EndMatchWidget;                                             // 0x0310   (0x0008)  
	bool                                               bHasShownWinScreen;                                         // 0x0318   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0319   (0x0003)  MISSED
	FName                                              SelectedLevel;                                              // 0x031C   (0x0008)  
	bool                                               bFirstLaunch;                                               // 0x0324   (0x0001)  


	/// Functions
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.LoadSoundSettings
	// void LoadSoundSettings(class UBETGameUserSettings* Settings);                                                            // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnFailure_5E194C1242B056A32C62399993721E54
	// void OnFailure_5E194C1242B056A32C62399993721E54();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSuccess_5E194C1242B056A32C62399993721E54
	// void OnSuccess_5E194C1242B056A32C62399993721E54();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnFailure_BBFBE1BA428374074A1DD497A634FE60
	// void OnFailure_BBFBE1BA428374074A1DD497A634FE60();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSuccess_BBFBE1BA428374074A1DD497A634FE60
	// void OnSuccess_BBFBE1BA428374074A1DD497A634FE60();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnFailure_1ED9B51F40A74BBD776F1EA6AF779760
	// void OnFailure_1ED9B51F40A74BBD776F1EA6AF779760();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSuccess_1ED9B51F40A74BBD776F1EA6AF779760
	// void OnSuccess_1ED9B51F40A74BBD776F1EA6AF779760();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnFailure_48FAECBC472B511CA0218EB2A78B587C
	// void OnFailure_48FAECBC472B511CA0218EB2A78B587C();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSuccess_48FAECBC472B511CA0218EB2A78B587C
	// void OnSuccess_48FAECBC472B511CA0218EB2A78B587C();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnFailure_FF1F9CE7499011BB59CE9EBD4FBC0644
	// void OnFailure_FF1F9CE7499011BB59CE9EBD4FBC0644(FName WrittenAchievementName, float WrittenProgress, int32_t WrittenUserTag); // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSuccess_FF1F9CE7499011BB59CE9EBD4FBC0644
	// void OnSuccess_FF1F9CE7499011BB59CE9EBD4FBC0644(FName WrittenAchievementName, float WrittenProgress, int32_t WrittenUserTag); // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnWriteFailure_FF1F9CE7499011BB59CE9EBD4FBC0644
	// void OnWriteFailure_FF1F9CE7499011BB59CE9EBD4FBC0644(FString WrittenAchievementName, float WrittenProgress, int32_t WrittenUserTag); // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnWriteSuccess_FF1F9CE7499011BB59CE9EBD4FBC0644
	// void OnWriteSuccess_FF1F9CE7499011BB59CE9EBD4FBC0644(FString WrittenAchievementName, float WrittenProgress, int32_t WrittenUserTag); // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnFailure_0AC8F7E64E1FB065B55EB288F90A3597
	// void OnFailure_0AC8F7E64E1FB065B55EB288F90A3597(FName WrittenAchievementName, float WrittenProgress, int32_t WrittenUserTag); // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSuccess_0AC8F7E64E1FB065B55EB288F90A3597
	// void OnSuccess_0AC8F7E64E1FB065B55EB288F90A3597(FName WrittenAchievementName, float WrittenProgress, int32_t WrittenUserTag); // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnWriteFailure_0AC8F7E64E1FB065B55EB288F90A3597
	// void OnWriteFailure_0AC8F7E64E1FB065B55EB288F90A3597(FString WrittenAchievementName, float WrittenProgress, int32_t WrittenUserTag); // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnWriteSuccess_0AC8F7E64E1FB065B55EB288F90A3597
	// void OnWriteSuccess_0AC8F7E64E1FB065B55EB288F90A3597(FString WrittenAchievementName, float WrittenProgress, int32_t WrittenUserTag); // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnFailure_B4FE779646219A2A7AABE39A8B35F73A
	// void OnFailure_B4FE779646219A2A7AABE39A8B35F73A();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSuccess_B4FE779646219A2A7AABE39A8B35F73A
	// void OnSuccess_B4FE779646219A2A7AABE39A8B35F73A();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnFailure_6270F2DE482ED82A9DFE4E922011A0E3
	// void OnFailure_6270F2DE482ED82A9DFE4E922011A0E3();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSuccess_6270F2DE482ED82A9DFE4E922011A0E3
	// void OnSuccess_6270F2DE482ED82A9DFE4E922011A0E3();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.ChangeSessionState
	// void ChangeSessionState(bool bStarted, class APlayerController* PlayerController);                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.WinScreen
	// void WinScreen(FBETEndingPathData EndingPathData);                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.PrintSessionStatus
	// void PrintSessionStatus();                                                                                               // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.UnlockLevelAchievement
	// void UnlockLevelAchievement(FGameplayTag& LevelTag);                                                                     // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.ReceiveInit
	// void ReceiveInit();                                                                                                      // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnHUDInitialized_Event
	// void OnHUDInitialized_Event();                                                                                           // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.OnSessionInviteAccepted
	// void OnSessionInviteAccepted(bool bWasSuccessful, int32_t ControllerId, FString UserIdString, FBlueprintSessionResult& InviteResult); // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Game/Player/Blueprints/BP_BETGameInstance.BP_BETGameInstance_C.ExecuteUbergraph_BP_BETGameInstance
	// void ExecuteUbergraph_BP_BETGameInstance(int32_t EntryPoint);                                                            // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/Player/Features/Equipment/LIDARCamera/UI/BPW_ProgressBarTick.BPW_ProgressBarTick_C
/// Size: 0x02D9 (729 bytes) (0x0002D0 - 0x0002D9) align 8 MaxSize: 0x02D9
class UBPW_ProgressBarTick_C : public UUserWidget
{ 
public:
	class UBETTextBase_C*                              BETTextBase_C;                                              // 0x02D0   (0x0008)  
	bool                                               Active;                                                     // 0x02D8   (0x0001)  


	/// Functions
	// Function /Game/Player/Features/Equipment/LIDARCamera/UI/BPW_ProgressBarTick.BPW_ProgressBarTick_C.GetText
	// FText GetText();                                                                                                         // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
};

/// Class /Game/Player/Features/Equipment/LIDARCamera/UI/BPW_TMUXProgressBar.BPW_TMUXProgressBar_C
/// Size: 0x0310 (784 bytes) (0x0002D0 - 0x000310) align 8 MaxSize: 0x0310
class UBPW_TMUXProgressBar_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UBETTextBase_C*                              End;                                                        // 0x02D8   (0x0008)  
	class UHorizontalBox*                              ProggressBar;                                               // 0x02E0   (0x0008)  
	class UBETTextBase_C*                              TitleText;                                                  // 0x02E8   (0x0008)  
	int32_t                                            BarSize;                                                    // 0x02F0   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x02F4   (0x0004)  MISSED
	double                                             ProgressAmount;                                             // 0x02F8   (0x0008)  
	FText                                              Title;                                                      // 0x0300   (0x0018)  


	/// Functions
	// Function /Game/Player/Features/Equipment/LIDARCamera/UI/BPW_TMUXProgressBar.BPW_TMUXProgressBar_C.SetProgressBar
	// void SetProgressBar(double NewProgress);                                                                                 // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/Player/Features/Equipment/LIDARCamera/UI/BPW_TMUXProgressBar.BPW_TMUXProgressBar_C.GetEndColorAndOpacity
	// FSlateColor GetEndColorAndOpacity();                                                                                     // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/Player/Features/Equipment/LIDARCamera/UI/BPW_TMUXProgressBar.BPW_TMUXProgressBar_C.GetTitle
	// void GetTitle();                                                                                                         // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/Player/Features/Equipment/LIDARCamera/UI/BPW_TMUXProgressBar.BPW_TMUXProgressBar_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/Player/Features/Equipment/LIDARCamera/UI/BPW_TMUXProgressBar.BPW_TMUXProgressBar_C.ExecuteUbergraph_BPW_TMUXProgressBar
	// void ExecuteUbergraph_BPW_TMUXProgressBar(int32_t EntryPoint);                                                           // [0x14c8bd0] Final                
};

/// Class /Game/UI/EndScreens/W_EndMatchScreen.W_EndMatchScreen_C
/// Size: 0x02E8 (744 bytes) (0x0002D0 - 0x0002E8) align 8 MaxSize: 0x02E8
class UW_EndMatchScreen_C : public UUserWidget
{ 
public:
	class UImage*                                      BlueBack;                                                   // 0x02D0   (0x0008)  
	class UVerticalBox*                                MainMode;                                                   // 0x02D8   (0x0008)  
	class UMediaPlayer*                                GlitchPlayer;                                               // 0x02E0   (0x0008)  
};

/// Class /Game/UI/Lobby/Core/BETTextBase.BETTextBase_C
/// Size: 0x0330 (816 bytes) (0x000328 - 0x000330) align 16 MaxSize: 0x0330
class UBETTextBase_C : public UTextBlock
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0328   (0x0008)  MISSED
};

/// Class /Game/UI/Settings/WBP_LanguageRow.WBP_LanguageRow_C
/// Size: 0x0330 (816 bytes) (0x0002D0 - 0x000330) align 8 MaxSize: 0x0330
class UWBP_LanguageRow_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UImage*                                      BlueBack;                                                   // 0x02D8   (0x0008)  
	class UImage*                                      Image;                                                      // 0x02E0   (0x0008)  
	class UBETTextBase_C*                              SaveSlotNameText;                                           // 0x02E8   (0x0008)  
	class UButton*                                     SelectLangButton;                                           // 0x02F0   (0x0008)  
	FLanguageDefinition                                LanguageStruct;                                             // 0x02F8   (0x0038)  


	/// Functions
	// Function /Game/UI/Settings/WBP_LanguageRow.WBP_LanguageRow_C.Get_BlueBack_ColorAndOpacity
	// FLinearColor Get_BlueBack_ColorAndOpacity();                                                                             // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/WBP_LanguageRow.WBP_LanguageRow_C.Get_SaveSlotNameText_Text
	// FText Get_SaveSlotNameText_Text();                                                                                       // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/WBP_LanguageRow.WBP_LanguageRow_C.Get_LangRow_ColorAndOpacity
	// FSlateColor Get_LangRow_ColorAndOpacity();                                                                               // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/WBP_LanguageRow.WBP_LanguageRow_C.AreWeSelected
	// void AreWeSelected(bool& bSelected);                                                                                     // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/WBP_LanguageRow.WBP_LanguageRow_C.Get_BlueBack_Visibility
	// ESlateVisibility Get_BlueBack_Visibility();                                                                              // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/WBP_LanguageRow.WBP_LanguageRow_C.BndEvt__WBP_SaveSlot_SelectSaveButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_SaveSlot_SelectSaveButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();       // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/WBP_LanguageRow.WBP_LanguageRow_C.ExecuteUbergraph_WBP_LanguageRow
	// void ExecuteUbergraph_WBP_LanguageRow(int32_t EntryPoint);                                                               // [0x14c8bd0] Final                
};

/// Class /Game/UI/Settings/BPW_LanguageSettings.BPW_LanguageSettings_C
/// Size: 0x0340 (832 bytes) (0x000308 - 0x000340) align 8 MaxSize: 0x0340
class UBPW_LanguageSettings_C : public USettingsWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0308   (0x0008)  
	class UCommonHierarchicalScrollBox*                CommonHierarchicalScrollBox;                                // 0x0310   (0x0008)  
	TWeakObjectPtr<class ULanguageDefinitions*>        LanguageDefinitions;                                        // 0x0318   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0320   (0x0020)  MISSED


	/// Functions
	// Function /Game/UI/Settings/BPW_LanguageSettings.BPW_LanguageSettings_C.OnLoaded_B7CFCB724F8487D8D267E8A1213E479D
	// void OnLoaded_B7CFCB724F8487D8D267E8A1213E479D(class UObject* Loaded);                                                   // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/BPW_LanguageSettings.BPW_LanguageSettings_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BPW_LanguageSettings.BPW_LanguageSettings_C.ExecuteUbergraph_BPW_LanguageSettings
	// void ExecuteUbergraph_BPW_LanguageSettings(int32_t EntryPoint);                                                          // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/BPW_SettingsRow.BPW_SettingsRow_C
/// Size: 0x0328 (808 bytes) (0x0002F8 - 0x000328) align 8 MaxSize: 0x0328
class UBPW_SettingsRow_C : public UCommonUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02F8   (0x0008)  
	class UImage*                                      Background;                                                 // 0x0300   (0x0008)  
	class UNamedSlot*                                  SettingControlSlot;                                         // 0x0308   (0x0008)  
	class UTextBlock*                                  SettingTitleText;                                           // 0x0310   (0x0008)  
	FText                                              SettingsTitle;                                              // 0x0318   (0x0018)  


	/// Functions
	// Function /Game/UI/Settings/BPW_SettingsRow.BPW_SettingsRow_C.PreConstruct
	// void PreConstruct(bool IsDesignTime);                                                                                    // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BPW_SettingsRow.BPW_SettingsRow_C.ExecuteUbergraph_BPW_SettingsRow
	// void ExecuteUbergraph_BPW_SettingsRow(int32_t EntryPoint);                                                               // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/Multiplayer/W_PlayerName.W_PlayerName_C
/// Size: 0x0338 (824 bytes) (0x0002D0 - 0x000338) align 8 MaxSize: 0x0338
class UW_PlayerName_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow;                                            // 0x02D8   (0x0008)  
	class UButton*                                     KickPlayerButton;                                           // 0x02E0   (0x0008)  
	FBPUniqueNetId                                     BpNetID;                                                    // 0x02E8   (0x0020)  
	FUniqueNetIdRepl                                   NetID;                                                      // 0x0308   (0x0030)  


	/// Functions
	// Function /Game/UI/Lobby/Multiplayer/W_PlayerName.W_PlayerName_C.Get_KickPlayerButton_Visibility
	// ESlateVisibility Get_KickPlayerButton_Visibility();                                                                      // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/Multiplayer/W_PlayerName.W_PlayerName_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/W_PlayerName.W_PlayerName_C.BndEvt__W_PlayerName_KickPlayerButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_PlayerName_KickPlayerButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();       // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/Multiplayer/W_PlayerName.W_PlayerName_C.ExecuteUbergraph_W_PlayerName
	// void ExecuteUbergraph_W_PlayerName(int32_t EntryPoint);                                                                  // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Lobby/Multiplayer/WBP_LobbyPlayers.WBP_LobbyPlayers_C
/// Size: 0x0330 (816 bytes) (0x0002D0 - 0x000330) align 8 MaxSize: 0x0330
class UWBP_LobbyPlayers_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UVerticalBox*                                VerticalBox;                                                // 0x02D8   (0x0008)  
	SDK_UNDEFINED(80,799) /* TSet<FUniqueNetIdRepl> */ __um(LobbyPlayers);                                         // 0x02E0   (0x0050)  


	/// Functions
	// Function /Game/UI/Lobby/Multiplayer/WBP_LobbyPlayers.WBP_LobbyPlayers_C.CheckForInactivePlayers
	// void CheckForInactivePlayers();                                                                                          // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_LobbyPlayers.WBP_LobbyPlayers_C.Tick
	// void Tick(FGeometry MyGeometry, float InDeltaTime);                                                                      // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_LobbyPlayers.WBP_LobbyPlayers_C.ExecuteUbergraph_WBP_LobbyPlayers
	// void ExecuteUbergraph_WBP_LobbyPlayers(int32_t EntryPoint);                                                              // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Shared/WBP_Multiplayer_Settings.WBP_Multiplayer_Settings_C
/// Size: 0x0320 (800 bytes) (0x0002D0 - 0x000320) align 8 MaxSize: 0x0320
class UWBP_Multiplayer_Settings_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow;                                            // 0x02D8   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow0;                                           // 0x02E0   (0x0008)  
	class UButton*                                     MP_;                                                        // 0x02E8   (0x0008)  
	class UButton*                                     MP_1;                                                       // 0x02F0   (0x0008)  
	class UButton*                                     PL_;                                                        // 0x02F8   (0x0008)  
	class UButton*                                     PL_2;                                                       // 0x0300   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x0308   (0x0008)  
	class UTextBlock*                                  TextBlock3;                                                 // 0x0310   (0x0008)  
	bool                                               bPrivateLobby;                                              // 0x0318   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0319   (0x0003)  MISSED
	int32_t                                            MaxPlayers;                                                 // 0x031C   (0x0004)  


	/// Functions
	// Function /Game/UI/Shared/WBP_Multiplayer_Settings.WBP_Multiplayer_Settings_C.GetText
	// FText GetText();                                                                                                         // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Shared/WBP_Multiplayer_Settings.WBP_Multiplayer_Settings_C.BndEvt__WBP_Multiplayer_Settings_PL-_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_Multiplayer_Settings_PL__K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();        // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Shared/WBP_Multiplayer_Settings.WBP_Multiplayer_Settings_C.BndEvt__WBP_Multiplayer_Settings_PL+_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_Multiplayer_Settings_PL__K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();        // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Shared/WBP_Multiplayer_Settings.WBP_Multiplayer_Settings_C.BndEvt__WBP_Multiplayer_Settings_MP+_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_Multiplayer_Settings_MP__K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();        // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Shared/WBP_Multiplayer_Settings.WBP_Multiplayer_Settings_C.BndEvt__WBP_Multiplayer_Settings_MP-_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_Multiplayer_Settings_MP__K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();        // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Shared/WBP_Multiplayer_Settings.WBP_Multiplayer_Settings_C.ExecuteUbergraph_WBP_Multiplayer_Settings
	// void ExecuteUbergraph_WBP_Multiplayer_Settings(int32_t EntryPoint);                                                      // [0x14c8bd0] Final                
};

/// Class /Game/UI/Settings/BPW_AudioInputOption.BPW_AudioInputOption_C
/// Size: 0x0318 (792 bytes) (0x0002F8 - 0x000318) align 8 MaxSize: 0x0318
class UBPW_AudioInputOption_C : public UCommonUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02F8   (0x0008)  
	class UBETTextBase_C*                              Text;                                                       // 0x0300   (0x0008)  
	FText                                              InText;                                                     // 0x0308   (0x0018)  


	/// Functions
	// Function /Game/UI/Settings/BPW_AudioInputOption.BPW_AudioInputOption_C.TrimText
	// void TrimText(int32_t MaxLength);                                                                                        // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/BPW_AudioInputOption.BPW_AudioInputOption_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BPW_AudioInputOption.BPW_AudioInputOption_C.ExecuteUbergraph_BPW_AudioInputOption
	// void ExecuteUbergraph_BPW_AudioInputOption(int32_t EntryPoint);                                                          // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/CreateGame/Saves/BPI_DifficultySelect.BPI_DifficultySelect_C
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBPI_DifficultySelect_C : public UInterface
{ 
public:


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/Saves/BPI_DifficultySelect.BPI_DifficultySelect_C.SetSelectedDifficulty
	// void SetSelectedDifficulty(FGameplayTag NewDifficulty);                                                                  // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/BPI_DifficultySelect.BPI_DifficultySelect_C.GetSelectedDifficulty
	// void GetSelectedDifficulty(FGameplayTag& Difficulty);                                                                    // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const 
};

/// Class /Game/UI/Lobby/Multiplayer/WBP_Signal.WBP_Signal_C
/// Size: 0x0310 (784 bytes) (0x0002D0 - 0x000310) align 8 MaxSize: 0x0310
class UWBP_Signal_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UImage*                                      _0;                                                         // 0x02D8   (0x0008)  
	class UImage*                                      _1;                                                         // 0x02E0   (0x0008)  
	class UImage*                                      _2;                                                         // 0x02E8   (0x0008)  
	class UImage*                                      _3;                                                         // 0x02F0   (0x0008)  
	class UImage*                                      _4;                                                         // 0x02F8   (0x0008)  
	TArray<class UImage*>                              Icons;                                                      // 0x0300   (0x0010)  


	/// Functions
	// Function /Game/UI/Lobby/Multiplayer/WBP_Signal.WBP_Signal_C.SetConnectionLevel
	// void SetConnectionLevel(int32_t ConnectionLevel);                                                                        // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_Signal.WBP_Signal_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_Signal.WBP_Signal_C.ExecuteUbergraph_WBP_Signal
	// void ExecuteUbergraph_WBP_Signal(int32_t EntryPoint);                                                                    // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Lobby/W_ErrorScreen.W_ErrorScreen_C
/// Size: 0x02F0 (752 bytes) (0x0002D0 - 0x0002F0) align 8 MaxSize: 0x02F0
class UW_ErrorScreen_C : public UUserWidget
{ 
public:
	class UVerticalBox*                                MainMode;                                                   // 0x02D0   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x02D8   (0x0008)  
	FText                                              ErrorText;                                                  // 0x02E0   (0x0018)  
};

/// Class /Game/UI/HUD/WBP_MenuWidget.WBP_MenuWidget_C
/// Size: 0x02E0 (736 bytes) (0x0002D0 - 0x0002E0) align 8 MaxSize: 0x02E0
class UWBP_MenuWidget_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UBETTextBase_C*                              VersionText;                                                // 0x02D8   (0x0008)  


	/// Functions
	// Function /Game/UI/HUD/WBP_MenuWidget.WBP_MenuWidget_C.PreConstruct
	// void PreConstruct(bool IsDesignTime);                                                                                    // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/HUD/WBP_MenuWidget.WBP_MenuWidget_C.ExecuteUbergraph_WBP_MenuWidget
	// void ExecuteUbergraph_WBP_MenuWidget(int32_t EntryPoint);                                                                // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Lobby/CreateGame/Saves/WBP_CreateSave.WBP_CreateSave_C
/// Size: 0x0328 (808 bytes) (0x0002F8 - 0x000328) align 8 MaxSize: 0x0328
class UWBP_CreateSave_C : public UCreateSaveWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02F8   (0x0008)  
	class UImage*                                      BlueBack;                                                   // 0x0300   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x0308   (0x0008)  
	class UWBP_MenuWidget_C*                           WBP_GameVersion;                                            // 0x0310   (0x0008)  
	FText                                              CreateGameHint;                                             // 0x0318   (0x0018)  


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_CreateSave.WBP_CreateSave_C.GetColorAndOpacity
	// FSlateColor GetColorAndOpacity();                                                                                        // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_CreateSave.WBP_CreateSave_C.GetbIsEnabled
	// bool GetbIsEnabled();                                                                                                    // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_CreateSave.WBP_CreateSave_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_CreateSave.WBP_CreateSave_C.ExecuteUbergraph_WBP_CreateSave
	// void ExecuteUbergraph_WBP_CreateSave(int32_t EntryPoint);                                                                // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C
/// Size: 0x0358 (856 bytes) (0x000338 - 0x000358) align 8 MaxSize: 0x0358
class UWBP_SaveSlot_C : public USaveSlotWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0338   (0x0008)  
	class UImage*                                      BlueBack;                                                   // 0x0340   (0x0008)  
	class UImage*                                      BlueBack0;                                                  // 0x0348   (0x0008)  
	class UImage*                                      Image;                                                      // 0x0350   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.GetVisibility
	// ESlateVisibility GetVisibility();                                                                                        // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.Get_SaveSlotDifficultyText_ColorAndOpacity
	// FSlateColor Get_SaveSlotDifficultyText_ColorAndOpacity();                                                                // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.Get_SaveSlotLevelText_Text
	// void Get_SaveSlotLevelText_Text();                                                                                       // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.Get_SaveSlotNameText_ColorAndOpacity
	// FSlateColor Get_SaveSlotNameText_ColorAndOpacity();                                                                      // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.AreWeSelected
	// void AreWeSelected(bool& bSelected);                                                                                     // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.Get_BlueBack_Visibility
	// ESlateVisibility Get_BlueBack_Visibility();                                                                              // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.BndEvt__WBP_SaveSlot_DeleteSaveButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_SaveSlot_DeleteSaveButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();       // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.BndEvt__WBP_SaveSlot_SelectSaveButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_SaveSlot_SelectSaveButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();       // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SaveSlot.WBP_SaveSlot_C.ExecuteUbergraph_WBP_SaveSlot
	// void ExecuteUbergraph_WBP_SaveSlot(int32_t EntryPoint);                                                                  // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/JoinGame/WBP_PlayerCount.WBP_PlayerCount_C
/// Size: 0x0340 (832 bytes) (0x000340 - 0x000340) align 8 MaxSize: 0x0340
class UWBP_PlayerCount_C : public UBETPlayerCountWidget
{ 
public:
};

/// Class /Game/UI/Lobby/SplashScreen/W_Warning.W_Warning_C
/// Size: 0x02F8 (760 bytes) (0x0002D0 - 0x0002F8) align 8 MaxSize: 0x02F8
class UW_Warning_C : public UUserWidget
{ 
public:
	class UImage*                                      BlueBack;                                                   // 0x02D0   (0x0008)  
	class UButton*                                     Exit;                                                       // 0x02D8   (0x0008)  
	class UVerticalBox*                                MainMode;                                                   // 0x02E0   (0x0008)  
	class UButton*                                     Settings;                                                   // 0x02E8   (0x0008)  
	class UButton*                                     Start;                                                      // 0x02F0   (0x0008)  
};

/// Class /Game/UI/Lobby/W_LoadingScreen.W_LoadingScreen_C
/// Size: 0x02F8 (760 bytes) (0x0002D0 - 0x0002F8) align 8 MaxSize: 0x02F8
class UW_LoadingScreen_C : public UUserWidget
{ 
public:
	class UImage*                                      BlueBack;                                                   // 0x02D0   (0x0008)  
	class UVerticalBox*                                MainMode;                                                   // 0x02D8   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x02E0   (0x0008)  
	FText                                              LoadingLevelName;                                           // 0x02E8   (0x0018)  


	/// Functions
	// Function /Game/UI/Lobby/W_LoadingScreen.W_LoadingScreen_C.GetText
	// FText GetText();                                                                                                         // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
};

/// Class /Game/UI/Lobby/SplashScreen/W_Notice.W_Notice_C
/// Size: 0x0300 (768 bytes) (0x0002D0 - 0x000300) align 8 MaxSize: 0x0300
class UW_Notice_C : public UUserWidget
{ 
public:
	class UImage*                                      BlueBack;                                                   // 0x02D0   (0x0008)  
	class UButton*                                     Exit;                                                       // 0x02D8   (0x0008)  
	class UVerticalBox*                                MainMode;                                                   // 0x02E0   (0x0008)  
	class UWidgetSwitcher*                             MenuSwitcher;                                               // 0x02E8   (0x0008)  
	class UButton*                                     Settings;                                                   // 0x02F0   (0x0008)  
	class UButton*                                     Start;                                                      // 0x02F8   (0x0008)  
};

/// Class /Game/UI/Lobby/CreateGame/Saves/WBP_Difficulty_Detail_Bullet.WBP_Difficulty_Detail_Bullet_C
/// Size: 0x02E8 (744 bytes) (0x0002D0 - 0x0002E8) align 8 MaxSize: 0x02E8
class UWBP_Difficulty_Detail_Bullet_C : public UUserWidget
{ 
public:
	class UBETTextBase_C*                              BETTextBase_C;                                              // 0x02D0   (0x0008)  
	FText                                              Detail;                                                     // 0x02D8   (0x0018)  


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_Difficulty_Detail_Bullet.WBP_Difficulty_Detail_Bullet_C.GetDetail
	// FText GetDetail();                                                                                                       // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
};

/// Class /Game/UI/Lobby/SplashScreen/W_TriiodideSplash.W_TriiodideSplash_C
/// Size: 0x02E0 (736 bytes) (0x0002D0 - 0x0002E0) align 8 MaxSize: 0x02E0
class UW_TriiodideSplash_C : public UUserWidget
{ 
public:
	class UImage*                                      BlueBack;                                                   // 0x02D0   (0x0008)  
	class UImage*                                      BlueBack0;                                                  // 0x02D8   (0x0008)  
};

/// Class /Game/UI/Lobby/Core/BETButtonBase.BETButtonBase_C
/// Size: 0x0580 (1408 bytes) (0x000580 - 0x000580) align 16 MaxSize: 0x0580
class UBETButtonBase_C : public UButton
{ 
public:
};

/// Class /Game/UI/Shared/WBP_Multiplayer_PlayerList.WBP_Multiplayer_PlayerList_C
/// Size: 0x0318 (792 bytes) (0x0002D0 - 0x000318) align 8 MaxSize: 0x0318
class UWBP_Multiplayer_PlayerList_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UImage*                                      Image;                                                      // 0x02D8   (0x0008)  
	class UImage*                                      Image0;                                                     // 0x02E0   (0x0008)  
	class UBETButtonBase_C*                            InviteButton;                                               // 0x02E8   (0x0008)  
	class UBETTextBase_C*                              PlayAmountText;                                             // 0x02F0   (0x0008)  
	class UTextBlock*                                  PlayersText;                                                // 0x02F8   (0x0008)  
	class UTextBlock*                                  PlayersText1;                                               // 0x0300   (0x0008)  
	class UWBP_LobbyPlayers_C*                         WBP_LobbyPlayers;                                           // 0x0308   (0x0008)  
	double                                             NewVar;                                                     // 0x0310   (0x0008)  


	/// Functions
	// Function /Game/UI/Shared/WBP_Multiplayer_PlayerList.WBP_Multiplayer_PlayerList_C.PreConstruct
	// void PreConstruct(bool IsDesignTime);                                                                                    // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Shared/WBP_Multiplayer_PlayerList.WBP_Multiplayer_PlayerList_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Shared/WBP_Multiplayer_PlayerList.WBP_Multiplayer_PlayerList_C.Tick
	// void Tick(FGeometry MyGeometry, float InDeltaTime);                                                                      // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Shared/WBP_Multiplayer_PlayerList.WBP_Multiplayer_PlayerList_C.BndEvt__WBP_Multiplayer_PlayerList_InviteButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_Multiplayer_PlayerList_InviteButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Shared/WBP_Multiplayer_PlayerList.WBP_Multiplayer_PlayerList_C.ExecuteUbergraph_WBP_Multiplayer_PlayerList
	// void ExecuteUbergraph_WBP_Multiplayer_PlayerList(int32_t EntryPoint);                                                    // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/BPW_SettingsMenuButton.BPW_SettingsMenuButton_C
/// Size: 0x0328 (808 bytes) (0x0002F8 - 0x000328) align 8 MaxSize: 0x0328
class UBPW_SettingsMenuButton_C : public UCommonUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02F8   (0x0008)  
	class UImage*                                      Image;                                                      // 0x0300   (0x0008)  
	class UBETButtonBase_C*                            NAVBUTTON;                                                  // 0x0308   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x0310   (0x0008)  
	class USettingsWidget*                             Menu;                                                       // 0x0318   (0x0008)  
	class UWidgetSwitcher*                             MenuSwitcher;                                               // 0x0320   (0x0008)  


	/// Functions
	// Function /Game/UI/Settings/BPW_SettingsMenuButton.BPW_SettingsMenuButton_C.GetVisibility
	// ESlateVisibility GetVisibility();                                                                                        // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BPW_SettingsMenuButton.BPW_SettingsMenuButton_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BPW_SettingsMenuButton.BPW_SettingsMenuButton_C.BndEvt__BPW_SettingsMenuButton_NAVBUTTON_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BPW_SettingsMenuButton_NAVBUTTON_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();    // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BPW_SettingsMenuButton.BPW_SettingsMenuButton_C.ExecuteUbergraph_BPW_SettingsMenuButton
	// void ExecuteUbergraph_BPW_SettingsMenuButton(int32_t EntryPoint);                                                        // [0x14c8bd0] Final                
};

/// Class /Game/UI/Settings/BPW_SettingsMenu.BPW_SettingsMenu_C
/// Size: 0x0320 (800 bytes) (0x0002F8 - 0x000320) align 8 MaxSize: 0x0320
class UBPW_SettingsMenu_C : public UCommonUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02F8   (0x0008)  
	class UScrollBox*                                  ScrollBox;                                                  // 0x0300   (0x0008)  
	TArray<class USettingsWidget*>                     Menus;                                                      // 0x0308   (0x0010)  
	class UWidgetSwitcher*                             MenuSwitcher;                                               // 0x0318   (0x0008)  


	/// Functions
	// Function /Game/UI/Settings/BPW_SettingsMenu.BPW_SettingsMenu_C.InitOptions
	// void InitOptions();                                                                                                      // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/BPW_SettingsMenu.BPW_SettingsMenu_C.ExecuteUbergraph_BPW_SettingsMenu
	// void ExecuteUbergraph_BPW_SettingsMenu(int32_t EntryPoint);                                                              // [0x14c8bd0] Final                
};

/// Class /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C
/// Size: 0x0308 (776 bytes) (0x0002E0 - 0x000308) align 8 MaxSize: 0x0308
class UBPW_ExitMenu_C : public UExitMatchWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02E0   (0x0008)  
	class UBETButtonBase_C*                            BackButton;                                                 // 0x02E8   (0x0008)  
	class UVerticalBox*                                ExitMenu;                                                   // 0x02F0   (0x0008)  
	class UWidgetSwitcher*                             Switcher;                                                   // 0x02F8   (0x0008)  
	class UWidget*                                     BackWidget;                                                 // 0x0300   (0x0008)  


	/// Functions
	// Function /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C.OnFailure_4E942ACD479EE9D57DFE24B7AB5E90BE
	// void OnFailure_4E942ACD479EE9D57DFE24B7AB5E90BE();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C.OnSuccess_4E942ACD479EE9D57DFE24B7AB5E90BE
	// void OnSuccess_4E942ACD479EE9D57DFE24B7AB5E90BE();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C.Completed_39D221A740ED4AA2DDAF5AB3EFB96EFA
	// void Completed_39D221A740ED4AA2DDAF5AB3EFB96EFA(class USaveGame* SaveGame, bool bSuccess);                               // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C.BndEvt__BPW_ExitMenu_HubLevelButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BPW_ExitMenu_HubLevelButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();         // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C.BndEvt__BPW_ExitMenu_MainMenuButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BPW_ExitMenu_MainMenuButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();         // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C.BndEvt__BPW_ExitMenu_BackButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BPW_ExitMenu_BackButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();             // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C.NotifyWidgetActive
	// void NotifyWidgetActive();                                                                                               // [0x14c8bd0] Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/HUD/BPW_ExitMenu.BPW_ExitMenu_C.ExecuteUbergraph_BPW_ExitMenu
	// void ExecuteUbergraph_BPW_ExitMenu(int32_t EntryPoint);                                                                  // [0x14c8bd0] Final                
};

/// Class /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C
/// Size: 0x03D0 (976 bytes) (0x000338 - 0x0003D0) align 8 MaxSize: 0x03D0
class UBP_AudioSettingsWidget_C : public UAudioSettingsWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0338   (0x0008)  
	class USlider*                                     AmbientSlider;                                              // 0x0340   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow;                                            // 0x0348   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow0;                                           // 0x0350   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow1;                                           // 0x0358   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow2;                                           // 0x0360   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow3;                                           // 0x0368   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow4;                                           // 0x0370   (0x0008)  
	class UBPW_TMUXProgressBar_C*                      BPW_TMUXProgressBar;                                        // 0x0378   (0x0008)  
	class USlider*                                     EffectsSlider;                                              // 0x0380   (0x0008)  
	class UComboBoxKey*                                InputDeviceSelector;                                        // 0x0388   (0x0008)  
	class USlider*                                     MasterSlider;                                               // 0x0390   (0x0008)  
	class USlider*                                     MicSlider;                                                  // 0x0398   (0x0008)  
	class USlider*                                     MusicSlider;                                                // 0x03A0   (0x0008)  
	class UButton*                                     Quality_;                                                   // 0x03A8   (0x0008)  
	class UButton*                                     Quality_5;                                                  // 0x03B0   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Input;                                                  // 0x03B8   (0x0008)  
	class UBETButtonBase_C*                            SaveButton;                                                 // 0x03C0   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x03C8   (0x0008)  


	/// Functions
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.On_InputDeviceSelector_GenerateContentWidget
	// class UWidget* On_InputDeviceSelector_GenerateContentWidget(FName Item);                                                 // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.OnGenerateItemWidget
	// class UWidget* OnGenerateItemWidget(FName Item);                                                                         // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.IsPushToTalkEnabled
	// FText IsPushToTalkEnabled();                                                                                             // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__W_MainMenu_AmbientSlider_K2Node_ComponentBoundEvent_38_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_AmbientSlider_K2Node_ComponentBoundEvent_38_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__W_MainMenu_EffectsSlider_K2Node_ComponentBoundEvent_39_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_EffectsSlider_K2Node_ComponentBoundEvent_39_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__W_MainMenu_MusicSlider_K2Node_ComponentBoundEvent_40_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_MusicSlider_K2Node_ComponentBoundEvent_40_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__W_MainMenu_MasterSlider_K2Node_ComponentBoundEvent_41_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_MasterSlider_K2Node_ComponentBoundEvent_41_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__BP_AudioSettingsWidget_MicSlider_K2Node_ComponentBoundEvent_0_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__BP_AudioSettingsWidget_MicSlider_K2Node_ComponentBoundEvent_0_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__BP_AudioSettingsWidget_Quality+_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_AudioSettingsWidget_Quality__K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();     // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__BP_AudioSettingsWidget_Quality+_1_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_AudioSettingsWidget_Quality__1_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature();   // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__BP_AudioSettingsWidget_SaveButton_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_AudioSettingsWidget_SaveButton_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();   // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.OnAmplitudeChanged
	// void OnAmplitudeChanged(float Amplitude);                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__BP_AudioSettingsWidget_InputDeviceSelector_K2Node_ComponentBoundEvent_1_OnSelectionChangedEvent__DelegateSignature
	// void BndEvt__BP_AudioSettingsWidget_InputDeviceSelector_K2Node_ComponentBoundEvent_1_OnSelectionChangedEvent__DelegateSignature(FName SelectedItem, TEnumAsByte<ESelectInfo> SelectionType); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.OnAudioDevicesUpdated
	// void OnAudioDevicesUpdated();                                                                                            // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.BndEvt__BP_AudioSettingsWidget_InputDeviceSelector_K2Node_ComponentBoundEvent_2_OnOpeningEvent__DelegateSignature
	// void BndEvt__BP_AudioSettingsWidget_InputDeviceSelector_K2Node_ComponentBoundEvent_2_OnOpeningEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.OnObtaionDevices
	// void OnObtaionDevices(TArray<FAudioInputDeviceInfo>& AvailableDevices);                                                  // [0x14c8bd0] HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/BP_AudioSettingsWidget.BP_AudioSettingsWidget_C.ExecuteUbergraph_BP_AudioSettingsWidget
	// void ExecuteUbergraph_BP_AudioSettingsWidget(int32_t EntryPoint);                                                        // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C
/// Size: 0x0559 (1369 bytes) (0x000308 - 0x000559) align 8 MaxSize: 0x0559
class UBP_GraphicSettingsWidget_C : public USettingsWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0308   (0x0008)  
	class UBETTextBase_C*                              AdvancedArrow;                                              // 0x0310   (0x0008)  
	class UVerticalBox*                                AdvancedSettings;                                           // 0x0318   (0x0008)  
	class UBETButtonBase_C*                            AdvancedTab;                                                // 0x0320   (0x0008)  
	class UButton*                                     AntiAliasing_;                                              // 0x0328   (0x0008)  
	class UButton*                                     AntiAliasing_0;                                             // 0x0330   (0x0008)  
	class UBETButtonBase_C*                            ApplyButton;                                                // 0x0338   (0x0008)  
	class UBETButtonBase_C*                            AutoDetect;                                                 // 0x0340   (0x0008)  
	class UStackBox*                                   ButtonStackBox;                                             // 0x0348   (0x0008)  
	class UButton*                                     DLSS_;                                                      // 0x0350   (0x0008)  
	class UButton*                                     DLSS_1;                                                     // 0x0358   (0x0008)  
	class UHorizontalBox*                              Effects;                                                    // 0x0360   (0x0008)  
	class UButton*                                     EFFECTS_;                                                   // 0x0368   (0x0008)  
	class UButton*                                     EFFECTS_2;                                                  // 0x0370   (0x0008)  
	class UButton*                                     FRAMEGEN_;                                                  // 0x0378   (0x0008)  
	class UButton*                                     FRAMEGEN_3;                                                 // 0x0380   (0x0008)  
	class USlider*                                     FrameRateSlider;                                            // 0x0388   (0x0008)  
	class UButton*                                     FullscreenOff;                                              // 0x0390   (0x0008)  
	class UButton*                                     FullscreenOn;                                               // 0x0398   (0x0008)  
	class UButton*                                     HWRT_;                                                      // 0x03A0   (0x0008)  
	class UButton*                                     HWRT_4;                                                     // 0x03A8   (0x0008)  
	class UHorizontalBox*                              Lighting;                                                   // 0x03B0   (0x0008)  
	class UButton*                                     LIGHTING_;                                                  // 0x03B8   (0x0008)  
	class UButton*                                     LIGHTING_5;                                                 // 0x03C0   (0x0008)  
	class UButton*                                     MotionBlur_;                                                // 0x03C8   (0x0008)  
	class UButton*                                     MotionBlur_6;                                               // 0x03D0   (0x0008)  
	class UButton*                                     Processing_;                                                // 0x03D8   (0x0008)  
	class UButton*                                     Processing_7;                                               // 0x03E0   (0x0008)  
	class UButton*                                     Quality_;                                                   // 0x03E8   (0x0008)  
	class UButton*                                     Quality_8;                                                  // 0x03F0   (0x0008)  
	class UHorizontalBox*                              Reflections;                                                // 0x03F8   (0x0008)  
	class UButton*                                     REFLECTIONS_;                                               // 0x0400   (0x0008)  
	class UButton*                                     REFLECTIONS_9;                                              // 0x0408   (0x0008)  
	class USlider*                                     ResolutionScaleSlider;                                      // 0x0410   (0x0008)  
	class UComboBoxString*                             ResolutionSelector;                                         // 0x0418   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_AntiAliasing;                                           // 0x0420   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_DisplayRes;                                             // 0x0428   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_DLSS;                                                   // 0x0430   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Effects;                                                // 0x0438   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_FrameGen;                                               // 0x0440   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_FrameLimit;                                             // 0x0448   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_HWRT;                                                   // 0x0450   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Lighting;                                               // 0x0458   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_MotionBlur;                                             // 0x0460   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_PostProcessing;                                         // 0x0468   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Quality;                                                // 0x0470   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Refelctions;                                            // 0x0478   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_ResScale;                                               // 0x0480   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Shadows;                                                // 0x0488   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Textures;                                               // 0x0490   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_VSYNC;                                                  // 0x0498   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Window;                                                 // 0x04A0   (0x0008)  
	class UButton*                                     SHADOW_;                                                    // 0x04A8   (0x0008)  
	class UButton*                                     SHADOW_10;                                                  // 0x04B0   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x04B8   (0x0008)  
	class UTextBlock*                                  TextBlock11;                                                // 0x04C0   (0x0008)  
	class UTextBlock*                                  TextBlock12;                                                // 0x04C8   (0x0008)  
	class UTextBlock*                                  TextBlock13;                                                // 0x04D0   (0x0008)  
	class UTextBlock*                                  TextBlock14;                                                // 0x04D8   (0x0008)  
	class UTextBlock*                                  TextBlock15;                                                // 0x04E0   (0x0008)  
	class UTextBlock*                                  TextBlock16;                                                // 0x04E8   (0x0008)  
	class UTextBlock*                                  TextBlock17;                                                // 0x04F0   (0x0008)  
	class UTextBlock*                                  TextBlock18;                                                // 0x04F8   (0x0008)  
	class UTextBlock*                                  TextBlock19;                                                // 0x0500   (0x0008)  
	class UTextBlock*                                  TextBlock20;                                                // 0x0508   (0x0008)  
	class UTextBlock*                                  TextBlock21;                                                // 0x0510   (0x0008)  
	class UTextBlock*                                  TextBlock22;                                                // 0x0518   (0x0008)  
	class UTextBlock*                                  TextBlock23;                                                // 0x0520   (0x0008)  
	class UTextBlock*                                  TextBlock24;                                                // 0x0528   (0x0008)  
	class UTextBlock*                                  TextBlock25;                                                // 0x0530   (0x0008)  
	class UButton*                                     TEXTURE_;                                                   // 0x0538   (0x0008)  
	class UButton*                                     TEXTURE_26;                                                 // 0x0540   (0x0008)  
	class UButton*                                     VSYNC_;                                                     // 0x0548   (0x0008)  
	class UButton*                                     VSYNC_27;                                                   // 0x0550   (0x0008)  
	bool                                               bShowAdvancedSettings;                                      // 0x0558   (0x0001)  


	/// Functions
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetDLSS-SR
	// FText GetDLSS_SR();                                                                                                      // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetHWRT
	// FText GetHWRT();                                                                                                         // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetFrameGen
	// FText GetFrameGen();                                                                                                     // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetMotionBlur
	// FText GetMotionBlur();                                                                                                   // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetFullscreenMode
	// FText GetFullscreenMode();                                                                                               // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.Get_FrameRateSlider_Value
	// float Get_FrameRateSlider_Value();                                                                                       // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.FormatResolution
	// FString FormatResolution(int32_t Width, int32_t Height);                                                                 // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetResolutionScale
	// FText GetResolutionScale();                                                                                              // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.Get_ResolutionScaleSlider_Value
	// float Get_ResolutionScaleSlider_Value();                                                                                 // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetEffectQuality
	// FText GetEffectQuality();                                                                                                // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetReflectionQuality
	// FText GetReflectionQuality();                                                                                            // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetGI
	// FText GetGI();                                                                                                           // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetQualityName
	// FText GetQualityName(int32_t QualityNumber);                                                                             // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetVSYNC
	// FText GetVSYNC();                                                                                                        // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetTextureQuality
	// FText GetTextureQuality();                                                                                               // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetAntiAliasing
	// FText GetAntiAliasing();                                                                                                 // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetPostProcessing
	// FText GetPostProcessing();                                                                                               // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetShadowQuality
	// FText GetShadowQuality();                                                                                                // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetUniversalQuality
	// FText GetUniversalQuality();                                                                                             // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.GetFrameRate
	// FText GetFrameRate();                                                                                                    // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_TEXTURE+_K2Node_ComponentBoundEvent_27_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_TEXTURE__K2Node_ComponentBoundEvent_27_OnButtonClickedEvent__DelegateSignature();                // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_TEXTURE-_K2Node_ComponentBoundEvent_28_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_TEXTURE__K2Node_ComponentBoundEvent_28_OnButtonClickedEvent__DelegateSignature();                // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_VSYNC+_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_VSYNC__K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature();                  // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_VSYNC-_K2Node_ComponentBoundEvent_30_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_VSYNC__K2Node_ComponentBoundEvent_30_OnButtonClickedEvent__DelegateSignature();                  // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_SHADOW-_K2Node_ComponentBoundEvent_26_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_SHADOW__K2Node_ComponentBoundEvent_26_OnButtonClickedEvent__DelegateSignature();                 // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_SHADOW+_K2Node_ComponentBoundEvent_25_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_SHADOW__K2Node_ComponentBoundEvent_25_OnButtonClickedEvent__DelegateSignature();                 // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_Quality-_K2Node_ComponentBoundEvent_22_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_Quality__K2Node_ComponentBoundEvent_22_OnButtonClickedEvent__DelegateSignature();                // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_Processing+_K2Node_ComponentBoundEvent_42_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_Processing__K2Node_ComponentBoundEvent_42_OnButtonClickedEvent__DelegateSignature();             // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_Processing-_K2Node_ComponentBoundEvent_43_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_Processing__K2Node_ComponentBoundEvent_43_OnButtonClickedEvent__DelegateSignature();             // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_Quality+_K2Node_ComponentBoundEvent_21_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_Quality__K2Node_ComponentBoundEvent_21_OnButtonClickedEvent__DelegateSignature();                // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_AntiAliasing+_K2Node_ComponentBoundEvent_44_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_AntiAliasing__K2Node_ComponentBoundEvent_44_OnButtonClickedEvent__DelegateSignature();           // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__W_MainMenu_AntiAliasing-_K2Node_ComponentBoundEvent_45_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_AntiAliasing__K2Node_ComponentBoundEvent_45_OnButtonClickedEvent__DelegateSignature();           // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_ComboBoxString_143_K2Node_ComponentBoundEvent_0_OnSelectionChangedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_ComboBoxString_143_K2Node_ComponentBoundEvent_0_OnSelectionChangedEvent__DelegateSignature(FString SelectedItem, TEnumAsByte<ESelectInfo> SelectionType); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_LIGHTING-_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_LIGHTING__K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();  // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_LIGHTING+_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_LIGHTING__K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();  // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_REFLECTIONS-_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_REFLECTIONS__K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_REFLECTIONS+_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_REFLECTIONS__K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_EFFECTS+_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_EFFECTS__K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature();   // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_EFFECTS-_K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_EFFECTS__K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature();   // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_ResolutionScaleSlider_K2Node_ComponentBoundEvent_8_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_ResolutionScaleSlider_K2Node_ComponentBoundEvent_8_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_ResolutionScaleSlider_1_K2Node_ComponentBoundEvent_9_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_ResolutionScaleSlider_1_K2Node_ComponentBoundEvent_9_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_Autodetect_K2Node_ComponentBoundEvent_10_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_Autodetect_K2Node_ComponentBoundEvent_10_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_AdvancedTab_K2Node_ComponentBoundEvent_11_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_AdvancedTab_K2Node_ComponentBoundEvent_11_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_Autodetect_2_K2Node_ComponentBoundEvent_12_OnButtonPressedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_Autodetect_2_K2Node_ComponentBoundEvent_12_OnButtonPressedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_FullscreenOff_K2Node_ComponentBoundEvent_13_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_FullscreenOff_K2Node_ComponentBoundEvent_13_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_FullscreenOn_K2Node_ComponentBoundEvent_14_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_FullscreenOn_K2Node_ComponentBoundEvent_14_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.ResetSelectedOption
	// void ResetSelectedOption();                                                                                              // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.SetSelectedResolution
	// void SetSelectedResolution();                                                                                            // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.Tick
	// void Tick(FGeometry MyGeometry, float InDeltaTime);                                                                      // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_MotionBlur-_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_MotionBlur__K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_MotionBlur+_K2Node_ComponentBoundEvent_15_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_MotionBlur__K2Node_ComponentBoundEvent_15_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_FRAMEGEN-_K2Node_ComponentBoundEvent_16_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_FRAMEGEN__K2Node_ComponentBoundEvent_16_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_FRAMEGEN+_K2Node_ComponentBoundEvent_17_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_FRAMEGEN__K2Node_ComponentBoundEvent_17_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_HWRT-_K2Node_ComponentBoundEvent_18_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_HWRT__K2Node_ComponentBoundEvent_18_OnButtonClickedEvent__DelegateSignature();     // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_HWRT+_K2Node_ComponentBoundEvent_19_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_HWRT__K2Node_ComponentBoundEvent_19_OnButtonClickedEvent__DelegateSignature();     // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_DLSS+_K2Node_ComponentBoundEvent_20_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_DLSS__K2Node_ComponentBoundEvent_20_OnButtonClickedEvent__DelegateSignature();     // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.BndEvt__BP_GraphicSettingsWidget_DLSS-_K2Node_ComponentBoundEvent_23_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GraphicSettingsWidget_DLSS__K2Node_ComponentBoundEvent_23_OnButtonClickedEvent__DelegateSignature();     // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GraphicSettingsWidget.BP_GraphicSettingsWidget_C.ExecuteUbergraph_BP_GraphicSettingsWidget
	// void ExecuteUbergraph_BP_GraphicSettingsWidget(int32_t EntryPoint);                                                      // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Lobby/CreateGame/Saves/WBP_DifficultyCard.WBP_DifficultyCard_C
/// Size: 0x0380 (896 bytes) (0x0002D0 - 0x000380) align 8 MaxSize: 0x0380
class UWBP_DifficultyCard_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UImage*                                      BlueBack;                                                   // 0x02D8   (0x0008)  
	class UImage*                                      BlueBack0;                                                  // 0x02E0   (0x0008)  
	class UBETButtonBase_C*                            Button;                                                     // 0x02E8   (0x0008)  
	class UImage*                                      ContainerCover;                                             // 0x02F0   (0x0008)  
	class UVerticalBox*                                DetailsContainer;                                           // 0x02F8   (0x0008)  
	class UImage*                                      HeaderCover;                                                // 0x0300   (0x0008)  
	class UBETTextBase_C*                              Name;                                                       // 0x0308   (0x0008)  
	class UBETTextBase_C*                              Summary;                                                    // 0x0310   (0x0008)  
	FBETDifficulty                                     DifficultyRef;                                              // 0x0318   (0x0050)  
	FGameplayTag                                       DifficultyTag;                                              // 0x0368   (0x0008)  
	class UUserWidget*                                 Parent;                                                     // 0x0370   (0x0008)  
	double                                             DeselectOpacity;                                            // 0x0378   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_DifficultyCard.WBP_DifficultyCard_C.Get_BlueBack_1_Visibility
	// ESlateVisibility Get_BlueBack_1_Visibility();                                                                            // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_DifficultyCard.WBP_DifficultyCard_C.GetDiffDescription
	// FText GetDiffDescription();                                                                                              // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_DifficultyCard.WBP_DifficultyCard_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_DifficultyCard.WBP_DifficultyCard_C.BndEvt__WBP_DifficultyCard_BETButtonBase_C_539_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_DifficultyCard_BETButtonBase_C_539_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_DifficultyCard.WBP_DifficultyCard_C.ExecuteUbergraph_WBP_DifficultyCard
	// void ExecuteUbergraph_WBP_DifficultyCard(int32_t EntryPoint);                                                            // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Lobby/CreateGame/Saves/WBP_SelectDifficulty.WBP_SelectDifficulty_C
/// Size: 0x0338 (824 bytes) (0x000320 - 0x000338) align 8 MaxSize: 0x0338
class UWBP_SelectDifficulty_C : public UDifficultySelectWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0320   (0x0008)  
	class UHorizontalBox*                              DifficultyContainer;                                        // 0x0328   (0x0008)  
	class UWBP_MenuWidget_C*                           WBP_GameVersion;                                            // 0x0330   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectDifficulty.WBP_SelectDifficulty_C.GetSelectedDifficulty
	// void GetSelectedDifficulty(FGameplayTag& Difficulty);                                                                    // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectDifficulty.WBP_SelectDifficulty_C.OnLoaded_A6595ACC4274854C346DACA28F0E317C
	// void OnLoaded_A6595ACC4274854C346DACA28F0E317C(class UObject* Loaded);                                                   // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectDifficulty.WBP_SelectDifficulty_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectDifficulty.WBP_SelectDifficulty_C.SetSelectedDifficulty
	// void SetSelectedDifficulty(FGameplayTag NewDifficulty);                                                                  // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectDifficulty.WBP_SelectDifficulty_C.ExecuteUbergraph_WBP_SelectDifficulty
	// void ExecuteUbergraph_WBP_SelectDifficulty(int32_t EntryPoint);                                                          // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/WBP_KeybindRow.WBP_KeybindRow_C
/// Size: 0x0389 (905 bytes) (0x0002D0 - 0x000389) align 8 MaxSize: 0x0389
class UWBP_KeybindRow_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UBETButtonBase_C*                            BETButtonBase_C;                                            // 0x02D8   (0x0008)  
	class UBETTextBase_C*                              BETTextBase_C;                                              // 0x02E0   (0x0008)  
	class UImage*                                      Image;                                                      // 0x02E8   (0x0008)  
	class UImage*                                      Image0;                                                     // 0x02F0   (0x0008)  
	class UInputKeySelector*                           InputKeySelector;                                           // 0x02F8   (0x0008)  
	class UOverlay*                                    Overlay;                                                    // 0x0300   (0x0008)  
	FPlayerKeyMapping                                  KeyMapping;                                                 // 0x0308   (0x0080)  
	bool                                               bIsDirty;                                                   // 0x0388   (0x0001)  


	/// Functions
	// Function /Game/UI/Settings/WBP_KeybindRow.WBP_KeybindRow_C.GetVisibility
	// ESlateVisibility GetVisibility();                                                                                        // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/WBP_KeybindRow.WBP_KeybindRow_C.GetText
	// FText GetText();                                                                                                         // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/WBP_KeybindRow.WBP_KeybindRow_C.BndEvt__WBP_KeybindRow_InputKeySelector_58_K2Node_ComponentBoundEvent_1_OnKeySelected__DelegateSignature
	// void BndEvt__WBP_KeybindRow_InputKeySelector_58_K2Node_ComponentBoundEvent_1_OnKeySelected__DelegateSignature(FInputChord SelectedKey); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/WBP_KeybindRow.WBP_KeybindRow_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_KeybindRow.WBP_KeybindRow_C.BndEvt__WBP_KeybindRow_BETButtonBase_C_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_KeybindRow_BETButtonBase_C_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();    // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/WBP_KeybindRow.WBP_KeybindRow_C.ExecuteUbergraph_WBP_KeybindRow
	// void ExecuteUbergraph_WBP_KeybindRow(int32_t EntryPoint);                                                                // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/BPW_ControlSettings.BPW_ControlSettings_C
/// Size: 0x0320 (800 bytes) (0x000308 - 0x000320) align 8 MaxSize: 0x0320
class UBPW_ControlSettings_C : public USettingsWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0308   (0x0008)  
	class UBETButtonBase_C*                            SaveButton;                                                 // 0x0310   (0x0008)  
	class UCommonHierarchicalScrollBox*                Scroll;                                                     // 0x0318   (0x0008)  


	/// Functions
	// Function /Game/UI/Settings/BPW_ControlSettings.BPW_ControlSettings_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BPW_ControlSettings.BPW_ControlSettings_C.BndEvt__BPW_ControlSettings_SaveButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BPW_ControlSettings_SaveButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();      // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BPW_ControlSettings.BPW_ControlSettings_C.ExecuteUbergraph_BPW_ControlSettings
	// void ExecuteUbergraph_BPW_ControlSettings(int32_t EntryPoint);                                                           // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C
/// Size: 0x03D8 (984 bytes) (0x000308 - 0x0003D8) align 8 MaxSize: 0x03D8
class UBP_GameplaySettingsWidget_C : public USettingsWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0308   (0x0008)  
	class UButton*                                     _;                                                          // 0x0310   (0x0008)  
	class UButton*                                     _0;                                                         // 0x0318   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow;                                            // 0x0320   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow1;                                           // 0x0328   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow2;                                           // 0x0330   (0x0008)  
	class UButton*                                     DisplayPlayerNamesMinus;                                    // 0x0338   (0x0008)  
	class UButton*                                     DisplayPlayerNamesPlus;                                     // 0x0340   (0x0008)  
	class USlider*                                     FOVSlider;                                                  // 0x0348   (0x0008)  
	class UButton*                                     MouseInvert_Off;                                            // 0x0350   (0x0008)  
	class UButton*                                     MouseInvert_On;                                             // 0x0358   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_FOV;                                                    // 0x0360   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_Sensitivity;                                            // 0x0368   (0x0008)  
	class UBPW_SettingsRow_C*                          Row_ShakeStrength;                                          // 0x0370   (0x0008)  
	class UBETButtonBase_C*                            SaveButton;                                                 // 0x0378   (0x0008)  
	class USlider*                                     SensitivitySlider;                                          // 0x0380   (0x0008)  
	class USlider*                                     ShakeSlider;                                                // 0x0388   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x0390   (0x0008)  
	class UTextBlock*                                  TextBlock3;                                                 // 0x0398   (0x0008)  
	class UTextBlock*                                  TextBlock4;                                                 // 0x03A0   (0x0008)  
	class UTextBlock*                                  TextBlock5;                                                 // 0x03A8   (0x0008)  
	class UTextBlock*                                  TextBlock6;                                                 // 0x03B0   (0x0008)  
	class ULanguageDefinitions*                        LanguageDefinitions;                                        // 0x03B8   (0x0008)  
	bool                                               bIsLangScrollBoxEnabled;                                    // 0x03C0   (0x0001)  
	bool                                               bIsKeybindScrollBoxEnabled;                                 // 0x03C1   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x03C2   (0x0006)  MISSED
	class UInputMappingContext*                        PlayerInputMapping;                                         // 0x03C8   (0x0008)  
	FTimerHandle                                       KeybindsWidgetHandle;                                       // 0x03D0   (0x0008)  


	/// Functions
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.ArePlayerNamesDisplayed
	// FText ArePlayerNamesDisplayed();                                                                                         // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.IsMouseInverted
	// FText IsMouseInverted();                                                                                                 // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.GetFOV
	// FText GetFOV();                                                                                                          // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.IsCameraTiltEnabled
	// FText IsCameraTiltEnabled();                                                                                             // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.GetCameraStrength
	// FText GetCameraStrength();                                                                                               // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.GetKeyBindBoxVis
	// FText GetKeyBindBoxVis();                                                                                                // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.GetVisibility
	// ESlateVisibility GetVisibility();                                                                                        // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.GetArrow
	// FText GetArrow();                                                                                                        // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.GetSens
	// FText GetSens();                                                                                                         // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__W_MainMenu_MasterSlider_K2Node_ComponentBoundEvent_41_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_MasterSlider_K2Node_ComponentBoundEvent_41_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_ShakeSlider_K2Node_ComponentBoundEvent_1_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget_ShakeSlider_K2Node_ComponentBoundEvent_1_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_+_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget___K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature();         // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_-_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget___K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature();         // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_SaveButton_K2Node_ComponentBoundEvent_5_OnButtonPressedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget_SaveButton_K2Node_ComponentBoundEvent_5_OnButtonPressedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_FOVSlider_K2Node_ComponentBoundEvent_2_OnFloatValueChangedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget_FOVSlider_K2Node_ComponentBoundEvent_2_OnFloatValueChangedEvent__DelegateSignature(float Value); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_+_MouseInvert_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget___MouseInvert_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_MouseInvert_On_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget_MouseInvert_On_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_DisplayPlayerNamesMinus_K2Node_ComponentBoundEvent_7_OnButtonPressedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget_DisplayPlayerNamesMinus_K2Node_ComponentBoundEvent_7_OnButtonPressedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.BndEvt__BP_GameplaySettingsWidget_DisplayPlayerNamesPlus_K2Node_ComponentBoundEvent_8_OnButtonPressedEvent__DelegateSignature
	// void BndEvt__BP_GameplaySettingsWidget_DisplayPlayerNamesPlus_K2Node_ComponentBoundEvent_8_OnButtonPressedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/BP_GameplaySettingsWidget.BP_GameplaySettingsWidget_C.ExecuteUbergraph_BP_GameplaySettingsWidget
	// void ExecuteUbergraph_BP_GameplaySettingsWidget(int32_t EntryPoint);                                                     // [0x14c8bd0] Final                
};

/// Class /Game/UI/Shared/WBP_LobbyCode_Base.WBP_LobbyCode_Base_C
/// Size: 0x02D8 (728 bytes) (0x0002D0 - 0x0002D8) align 8 MaxSize: 0x02D8
class UWBP_LobbyCode_Base_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  


	/// Functions
	// Function /Game/UI/Shared/WBP_LobbyCode_Base.WBP_LobbyCode_Base_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Shared/WBP_LobbyCode_Base.WBP_LobbyCode_Base_C.ExecuteUbergraph_WBP_LobbyCode_Base
	// void ExecuteUbergraph_WBP_LobbyCode_Base(int32_t EntryPoint);                                                            // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C
/// Size: 0x0309 (777 bytes) (0x0002D8 - 0x000309) align 8 MaxSize: 0x0309
class UWBP_MultiplayerSettings_LobbyCode_C : public UWBP_LobbyCode_Base_C
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D8   (0x0008)  
	class UBPW_SettingsRow_C*                          BPW_SettingsRow;                                            // 0x02E0   (0x0008)  
	class UBETButtonBase_C*                            CodeButton;                                                 // 0x02E8   (0x0008)  
	class UTextBlock*                                  CodeText;                                                   // 0x02F0   (0x0008)  
	class UBETButtonBase_C*                            CodeVisibilityButton;                                       // 0x02F8   (0x0008)  
	class UTextBlock*                                  CodeVisibilityText;                                         // 0x0300   (0x0008)  
	bool                                               ShouldShowLobbyCode;                                        // 0x0308   (0x0001)  


	/// Functions
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.UpdateShowCodeText
	// void UpdateShowCodeText(FText Text);                                                                                     // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.ShowLobbyCode
	// void ShowLobbyCode(bool bShow);                                                                                          // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.BndEvt__WBP_MultiplayerLobbyView_CodeButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature
	// void BndEvt__WBP_MultiplayerLobbyView_CodeButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();   // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.OnTitleButtonPressed
	// void OnTitleButtonPressed();                                                                                             // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.BndEvt__WBP_MultiplayerSettings_LobbyCode_CodeButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_MultiplayerSettings_LobbyCode_CodeButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.BndEvt__WBP_MultiplayerSettings_LobbyCode_CodeVisibilityButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_MultiplayerSettings_LobbyCode_CodeVisibilityButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.BndEvt__WBP_MultiplayerSettings_LobbyCode_CodeButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature
	// void BndEvt__WBP_MultiplayerSettings_LobbyCode_CodeButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/WBP_MultiplayerSettings_LobbyCode.WBP_MultiplayerSettings_LobbyCode_C.ExecuteUbergraph_WBP_MultiplayerSettings_LobbyCode
	// void ExecuteUbergraph_WBP_MultiplayerSettings_LobbyCode(int32_t EntryPoint);                                             // [0x14c8bd0] Final                
};

/// Class /Game/UI/Settings/WBP_MultiplayerSettingsPanel.WBP_MultiplayerSettingsPanel_C
/// Size: 0x0310 (784 bytes) (0x0002D0 - 0x000310) align 8 MaxSize: 0x0310
class UWBP_MultiplayerSettingsPanel_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UImage*                                      Image;                                                      // 0x02D8   (0x0008)  
	class UImage*                                      Image0;                                                     // 0x02E0   (0x0008)  
	class UBETButtonBase_C*                            SaveButton;                                                 // 0x02E8   (0x0008)  
	class UBETTextBase_C*                              SettingsText;                                               // 0x02F0   (0x0008)  
	class UWBP_Multiplayer_Settings_C*                 WBP_Multiplayer_Settings;                                   // 0x02F8   (0x0008)  
	class UWBP_MultiplayerSettings_LobbyCode_C*        WBP_MultiplayerSettings_LobbyCode;                          // 0x0300   (0x0008)  
	bool                                               bLobbyPrivate;                                              // 0x0308   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0309   (0x0003)  MISSED
	int32_t                                            MaxPlayers;                                                 // 0x030C   (0x0004)  


	/// Functions
	// Function /Game/UI/Settings/WBP_MultiplayerSettingsPanel.WBP_MultiplayerSettingsPanel_C.OnFailure_D3AAC45A4277E4E80604AE93338D78E5
	// void OnFailure_D3AAC45A4277E4E80604AE93338D78E5();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_MultiplayerSettingsPanel.WBP_MultiplayerSettingsPanel_C.OnSuccess_D3AAC45A4277E4E80604AE93338D78E5
	// void OnSuccess_D3AAC45A4277E4E80604AE93338D78E5();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_MultiplayerSettingsPanel.WBP_MultiplayerSettingsPanel_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_MultiplayerSettingsPanel.WBP_MultiplayerSettingsPanel_C.BndEvt__WBP_MultiplayerSettingsPanel_SaveButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_MultiplayerSettingsPanel_SaveButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Settings/WBP_MultiplayerSettingsPanel.WBP_MultiplayerSettingsPanel_C.ExecuteUbergraph_WBP_MultiplayerSettingsPanel
	// void ExecuteUbergraph_WBP_MultiplayerSettingsPanel(int32_t EntryPoint);                                                  // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/WBP_MultiplayerSettingsInfo.WBP_MultiplayerSettingsInfo_C
/// Size: 0x0321 (801 bytes) (0x000308 - 0x000321) align 8 MaxSize: 0x0321
class UWBP_MultiplayerSettingsInfo_C : public USettingsWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0308   (0x0008)  
	class UWBP_Multiplayer_PlayerList_C*               WBP_Multiplayer_PlayerList;                                 // 0x0310   (0x0008)  
	class UWBP_MultiplayerSettingsPanel_C*             WBP_MultiplayerSettingsPanel;                               // 0x0318   (0x0008)  
	bool                                               ShouldShowLobbyCode;                                        // 0x0320   (0x0001)  


	/// Functions
	// Function /Game/UI/Settings/WBP_MultiplayerSettingsInfo.WBP_MultiplayerSettingsInfo_C.ShouldDisplaySettingsWidget
	// bool ShouldDisplaySettingsWidget();                                                                                      // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure|Const 
	// Function /Game/UI/Settings/WBP_MultiplayerSettingsInfo.WBP_MultiplayerSettingsInfo_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/WBP_MultiplayerSettingsInfo.WBP_MultiplayerSettingsInfo_C.ExecuteUbergraph_WBP_MultiplayerSettingsInfo
	// void ExecuteUbergraph_WBP_MultiplayerSettingsInfo(int32_t EntryPoint);                                                   // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/Multiplayer/WBP_Lobby_Code.WBP_Lobby_Code_C
/// Size: 0x0301 (769 bytes) (0x0002D8 - 0x000301) align 8 MaxSize: 0x0301
class UWBP_Lobby_Code_C : public UWBP_LobbyCode_Base_C
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D8   (0x0008)  
	class UBETButtonBase_C*                            CodeButton;                                                 // 0x02E0   (0x0008)  
	class UTextBlock*                                  CodeText;                                                   // 0x02E8   (0x0008)  
	class UButton*                                     SHOWCODE_LOBBY;                                             // 0x02F0   (0x0008)  
	class UTextBlock*                                  SHOWCODETEXT_LOBBY;                                         // 0x02F8   (0x0008)  
	bool                                               ShouldShowLobbyCode;                                        // 0x0300   (0x0001)  


	/// Functions
	// Function /Game/UI/Lobby/Multiplayer/WBP_Lobby_Code.WBP_Lobby_Code_C.ShowLobbyCode
	// void ShowLobbyCode(bool bShow);                                                                                          // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_Lobby_Code.WBP_Lobby_Code_C.SetLobbyCodeText
	// void SetLobbyCodeText(FText Content);                                                                                    // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_Lobby_Code.WBP_Lobby_Code_C.BndEvt__WBP_MultiplayerLobbyView_BETButtonBase_C_0_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature
	// void BndEvt__WBP_MultiplayerLobbyView_BETButtonBase_C_0_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/Multiplayer/WBP_Lobby_Code.WBP_Lobby_Code_C.BndEvt__WBP_MultiplayerLobbyView_CodeButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature
	// void BndEvt__WBP_MultiplayerLobbyView_CodeButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();   // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/Multiplayer/WBP_Lobby_Code.WBP_Lobby_Code_C.BndEvt__WBP_MultiplayerLobbyView_BETButtonBase_C_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_MultiplayerLobbyView_BETButtonBase_C_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/Multiplayer/WBP_Lobby_Code.WBP_Lobby_Code_C.BndEvt__W_MainMenu_SHOWCODE_LOBBY_K2Node_ComponentBoundEvent_9_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_SHOWCODE_LOBBY_K2Node_ComponentBoundEvent_9_OnButtonClickedEvent__DelegateSignature();           // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/Multiplayer/WBP_Lobby_Code.WBP_Lobby_Code_C.ExecuteUbergraph_WBP_Lobby_Code
	// void ExecuteUbergraph_WBP_Lobby_Code(int32_t EntryPoint);                                                                // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C
/// Size: 0x0429 (1065 bytes) (0x0002D0 - 0x000429) align 8 MaxSize: 0x0429
class UWBP_MultiplayerLobbyView_C : public UBETMultiplayerLobbyView
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UButton*                                     EXITLOBBY;                                                  // 0x02D8   (0x0008)  
	class UVerticalBox*                                MultiplayeLobbyMode;                                        // 0x02E0   (0x0008)  
	class UButton*                                     StartSession;                                               // 0x02E8   (0x0008)  
	class UWBP_MenuWidget_C*                           WBP_GameVersion;                                            // 0x02F0   (0x0008)  
	class UWBP_Lobby_Code_C*                           WBP_Lobby_Code;                                             // 0x02F8   (0x0008)  
	class UWBP_Multiplayer_PlayerList_C*               WBP_Multiplayer_PlayerList;                                 // 0x0300   (0x0008)  
	FBlueprintSessionResult                            CurrentSession;                                             // 0x0308   (0x0120)  
	bool                                               ShouldShowLobbyCode;                                        // 0x0428   (0x0001)  


	/// Functions
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.CheckIfSessionValid
	// void CheckIfSessionValid();                                                                                              // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.Get_PlayAmountText_Text
	// void Get_PlayAmountText_Text();                                                                                          // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.OnFailure_6D10BB1B4A718C764DA1F384A8B595B4
	// void OnFailure_6D10BB1B4A718C764DA1F384A8B595B4();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.OnSuccess_6D10BB1B4A718C764DA1F384A8B595B4
	// void OnSuccess_6D10BB1B4A718C764DA1F384A8B595B4();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.BndEvt__MainMenu_EXITLOBBY_K2Node_ComponentBoundEvent_8_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_EXITLOBBY_K2Node_ComponentBoundEvent_8_OnButtonClickedEvent__DelegateSignature();                  // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.BndEvt__MainMenu_STARTLOBBY_K2Node_ComponentBoundEvent_13_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_STARTLOBBY_K2Node_ComponentBoundEvent_13_OnButtonClickedEvent__DelegateSignature();                // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.TerminateSession
	// void TerminateSession();                                                                                                 // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.Tick
	// void Tick(FGeometry MyGeometry, float InDeltaTime);                                                                      // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/WBP_MultiplayerLobbyView.WBP_MultiplayerLobbyView_C.ExecuteUbergraph_WBP_MultiplayerLobbyView
	// void ExecuteUbergraph_WBP_MultiplayerLobbyView(int32_t EntryPoint);                                                      // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Settings/BP_Settings.BP_Settings_C
/// Size: 0x0390 (912 bytes) (0x000308 - 0x000390) align 8 MaxSize: 0x0390
class UBP_Settings_C : public USettingsWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0308   (0x0008)  
	class UBETButtonBase_C*                            AUXButton;                                                  // 0x0310   (0x0008)  
	class UTextBlock*                                  AuxLABEL;                                                   // 0x0318   (0x0008)  
	class UBP_AudioSettingsWidget_C*                   BP_AudioSettingsWidget;                                     // 0x0320   (0x0008)  
	class UBP_GameplaySettingsWidget_C*                BP_GameplaySettingsWidget;                                  // 0x0328   (0x0008)  
	class UBP_GraphicSettingsWidget_C*                 BP_GraphicSettingsWidget;                                   // 0x0330   (0x0008)  
	class UBPW_ControlSettings_C*                      BPW_ControlSettings;                                        // 0x0338   (0x0008)  
	class UBPW_ExitMenu_C*                             BPW_ExitMenu;                                               // 0x0340   (0x0008)  
	class UBPW_LanguageSettings_C*                     BPW_LanguageSettings;                                       // 0x0348   (0x0008)  
	class UBPW_SettingsMenu_C*                         BPW_SettingsMenu;                                           // 0x0350   (0x0008)  
	class UImage*                                      Image;                                                      // 0x0358   (0x0008)  
	class UImage*                                      Image0;                                                     // 0x0360   (0x0008)  
	class UVerticalBox*                                SettingsModeGraphics;                                       // 0x0368   (0x0008)  
	class UWidgetSwitcher*                             Switcher;                                                   // 0x0370   (0x0008)  
	class UWBP_MultiplayerSettingsInfo_C*              WBP_MultiplayerSettingsInfo;                                // 0x0378   (0x0008)  
	FText                                              AuxButtonText;                                              // 0x0380   (0x0018)  


	/// Functions
	// Function /Game/UI/Settings/BP_Settings.BP_Settings_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Settings/BP_Settings.BP_Settings_C.ExecuteUbergraph_BP_Settings
	// void ExecuteUbergraph_BP_Settings(int32_t EntryPoint);                                                                   // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/Multiplayer/W_Lobby.W_Lobby_C
/// Size: 0x0458 (1112 bytes) (0x000438 - 0x000458) align 8 MaxSize: 0x0458
class UW_Lobby_C : public UJoinableLobbyWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0438   (0x0008)  
	class UButton*                                     JoinLobbyButton;                                            // 0x0440   (0x0008)  
	class UWBP_Signal_C*                               WBP_Signal;                                                 // 0x0448   (0x0008)  
	class UW_MainMenu_C*                               OwningWidget;                                               // 0x0450   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/Multiplayer/W_Lobby.W_Lobby_C.BndEvt__W_Lobby_JoinLobbyButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_Lobby_JoinLobbyButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();             // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/Multiplayer/W_Lobby.W_Lobby_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/Multiplayer/W_Lobby.W_Lobby_C.ExecuteUbergraph_W_Lobby
	// void ExecuteUbergraph_W_Lobby(int32_t EntryPoint);                                                                       // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Lobby/W_MainMenu.W_MainMenu_C
/// Size: 0x04A0 (1184 bytes) (0x0002D8 - 0x0004A0) align 8 MaxSize: 0x04A0
class UW_MainMenu_C : public UMainMenuWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D8   (0x0008)  
	class UWidgetAnimation*                            DotsLoading;                                                // 0x02E0   (0x0008)  
	class UWidgetAnimation*                            LoadingScreen;                                              // 0x02E8   (0x0008)  
	class UBETButtonBase_C*                            BETButtonBase_C;                                            // 0x02F0   (0x0008)  
	class UImage*                                      BlueBack;                                                   // 0x02F8   (0x0008)  
	class UBP_Settings_C*                              BP_Settings;                                                // 0x0300   (0x0008)  
	class UEditableText*                               ENTERCODE;                                                  // 0x0308   (0x0008)  
	class UButton*                                     Exit;                                                       // 0x0310   (0x0008)  
	class UButton*                                     EXITJOINMODE;                                               // 0x0318   (0x0008)  
	class UButton*                                     HIDECODE;                                                   // 0x0320   (0x0008)  
	class UTextBlock*                                  HIDECODETEXT;                                               // 0x0328   (0x0008)  
	class UButton*                                     Host;                                                       // 0x0330   (0x0008)  
	class UImage*                                      Image;                                                      // 0x0338   (0x0008)  
	class UImage*                                      Image0;                                                     // 0x0340   (0x0008)  
	class UImage*                                      Image1;                                                     // 0x0348   (0x0008)  
	class UImage*                                      Image2;                                                     // 0x0350   (0x0008)  
	class UImage*                                      Image3;                                                     // 0x0358   (0x0008)  
	class UButton*                                     Info;                                                       // 0x0360   (0x0008)  
	class UButton*                                     Join;                                                       // 0x0368   (0x0008)  
	class UScrollBox*                                  LobbyScroll;                                                // 0x0370   (0x0008)  
	class UOverlay*                                    LobbySearchStatusBox;                                       // 0x0378   (0x0008)  
	class UBETTextBase_C*                              LobbySearchStatusText;                                      // 0x0380   (0x0008)  
	class UVerticalBox*                                MainMode;                                                   // 0x0388   (0x0008)  
	class UVerticalBox*                                MultiplayerJoinMode;                                        // 0x0390   (0x0008)  
	class UButton*                                     No;                                                         // 0x0398   (0x0008)  
	class UVerticalBox*                                QuittingMode;                                               // 0x03A0   (0x0008)  
	class UButton*                                     SEARCHFORGAMES;                                             // 0x03A8   (0x0008)  
	class UButton*                                     Settings;                                                   // 0x03B0   (0x0008)  
	class UButton*                                     SINGLEPLAYER;                                               // 0x03B8   (0x0008)  
	class UW_ErrorScreen_C*                            W_ErrorScreen;                                              // 0x03C0   (0x0008)  
	class UW_LoadingScreen_C*                          W_LoadingScreen;                                            // 0x03C8   (0x0008)  
	class UWBP_CreateGameOnboarding_C*                 WBP_CreateGameOnboarding;                                   // 0x03D0   (0x0008)  
	class UWBP_GameInfo_C*                             WBP_GameInfo;                                               // 0x03D8   (0x0008)  
	class UWBP_MenuWidget_C*                           WBP_GameVersion;                                            // 0x03E0   (0x0008)  
	class UWBP_MenuWidget_C*                           WBP_GameVersion4;                                           // 0x03E8   (0x0008)  
	class UWBP_MenuWidget_C*                           WBP_GameVersion5;                                           // 0x03F0   (0x0008)  
	class UWBP_MultiplayerLobbyView_C*                 WBP_MultiplayerLobbyView;                                   // 0x03F8   (0x0008)  
	class UWBP_PlayerCount_C*                          WBP_PlayerCount;                                            // 0x0400   (0x0008)  
	class UWBP_WhatsNew_C*                             WBP_WhatsNew;                                               // 0x0408   (0x0008)  
	class UButton*                                     Yes;                                                        // 0x0410   (0x0008)  
	FTimerHandle                                       SessionCodeTimer;                                           // 0x0418   (0x0008)  
	bool                                               IsHost;                                                     // 0x0420   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0421   (0x0003)  MISSED
	int32_t                                            MaxPlayers;                                                 // 0x0424   (0x0004)  
	bool                                               Lan_Testing_;                                               // 0x0428   (0x0001)  
	bool                                               PublicSession;                                              // 0x0429   (0x0001)  
	bool                                               SinglePlayerGame;                                           // 0x042A   (0x0001)  
	unsigned char                                      UnknownData01_6[0x5];                                       // 0x042B   (0x0005)  MISSED
	TArray<class UPanelSlot*>                          PlayerWidgets;                                              // 0x0430   (0x0010)  
	bool                                               VSYNC;                                                      // 0x0440   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x0441   (0x0003)  MISSED
	float                                              FrameLimit;                                                 // 0x0444   (0x0004)  
	TEnumAsByte<EWindowMode>                           In_Fullscreen_Mode;                                         // 0x0448   (0x0001)  
	unsigned char                                      UnknownData03_6[0x3];                                       // 0x0449   (0x0003)  MISSED
	int32_t                                            ShadowQuality;                                              // 0x044C   (0x0004)  
	int32_t                                            TextureQuality;                                             // 0x0450   (0x0004)  
	FIntPoint                                          Resolution;                                                 // 0x0454   (0x0008)  
	int32_t                                            ResolutionIndex;                                            // 0x045C   (0x0004)  
	int32_t                                            QualitySelection;                                           // 0x0460   (0x0004)  
	int32_t                                            PostProcessing;                                             // 0x0464   (0x0004)  
	int32_t                                            AntiAliasing;                                               // 0x0468   (0x0004)  
	unsigned char                                      UnknownData04_6[0x4];                                       // 0x046C   (0x0004)  MISSED
	class UWidget*                                     ActiveWidgetRef;                                            // 0x0470   (0x0008)  
	TArray<FBlueprintSessionResult>                    SessionResults;                                             // 0x0478   (0x0010)  
	FName                                              SelectedLevel;                                              // 0x0488   (0x0008)  
	FText                                              FailedJoinReason;                                           // 0x0490   (0x0018)  


	/// Functions
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.Get_SEARCHFORGAMES_Visibility
	// ESlateVisibility Get_SEARCHFORGAMES_Visibility();                                                                        // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.CheckForPurgatory
	// void CheckForPurgatory(FBlueprintSessionResult Session, bool& bCanJoin);                                                 // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.Toggle Lobby Searching UI
	// void ToggleLobbySearchingUI(bool bDoneSearching, FText Text, bool bHide);                                                // [0x14c8bd0] Public|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.HideJoinCode
	// void HideJoinCode(bool bHide);                                                                                           // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.PrintDebugSessionInfo
	// void PrintDebugSessionInfo(FBlueprintSessionResult Session);                                                             // [0x14c8bd0] Public|HasDefaults|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.Get_MultiplayerSettings_Visibility
	// ESlateVisibility Get_MultiplayerSettings_Visibility();                                                                   // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.LobbyType
	// FText LobbyType();                                                                                                       // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnFailure_656F56B44D9B7EB317DCE6A41CE50A5F
	// void OnFailure_656F56B44D9B7EB317DCE6A41CE50A5F();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnSuccess_656F56B44D9B7EB317DCE6A41CE50A5F
	// void OnSuccess_656F56B44D9B7EB317DCE6A41CE50A5F();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnFailure_B128546348251086F8AA82A4D4BB8CA5
	// void OnFailure_B128546348251086F8AA82A4D4BB8CA5(TArray<FBlueprintSessionResult>& Results);                               // [0x14c8bd0] HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnSuccess_B128546348251086F8AA82A4D4BB8CA5
	// void OnSuccess_B128546348251086F8AA82A4D4BB8CA5(TArray<FBlueprintSessionResult>& Results);                               // [0x14c8bd0] HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnFailure_976C044C4DE1C8E7D26DA99487E32B55
	// void OnFailure_976C044C4DE1C8E7D26DA99487E32B55(TArray<FBlueprintSessionResult>& Results);                               // [0x14c8bd0] HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnSuccess_976C044C4DE1C8E7D26DA99487E32B55
	// void OnSuccess_976C044C4DE1C8E7D26DA99487E32B55(TArray<FBlueprintSessionResult>& Results);                               // [0x14c8bd0] HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnFailure_20A493E543B6906778909BA9F590F16A
	// void OnFailure_20A493E543B6906778909BA9F590F16A();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnSuccess_20A493E543B6906778909BA9F590F16A
	// void OnSuccess_20A493E543B6906778909BA9F590F16A();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnFailure_25B9F7BD4CF02C1C54AEE19B13959DB2
	// void OnFailure_25B9F7BD4CF02C1C54AEE19B13959DB2();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnSuccess_25B9F7BD4CF02C1C54AEE19B13959DB2
	// void OnSuccess_25B9F7BD4CF02C1C54AEE19B13959DB2();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnFailure_B7C2453B4AC4D8A806AF378F55FDCD42
	// void OnFailure_B7C2453B4AC4D8A806AF378F55FDCD42();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnSuccess_B7C2453B4AC4D8A806AF378F55FDCD42
	// void OnSuccess_B7C2453B4AC4D8A806AF378F55FDCD42();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnLoaded_7FB9571E4CD57F432423299107BF37E7
	// void OnLoaded_7FB9571E4CD57F432423299107BF37E7(class UObject* Loaded);                                                   // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnFailure_E6EF952749F95850F099E4AE1FCF8F6F
	// void OnFailure_E6EF952749F95850F099E4AE1FCF8F6F();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnSuccess_E6EF952749F95850F099E4AE1FCF8F6F
	// void OnSuccess_E6EF952749F95850F099E4AE1FCF8F6F();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnFailure_BB4A4E7146ACC21112E1CEB09FB9945A
	// void OnFailure_BB4A4E7146ACC21112E1CEB09FB9945A();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnSuccess_BB4A4E7146ACC21112E1CEB09FB9945A
	// void OnSuccess_BB4A4E7146ACC21112E1CEB09FB9945A();                                                                       // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_NO_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_NO_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();                         // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_HOST_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_HOST_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature();                       // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_EXITJOINMODE_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_EXITJOINMODE_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();               // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_Join_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_Join_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature();                       // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.TryCreateLobby
	// void TryCreateLobby(int32_t MaxPlayers, bool bIsPublicSession);                                                          // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_SEARCHFORGAMES_K2Node_ComponentBoundEvent_16_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_SEARCHFORGAMES_K2Node_ComponentBoundEvent_16_OnButtonClickedEvent__DelegateSignature();            // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.TryJoinWithCode
	// void TryJoinWithCode();                                                                                                  // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_YES_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_YES_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();                        // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_EXIT_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_EXIT_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();                       // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_SINGLEPLAYER_K2Node_ComponentBoundEvent_19_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_SINGLEPLAYER_K2Node_ComponentBoundEvent_19_OnButtonClickedEvent__DelegateSignature();              // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.LobbySearch
	// void LobbySearch();                                                                                                      // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__MainMenu_HIDECODE_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__MainMenu_HIDECODE_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();                   // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__W_MainMenu_SETTINGS_K2Node_ComponentBoundEvent_32_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_SETTINGS_K2Node_ComponentBoundEvent_32_OnButtonClickedEvent__DelegateSignature();                // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.OnExitSettings
	// void OnExitSettings();                                                                                                   // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.PlayErrorScreen
	// void PlayErrorScreen(FText ErrorMessage);                                                                                // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.TryJoinSession
	// void TryJoinSession(FBlueprintSessionResult& Session);                                                                   // [0x14c8bd0] HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__W_MainMenu_ENTERCODE_K2Node_ComponentBoundEvent_10_OnEditableTextChangedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_ENTERCODE_K2Node_ComponentBoundEvent_10_OnEditableTextChangedEvent__DelegateSignature(FText& Text); // [0x14c8bd0] HasOutParms|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.CheckIfSaveValid
	// void CheckIfSaveValid();                                                                                                 // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.AudioInputSetup
	// void AudioInputSetup();                                                                                                  // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__W_MainMenu_BETButtonBase_C_490_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_BETButtonBase_C_490_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();      // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.TerminateSession
	// void TerminateSession();                                                                                                 // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.BndEvt__W_MainMenu_INFO_K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__W_MainMenu_INFO_K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature();                     // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/W_MainMenu.W_MainMenu_C.ExecuteUbergraph_W_MainMenu
	// void ExecuteUbergraph_W_MainMenu(int32_t EntryPoint);                                                                    // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/UI/Lobby/WBP_GameInfo.WBP_GameInfo_C
/// Size: 0x0300 (768 bytes) (0x0002D0 - 0x000300) align 8 MaxSize: 0x0300
class UWBP_GameInfo_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UButton*                                     BackButton;                                                 // 0x02D8   (0x0008)  
	class UButton*                                     DiscordLink;                                                // 0x02E0   (0x0008)  
	class UButton*                                     RoadmapLink;                                                // 0x02E8   (0x0008)  
	class UWBP_MenuWidget_C*                           WBP_GameVersion;                                            // 0x02F0   (0x0008)  
	class UW_MainMenu_C*                               Parent;                                                     // 0x02F8   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/WBP_GameInfo.WBP_GameInfo_C.BndEvt__WBP_GameInfo_BackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_GameInfo_BackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();             // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/WBP_GameInfo.WBP_GameInfo_C.BndEvt__WBP_GameInfo_DiscordLink_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_GameInfo_DiscordLink_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();            // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/WBP_GameInfo.WBP_GameInfo_C.BndEvt__WBP_GameInfo_RoadmapLink_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_GameInfo_RoadmapLink_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();            // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/WBP_GameInfo.WBP_GameInfo_C.ExecuteUbergraph_WBP_GameInfo
	// void ExecuteUbergraph_WBP_GameInfo(int32_t EntryPoint);                                                                  // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/WBP_WhatsNew.WBP_WhatsNew_C
/// Size: 0x0308 (776 bytes) (0x0002D0 - 0x000308) align 8 MaxSize: 0x0308
class UWBP_WhatsNew_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UButton*                                     BackButton;                                                 // 0x02D8   (0x0008)  
	class UVerticalBox*                                CreateGameMode;                                             // 0x02E0   (0x0008)  
	class UImage*                                      Image;                                                      // 0x02E8   (0x0008)  
	class UImage*                                      Image0;                                                     // 0x02F0   (0x0008)  
	class UW_MainMenu_C*                               Parent;                                                     // 0x02F8   (0x0008)  
	FName                                              Version;                                                    // 0x0300   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/WBP_WhatsNew.WBP_WhatsNew_C.ShouldShowScreen
	// void ShouldShowScreen(bool& bShow);                                                                                      // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/WBP_WhatsNew.WBP_WhatsNew_C.BndEvt__WBP_WhatsNew_BackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_WhatsNew_BackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();             // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/WBP_WhatsNew.WBP_WhatsNew_C.ExecuteUbergraph_WBP_WhatsNew
	// void ExecuteUbergraph_WBP_WhatsNew(int32_t EntryPoint);                                                                  // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C
/// Size: 0x0370 (880 bytes) (0x000338 - 0x000370) align 8 MaxSize: 0x0370
class UWBP_SelectSave_C : public USelectSaveScreen
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0338   (0x0008)  
	class UBETTextBase_C*                              BETTextBase_C;                                              // 0x0340   (0x0008)  
	class UImage*                                      BlueBack;                                                   // 0x0348   (0x0008)  
	class UImage*                                      BlueBack0;                                                  // 0x0350   (0x0008)  
	class UButton*                                     DENY;                                                       // 0x0358   (0x0008)  
	class UTextBlock*                                  TextBlock;                                                  // 0x0360   (0x0008)  
	class UW_MainMenu_C*                               MainMenu_Parent;                                            // 0x0368   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.Get_BlueBack_1_ColorAndOpacity
	// FLinearColor Get_BlueBack_1_ColorAndOpacity();                                                                           // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.Get_CreateSave_bIsEnabled
	// bool Get_CreateSave_bIsEnabled();                                                                                        // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.IsMultiplayer
	// void IsMultiplayer(bool& bIsMultiplayer);                                                                                // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.GetColorAndOpacity
	// FSlateColor GetColorAndOpacity();                                                                                        // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.Get_NextButton_bIsEnabled
	// bool Get_NextButton_bIsEnabled();                                                                                        // [0x14c8bd0] Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.DeleteSaveText
	// FText DeleteSaveText();                                                                                                  // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.GetText
	// FText GetText();                                                                                                         // [0x14c8bd0] Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.OnLoaded_FE24F18443C2FF27C4BDACB47B130D17
	// void OnLoaded_FE24F18443C2FF27C4BDACB47B130D17(class UObject* Loaded);                                                   // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.BndEvt__WBP_SelectSave_CreateSaveButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_SelectSave_CreateSaveButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();     // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.BndEvt__WBP_SelectSave_DENY_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature
	// void BndEvt__WBP_SelectSave_DENY_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();                 // [0x14c8bd0] BlueprintEvent       
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.K2_OnActiveScreen
	// void K2_OnActiveScreen();                                                                                                // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.OnNextClicked
	// void OnNextClicked();                                                                                                    // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/Saves/WBP_SelectSave.WBP_SelectSave_C.ExecuteUbergraph_WBP_SelectSave
	// void ExecuteUbergraph_WBP_SelectSave(int32_t EntryPoint);                                                                // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/CreateGame/WBP_SelectMultiplayerOptions.WBP_SelectMultiplayerOptions_C
/// Size: 0x0338 (824 bytes) (0x0002F0 - 0x000338) align 8 MaxSize: 0x0338
class UWBP_SelectMultiplayerOptions_C : public UCreateGameBaseWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02F0   (0x0008)  
	class UVerticalBox*                                CreateGameMode;                                             // 0x02F8   (0x0008)  
	class UImage*                                      Image;                                                      // 0x0300   (0x0008)  
	class UImage*                                      Image0;                                                     // 0x0308   (0x0008)  
	class UTextBlock*                                  PublicLobby;                                                // 0x0310   (0x0008)  
	class UTextBlock*                                  PublicLobby1;                                               // 0x0318   (0x0008)  
	class UWBP_MenuWidget_C*                           WBP_GameVersion;                                            // 0x0320   (0x0008)  
	class UWBP_Multiplayer_Settings_C*                 WBP_Multiplayer_Settings;                                   // 0x0328   (0x0008)  
	class UW_MainMenu_C*                               MainMenu_Parent;                                            // 0x0330   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/WBP_SelectMultiplayerOptions.WBP_SelectMultiplayerOptions_C.OnBackClicked
	// void OnBackClicked();                                                                                                    // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/WBP_SelectMultiplayerOptions.WBP_SelectMultiplayerOptions_C.OnNextClicked
	// void OnNextClicked();                                                                                                    // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/WBP_SelectMultiplayerOptions.WBP_SelectMultiplayerOptions_C.ExecuteUbergraph_WBP_SelectMultiplayerOptions
	// void ExecuteUbergraph_WBP_SelectMultiplayerOptions(int32_t EntryPoint);                                                  // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/CreateGame/WBP_CreateGameOnboarding.WBP_CreateGameOnboarding_C
/// Size: 0x0300 (768 bytes) (0x0002F8 - 0x000300) align 8 MaxSize: 0x0300
class UWBP_CreateGameOnboarding_C : public UCreateGameOnboardingWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02F8   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/CreateGame/WBP_CreateGameOnboarding.WBP_CreateGameOnboarding_C.OnOnboardingEnded
	// void OnOnboardingEnded(bool bFinished);                                                                                  // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/CreateGame/WBP_CreateGameOnboarding.WBP_CreateGameOnboarding_C.ExecuteUbergraph_WBP_CreateGameOnboarding
	// void ExecuteUbergraph_WBP_CreateGameOnboarding(int32_t EntryPoint);                                                      // [0x14c8bd0] Final                
};

/// Class /Game/UI/Lobby/W_GlobalLobby.W_GlobalLobby_C
/// Size: 0x0308 (776 bytes) (0x0002D0 - 0x000308) align 8 MaxSize: 0x0308
class UW_GlobalLobby_C : public UUserWidget
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02D0   (0x0008)  
	class UWidgetAnimation*                            StartScreen;                                                // 0x02D8   (0x0008)  
	class UW_MainMenu_C*                               W_MainMenu;                                                 // 0x02E0   (0x0008)  
	class UW_Notice_C*                                 W_Notice;                                                   // 0x02E8   (0x0008)  
	class UW_TriiodideSplash_C*                        W_TriiodideSplash;                                          // 0x02F0   (0x0008)  
	class UW_Warning_C*                                W_Warning;                                                  // 0x02F8   (0x0008)  
	class UWidgetSwitcher*                             WidgetSwitcher;                                             // 0x0300   (0x0008)  


	/// Functions
	// Function /Game/UI/Lobby/W_GlobalLobby.W_GlobalLobby_C.Construct
	// void Construct();                                                                                                        // [0x14c8bd0] BlueprintCosmetic|Event|Public|BlueprintEvent 
	// Function /Game/UI/Lobby/W_GlobalLobby.W_GlobalLobby_C.ExecuteUbergraph_W_GlobalLobby
	// void ExecuteUbergraph_W_GlobalLobby(int32_t EntryPoint);                                                                 // [0x14c8bd0] Final                
};

#pragma pack(pop)


static_assert(sizeof(UBP_BETGameInstance_C) == 0x0325); // 805 bytes (0x000300 - 0x000325)
static_assert(sizeof(UBPW_ProgressBarTick_C) == 0x02D9); // 729 bytes (0x0002D0 - 0x0002D9)
static_assert(sizeof(UBPW_TMUXProgressBar_C) == 0x0310); // 784 bytes (0x0002D0 - 0x000310)
static_assert(sizeof(UW_EndMatchScreen_C) == 0x02E8); // 744 bytes (0x0002D0 - 0x0002E8)
static_assert(sizeof(UBETTextBase_C) == 0x0330); // 816 bytes (0x000328 - 0x000330)
static_assert(sizeof(UWBP_LanguageRow_C) == 0x0330); // 816 bytes (0x0002D0 - 0x000330)
static_assert(sizeof(UBPW_LanguageSettings_C) == 0x0340); // 832 bytes (0x000308 - 0x000340)
static_assert(sizeof(UBPW_SettingsRow_C) == 0x0328); // 808 bytes (0x0002F8 - 0x000328)
static_assert(sizeof(UW_PlayerName_C) == 0x0338); // 824 bytes (0x0002D0 - 0x000338)
static_assert(sizeof(UWBP_LobbyPlayers_C) == 0x0330); // 816 bytes (0x0002D0 - 0x000330)
static_assert(sizeof(UWBP_Multiplayer_Settings_C) == 0x0320); // 800 bytes (0x0002D0 - 0x000320)
static_assert(sizeof(UBPW_AudioInputOption_C) == 0x0318); // 792 bytes (0x0002F8 - 0x000318)
static_assert(sizeof(UBPI_DifficultySelect_C) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UWBP_Signal_C) == 0x0310); // 784 bytes (0x0002D0 - 0x000310)
static_assert(sizeof(UW_ErrorScreen_C) == 0x02F0); // 752 bytes (0x0002D0 - 0x0002F0)
static_assert(sizeof(UWBP_MenuWidget_C) == 0x02E0); // 736 bytes (0x0002D0 - 0x0002E0)
static_assert(sizeof(UWBP_CreateSave_C) == 0x0328); // 808 bytes (0x0002F8 - 0x000328)
static_assert(sizeof(UWBP_SaveSlot_C) == 0x0358); // 856 bytes (0x000338 - 0x000358)
static_assert(sizeof(UWBP_PlayerCount_C) == 0x0340); // 832 bytes (0x000340 - 0x000340)
static_assert(sizeof(UW_Warning_C) == 0x02F8); // 760 bytes (0x0002D0 - 0x0002F8)
static_assert(sizeof(UW_LoadingScreen_C) == 0x02F8); // 760 bytes (0x0002D0 - 0x0002F8)
static_assert(sizeof(UW_Notice_C) == 0x0300); // 768 bytes (0x0002D0 - 0x000300)
static_assert(sizeof(UWBP_Difficulty_Detail_Bullet_C) == 0x02E8); // 744 bytes (0x0002D0 - 0x0002E8)
static_assert(sizeof(UW_TriiodideSplash_C) == 0x02E0); // 736 bytes (0x0002D0 - 0x0002E0)
static_assert(sizeof(UBETButtonBase_C) == 0x0580); // 1408 bytes (0x000580 - 0x000580)
static_assert(sizeof(UWBP_Multiplayer_PlayerList_C) == 0x0318); // 792 bytes (0x0002D0 - 0x000318)
static_assert(sizeof(UBPW_SettingsMenuButton_C) == 0x0328); // 808 bytes (0x0002F8 - 0x000328)
static_assert(sizeof(UBPW_SettingsMenu_C) == 0x0320); // 800 bytes (0x0002F8 - 0x000320)
static_assert(sizeof(UBPW_ExitMenu_C) == 0x0308); // 776 bytes (0x0002E0 - 0x000308)
static_assert(sizeof(UBP_AudioSettingsWidget_C) == 0x03D0); // 976 bytes (0x000338 - 0x0003D0)
static_assert(sizeof(UBP_GraphicSettingsWidget_C) == 0x0559); // 1369 bytes (0x000308 - 0x000559)
static_assert(sizeof(UWBP_DifficultyCard_C) == 0x0380); // 896 bytes (0x0002D0 - 0x000380)
static_assert(sizeof(UWBP_SelectDifficulty_C) == 0x0338); // 824 bytes (0x000320 - 0x000338)
static_assert(sizeof(UWBP_KeybindRow_C) == 0x0389); // 905 bytes (0x0002D0 - 0x000389)
static_assert(sizeof(UBPW_ControlSettings_C) == 0x0320); // 800 bytes (0x000308 - 0x000320)
static_assert(sizeof(UBP_GameplaySettingsWidget_C) == 0x03D8); // 984 bytes (0x000308 - 0x0003D8)
static_assert(sizeof(UWBP_LobbyCode_Base_C) == 0x02D8); // 728 bytes (0x0002D0 - 0x0002D8)
static_assert(sizeof(UWBP_MultiplayerSettings_LobbyCode_C) == 0x0309); // 777 bytes (0x0002D8 - 0x000309)
static_assert(sizeof(UWBP_MultiplayerSettingsPanel_C) == 0x0310); // 784 bytes (0x0002D0 - 0x000310)
static_assert(sizeof(UWBP_MultiplayerSettingsInfo_C) == 0x0321); // 801 bytes (0x000308 - 0x000321)
static_assert(sizeof(UWBP_Lobby_Code_C) == 0x0301); // 769 bytes (0x0002D8 - 0x000301)
static_assert(sizeof(UWBP_MultiplayerLobbyView_C) == 0x0429); // 1065 bytes (0x0002D0 - 0x000429)
static_assert(sizeof(UBP_Settings_C) == 0x0390); // 912 bytes (0x000308 - 0x000390)
static_assert(sizeof(UW_Lobby_C) == 0x0458); // 1112 bytes (0x000438 - 0x000458)
static_assert(sizeof(UW_MainMenu_C) == 0x04A0); // 1184 bytes (0x0002D8 - 0x0004A0)
static_assert(sizeof(UWBP_GameInfo_C) == 0x0300); // 768 bytes (0x0002D0 - 0x000300)
static_assert(sizeof(UWBP_WhatsNew_C) == 0x0308); // 776 bytes (0x0002D0 - 0x000308)
static_assert(sizeof(UWBP_SelectSave_C) == 0x0370); // 880 bytes (0x000338 - 0x000370)
static_assert(sizeof(UWBP_SelectMultiplayerOptions_C) == 0x0338); // 824 bytes (0x0002F0 - 0x000338)
static_assert(sizeof(UWBP_CreateGameOnboarding_C) == 0x0300); // 768 bytes (0x0002F8 - 0x000300)
static_assert(sizeof(UW_GlobalLobby_C) == 0x0308); // 776 bytes (0x0002D0 - 0x000308)
static_assert(offsetof(UBP_BETGameInstance_C, UberGraphFrame) == 0x0300);
static_assert(offsetof(UBP_BETGameInstance_C, StaticSound) == 0x0308);
static_assert(offsetof(UBP_BETGameInstance_C, EndMatchWidget) == 0x0310);
static_assert(offsetof(UBP_BETGameInstance_C, SelectedLevel) == 0x031C);
static_assert(offsetof(UBPW_ProgressBarTick_C, BETTextBase_C) == 0x02D0);
static_assert(offsetof(UBPW_TMUXProgressBar_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UBPW_TMUXProgressBar_C, End) == 0x02D8);
static_assert(offsetof(UBPW_TMUXProgressBar_C, ProggressBar) == 0x02E0);
static_assert(offsetof(UBPW_TMUXProgressBar_C, TitleText) == 0x02E8);
static_assert(offsetof(UBPW_TMUXProgressBar_C, Title) == 0x0300);
static_assert(offsetof(UW_EndMatchScreen_C, BlueBack) == 0x02D0);
static_assert(offsetof(UW_EndMatchScreen_C, MainMode) == 0x02D8);
static_assert(offsetof(UW_EndMatchScreen_C, GlitchPlayer) == 0x02E0);
static_assert(offsetof(UWBP_LanguageRow_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_LanguageRow_C, BlueBack) == 0x02D8);
static_assert(offsetof(UWBP_LanguageRow_C, Image) == 0x02E0);
static_assert(offsetof(UWBP_LanguageRow_C, SaveSlotNameText) == 0x02E8);
static_assert(offsetof(UWBP_LanguageRow_C, SelectLangButton) == 0x02F0);
static_assert(offsetof(UWBP_LanguageRow_C, LanguageStruct) == 0x02F8);
static_assert(offsetof(UBPW_LanguageSettings_C, UberGraphFrame) == 0x0308);
static_assert(offsetof(UBPW_LanguageSettings_C, CommonHierarchicalScrollBox) == 0x0310);
static_assert(offsetof(UBPW_LanguageSettings_C, LanguageDefinitions) == 0x0318);
static_assert(offsetof(UBPW_SettingsRow_C, UberGraphFrame) == 0x02F8);
static_assert(offsetof(UBPW_SettingsRow_C, Background) == 0x0300);
static_assert(offsetof(UBPW_SettingsRow_C, SettingControlSlot) == 0x0308);
static_assert(offsetof(UBPW_SettingsRow_C, SettingTitleText) == 0x0310);
static_assert(offsetof(UBPW_SettingsRow_C, SettingsTitle) == 0x0318);
static_assert(offsetof(UW_PlayerName_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UW_PlayerName_C, BPW_SettingsRow) == 0x02D8);
static_assert(offsetof(UW_PlayerName_C, KickPlayerButton) == 0x02E0);
static_assert(offsetof(UW_PlayerName_C, BpNetID) == 0x02E8);
static_assert(offsetof(UW_PlayerName_C, NetID) == 0x0308);
static_assert(offsetof(UWBP_LobbyPlayers_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_LobbyPlayers_C, VerticalBox) == 0x02D8);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, BPW_SettingsRow) == 0x02D8);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, BPW_SettingsRow0) == 0x02E0);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, MP_) == 0x02E8);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, MP_1) == 0x02F0);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, PL_) == 0x02F8);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, PL_2) == 0x0300);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, TextBlock) == 0x0308);
static_assert(offsetof(UWBP_Multiplayer_Settings_C, TextBlock3) == 0x0310);
static_assert(offsetof(UBPW_AudioInputOption_C, UberGraphFrame) == 0x02F8);
static_assert(offsetof(UBPW_AudioInputOption_C, Text) == 0x0300);
static_assert(offsetof(UBPW_AudioInputOption_C, InText) == 0x0308);
static_assert(offsetof(UWBP_Signal_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_Signal_C, _0) == 0x02D8);
static_assert(offsetof(UWBP_Signal_C, _1) == 0x02E0);
static_assert(offsetof(UWBP_Signal_C, _2) == 0x02E8);
static_assert(offsetof(UWBP_Signal_C, _3) == 0x02F0);
static_assert(offsetof(UWBP_Signal_C, _4) == 0x02F8);
static_assert(offsetof(UWBP_Signal_C, Icons) == 0x0300);
static_assert(offsetof(UW_ErrorScreen_C, MainMode) == 0x02D0);
static_assert(offsetof(UW_ErrorScreen_C, TextBlock) == 0x02D8);
static_assert(offsetof(UW_ErrorScreen_C, ErrorText) == 0x02E0);
static_assert(offsetof(UWBP_MenuWidget_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_MenuWidget_C, VersionText) == 0x02D8);
static_assert(offsetof(UWBP_CreateSave_C, UberGraphFrame) == 0x02F8);
static_assert(offsetof(UWBP_CreateSave_C, BlueBack) == 0x0300);
static_assert(offsetof(UWBP_CreateSave_C, TextBlock) == 0x0308);
static_assert(offsetof(UWBP_CreateSave_C, WBP_GameVersion) == 0x0310);
static_assert(offsetof(UWBP_CreateSave_C, CreateGameHint) == 0x0318);
static_assert(offsetof(UWBP_SaveSlot_C, UberGraphFrame) == 0x0338);
static_assert(offsetof(UWBP_SaveSlot_C, BlueBack) == 0x0340);
static_assert(offsetof(UWBP_SaveSlot_C, BlueBack0) == 0x0348);
static_assert(offsetof(UWBP_SaveSlot_C, Image) == 0x0350);
static_assert(offsetof(UW_Warning_C, BlueBack) == 0x02D0);
static_assert(offsetof(UW_Warning_C, Exit) == 0x02D8);
static_assert(offsetof(UW_Warning_C, MainMode) == 0x02E0);
static_assert(offsetof(UW_Warning_C, Settings) == 0x02E8);
static_assert(offsetof(UW_Warning_C, Start) == 0x02F0);
static_assert(offsetof(UW_LoadingScreen_C, BlueBack) == 0x02D0);
static_assert(offsetof(UW_LoadingScreen_C, MainMode) == 0x02D8);
static_assert(offsetof(UW_LoadingScreen_C, TextBlock) == 0x02E0);
static_assert(offsetof(UW_LoadingScreen_C, LoadingLevelName) == 0x02E8);
static_assert(offsetof(UW_Notice_C, BlueBack) == 0x02D0);
static_assert(offsetof(UW_Notice_C, Exit) == 0x02D8);
static_assert(offsetof(UW_Notice_C, MainMode) == 0x02E0);
static_assert(offsetof(UW_Notice_C, MenuSwitcher) == 0x02E8);
static_assert(offsetof(UW_Notice_C, Settings) == 0x02F0);
static_assert(offsetof(UW_Notice_C, Start) == 0x02F8);
static_assert(offsetof(UWBP_Difficulty_Detail_Bullet_C, BETTextBase_C) == 0x02D0);
static_assert(offsetof(UWBP_Difficulty_Detail_Bullet_C, Detail) == 0x02D8);
static_assert(offsetof(UW_TriiodideSplash_C, BlueBack) == 0x02D0);
static_assert(offsetof(UW_TriiodideSplash_C, BlueBack0) == 0x02D8);
static_assert(offsetof(UWBP_Multiplayer_PlayerList_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_Multiplayer_PlayerList_C, Image) == 0x02D8);
static_assert(offsetof(UWBP_Multiplayer_PlayerList_C, Image0) == 0x02E0);
static_assert(offsetof(UWBP_Multiplayer_PlayerList_C, InviteButton) == 0x02E8);
static_assert(offsetof(UWBP_Multiplayer_PlayerList_C, PlayAmountText) == 0x02F0);
static_assert(offsetof(UWBP_Multiplayer_PlayerList_C, PlayersText) == 0x02F8);
static_assert(offsetof(UWBP_Multiplayer_PlayerList_C, PlayersText1) == 0x0300);
static_assert(offsetof(UWBP_Multiplayer_PlayerList_C, WBP_LobbyPlayers) == 0x0308);
static_assert(offsetof(UBPW_SettingsMenuButton_C, UberGraphFrame) == 0x02F8);
static_assert(offsetof(UBPW_SettingsMenuButton_C, Image) == 0x0300);
static_assert(offsetof(UBPW_SettingsMenuButton_C, NAVBUTTON) == 0x0308);
static_assert(offsetof(UBPW_SettingsMenuButton_C, TextBlock) == 0x0310);
static_assert(offsetof(UBPW_SettingsMenuButton_C, Menu) == 0x0318);
static_assert(offsetof(UBPW_SettingsMenuButton_C, MenuSwitcher) == 0x0320);
static_assert(offsetof(UBPW_SettingsMenu_C, UberGraphFrame) == 0x02F8);
static_assert(offsetof(UBPW_SettingsMenu_C, ScrollBox) == 0x0300);
static_assert(offsetof(UBPW_SettingsMenu_C, Menus) == 0x0308);
static_assert(offsetof(UBPW_SettingsMenu_C, MenuSwitcher) == 0x0318);
static_assert(offsetof(UBPW_ExitMenu_C, UberGraphFrame) == 0x02E0);
static_assert(offsetof(UBPW_ExitMenu_C, BackButton) == 0x02E8);
static_assert(offsetof(UBPW_ExitMenu_C, ExitMenu) == 0x02F0);
static_assert(offsetof(UBPW_ExitMenu_C, Switcher) == 0x02F8);
static_assert(offsetof(UBPW_ExitMenu_C, BackWidget) == 0x0300);
static_assert(offsetof(UBP_AudioSettingsWidget_C, UberGraphFrame) == 0x0338);
static_assert(offsetof(UBP_AudioSettingsWidget_C, AmbientSlider) == 0x0340);
static_assert(offsetof(UBP_AudioSettingsWidget_C, BPW_SettingsRow) == 0x0348);
static_assert(offsetof(UBP_AudioSettingsWidget_C, BPW_SettingsRow0) == 0x0350);
static_assert(offsetof(UBP_AudioSettingsWidget_C, BPW_SettingsRow1) == 0x0358);
static_assert(offsetof(UBP_AudioSettingsWidget_C, BPW_SettingsRow2) == 0x0360);
static_assert(offsetof(UBP_AudioSettingsWidget_C, BPW_SettingsRow3) == 0x0368);
static_assert(offsetof(UBP_AudioSettingsWidget_C, BPW_SettingsRow4) == 0x0370);
static_assert(offsetof(UBP_AudioSettingsWidget_C, BPW_TMUXProgressBar) == 0x0378);
static_assert(offsetof(UBP_AudioSettingsWidget_C, EffectsSlider) == 0x0380);
static_assert(offsetof(UBP_AudioSettingsWidget_C, InputDeviceSelector) == 0x0388);
static_assert(offsetof(UBP_AudioSettingsWidget_C, MasterSlider) == 0x0390);
static_assert(offsetof(UBP_AudioSettingsWidget_C, MicSlider) == 0x0398);
static_assert(offsetof(UBP_AudioSettingsWidget_C, MusicSlider) == 0x03A0);
static_assert(offsetof(UBP_AudioSettingsWidget_C, Quality_) == 0x03A8);
static_assert(offsetof(UBP_AudioSettingsWidget_C, Quality_5) == 0x03B0);
static_assert(offsetof(UBP_AudioSettingsWidget_C, Row_Input) == 0x03B8);
static_assert(offsetof(UBP_AudioSettingsWidget_C, SaveButton) == 0x03C0);
static_assert(offsetof(UBP_AudioSettingsWidget_C, TextBlock) == 0x03C8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, UberGraphFrame) == 0x0308);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, AdvancedArrow) == 0x0310);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, AdvancedSettings) == 0x0318);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, AdvancedTab) == 0x0320);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, AntiAliasing_) == 0x0328);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, AntiAliasing_0) == 0x0330);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, ApplyButton) == 0x0338);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, AutoDetect) == 0x0340);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, ButtonStackBox) == 0x0348);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, DLSS_) == 0x0350);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, DLSS_1) == 0x0358);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Effects) == 0x0360);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, EFFECTS_) == 0x0368);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, EFFECTS_2) == 0x0370);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, FRAMEGEN_) == 0x0378);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, FRAMEGEN_3) == 0x0380);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, FrameRateSlider) == 0x0388);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, FullscreenOff) == 0x0390);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, FullscreenOn) == 0x0398);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, HWRT_) == 0x03A0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, HWRT_4) == 0x03A8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Lighting) == 0x03B0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, LIGHTING_) == 0x03B8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, LIGHTING_5) == 0x03C0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, MotionBlur_) == 0x03C8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, MotionBlur_6) == 0x03D0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Processing_) == 0x03D8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Processing_7) == 0x03E0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Quality_) == 0x03E8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Quality_8) == 0x03F0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Reflections) == 0x03F8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, REFLECTIONS_) == 0x0400);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, REFLECTIONS_9) == 0x0408);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, ResolutionScaleSlider) == 0x0410);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, ResolutionSelector) == 0x0418);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_AntiAliasing) == 0x0420);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_DisplayRes) == 0x0428);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_DLSS) == 0x0430);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_Effects) == 0x0438);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_FrameGen) == 0x0440);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_FrameLimit) == 0x0448);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_HWRT) == 0x0450);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_Lighting) == 0x0458);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_MotionBlur) == 0x0460);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_PostProcessing) == 0x0468);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_Quality) == 0x0470);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_Refelctions) == 0x0478);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_ResScale) == 0x0480);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_Shadows) == 0x0488);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_Textures) == 0x0490);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_VSYNC) == 0x0498);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, Row_Window) == 0x04A0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, SHADOW_) == 0x04A8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, SHADOW_10) == 0x04B0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock) == 0x04B8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock11) == 0x04C0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock12) == 0x04C8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock13) == 0x04D0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock14) == 0x04D8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock15) == 0x04E0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock16) == 0x04E8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock17) == 0x04F0);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock18) == 0x04F8);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock19) == 0x0500);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock20) == 0x0508);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock21) == 0x0510);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock22) == 0x0518);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock23) == 0x0520);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock24) == 0x0528);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TextBlock25) == 0x0530);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TEXTURE_) == 0x0538);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, TEXTURE_26) == 0x0540);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, VSYNC_) == 0x0548);
static_assert(offsetof(UBP_GraphicSettingsWidget_C, VSYNC_27) == 0x0550);
static_assert(offsetof(UWBP_DifficultyCard_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_DifficultyCard_C, BlueBack) == 0x02D8);
static_assert(offsetof(UWBP_DifficultyCard_C, BlueBack0) == 0x02E0);
static_assert(offsetof(UWBP_DifficultyCard_C, Button) == 0x02E8);
static_assert(offsetof(UWBP_DifficultyCard_C, ContainerCover) == 0x02F0);
static_assert(offsetof(UWBP_DifficultyCard_C, DetailsContainer) == 0x02F8);
static_assert(offsetof(UWBP_DifficultyCard_C, HeaderCover) == 0x0300);
static_assert(offsetof(UWBP_DifficultyCard_C, Name) == 0x0308);
static_assert(offsetof(UWBP_DifficultyCard_C, Summary) == 0x0310);
static_assert(offsetof(UWBP_DifficultyCard_C, DifficultyRef) == 0x0318);
static_assert(offsetof(UWBP_DifficultyCard_C, DifficultyTag) == 0x0368);
static_assert(offsetof(UWBP_DifficultyCard_C, Parent) == 0x0370);
static_assert(offsetof(UWBP_SelectDifficulty_C, UberGraphFrame) == 0x0320);
static_assert(offsetof(UWBP_SelectDifficulty_C, DifficultyContainer) == 0x0328);
static_assert(offsetof(UWBP_SelectDifficulty_C, WBP_GameVersion) == 0x0330);
static_assert(offsetof(UWBP_KeybindRow_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_KeybindRow_C, BETButtonBase_C) == 0x02D8);
static_assert(offsetof(UWBP_KeybindRow_C, BETTextBase_C) == 0x02E0);
static_assert(offsetof(UWBP_KeybindRow_C, Image) == 0x02E8);
static_assert(offsetof(UWBP_KeybindRow_C, Image0) == 0x02F0);
static_assert(offsetof(UWBP_KeybindRow_C, InputKeySelector) == 0x02F8);
static_assert(offsetof(UWBP_KeybindRow_C, Overlay) == 0x0300);
static_assert(offsetof(UWBP_KeybindRow_C, KeyMapping) == 0x0308);
static_assert(offsetof(UBPW_ControlSettings_C, UberGraphFrame) == 0x0308);
static_assert(offsetof(UBPW_ControlSettings_C, SaveButton) == 0x0310);
static_assert(offsetof(UBPW_ControlSettings_C, Scroll) == 0x0318);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, UberGraphFrame) == 0x0308);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, _) == 0x0310);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, _0) == 0x0318);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, BPW_SettingsRow) == 0x0320);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, BPW_SettingsRow1) == 0x0328);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, BPW_SettingsRow2) == 0x0330);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, DisplayPlayerNamesMinus) == 0x0338);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, DisplayPlayerNamesPlus) == 0x0340);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, FOVSlider) == 0x0348);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, MouseInvert_Off) == 0x0350);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, MouseInvert_On) == 0x0358);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, Row_FOV) == 0x0360);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, Row_Sensitivity) == 0x0368);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, Row_ShakeStrength) == 0x0370);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, SaveButton) == 0x0378);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, SensitivitySlider) == 0x0380);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, ShakeSlider) == 0x0388);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, TextBlock) == 0x0390);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, TextBlock3) == 0x0398);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, TextBlock4) == 0x03A0);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, TextBlock5) == 0x03A8);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, TextBlock6) == 0x03B0);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, LanguageDefinitions) == 0x03B8);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, PlayerInputMapping) == 0x03C8);
static_assert(offsetof(UBP_GameplaySettingsWidget_C, KeybindsWidgetHandle) == 0x03D0);
static_assert(offsetof(UWBP_LobbyCode_Base_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_MultiplayerSettings_LobbyCode_C, UberGraphFrame) == 0x02D8);
static_assert(offsetof(UWBP_MultiplayerSettings_LobbyCode_C, BPW_SettingsRow) == 0x02E0);
static_assert(offsetof(UWBP_MultiplayerSettings_LobbyCode_C, CodeButton) == 0x02E8);
static_assert(offsetof(UWBP_MultiplayerSettings_LobbyCode_C, CodeText) == 0x02F0);
static_assert(offsetof(UWBP_MultiplayerSettings_LobbyCode_C, CodeVisibilityButton) == 0x02F8);
static_assert(offsetof(UWBP_MultiplayerSettings_LobbyCode_C, CodeVisibilityText) == 0x0300);
static_assert(offsetof(UWBP_MultiplayerSettingsPanel_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_MultiplayerSettingsPanel_C, Image) == 0x02D8);
static_assert(offsetof(UWBP_MultiplayerSettingsPanel_C, Image0) == 0x02E0);
static_assert(offsetof(UWBP_MultiplayerSettingsPanel_C, SaveButton) == 0x02E8);
static_assert(offsetof(UWBP_MultiplayerSettingsPanel_C, SettingsText) == 0x02F0);
static_assert(offsetof(UWBP_MultiplayerSettingsPanel_C, WBP_Multiplayer_Settings) == 0x02F8);
static_assert(offsetof(UWBP_MultiplayerSettingsPanel_C, WBP_MultiplayerSettings_LobbyCode) == 0x0300);
static_assert(offsetof(UWBP_MultiplayerSettingsInfo_C, UberGraphFrame) == 0x0308);
static_assert(offsetof(UWBP_MultiplayerSettingsInfo_C, WBP_Multiplayer_PlayerList) == 0x0310);
static_assert(offsetof(UWBP_MultiplayerSettingsInfo_C, WBP_MultiplayerSettingsPanel) == 0x0318);
static_assert(offsetof(UWBP_Lobby_Code_C, UberGraphFrame) == 0x02D8);
static_assert(offsetof(UWBP_Lobby_Code_C, CodeButton) == 0x02E0);
static_assert(offsetof(UWBP_Lobby_Code_C, CodeText) == 0x02E8);
static_assert(offsetof(UWBP_Lobby_Code_C, SHOWCODE_LOBBY) == 0x02F0);
static_assert(offsetof(UWBP_Lobby_Code_C, SHOWCODETEXT_LOBBY) == 0x02F8);
static_assert(offsetof(UWBP_MultiplayerLobbyView_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_MultiplayerLobbyView_C, EXITLOBBY) == 0x02D8);
static_assert(offsetof(UWBP_MultiplayerLobbyView_C, MultiplayeLobbyMode) == 0x02E0);
static_assert(offsetof(UWBP_MultiplayerLobbyView_C, StartSession) == 0x02E8);
static_assert(offsetof(UWBP_MultiplayerLobbyView_C, WBP_GameVersion) == 0x02F0);
static_assert(offsetof(UWBP_MultiplayerLobbyView_C, WBP_Lobby_Code) == 0x02F8);
static_assert(offsetof(UWBP_MultiplayerLobbyView_C, WBP_Multiplayer_PlayerList) == 0x0300);
static_assert(offsetof(UWBP_MultiplayerLobbyView_C, CurrentSession) == 0x0308);
static_assert(offsetof(UBP_Settings_C, UberGraphFrame) == 0x0308);
static_assert(offsetof(UBP_Settings_C, AUXButton) == 0x0310);
static_assert(offsetof(UBP_Settings_C, AuxLABEL) == 0x0318);
static_assert(offsetof(UBP_Settings_C, BP_AudioSettingsWidget) == 0x0320);
static_assert(offsetof(UBP_Settings_C, BP_GameplaySettingsWidget) == 0x0328);
static_assert(offsetof(UBP_Settings_C, BP_GraphicSettingsWidget) == 0x0330);
static_assert(offsetof(UBP_Settings_C, BPW_ControlSettings) == 0x0338);
static_assert(offsetof(UBP_Settings_C, BPW_ExitMenu) == 0x0340);
static_assert(offsetof(UBP_Settings_C, BPW_LanguageSettings) == 0x0348);
static_assert(offsetof(UBP_Settings_C, BPW_SettingsMenu) == 0x0350);
static_assert(offsetof(UBP_Settings_C, Image) == 0x0358);
static_assert(offsetof(UBP_Settings_C, Image0) == 0x0360);
static_assert(offsetof(UBP_Settings_C, SettingsModeGraphics) == 0x0368);
static_assert(offsetof(UBP_Settings_C, Switcher) == 0x0370);
static_assert(offsetof(UBP_Settings_C, WBP_MultiplayerSettingsInfo) == 0x0378);
static_assert(offsetof(UBP_Settings_C, AuxButtonText) == 0x0380);
static_assert(offsetof(UW_Lobby_C, UberGraphFrame) == 0x0438);
static_assert(offsetof(UW_Lobby_C, JoinLobbyButton) == 0x0440);
static_assert(offsetof(UW_Lobby_C, WBP_Signal) == 0x0448);
static_assert(offsetof(UW_Lobby_C, OwningWidget) == 0x0450);
static_assert(offsetof(UW_MainMenu_C, UberGraphFrame) == 0x02D8);
static_assert(offsetof(UW_MainMenu_C, DotsLoading) == 0x02E0);
static_assert(offsetof(UW_MainMenu_C, LoadingScreen) == 0x02E8);
static_assert(offsetof(UW_MainMenu_C, BETButtonBase_C) == 0x02F0);
static_assert(offsetof(UW_MainMenu_C, BlueBack) == 0x02F8);
static_assert(offsetof(UW_MainMenu_C, BP_Settings) == 0x0300);
static_assert(offsetof(UW_MainMenu_C, ENTERCODE) == 0x0308);
static_assert(offsetof(UW_MainMenu_C, Exit) == 0x0310);
static_assert(offsetof(UW_MainMenu_C, EXITJOINMODE) == 0x0318);
static_assert(offsetof(UW_MainMenu_C, HIDECODE) == 0x0320);
static_assert(offsetof(UW_MainMenu_C, HIDECODETEXT) == 0x0328);
static_assert(offsetof(UW_MainMenu_C, Host) == 0x0330);
static_assert(offsetof(UW_MainMenu_C, Image) == 0x0338);
static_assert(offsetof(UW_MainMenu_C, Image0) == 0x0340);
static_assert(offsetof(UW_MainMenu_C, Image1) == 0x0348);
static_assert(offsetof(UW_MainMenu_C, Image2) == 0x0350);
static_assert(offsetof(UW_MainMenu_C, Image3) == 0x0358);
static_assert(offsetof(UW_MainMenu_C, Info) == 0x0360);
static_assert(offsetof(UW_MainMenu_C, Join) == 0x0368);
static_assert(offsetof(UW_MainMenu_C, LobbyScroll) == 0x0370);
static_assert(offsetof(UW_MainMenu_C, LobbySearchStatusBox) == 0x0378);
static_assert(offsetof(UW_MainMenu_C, LobbySearchStatusText) == 0x0380);
static_assert(offsetof(UW_MainMenu_C, MainMode) == 0x0388);
static_assert(offsetof(UW_MainMenu_C, MultiplayerJoinMode) == 0x0390);
static_assert(offsetof(UW_MainMenu_C, No) == 0x0398);
static_assert(offsetof(UW_MainMenu_C, QuittingMode) == 0x03A0);
static_assert(offsetof(UW_MainMenu_C, SEARCHFORGAMES) == 0x03A8);
static_assert(offsetof(UW_MainMenu_C, Settings) == 0x03B0);
static_assert(offsetof(UW_MainMenu_C, SINGLEPLAYER) == 0x03B8);
static_assert(offsetof(UW_MainMenu_C, W_ErrorScreen) == 0x03C0);
static_assert(offsetof(UW_MainMenu_C, W_LoadingScreen) == 0x03C8);
static_assert(offsetof(UW_MainMenu_C, WBP_CreateGameOnboarding) == 0x03D0);
static_assert(offsetof(UW_MainMenu_C, WBP_GameInfo) == 0x03D8);
static_assert(offsetof(UW_MainMenu_C, WBP_GameVersion) == 0x03E0);
static_assert(offsetof(UW_MainMenu_C, WBP_GameVersion4) == 0x03E8);
static_assert(offsetof(UW_MainMenu_C, WBP_GameVersion5) == 0x03F0);
static_assert(offsetof(UW_MainMenu_C, WBP_MultiplayerLobbyView) == 0x03F8);
static_assert(offsetof(UW_MainMenu_C, WBP_PlayerCount) == 0x0400);
static_assert(offsetof(UW_MainMenu_C, WBP_WhatsNew) == 0x0408);
static_assert(offsetof(UW_MainMenu_C, Yes) == 0x0410);
static_assert(offsetof(UW_MainMenu_C, SessionCodeTimer) == 0x0418);
static_assert(offsetof(UW_MainMenu_C, PlayerWidgets) == 0x0430);
static_assert(offsetof(UW_MainMenu_C, In_Fullscreen_Mode) == 0x0448);
static_assert(offsetof(UW_MainMenu_C, Resolution) == 0x0454);
static_assert(offsetof(UW_MainMenu_C, ActiveWidgetRef) == 0x0470);
static_assert(offsetof(UW_MainMenu_C, SessionResults) == 0x0478);
static_assert(offsetof(UW_MainMenu_C, SelectedLevel) == 0x0488);
static_assert(offsetof(UW_MainMenu_C, FailedJoinReason) == 0x0490);
static_assert(offsetof(UWBP_GameInfo_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_GameInfo_C, BackButton) == 0x02D8);
static_assert(offsetof(UWBP_GameInfo_C, DiscordLink) == 0x02E0);
static_assert(offsetof(UWBP_GameInfo_C, RoadmapLink) == 0x02E8);
static_assert(offsetof(UWBP_GameInfo_C, WBP_GameVersion) == 0x02F0);
static_assert(offsetof(UWBP_GameInfo_C, Parent) == 0x02F8);
static_assert(offsetof(UWBP_WhatsNew_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UWBP_WhatsNew_C, BackButton) == 0x02D8);
static_assert(offsetof(UWBP_WhatsNew_C, CreateGameMode) == 0x02E0);
static_assert(offsetof(UWBP_WhatsNew_C, Image) == 0x02E8);
static_assert(offsetof(UWBP_WhatsNew_C, Image0) == 0x02F0);
static_assert(offsetof(UWBP_WhatsNew_C, Parent) == 0x02F8);
static_assert(offsetof(UWBP_WhatsNew_C, Version) == 0x0300);
static_assert(offsetof(UWBP_SelectSave_C, UberGraphFrame) == 0x0338);
static_assert(offsetof(UWBP_SelectSave_C, BETTextBase_C) == 0x0340);
static_assert(offsetof(UWBP_SelectSave_C, BlueBack) == 0x0348);
static_assert(offsetof(UWBP_SelectSave_C, BlueBack0) == 0x0350);
static_assert(offsetof(UWBP_SelectSave_C, DENY) == 0x0358);
static_assert(offsetof(UWBP_SelectSave_C, TextBlock) == 0x0360);
static_assert(offsetof(UWBP_SelectSave_C, MainMenu_Parent) == 0x0368);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, UberGraphFrame) == 0x02F0);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, CreateGameMode) == 0x02F8);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, Image) == 0x0300);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, Image0) == 0x0308);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, PublicLobby) == 0x0310);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, PublicLobby1) == 0x0318);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, WBP_GameVersion) == 0x0320);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, WBP_Multiplayer_Settings) == 0x0328);
static_assert(offsetof(UWBP_SelectMultiplayerOptions_C, MainMenu_Parent) == 0x0330);
static_assert(offsetof(UWBP_CreateGameOnboarding_C, UberGraphFrame) == 0x02F8);
static_assert(offsetof(UW_GlobalLobby_C, UberGraphFrame) == 0x02D0);
static_assert(offsetof(UW_GlobalLobby_C, StartScreen) == 0x02D8);
static_assert(offsetof(UW_GlobalLobby_C, W_MainMenu) == 0x02E0);
static_assert(offsetof(UW_GlobalLobby_C, W_Notice) == 0x02E8);
static_assert(offsetof(UW_GlobalLobby_C, W_TriiodideSplash) == 0x02F0);
static_assert(offsetof(UW_GlobalLobby_C, W_Warning) == 0x02F8);
static_assert(offsetof(UW_GlobalLobby_C, WidgetSwitcher) == 0x0300);
