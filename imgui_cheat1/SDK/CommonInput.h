
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: Engine
/// dependency: EnhancedInput
/// dependency: InputCore
/// dependency: SlateCore

#pragma pack(push, 0x1)

/// Enum /Script/CommonInput.ECommonInputType
/// Size: 0x01 (1 bytes)
enum class ECommonInputType : uint8_t
{
	ECommonInputType__MouseAndKeyboard                                               = 0,
	ECommonInputType__Gamepad                                                        = 1,
	ECommonInputType__Touch                                                          = 2,
	ECommonInputType__Count                                                          = 3
};

/// Enum /Script/CommonInput.ECommonInputMode
/// Size: 0x01 (1 bytes)
enum class ECommonInputMode : uint8_t
{
	ECommonInputMode__Menu                                                           = 0,
	ECommonInputMode__Game                                                           = 1,
	ECommonInputMode__All                                                            = 2
};

/// Enum /Script/CommonInput.ECommonInputEventFlowBehavior
/// Size: 0x04 (4 bytes)
enum class ECommonInputEventFlowBehavior : uint32_t
{
	ECommonInputEventFlowBehavior__BlockIfActive                                     = 0,
	ECommonInputEventFlowBehavior__BlockIfHandled                                    = 1,
	ECommonInputEventFlowBehavior__NeverBlock                                        = 2
};

/// Class /Script/CommonInput.CommonInputActionDomain
/// Size: 0x0040 (64 bytes) (0x000030 - 0x000040) align 8 MaxSize: 0x0040
class UCommonInputActionDomain : public UDataAsset
{ 
public:
	ECommonInputEventFlowBehavior                      Behavior;                                                   // 0x0030   (0x0004)  
	ECommonInputEventFlowBehavior                      InnerBehavior;                                              // 0x0034   (0x0004)  
	bool                                               bUseActionDomainDesiredInputConfig;                         // 0x0038   (0x0001)  
	ECommonInputMode                                   InputMode;                                                  // 0x0039   (0x0001)  
	EMouseCaptureMode                                  MouseCaptureMode;                                           // 0x003A   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x003B   (0x0005)  MISSED
};

/// Class /Script/CommonInput.CommonInputActionDomainTable
/// Size: 0x0048 (72 bytes) (0x000030 - 0x000048) align 8 MaxSize: 0x0048
class UCommonInputActionDomainTable : public UDataAsset
{ 
public:
	TArray<class UCommonInputActionDomain*>            ActionDomains;                                              // 0x0030   (0x0010)  
	ECommonInputMode                                   InputMode;                                                  // 0x0040   (0x0001)  
	EMouseCaptureMode                                  MouseCaptureMode;                                           // 0x0041   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0042   (0x0006)  MISSED
};

/// Class /Script/CommonInput.CommonUIInputData
/// Size: 0x0080 (128 bytes) (0x000028 - 0x000080) align 8 MaxSize: 0x0080
class UCommonUIInputData : public UObject
{ 
public:
	FDataTableRowHandle                                DefaultClickAction;                                         // 0x0028   (0x0010)  
	FDataTableRowHandle                                DefaultBackAction;                                          // 0x0038   (0x0010)  
	TSoftObjectPtr<class UClass*>                      DefaultHoldData;                                            // 0x0048   (0x0028)  
	class UInputAction*                                EnhancedInputClickAction;                                   // 0x0070   (0x0008)  
	class UInputAction*                                EnhancedInputBackAction;                                    // 0x0078   (0x0008)  
};

/// Struct /Script/CommonInput.InputHoldData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FInputHoldData
{ 
	float                                              HoldTime;                                                   // 0x0000   (0x0004)  
	float                                              HoldRollbackTime;                                           // 0x0004   (0x0004)  
};

/// Class /Script/CommonInput.CommonUIHoldData
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UCommonUIHoldData : public UObject
{ 
public:
	FInputHoldData                                     KeyboardAndMouse;                                           // 0x0028   (0x0008)  
	FInputHoldData                                     Gamepad;                                                    // 0x0030   (0x0008)  
	FInputHoldData                                     Touch;                                                      // 0x0038   (0x0008)  
};

/// Struct /Script/CommonInput.InputDeviceIdentifierPair
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FInputDeviceIdentifierPair
{ 
	FName                                              InputDeviceName;                                            // 0x0000   (0x0008)  
	FString                                            HardwareDeviceIdentifier;                                   // 0x0008   (0x0010)  
};

/// Struct /Script/CommonInput.CommonInputKeyBrushConfiguration
/// Size: 0x00D0 (208 bytes) (0x000000 - 0x0000D0) align 16 MaxSize: 0x00D0
struct FCommonInputKeyBrushConfiguration
{ 
	FKey                                               Key;                                                        // 0x0000   (0x0018)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0018   (0x0008)  MISSED
	FSlateBrush                                        KeyBrush;                                                   // 0x0020   (0x00B0)  
};

/// Struct /Script/CommonInput.CommonInputKeySetBrushConfiguration
/// Size: 0x00C0 (192 bytes) (0x000000 - 0x0000C0) align 16 MaxSize: 0x00C0
struct FCommonInputKeySetBrushConfiguration
{ 
	TArray<FKey>                                       Keys;                                                       // 0x0000   (0x0010)  
	FSlateBrush                                        KeyBrush;                                                   // 0x0010   (0x00B0)  
};

/// Class /Script/CommonInput.CommonInputBaseControllerData
/// Size: 0x00E8 (232 bytes) (0x000028 - 0x0000E8) align 8 MaxSize: 0x00E8
class UCommonInputBaseControllerData : public UObject
{ 
public:
	ECommonInputType                                   InputType;                                                  // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0029   (0x0003)  MISSED
	FName                                              GamepadName;                                                // 0x002C   (0x0008)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0034   (0x0004)  MISSED
	FText                                              GamepadDisplayName;                                         // 0x0038   (0x0018)  
	FText                                              GamepadCategory;                                            // 0x0048   (0x0018)  
	FText                                              GamepadPlatformName;                                        // 0x0058   (0x0018)  
	TArray<FInputDeviceIdentifierPair>                 GamepadHardwareIdMapping;                                   // 0x0068   (0x0010)  
	TWeakObjectPtr<class UTexture2D*>                  ControllerTexture;                                          // 0x0078   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0080   (0x0020)  MISSED
	TWeakObjectPtr<class UTexture2D*>                  ControllerButtonMaskTexture;                                // 0x00A0   (0x0008)  
	unsigned char                                      UnknownData03_6[0x20];                                      // 0x00A8   (0x0020)  MISSED
	TArray<FCommonInputKeyBrushConfiguration>          InputBrushDataMap;                                          // 0x00C8   (0x0010)  
	TArray<FCommonInputKeySetBrushConfiguration>       InputBrushKeySets;                                          // 0x00D8   (0x0010)  


	/// Functions
	// Function /Script/CommonInput.CommonInputBaseControllerData.GetRegisteredGamepads
	// TArray<FName> GetRegisteredGamepads();                                                                                   // [0x4fc67a0] Final|Native|Static|Public 
};

/// Class /Script/CommonInput.CommonInputPlatformSettings
/// Size: 0x0070 (112 bytes) (0x000040 - 0x000070) align 8 MaxSize: 0x0070
class UCommonInputPlatformSettings : public UPlatformSettings
{ 
public:
	ECommonInputType                                   DefaultInputType;                                           // 0x0040   (0x0001)  
	bool                                               bSupportsMouseAndKeyboard;                                  // 0x0041   (0x0001)  
	bool                                               bSupportsTouch;                                             // 0x0042   (0x0001)  
	bool                                               bSupportsGamepad;                                           // 0x0043   (0x0001)  
	FName                                              DefaultGamepadName;                                         // 0x0044   (0x0008)  
	bool                                               bCanChangeGamepadType;                                      // 0x004C   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x004D   (0x0003)  MISSED
	SDK_UNDEFINED(16,473) /* TArray<TSoftObjectPtr<UClass*>> */ __um(ControllerData);                              // 0x0050   (0x0010)  
	TArray<class UClass*>                              ControllerDataClasses;                                      // 0x0060   (0x0010)  
};

/// Struct /Script/CommonInput.CommonInputPlatformBaseData
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FCommonInputPlatformBaseData
{ 
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0000   (0x0008)  MISSED
	ECommonInputType                                   DefaultInputType;                                           // 0x0008   (0x0001)  
	bool                                               bSupportsMouseAndKeyboard;                                  // 0x0009   (0x0001)  
	bool                                               bSupportsGamepad;                                           // 0x000A   (0x0001)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x000B   (0x0001)  MISSED
	FName                                              DefaultGamepadName;                                         // 0x000C   (0x0008)  
	bool                                               bCanChangeGamepadType;                                      // 0x0014   (0x0001)  
	bool                                               bSupportsTouch;                                             // 0x0015   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x0016   (0x0002)  MISSED
	SDK_UNDEFINED(16,474) /* TArray<TSoftObjectPtr<UClass*>> */ __um(ControllerData);                              // 0x0018   (0x0010)  
	TArray<class UClass*>                              ControllerDataClasses;                                      // 0x0028   (0x0010)  
};

/// Class /Script/CommonInput.CommonInputSettings
/// Size: 0x0120 (288 bytes) (0x000038 - 0x000120) align 8 MaxSize: 0x0120
class UCommonInputSettings : public UDeveloperSettings
{ 
public:
	TSoftObjectPtr<class UClass*>                      InputData;                                                  // 0x0038   (0x0028)  
	FPerPlatformSettings                               PlatformInput;                                              // 0x0060   (0x0010)  
	TMap<FName, FCommonInputPlatformBaseData>          CommonInputPlatformData;                                    // 0x0070   (0x0050)  
	bool                                               bEnableInputMethodThrashingProtection;                      // 0x00C0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x00C1   (0x0003)  MISSED
	int32_t                                            InputMethodThrashingLimit;                                  // 0x00C4   (0x0004)  
	double                                             InputMethodThrashingWindowInSeconds;                        // 0x00C8   (0x0008)  
	double                                             InputMethodThrashingCooldownInSeconds;                      // 0x00D0   (0x0008)  
	bool                                               bAllowOutOfFocusDeviceInput;                                // 0x00D8   (0x0001)  
	bool                                               bEnableDefaultInputConfig;                                  // 0x00D9   (0x0001)  
	bool                                               bEnableEnhancedInputSupport;                                // 0x00DA   (0x0001)  
	bool                                               bEnableAutomaticGamepadTypeDetection;                       // 0x00DB   (0x0001)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x00DC   (0x0004)  MISSED
	TWeakObjectPtr<class UCommonInputActionDomainTable*> ActionDomainTable;                                        // 0x00E0   (0x0008)  
	unsigned char                                      UnknownData02_6[0x28];                                      // 0x00E8   (0x0028)  MISSED
	class UClass*                                      InputDataClass;                                             // 0x0110   (0x0008)  
	class UCommonInputActionDomainTable*               ActionDomainTablePtr;                                       // 0x0118   (0x0008)  


	/// Functions
	// Function /Script/CommonInput.CommonInputSettings.IsEnhancedInputSupportEnabled
	// bool IsEnhancedInputSupportEnabled();                                                                                    // [0x4fc68a0] Final|Native|Static|Public 
};

/// Class /Script/CommonInput.CommonInputSubsystem
/// Size: 0x0118 (280 bytes) (0x000030 - 0x000118) align 8 MaxSize: 0x0118
class UCommonInputSubsystem : public ULocalPlayerSubsystem
{ 
public:
	unsigned char                                      UnknownData00_8[0x38];                                      // 0x0030   (0x0038)  MISSED
	SDK_UNDEFINED(16,475) /* FMulticastInlineDelegate */ __um(OnInputMethodChanged);                               // 0x0068   (0x0010)  
	int32_t                                            NumberOfInputMethodChangesRecently;                         // 0x0078   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x007C   (0x0004)  MISSED
	double                                             LastInputMethodChangeTime;                                  // 0x0080   (0x0008)  
	double                                             LastTimeInputMethodThrashingBegan;                          // 0x0088   (0x0008)  
	ECommonInputType                                   LastInputType;                                              // 0x0090   (0x0001)  
	ECommonInputType                                   CurrentInputType;                                           // 0x0091   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x0092   (0x0002)  MISSED
	FName                                              GamepadInputType;                                           // 0x0094   (0x0008)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x009C   (0x0004)  MISSED
	TMap<FName, ECommonInputType>                      CurrentInputLocks;                                          // 0x00A0   (0x0050)  
	unsigned char                                      UnknownData04_6[0x8];                                       // 0x00F0   (0x0008)  MISSED
	class UCommonInputActionDomainTable*               ActionDomainTable;                                          // 0x00F8   (0x0008)  
	bool                                               bIsGamepadSimulatedClick;                                   // 0x0100   (0x0001)  
	unsigned char                                      UnknownData05_7[0x17];                                      // 0x0101   (0x0017)  MISSED


	/// Functions
	// Function /Script/CommonInput.CommonInputSubsystem.ShouldShowInputKeys
	// bool ShouldShowInputKeys();                                                                                              // [0x4fc6ab0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonInput.CommonInputSubsystem.SetGamepadInputType
	// void SetGamepadInputType(FName InGamepadInputType);                                                                      // [0x4fc6a20] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonInput.CommonInputSubsystem.SetCurrentInputType
	// void SetCurrentInputType(ECommonInputType NewInputType);                                                                 // [0x4fc69a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonInput.CommonInputSubsystem.IsUsingPointerInput
	// bool IsUsingPointerInput();                                                                                              // [0x4fc6960] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonInput.CommonInputSubsystem.IsInputMethodActive
	// bool IsInputMethodActive(ECommonInputType InputMethod);                                                                  // [0x4fc68d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonInput.CommonInputSubsystem.GetDefaultInputType
	// ECommonInputType GetDefaultInputType();                                                                                  // [0x4fc6720] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonInput.CommonInputSubsystem.GetCurrentInputType
	// ECommonInputType GetCurrentInputType();                                                                                  // [0x4fc6700] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonInput.CommonInputSubsystem.GetCurrentGamepadName
	// FName GetCurrentGamepadName();                                                                                           // [0x4fc66e0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonInput.CommonInputSubsystem.BroadcastInputMethodChanged
	// void BroadcastInputMethodChanged();                                                                                      // [0x4fc66c0] Final|Native|Protected 
};

#pragma pack(pop)


static_assert(sizeof(UCommonInputActionDomain) == 0x0040); // 64 bytes (0x000030 - 0x000040)
static_assert(sizeof(UCommonInputActionDomainTable) == 0x0048); // 72 bytes (0x000030 - 0x000048)
static_assert(sizeof(UCommonUIInputData) == 0x0080); // 128 bytes (0x000028 - 0x000080)
static_assert(sizeof(FInputHoldData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UCommonUIHoldData) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(FInputDeviceIdentifierPair) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FCommonInputKeyBrushConfiguration) == 0x00D0); // 208 bytes (0x000000 - 0x0000D0)
static_assert(sizeof(FCommonInputKeySetBrushConfiguration) == 0x00C0); // 192 bytes (0x000000 - 0x0000C0)
static_assert(sizeof(UCommonInputBaseControllerData) == 0x00E8); // 232 bytes (0x000028 - 0x0000E8)
static_assert(sizeof(UCommonInputPlatformSettings) == 0x0070); // 112 bytes (0x000040 - 0x000070)
static_assert(sizeof(FCommonInputPlatformBaseData) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(UCommonInputSettings) == 0x0120); // 288 bytes (0x000038 - 0x000120)
static_assert(sizeof(UCommonInputSubsystem) == 0x0118); // 280 bytes (0x000030 - 0x000118)
static_assert(offsetof(UCommonInputActionDomain, Behavior) == 0x0030);
static_assert(offsetof(UCommonInputActionDomain, InnerBehavior) == 0x0034);
static_assert(offsetof(UCommonInputActionDomain, InputMode) == 0x0039);
static_assert(offsetof(UCommonInputActionDomain, MouseCaptureMode) == 0x003A);
static_assert(offsetof(UCommonInputActionDomainTable, ActionDomains) == 0x0030);
static_assert(offsetof(UCommonInputActionDomainTable, InputMode) == 0x0040);
static_assert(offsetof(UCommonInputActionDomainTable, MouseCaptureMode) == 0x0041);
static_assert(offsetof(UCommonUIInputData, DefaultClickAction) == 0x0028);
static_assert(offsetof(UCommonUIInputData, DefaultBackAction) == 0x0038);
static_assert(offsetof(UCommonUIInputData, DefaultHoldData) == 0x0048);
static_assert(offsetof(UCommonUIInputData, EnhancedInputClickAction) == 0x0070);
static_assert(offsetof(UCommonUIInputData, EnhancedInputBackAction) == 0x0078);
static_assert(offsetof(UCommonUIHoldData, KeyboardAndMouse) == 0x0028);
static_assert(offsetof(UCommonUIHoldData, Gamepad) == 0x0030);
static_assert(offsetof(UCommonUIHoldData, Touch) == 0x0038);
static_assert(offsetof(FInputDeviceIdentifierPair, InputDeviceName) == 0x0000);
static_assert(offsetof(FInputDeviceIdentifierPair, HardwareDeviceIdentifier) == 0x0008);
static_assert(offsetof(FCommonInputKeyBrushConfiguration, Key) == 0x0000);
static_assert(offsetof(FCommonInputKeyBrushConfiguration, KeyBrush) == 0x0020);
static_assert(offsetof(FCommonInputKeySetBrushConfiguration, Keys) == 0x0000);
static_assert(offsetof(FCommonInputKeySetBrushConfiguration, KeyBrush) == 0x0010);
static_assert(offsetof(UCommonInputBaseControllerData, InputType) == 0x0028);
static_assert(offsetof(UCommonInputBaseControllerData, GamepadName) == 0x002C);
static_assert(offsetof(UCommonInputBaseControllerData, GamepadDisplayName) == 0x0038);
static_assert(offsetof(UCommonInputBaseControllerData, GamepadCategory) == 0x0048);
static_assert(offsetof(UCommonInputBaseControllerData, GamepadPlatformName) == 0x0058);
static_assert(offsetof(UCommonInputBaseControllerData, GamepadHardwareIdMapping) == 0x0068);
static_assert(offsetof(UCommonInputBaseControllerData, ControllerTexture) == 0x0078);
static_assert(offsetof(UCommonInputBaseControllerData, ControllerButtonMaskTexture) == 0x00A0);
static_assert(offsetof(UCommonInputBaseControllerData, InputBrushDataMap) == 0x00C8);
static_assert(offsetof(UCommonInputBaseControllerData, InputBrushKeySets) == 0x00D8);
static_assert(offsetof(UCommonInputPlatformSettings, DefaultInputType) == 0x0040);
static_assert(offsetof(UCommonInputPlatformSettings, DefaultGamepadName) == 0x0044);
static_assert(offsetof(UCommonInputPlatformSettings, ControllerDataClasses) == 0x0060);
static_assert(offsetof(FCommonInputPlatformBaseData, DefaultInputType) == 0x0008);
static_assert(offsetof(FCommonInputPlatformBaseData, DefaultGamepadName) == 0x000C);
static_assert(offsetof(FCommonInputPlatformBaseData, ControllerDataClasses) == 0x0028);
static_assert(offsetof(UCommonInputSettings, InputData) == 0x0038);
static_assert(offsetof(UCommonInputSettings, PlatformInput) == 0x0060);
static_assert(offsetof(UCommonInputSettings, CommonInputPlatformData) == 0x0070);
static_assert(offsetof(UCommonInputSettings, ActionDomainTable) == 0x00E0);
static_assert(offsetof(UCommonInputSettings, InputDataClass) == 0x0110);
static_assert(offsetof(UCommonInputSettings, ActionDomainTablePtr) == 0x0118);
static_assert(offsetof(UCommonInputSubsystem, LastInputType) == 0x0090);
static_assert(offsetof(UCommonInputSubsystem, CurrentInputType) == 0x0091);
static_assert(offsetof(UCommonInputSubsystem, GamepadInputType) == 0x0094);
static_assert(offsetof(UCommonInputSubsystem, CurrentInputLocks) == 0x00A0);
static_assert(offsetof(UCommonInputSubsystem, ActionDomainTable) == 0x00F8);
