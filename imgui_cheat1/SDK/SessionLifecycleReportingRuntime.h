
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: GameplayTags
/// dependency: ModularGameplay

#pragma pack(push, 0x1)

/// Class /Script/SessionLifecycleReportingRuntime.LevelReportingComponent
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class ULevelReportingComponent : public UGameStateComponent
{ 
public:


	/// Functions
	// Function /Script/SessionLifecycleReportingRuntime.LevelReportingComponent.ReportStateChange
	// void ReportStateChange(FName& NewState);                                                                                 // [0x5f130a0] Final|Native|Protected|HasOutParms 
	// Function /Script/SessionLifecycleReportingRuntime.LevelReportingComponent.ReportPlayerJoined
	// void ReportPlayerJoined();                                                                                               // [0x5f13080] Final|Native|Protected 
	// Function /Script/SessionLifecycleReportingRuntime.LevelReportingComponent.ReportGenerationInfoChange
	// void ReportGenerationInfoChange();                                                                                       // [0x5f12f70] Final|Native|Protected 
};

/// Class /Script/SessionLifecycleReportingRuntime.PlayerReportingComponent
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class UPlayerReportingComponent : public UControllerComponent
{ 
public:
};

/// Class /Script/SessionLifecycleReportingRuntime.SessionReportingSubsystem
/// Size: 0x0030 (48 bytes) (0x000030 - 0x000030) align 8 MaxSize: 0x0030
class USessionReportingSubsystem : public UGameInstanceSubsystem
{ 
public:


	/// Functions
	// Function /Script/SessionLifecycleReportingRuntime.SessionReportingSubsystem.ReportLevelCompletion
	// void ReportLevelCompletion(FGameplayTag& CurrentLevel, FGameplayTag& NextLevel);                                         // [0x5f12f90] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/SessionLifecycleReportingRuntime.SessionReportingSubsystem.ReportGameCompletion
	// void ReportGameCompletion();                                                                                             // [0x5f12f50] Final|Native|Public|BlueprintCallable 
	// Function /Script/SessionLifecycleReportingRuntime.SessionReportingSubsystem.OnPreClientTravel
	// void OnPreClientTravel(FString PendingURL, TEnumAsByte<ETravelType> TravelType, bool bIsSeamlessTravel);                 // [0x5f12dd0] Final|Native|Protected 
};

#pragma pack(pop)


static_assert(sizeof(ULevelReportingComponent) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(UPlayerReportingComponent) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(USessionReportingSubsystem) == 0x0030); // 48 bytes (0x000030 - 0x000030)
