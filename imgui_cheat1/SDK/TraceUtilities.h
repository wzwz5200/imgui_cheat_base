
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

/// Class /Script/TraceUtilities.TraceUtilLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UTraceUtilLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/TraceUtilities.TraceUtilLibrary.TraceScreenshot
	// void TraceScreenshot(FString Name, bool bShowUI);                                                                        // [0x6af0840] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.TraceMarkRegionStart
	// void TraceMarkRegionStart(FString Name);                                                                                 // [0x3dde650] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.TraceMarkRegionEnd
	// void TraceMarkRegionEnd(FString Name);                                                                                   // [0x3dde650] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.TraceBookmark
	// void TraceBookmark(FString Name);                                                                                        // [0x3dde650] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.ToggleChannel
	// bool ToggleChannel(FString ChannelName, bool Enabled);                                                                   // [0x6af0770] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.StopTracing
	// bool StopTracing();                                                                                                      // [0x6af03c0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.StartTraceToFile
	// bool StartTraceToFile(FString Filename, TArray<FString>& Channels);                                                      // [0x6af05b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.StartTraceSendTo
	// bool StartTraceSendTo(FString Target, TArray<FString>& Channels);                                                        // [0x6af03f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.ResumeTracing
	// bool ResumeTracing();                                                                                                    // [0x3af5fc0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.PauseTracing
	// bool PauseTracing();                                                                                                     // [0x3af5fc0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.IsTracing
	// bool IsTracing();                                                                                                        // [0x6af03c0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.IsChannelEnabled
	// bool IsChannelEnabled(FString ChannelName);                                                                              // [0x6af0330] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.GetEnabledChannels
	// TArray<FString> GetEnabledChannels();                                                                                    // [0x6af0190] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TraceUtilities.TraceUtilLibrary.GetAllChannels
	// TArray<FString> GetAllChannels();                                                                                        // [0x69a0230] Final|Native|Static|Public|BlueprintCallable 
};

#pragma pack(pop)


static_assert(sizeof(UTraceUtilLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
