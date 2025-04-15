
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: StreamlineBlueprint

#pragma pack(push, 0x1)

/// Enum /Script/StreamlineDeepDVCBlueprint.EStreamlineDeepDVCMode
/// Size: 0x01 (1 bytes)
enum class EStreamlineDeepDVCMode : uint8_t
{
	EStreamlineDeepDVCMode__Off                                                      = 0,
	EStreamlineDeepDVCMode__On                                                       = 1
};

/// Class /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UStreamlineLibraryDeepDVC : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.SetDeepDVCSaturationBoost
	// void SetDeepDVCSaturationBoost(float Intensity);                                                                         // [0x6248840] Final|RequiredAPI|Native|Static|Public|BlueprintCallable 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.SetDeepDVCMode
	// void SetDeepDVCMode(EStreamlineDeepDVCMode DeepDVCMode);                                                                 // [0x62487d0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.SetDeepDVCIntensity
	// void SetDeepDVCIntensity(float Intensity);                                                                               // [0x62485d0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.QueryDeepDVCSupport
	// EStreamlineFeatureSupport QueryDeepDVCSupport();                                                                         // [0x62485a0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.IsDeepDVCSupported
	// bool IsDeepDVCSupported();                                                                                               // [0x6248570] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.IsDeepDVCModeSupported
	// bool IsDeepDVCModeSupported(EStreamlineDeepDVCMode DeepDVCMode);                                                         // [0x62484f0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetSupportedDeepDVCModes
	// TArray<EStreamlineDeepDVCMode> GetSupportedDeepDVCModes();                                                               // [0x62482e0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetDefaultDeepDVCMode
	// EStreamlineDeepDVCMode GetDefaultDeepDVCMode();                                                                          // [0x6248220] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetDeepDVCSaturationBoost
	// float GetDeepDVCSaturationBoost();                                                                                       // [0x62480d0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetDeepDVCMode
	// EStreamlineDeepDVCMode GetDeepDVCMode();                                                                                 // [0x6247f50] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetDeepDVCIntensity
	// float GetDeepDVCIntensity();                                                                                             // [0x6247e00] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
};

#pragma pack(pop)


static_assert(sizeof(UStreamlineLibraryDeepDVC) == 0x0028); // 40 bytes (0x000028 - 0x000028)
