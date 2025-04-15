
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BETGame
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Class /Game/Server/Blueprints/Level_Hub/BP_LevelHubGameState.BP_LevelHubGameState_C
/// Size: 0x0490 (1168 bytes) (0x000468 - 0x000490) align 8 MaxSize: 0x0490
class ABP_LevelHubGameState_C : public ALevelHubGameState
{ 
public:
	FPointerToUberGraphFrame                           UberGraphFrame;                                             // 0x0468   (0x0008)  
	class USceneComponent*                             DefaultSceneRoot;                                           // 0x0470   (0x0008)  
	FBETEndingPathData                                 EndingPath;                                                 // 0x0478   (0x0018)  


	/// Functions
	// Function /Game/Server/Blueprints/Level_Hub/BP_LevelHubGameState.BP_LevelHubGameState_C.OnRep_EndingPath
	// void OnRep_EndingPath();                                                                                                 // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Server/Blueprints/Level_Hub/BP_LevelHubGameState.BP_LevelHubGameState_C.Completed_9F426E184F863759A54D828FA35FB8FB
	// void Completed_9F426E184F863759A54D828FA35FB8FB(class USaveGame* SaveGame, bool bSuccess);                               // [0x14c8bd0] BlueprintCallable|BlueprintEvent 
	// Function /Game/Server/Blueprints/Level_Hub/BP_LevelHubGameState.BP_LevelHubGameState_C.ReceiveBeginPlay
	// void ReceiveBeginPlay();                                                                                                 // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Game/Server/Blueprints/Level_Hub/BP_LevelHubGameState.BP_LevelHubGameState_C.ExecuteUbergraph_BP_LevelHubGameState
	// void ExecuteUbergraph_BP_LevelHubGameState(int32_t EntryPoint);                                                          // [0x14c8bd0] Final|HasDefaults    
};

#pragma pack(pop)


static_assert(sizeof(ABP_LevelHubGameState_C) == 0x0490); // 1168 bytes (0x000468 - 0x000490)
static_assert(offsetof(ABP_LevelHubGameState_C, UberGraphFrame) == 0x0468);
static_assert(offsetof(ABP_LevelHubGameState_C, DefaultSceneRoot) == 0x0470);
static_assert(offsetof(ABP_LevelHubGameState_C, EndingPath) == 0x0478);
