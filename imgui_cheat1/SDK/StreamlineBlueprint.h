
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Enum /Script/StreamlineBlueprint.EStreamlineFeature
/// Size: 0x01 (1 bytes)
enum class EStreamlineFeature : uint8_t
{
	EStreamlineFeature__DLSSG                                                        = 0,
	EStreamlineFeature__Latewarp                                                     = 1,
	EStreamlineFeature__Reflex                                                       = 2,
	EStreamlineFeature__DeepDVC                                                      = 3,
	EStreamlineFeature__Count                                                        = 4
};

/// Enum /Script/StreamlineBlueprint.EStreamlineFeatureSupport
/// Size: 0x01 (1 bytes)
enum class EStreamlineFeatureSupport : uint8_t
{
	EStreamlineFeatureSupport__Supported                                             = 0,
	EStreamlineFeatureSupport__NotSupported                                          = 1,
	EStreamlineFeatureSupport__NotSupportedIncompatibleHardware                      = 2,
	EStreamlineFeatureSupport__NotSupportedDriverOutOfDate                           = 3,
	EStreamlineFeatureSupport__NotSupportedOperatingSystemOutOfDate                  = 4,
	EStreamlineFeatureSupport__NotSupportedHardewareSchedulingDisabled               = 5,
	EStreamlineFeatureSupport__NotSupportedByRHI                                     = 6,
	EStreamlineFeatureSupport__NotSupportedByPlatformAtBuildTime                     = 7,
	EStreamlineFeatureSupport__NotSupportedIncompatibleAPICaptureToolActive          = 8
};

/// Enum /Script/StreamlineBlueprint.EStreamlineFeatureRequirementsFlags
/// Size: 0x01 (1 bytes)
enum class EStreamlineFeatureRequirementsFlags : uint8_t
{
	EStreamlineFeatureRequirementsFlags__None                                        = 0,
	EStreamlineFeatureRequirementsFlags__D3D11Supported                              = 1,
	EStreamlineFeatureRequirementsFlags__D3D12Supported                              = 2,
	EStreamlineFeatureRequirementsFlags__VulkanSupported                             = 4,
	EStreamlineFeatureRequirementsFlags__VSyncOffRequired                            = 8,
	EStreamlineFeatureRequirementsFlags__HardwareSchedulingRequired                  = 16
};

/// Class /Script/StreamlineBlueprint.StreamlineLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UStreamlineLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/StreamlineBlueprint.StreamlineLibrary.QueryStreamlineFeatureSupport
	// EStreamlineFeatureSupport QueryStreamlineFeatureSupport(EStreamlineFeature Feature);                                     // [0x4f66b30] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineBlueprint.StreamlineLibrary.IsStreamlineFeatureSupported
	// bool IsStreamlineFeatureSupported(EStreamlineFeature Feature);                                                           // [0x4f66a30] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineBlueprint.StreamlineLibrary.GetStreamlineFeatureInformation
	// FStreamlineFeatureRequirements GetStreamlineFeatureInformation(EStreamlineFeature Feature);                              // [0x4f668d0] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/StreamlineBlueprint.StreamlineLibrary.BreakStreamlineFeatureRequirements
	// void BreakStreamlineFeatureRequirements(EStreamlineFeatureRequirementsFlags Requirements, bool& D3D11Supported, bool& D3D12Supported, bool& VulkanSupported, bool& VSyncOffRequired, bool& HardwareSchedulingRequired); // [0x4f66630] Final|RequiredAPI|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
};

/// Struct /Script/StreamlineBlueprint.StreamlineVersion
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FStreamlineVersion
{ 
	int32_t                                            Major;                                                      // 0x0000   (0x0004)  
	int32_t                                            Minor;                                                      // 0x0004   (0x0004)  
	int32_t                                            Build;                                                      // 0x0008   (0x0004)  
};

/// Struct /Script/StreamlineBlueprint.StreamlineFeatureRequirements
/// Size: 0x0034 (52 bytes) (0x000000 - 0x000034) align 4 MaxSize: 0x0034
struct FStreamlineFeatureRequirements
{ 
	EStreamlineFeatureSupport                          Support;                                                    // 0x0000   (0x0001)  
	EStreamlineFeatureRequirementsFlags                Requirements;                                               // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	FStreamlineVersion                                 RequiredOperatingSystemVersion;                             // 0x0004   (0x000C)  
	FStreamlineVersion                                 DetectedOperatingSystemVersion;                             // 0x0010   (0x000C)  
	FStreamlineVersion                                 RequiredDriverVersion;                                      // 0x001C   (0x000C)  
	FStreamlineVersion                                 DetectedDriverVersion;                                      // 0x0028   (0x000C)  
};

#pragma pack(pop)


static_assert(sizeof(UStreamlineLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FStreamlineVersion) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FStreamlineFeatureRequirements) == 0x0034); // 52 bytes (0x000000 - 0x000034)
static_assert(offsetof(FStreamlineFeatureRequirements, Support) == 0x0000);
static_assert(offsetof(FStreamlineFeatureRequirements, Requirements) == 0x0001);
static_assert(offsetof(FStreamlineFeatureRequirements, RequiredOperatingSystemVersion) == 0x0004);
static_assert(offsetof(FStreamlineFeatureRequirements, DetectedOperatingSystemVersion) == 0x0010);
static_assert(offsetof(FStreamlineFeatureRequirements, RequiredDriverVersion) == 0x001C);
static_assert(offsetof(FStreamlineFeatureRequirements, DetectedDriverVersion) == 0x0028);
