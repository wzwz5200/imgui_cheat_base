
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: BETGame
/// dependency: CinematicCamera
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: UMG

#pragma pack(push, 0x1)

/// Class /Game/Maps/BR_MainMenu/L_Startup.L_Startup_C
/// Size: 0x02B0 (688 bytes) (0x0002B0 - 0x0002B0) align 8 MaxSize: 0x02B0
class AL_Startup_C : public ALevelScriptActor
{ 
public:
};

/// Class /Game/Maps/BR_MainMenu/BP_LobbyGameMode.BP_LobbyGameMode_C
/// Size: 0x0398 (920 bytes) (0x000388 - 0x000398) align 8 MaxSize: 0x0398
class ABP_LobbyGameMode_C : public ALobbyGameMode
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0388   (0x0008)  
	class USceneComponent*                             DefaultSceneRoot;                                           // 0x0390   (0x0008)  


	/// Functions
	// Function /Game/Maps/BR_MainMenu/BP_LobbyGameMode.BP_LobbyGameMode_C.ReceiveBeginPlay
	// void ReceiveBeginPlay();                                                                                                 // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/Maps/BR_MainMenu/BP_LobbyGameMode.BP_LobbyGameMode_C.ExecuteUbergraph_BP_LobbyGameMode
	// void ExecuteUbergraph_BP_LobbyGameMode(int32_t EntryPoint);                                                              // [0x14c8bd0] Final                
};

/// Class /Game/Maps/BR_MainMenu/BP_LobbyPlayerController.BP_LobbyPlayerController_C
/// Size: 0x08B8 (2232 bytes) (0x0008B8 - 0x0008B8) align 8 MaxSize: 0x08B8
class ABP_LobbyPlayerController_C : public AMultiplayerPlayerController
{ 
public:
};

/// Class /Game/Maps/BR_MainMenu/BP_MainMenuTV.BP_MainMenuTV_C
/// Size: 0x02E8 (744 bytes) (0x0002A8 - 0x0002E8) align 8 MaxSize: 0x02E8
class ABP_MainMenuTV_C : public AMainMenuTV
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02A8   (0x0008)  
	class UStaticMeshComponent*                        ShadowCaster;                                               // 0x02B0   (0x0008)  
	class UCineCameraComponent*                        MenuCamera;                                                 // 0x02B8   (0x0008)  
	class UWidgetComponent*                            CTRScreen;                                                  // 0x02C0   (0x0008)  
	class USceneComponent*                             ScreenPoint;                                                // 0x02C8   (0x0008)  
	class UStaticMeshComponent*                        Monitor;                                                    // 0x02D0   (0x0008)  
	float                                              CameraTrack_Alpha_5A29DB1846A0C578F382D8B9B40ABF3D;         // 0x02D8   (0x0004)  
	TEnumAsByte<ETimelineDirection>                    CameraTrack__Direction_5A29DB1846A0C578F382D8B9B40ABF3D;    // 0x02DC   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x02DD   (0x0003)  MISSED
	class UTimelineComponent*                          CameraTrack;                                                // 0x02E0   (0x0008)  


	/// Functions
	// Function /Game/Maps/BR_MainMenu/BP_MainMenuTV.BP_MainMenuTV_C.CameraTrack__FinishedFunc
	// void CameraTrack__FinishedFunc();                                                                                        // [0x14c8bd0] BlueprintEvent       
	// Function /Game/Maps/BR_MainMenu/BP_MainMenuTV.BP_MainMenuTV_C.CameraTrack__UpdateFunc
	// void CameraTrack__UpdateFunc();                                                                                          // [0x14c8bd0] BlueprintEvent       
	// Function /Game/Maps/BR_MainMenu/BP_MainMenuTV.BP_MainMenuTV_C.ReceiveBeginPlay
	// void ReceiveBeginPlay();                                                                                                 // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/Maps/BR_MainMenu/BP_MainMenuTV.BP_MainMenuTV_C.ExecuteUbergraph_BP_MainMenuTV
	// void ExecuteUbergraph_BP_MainMenuTV(int32_t EntryPoint);                                                                 // [0x14c8bd0] Final|HasDefaults    
};

/// Class /Game/Maps/BR_MainMenu/BR_MainMenu.BR_MainMenu_C
/// Size: 0x02B8 (696 bytes) (0x0002B0 - 0x0002B8) align 8 MaxSize: 0x02B8
class ABR_MainMenu_C : public ALevelScriptActor
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x02B0   (0x0008)  


	/// Functions
	// Function /Game/Maps/BR_MainMenu/BR_MainMenu.BR_MainMenu_C.ReceiveBeginPlay
	// void ReceiveBeginPlay();                                                                                                 // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/Maps/BR_MainMenu/BR_MainMenu.BR_MainMenu_C.ExecuteUbergraph_BR_MainMenu
	// void ExecuteUbergraph_BR_MainMenu(int32_t EntryPoint);                                                                   // [0x14c8bd0] Final                
};

#pragma pack(pop)


static_assert(sizeof(AL_Startup_C) == 0x02B0); // 688 bytes (0x0002B0 - 0x0002B0)
static_assert(sizeof(ABP_LobbyGameMode_C) == 0x0398); // 920 bytes (0x000388 - 0x000398)
static_assert(sizeof(ABP_LobbyPlayerController_C) == 0x08B8); // 2232 bytes (0x0008B8 - 0x0008B8)
static_assert(sizeof(ABP_MainMenuTV_C) == 0x02E8); // 744 bytes (0x0002A8 - 0x0002E8)
static_assert(sizeof(ABR_MainMenu_C) == 0x02B8); // 696 bytes (0x0002B0 - 0x0002B8)
static_assert(offsetof(ABP_LobbyGameMode_C, UberGraphFrame) == 0x0388);
static_assert(offsetof(ABP_LobbyGameMode_C, DefaultSceneRoot) == 0x0390);
static_assert(offsetof(ABP_MainMenuTV_C, UberGraphFrame) == 0x02A8);
static_assert(offsetof(ABP_MainMenuTV_C, ShadowCaster) == 0x02B0);
static_assert(offsetof(ABP_MainMenuTV_C, MenuCamera) == 0x02B8);
static_assert(offsetof(ABP_MainMenuTV_C, CTRScreen) == 0x02C0);
static_assert(offsetof(ABP_MainMenuTV_C, ScreenPoint) == 0x02C8);
static_assert(offsetof(ABP_MainMenuTV_C, Monitor) == 0x02D0);
static_assert(offsetof(ABP_MainMenuTV_C, CameraTrack__Direction_5A29DB1846A0C578F382D8B9B40ABF3D) == 0x02DC);
static_assert(offsetof(ABP_MainMenuTV_C, CameraTrack) == 0x02E0);
static_assert(offsetof(ABR_MainMenu_C, UberGraphFrame) == 0x02B0);
