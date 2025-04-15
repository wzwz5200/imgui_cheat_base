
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

/// Enum /Script/StreamlineReflexBlueprint.EStreamlineReflexMode
/// Size: 0x01 (1 bytes)
enum class EStreamlineReflexMode : uint8_t
{
	EStreamlineReflexMode__Off                                                       = 0,
	EStreamlineReflexMode__Enabled                                                   = 1,
	EStreamlineReflexMode__Boost                                                     = 3
};

/// Class /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UStreamlineLibraryReflex : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.SetReflexMode
	// void SetReflexMode(EStreamlineReflexMode Mode);                                                                          // [0x6247010] Final|RequiredAPI|Native|Static|Public|BlueprintCallable 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.QueryReflexSupport
	// EStreamlineFeatureSupport QueryReflexSupport();                                                                          // [0x6246fe0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.IsReflexSupported
	// bool IsReflexSupported();                                                                                                // [0x6246fb0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.IsReflexModeSupported
	// bool IsReflexModeSupported(EStreamlineReflexMode ReflexMode);                                                            // [0x6246f30] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.GetSupportedReflexModes
	// TArray<EStreamlineReflexMode> GetSupportedReflexModes();                                                                 // [0x6246d20] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.GetRenderLatencyInMs
	// float GetRenderLatencyInMs();                                                                                            // [0x6246c10] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.GetReflexMode
	// EStreamlineReflexMode GetReflexMode();                                                                                   // [0x6246ae0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.GetGameToRenderLatencyInMs
	// float GetGameToRenderLatencyInMs();                                                                                      // [0x62469d0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.GetGameLatencyInMs
	// float GetGameLatencyInMs();                                                                                              // [0x62468c0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineReflexBlueprint.StreamlineLibraryReflex.GetDefaultReflexMode
	// EStreamlineReflexMode GetDefaultReflexMode();                                                                            // [0x62467f0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
};

#pragma pack(pop)


static_assert(sizeof(UStreamlineLibraryReflex) == 0x0028); // 40 bytes (0x000028 - 0x000028)
