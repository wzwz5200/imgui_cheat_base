
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CommonInput
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: EnhancedInput
/// dependency: GameplayTags
/// dependency: InputCore
/// dependency: MediaAssets
/// dependency: Slate
/// dependency: SlateCore
/// dependency: UMG

#pragma pack(push, 0x1)

/// Enum /Script/CommonUI.ERotatorDirection
/// Size: 0x01 (1 bytes)
enum class ERotatorDirection : uint8_t
{
	ERotatorDirection__Right                                                         = 0,
	ERotatorDirection__Left                                                          = 1
};

/// Enum /Script/CommonUI.ECommonNumericType
/// Size: 0x01 (1 bytes)
enum class ECommonNumericType : uint8_t
{
	ECommonNumericType__Number                                                       = 0,
	ECommonNumericType__Percentage                                                   = 1,
	ECommonNumericType__Seconds                                                      = 2,
	ECommonNumericType__Distance                                                     = 3
};

/// Enum /Script/CommonUI.ERichTextInlineIconDisplayMode
/// Size: 0x01 (1 bytes)
enum class ERichTextInlineIconDisplayMode : uint8_t
{
	ERichTextInlineIconDisplayMode__IconOnly                                         = 0,
	ERichTextInlineIconDisplayMode__TextOnly                                         = 1,
	ERichTextInlineIconDisplayMode__IconAndText                                      = 2
};

/// Enum /Script/CommonUI.EInputActionState
/// Size: 0x01 (1 bytes)
enum class EInputActionState : uint8_t
{
	EInputActionState__Enabled                                                       = 0,
	EInputActionState__Disabled                                                      = 1,
	EInputActionState__Hidden                                                        = 2,
	EInputActionState__HiddenAndDisabled                                             = 3
};

/// Enum /Script/CommonUI.ECommonSwitcherTransition
/// Size: 0x01 (1 bytes)
enum class ECommonSwitcherTransition : uint8_t
{
	ECommonSwitcherTransition__FadeOnly                                              = 0,
	ECommonSwitcherTransition__Horizontal                                            = 1,
	ECommonSwitcherTransition__Vertical                                              = 2,
	ECommonSwitcherTransition__Zoom                                                  = 3
};

/// Enum /Script/CommonUI.ETransitionCurve
/// Size: 0x01 (1 bytes)
enum class ETransitionCurve : uint8_t
{
	ETransitionCurve__Linear                                                         = 0,
	ETransitionCurve__QuadIn                                                         = 1,
	ETransitionCurve__QuadOut                                                        = 2,
	ETransitionCurve__QuadInOut                                                      = 3,
	ETransitionCurve__CubicIn                                                        = 4,
	ETransitionCurve__CubicOut                                                       = 5,
	ETransitionCurve__CubicInOut                                                     = 6
};

/// Enum /Script/CommonUI.ECommonSwitcherTransitionFallbackStrategy
/// Size: 0x01 (1 bytes)
enum class ECommonSwitcherTransitionFallbackStrategy : uint8_t
{
	ECommonSwitcherTransitionFallbackStrategy__None                                  = 0,
	ECommonSwitcherTransitionFallbackStrategy__Previous                              = 1,
	ECommonSwitcherTransitionFallbackStrategy__Next                                  = 2,
	ECommonSwitcherTransitionFallbackStrategy__First                                 = 3,
	ECommonSwitcherTransitionFallbackStrategy__Last                                  = 4
};

/// Class /Script/CommonUI.CommonBoundActionButtonInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCommonBoundActionButtonInterface : public UInterface
{ 
public:
};

/// Class /Script/CommonUI.AnalogSlider
/// Size: 0x0680 (1664 bytes) (0x000660 - 0x000680) align 16 MaxSize: 0x0680
class UAnalogSlider : public USlider
{ 
public:
	SDK_UNDEFINED(16,485) /* FMulticastInlineDelegate */ __um(OnAnalogCapture);                                    // 0x0660   (0x0010)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x0670   (0x0010)  MISSED
};

/// Class /Script/CommonUI.CommonActionHandlerInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCommonActionHandlerInterface : public UInterface
{ 
public:
};

/// Class /Script/CommonUI.CommonActionWidget
/// Size: 0x0430 (1072 bytes) (0x000168 - 0x000430) align 16 MaxSize: 0x0430
class UCommonActionWidget : public UWidget
{ 
public:
	SDK_UNDEFINED(16,486) /* FMulticastInlineDelegate */ __um(OnInputMethodChanged);                               // 0x0168   (0x0010)  
	SDK_UNDEFINED(16,487) /* FMulticastInlineDelegate */ __um(OnInputIconUpdated);                                 // 0x0178   (0x0010)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0188   (0x0008)  MISSED
	FSlateBrush                                        ProgressMaterialBrush;                                      // 0x0190   (0x00B0)  
	FName                                              ProgressMaterialParam;                                      // 0x0240   (0x0008)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0248   (0x0008)  MISSED
	FSlateBrush                                        IconRimBrush;                                               // 0x0250   (0x00B0)  
	TArray<FDataTableRowHandle>                        InputActions;                                               // 0x0300   (0x0010)  
	class UInputAction*                                EnhancedInputAction;                                        // 0x0310   (0x0008)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x0318   (0x0008)  MISSED
	class UMaterialInstanceDynamic*                    ProgressDynamicMaterial;                                    // 0x0320   (0x0008)  
	unsigned char                                      UnknownData03_6[0x48];                                      // 0x0328   (0x0048)  MISSED
	FSlateBrush                                        Icon;                                                       // 0x0370   (0x00B0)  
	unsigned char                                      UnknownData04_7[0x10];                                      // 0x0420   (0x0010)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonActionWidget.SetInputActions
	// void SetInputActions(TArray<FDataTableRowHandle> NewInputActions);                                                       // [0x502bd30] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActionWidget.SetInputActionBinding
	// void SetInputActionBinding(FUIActionBindingHandle BindingHandle);                                                        // [0x502ba90] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActionWidget.SetInputAction
	// void SetInputAction(FDataTableRowHandle InputActionRow);                                                                 // [0x502b9d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActionWidget.SetIconRimBrush
	// void SetIconRimBrush(FSlateBrush InIconRimBrush);                                                                        // [0x502b8a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActionWidget.SetEnhancedInputAction
	// void SetEnhancedInputAction(class UInputAction* InInputAction);                                                          // [0x502b560] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActionWidget.OnInputMethodChanged__DelegateSignature
	// void OnInputMethodChanged__DelegateSignature(bool bUsingGamepad);                                                        // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonActionWidget.OnInputIconUpdated__DelegateSignature
	// void OnInputIconUpdated__DelegateSignature();                                                                            // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonActionWidget.IsHeldAction
	// bool IsHeldAction();                                                                                                     // [0x39d5510] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonActionWidget.GetIconDynamicMaterial
	// class UMaterialInstanceDynamic* GetIconDynamicMaterial();                                                                // [0x5027430] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActionWidget.GetIcon
	// FSlateBrush GetIcon();                                                                                                   // [0x5027390] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonActionWidget.GetDisplayText
	// FText GetDisplayText();                                                                                                  // [0x5026fb0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonUserWidget
/// Size: 0x02F8 (760 bytes) (0x0002D0 - 0x0002F8) align 8 MaxSize: 0x02F8
class UCommonUserWidget : public UUserWidget
{ 
public:
	bool                                               bDisplayInActionBar;                                        // 0x02D0   (0x0001)  
	bool                                               bConsumePointerInput;                                       // 0x02D1   (0x0001)  
	unsigned char                                      UnknownData00_7[0x26];                                      // 0x02D2   (0x0026)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonUserWidget.UnregisterScrollRecipientExternal
	// void UnregisterScrollRecipientExternal(class UWidget* AnalogScrollRecipient);                                            // [0x502e8f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonUserWidget.SetConsumePointerInput
	// void SetConsumePointerInput(bool bInConsumePointerInput);                                                                // [0x502b0f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonUserWidget.RegisterScrollRecipientExternal
	// void RegisterScrollRecipientExternal(class UWidget* AnalogScrollRecipient);                                              // [0x5029e40] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonActivatableWidget
/// Size: 0x0420 (1056 bytes) (0x0002F8 - 0x000420) align 8 MaxSize: 0x0420
class UCommonActivatableWidget : public UCommonUserWidget
{ 
public:
	bool                                               bIsBackHandler;                                             // 0x02F8   (0x0001)  
	bool                                               bIsBackActionDisplayedInActionBar;                          // 0x02F9   (0x0001)  
	bool                                               bAutoActivate;                                              // 0x02FA   (0x0001)  
	bool                                               bSupportsActivationFocus;                                   // 0x02FB   (0x0001)  
	bool                                               bIsModal;                                                   // 0x02FC   (0x0001)  
	bool                                               bAutoRestoreFocus;                                          // 0x02FD   (0x0001)  
	bool                                               bOverrideActionDomain;                                      // 0x02FE   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x02FF   (0x0001)  MISSED
	class UInputMappingContext*                        InputMapping;                                               // 0x0300   (0x0008)  
	int32_t                                            InputMappingPriority;                                       // 0x0308   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x030C   (0x0004)  MISSED
	TWeakObjectPtr<class UCommonInputActionDomain*>    ActionDomainOverride;                                       // 0x0310   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0318   (0x0020)  MISSED
	SDK_UNDEFINED(16,488) /* FMulticastInlineDelegate */ __um(BP_OnWidgetActivated);                               // 0x0338   (0x0010)  
	SDK_UNDEFINED(16,489) /* FMulticastInlineDelegate */ __um(BP_OnWidgetDeactivated);                             // 0x0348   (0x0010)  
	bool                                               bIsActive;                                                  // 0x0358   (0x0001)  
	unsigned char                                      UnknownData03_6[0x7];                                       // 0x0359   (0x0007)  MISSED
	SDK_UNDEFINED(16,490) /* TArray<TWeakObjectPtr<UCommonActivatableWidget*>> */ __um(VisibilityBoundWidgets);    // 0x0360   (0x0010)  
	unsigned char                                      UnknownData04_6[0xA8];                                      // 0x0370   (0x00A8)  MISSED
	bool                                               bSetVisibilityOnActivated;                                  // 0x0418   (0x0001)  
	ESlateVisibility                                   ActivatedVisibility;                                        // 0x0419   (0x0001)  
	bool                                               bSetVisibilityOnDeactivated;                                // 0x041A   (0x0001)  
	ESlateVisibility                                   DeactivatedVisibility;                                      // 0x041B   (0x0001)  
	unsigned char                                      UnknownData05_7[0x4];                                       // 0x041C   (0x0004)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonActivatableWidget.SetBindVisibilities
	// void SetBindVisibilities(ESlateVisibility OnActivatedVisibility, ESlateVisibility OnDeactivatedVisibility, bool bInAllActive); // [0x502aa80] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActivatableWidget.RequestRefreshFocus
	// void RequestRefreshFocus();                                                                                              // [0x502a3a0] Final|Native|Protected|BlueprintCallable 
	// Function /Script/CommonUI.CommonActivatableWidget.IsActivated
	// bool IsActivated();                                                                                                      // [0x5029130] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonActivatableWidget.GetDesiredFocusTarget
	// class UWidget* GetDesiredFocusTarget();                                                                                  // [0x5026e60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonActivatableWidget.DeactivateWidget
	// void DeactivateWidget();                                                                                                 // [0x5026170] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActivatableWidget.ClearFocusRestorationTarget
	// void ClearFocusRestorationTarget();                                                                                      // [0x5025f10] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActivatableWidget.BP_OnHandleBackAction
	// bool BP_OnHandleBackAction();                                                                                            // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonActivatableWidget.BP_OnDeactivated
	// void BP_OnDeactivated();                                                                                                 // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonActivatableWidget.BP_OnActivated
	// void BP_OnActivated();                                                                                                   // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonActivatableWidget.BP_GetDesiredInputConfig
	// FUIInputConfig BP_GetDesiredInputConfig();                                                                               // [0x14c8bd0] Event|Protected|BlueprintEvent|Const 
	// Function /Script/CommonUI.CommonActivatableWidget.BP_GetDesiredFocusTarget
	// class UWidget* BP_GetDesiredFocusTarget();                                                                               // [0x14c8bd0] Event|Protected|BlueprintEvent|Const 
	// Function /Script/CommonUI.CommonActivatableWidget.BindVisibilityToActivation
	// void BindVisibilityToActivation(class UCommonActivatableWidget* ActivatableWidget);                                      // [0x5025d90] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActivatableWidget.ActivateWidget
	// void ActivateWidget();                                                                                                   // [0x5025130] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonAnimatedSwitcher
/// Size: 0x0220 (544 bytes) (0x000198 - 0x000220) align 8 MaxSize: 0x0220
class UCommonAnimatedSwitcher : public UWidgetSwitcher
{ 
public:
	unsigned char                                      UnknownData00_8[0x30];                                      // 0x0198   (0x0030)  MISSED
	SDK_UNDEFINED(16,491) /* FMulticastInlineDelegate */ __um(OnActiveWidgetIndexChangedBP);                       // 0x01C8   (0x0010)  
	ECommonSwitcherTransition                          TransitionType;                                             // 0x01D8   (0x0001)  
	ETransitionCurve                                   TransitionCurveType;                                        // 0x01D9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x01DA   (0x0002)  MISSED
	float                                              TransitionDuration;                                         // 0x01DC   (0x0004)  
	ECommonSwitcherTransitionFallbackStrategy          TransitionFallbackStrategy;                                 // 0x01E0   (0x0001)  
	unsigned char                                      UnknownData02_7[0x3F];                                      // 0x01E1   (0x003F)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonAnimatedSwitcher.SetDisableTransitionAnimation
	// void SetDisableTransitionAnimation(bool bDisableAnimation);                                                              // [0x502b430] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonAnimatedSwitcher.IsTransitionPlaying
	// bool IsTransitionPlaying();                                                                                              // [0x5029470] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonAnimatedSwitcher.IsCurrentlySwitching
	// bool IsCurrentlySwitching();                                                                                             // [0x5029150] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonAnimatedSwitcher.HasWidgets
	// bool HasWidgets();                                                                                                       // [0x335b930] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonAnimatedSwitcher.ActivatePreviousWidget
	// void ActivatePreviousWidget(bool bCanWrap);                                                                              // [0x5024ee0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonAnimatedSwitcher.ActivateNextWidget
	// void ActivateNextWidget(bool bCanWrap);                                                                                  // [0x5024e30] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonActivatableWidgetSwitcher
/// Size: 0x0230 (560 bytes) (0x000220 - 0x000230) align 8 MaxSize: 0x0230
class UCommonActivatableWidgetSwitcher : public UCommonAnimatedSwitcher
{ 
public:
	bool                                               bClearFocusRestorationTargetOfDeactivatedWidgets;           // 0x0220   (0x0001)  
	unsigned char                                      UnknownData00_7[0xF];                                       // 0x0221   (0x000F)  MISSED
};

/// Class /Script/CommonUI.CommonBorderStyle
/// Size: 0x00E0 (224 bytes) (0x000028 - 0x0000E0) align 16 MaxSize: 0x00E0
class UCommonBorderStyle : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	FSlateBrush                                        Background;                                                 // 0x0030   (0x00B0)  


	/// Functions
	// Function /Script/CommonUI.CommonBorderStyle.GetBackgroundBrush
	// void GetBackgroundBrush(FSlateBrush& Brush);                                                                             // [0x5026850] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonBorder
/// Size: 0x0330 (816 bytes) (0x000308 - 0x000330) align 16 MaxSize: 0x0328
class UCommonBorder : public UBorder
{ 
public:
	class UClass*                                      Style;                                                      // 0x0308   (0x0008)  
	bool                                               bReducePaddingBySafezone;                                   // 0x0310   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0311   (0x0003)  MISSED
	FMargin                                            MinimumPadding;                                             // 0x0314   (0x0010)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x0324   (0x0004)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonBorder.SetStyle
	// void SetStyle(class UClass* InStyle);                                                                                    // [0x502dac0] Final|Native|Public|BlueprintCallable 
};

/// Struct /Script/CommonUI.CommonButtonStyleOptionalSlateSound
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FCommonButtonStyleOptionalSlateSound
{ 
	bool                                               bHasSound;                                                  // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	FSlateSound                                        Sound;                                                      // 0x0008   (0x0018)  
};

/// Class /Script/CommonUI.CommonButtonStyle
/// Size: 0x06B0 (1712 bytes) (0x000028 - 0x0006B0) align 16 MaxSize: 0x06B0
class UCommonButtonStyle : public UObject
{ 
public:
	bool                                               bSingleMaterial;                                            // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	FSlateBrush                                        SingleMaterialBrush;                                        // 0x0030   (0x00B0)  
	FSlateBrush                                        NormalBase;                                                 // 0x00E0   (0x00B0)  
	FSlateBrush                                        NormalHovered;                                              // 0x0190   (0x00B0)  
	FSlateBrush                                        NormalPressed;                                              // 0x0240   (0x00B0)  
	FSlateBrush                                        SelectedBase;                                               // 0x02F0   (0x00B0)  
	FSlateBrush                                        SelectedHovered;                                            // 0x03A0   (0x00B0)  
	FSlateBrush                                        SelectedPressed;                                            // 0x0450   (0x00B0)  
	FSlateBrush                                        Disabled;                                                   // 0x0500   (0x00B0)  
	FMargin                                            ButtonPadding;                                              // 0x05B0   (0x0010)  
	FMargin                                            CustomPadding;                                              // 0x05C0   (0x0010)  
	int32_t                                            MinWidth;                                                   // 0x05D0   (0x0004)  
	int32_t                                            MinHeight;                                                  // 0x05D4   (0x0004)  
	class UClass*                                      NormalTextStyle;                                            // 0x05D8   (0x0008)  
	class UClass*                                      NormalHoveredTextStyle;                                     // 0x05E0   (0x0008)  
	class UClass*                                      SelectedTextStyle;                                          // 0x05E8   (0x0008)  
	class UClass*                                      SelectedHoveredTextStyle;                                   // 0x05F0   (0x0008)  
	class UClass*                                      DisabledTextStyle;                                          // 0x05F8   (0x0008)  
	FSlateSound                                        PressedSlateSound;                                          // 0x0600   (0x0018)  
	FCommonButtonStyleOptionalSlateSound               SelectedPressedSlateSound;                                  // 0x0618   (0x0020)  
	FCommonButtonStyleOptionalSlateSound               LockedPressedSlateSound;                                    // 0x0638   (0x0020)  
	FSlateSound                                        HoveredSlateSound;                                          // 0x0658   (0x0018)  
	FCommonButtonStyleOptionalSlateSound               SelectedHoveredSlateSound;                                  // 0x0670   (0x0020)  
	FCommonButtonStyleOptionalSlateSound               LockedHoveredSlateSound;                                    // 0x0690   (0x0020)  


	/// Functions
	// Function /Script/CommonUI.CommonButtonStyle.GetSelectedTextStyle
	// class UCommonTextStyle* GetSelectedTextStyle();                                                                          // [0x50282f0] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetSelectedPressedBrush
	// void GetSelectedPressedBrush(FSlateBrush& Brush);                                                                        // [0x5028160] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetSelectedHoveredTextStyle
	// class UCommonTextStyle* GetSelectedHoveredTextStyle();                                                                   // [0x5028110] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetSelectedHoveredBrush
	// void GetSelectedHoveredBrush(FSlateBrush& Brush);                                                                        // [0x5028020] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetSelectedBaseBrush
	// void GetSelectedBaseBrush(FSlateBrush& Brush);                                                                           // [0x5027ed0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetNormalTextStyle
	// class UCommonTextStyle* GetNormalTextStyle();                                                                            // [0x5027d00] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetNormalPressedBrush
	// void GetNormalPressedBrush(FSlateBrush& Brush);                                                                          // [0x5027c10] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetNormalHoveredTextStyle
	// class UCommonTextStyle* GetNormalHoveredTextStyle();                                                                     // [0x5027be0] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetNormalHoveredBrush
	// void GetNormalHoveredBrush(FSlateBrush& Brush);                                                                          // [0x5027af0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetNormalBaseBrush
	// void GetNormalBaseBrush(FSlateBrush& Brush);                                                                             // [0x5027a00] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetMaterialBrush
	// void GetMaterialBrush(FSlateBrush& Brush);                                                                               // [0x5026850] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetDisabledTextStyle
	// class UCommonTextStyle* GetDisabledTextStyle();                                                                          // [0x5026f80] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetDisabledBrush
	// void GetDisabledBrush(FSlateBrush& Brush);                                                                               // [0x5026e90] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetCustomPadding
	// void GetCustomPadding(FMargin& OutCustomPadding);                                                                        // [0x5026da0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonStyle.GetButtonPadding
	// void GetButtonPadding(FMargin& OutButtonPadding);                                                                        // [0x5026a20] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonButtonInternalBase
/// Size: 0x05F0 (1520 bytes) (0x000580 - 0x0005F0) align 16 MaxSize: 0x05F0
class UCommonButtonInternalBase : public UButton
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0580   (0x0008)  MISSED
	SDK_UNDEFINED(16,492) /* FMulticastInlineDelegate */ __um(OnDoubleClicked);                                    // 0x0588   (0x0010)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0598   (0x0020)  MISSED
	int32_t                                            MinWidth;                                                   // 0x05B8   (0x0004)  
	int32_t                                            MinHeight;                                                  // 0x05BC   (0x0004)  
	bool                                               bButtonEnabled;                                             // 0x05C0   (0x0001)  
	bool                                               bInteractionEnabled;                                        // 0x05C1   (0x0001)  
	unsigned char                                      UnknownData02_7[0x2E];                                      // 0x05C2   (0x002E)  MISSED
};

/// Class /Script/CommonUI.CommonButtonBase
/// Size: 0x13B0 (5040 bytes) (0x0002F8 - 0x0013B0) align 16 MaxSize: 0x13B0
class UCommonButtonBase : public UCommonUserWidget
{ 
public:
	FWidgetEventField                                  ClickEvent;                                                 // 0x02F8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x02F9   (0x0003)  MISSED
	int32_t                                            MinWidth;                                                   // 0x02FC   (0x0004)  
	int32_t                                            MinHeight;                                                  // 0x0300   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0304   (0x0004)  MISSED
	class UClass*                                      Style;                                                      // 0x0308   (0x0008)  
	bool                                               bHideInputAction;                                           // 0x0310   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0311   (0x0007)  MISSED
	FSlateSound                                        PressedSlateSoundOverride;                                  // 0x0318   (0x0018)  
	FSlateSound                                        HoveredSlateSoundOverride;                                  // 0x0330   (0x0018)  
	FSlateSound                                        SelectedPressedSlateSoundOverride;                          // 0x0348   (0x0018)  
	FSlateSound                                        SelectedHoveredSlateSoundOverride;                          // 0x0360   (0x0018)  
	FSlateSound                                        LockedPressedSlateSoundOverride;                            // 0x0378   (0x0018)  
	FSlateSound                                        LockedHoveredSlateSoundOverride;                            // 0x0390   (0x0018)  
	bool                                               bApplyAlphaOnDisable : 1;                                   // 0x03A8:0 (0x0001)  
	bool                                               bLocked : 1;                                                // 0x03A8:1 (0x0001)  
	bool                                               bSelectable : 1;                                            // 0x03A8:2 (0x0001)  
	bool                                               bShouldSelectUponReceivingFocus : 1;                        // 0x03A8:3 (0x0001)  
	bool                                               bInteractableWhenSelected : 1;                              // 0x03A8:4 (0x0001)  
	bool                                               bToggleable : 1;                                            // 0x03A8:5 (0x0001)  
	bool                                               bTriggerClickedAfterSelection : 1;                          // 0x03A8:6 (0x0001)  
	bool                                               bDisplayInputActionWhenNotInteractable : 1;                 // 0x03A8:7 (0x0001)  
	bool                                               bHideInputActionWithKeyboard : 1;                           // 0x03A9:0 (0x0001)  
	bool                                               bShouldUseFallbackDefaultInputAction : 1;                   // 0x03A9:1 (0x0001)  
	bool                                               bRequiresHold : 1;                                          // 0x03A9:2 (0x0001)  
	unsigned char                                      UnknownData03_5[0x6];                                       // 0x03AA   (0x0006)  MISSED
	class UClass*                                      HoldData;                                                   // 0x03B0   (0x0008)  
	bool                                               bSimulateHoverOnTouchInput;                                 // 0x03B8   (0x0001)  
	unsigned char                                      UnknownData04_6[0x1];                                       // 0x03B9   (0x0001)  MISSED
	TEnumAsByte<EButtonClickMethod>                    ClickMethod;                                                // 0x03BA   (0x0001)  
	TEnumAsByte<EButtonTouchMethod>                    TouchMethod;                                                // 0x03BB   (0x0001)  
	TEnumAsByte<EButtonPressMethod>                    PressMethod;                                                // 0x03BC   (0x0001)  
	unsigned char                                      UnknownData05_6[0x3];                                       // 0x03BD   (0x0003)  MISSED
	int32_t                                            InputPriority;                                              // 0x03C0   (0x0004)  
	unsigned char                                      UnknownData06_6[0x4];                                       // 0x03C4   (0x0004)  MISSED
	FDataTableRowHandle                                TriggeringInputAction;                                      // 0x03C8   (0x0010)  
	class UInputAction*                                TriggeringEnhancedInputAction;                              // 0x03D8   (0x0008)  
	unsigned char                                      UnknownData07_6[0x10];                                      // 0x03E0   (0x0010)  MISSED
	SDK_UNDEFINED(16,493) /* FMulticastInlineDelegate */ __um(OnSelectedChangedBase);                              // 0x03F0   (0x0010)  
	SDK_UNDEFINED(16,494) /* FMulticastInlineDelegate */ __um(OnButtonBaseClicked);                                // 0x0400   (0x0010)  
	SDK_UNDEFINED(16,495) /* FMulticastInlineDelegate */ __um(OnButtonBaseDoubleClicked);                          // 0x0410   (0x0010)  
	SDK_UNDEFINED(16,496) /* FMulticastInlineDelegate */ __um(OnButtonBaseHovered);                                // 0x0420   (0x0010)  
	SDK_UNDEFINED(16,497) /* FMulticastInlineDelegate */ __um(OnButtonBaseUnhovered);                              // 0x0430   (0x0010)  
	SDK_UNDEFINED(16,498) /* FMulticastInlineDelegate */ __um(OnButtonBaseLockClicked);                            // 0x0440   (0x0010)  
	SDK_UNDEFINED(16,499) /* FMulticastInlineDelegate */ __um(OnButtonBaseLockDoubleClicked);                      // 0x0450   (0x0010)  
	unsigned char                                      UnknownData08_6[0x38];                                      // 0x0460   (0x0038)  MISSED
	bool                                               bIsPersistentBinding;                                       // 0x0498   (0x0001)  
	ECommonInputMode                                   InputModeOverride;                                          // 0x0499   (0x0001)  
	unsigned char                                      UnknownData09_6[0x26];                                      // 0x049A   (0x0026)  MISSED
	class UMaterialInstanceDynamic*                    SingleMaterialStyleMID;                                     // 0x04C0   (0x0008)  
	unsigned char                                      UnknownData10_6[0x8];                                       // 0x04C8   (0x0008)  MISSED
	FButtonStyle                                       NormalStyle;                                                // 0x04D0   (0x0370)  
	FButtonStyle                                       SelectedStyle;                                              // 0x0840   (0x0370)  
	FButtonStyle                                       DisabledStyle;                                              // 0x0BB0   (0x0370)  
	FButtonStyle                                       LockedStyle;                                                // 0x0F20   (0x0370)  
	bool                                               bStopDoubleClickPropagation : 1;                            // 0x1290:0 (0x0001)  
	unsigned char                                      UnknownData11_5[0x117];                                     // 0x1291   (0x0117)  MISSED
	class UCommonActionWidget*                         InputActionWidget;                                          // 0x13A8   (0x0008)  


	/// Functions
	// Function /Script/CommonUI.CommonButtonBase.UpdateHoldData
	// void UpdateHoldData(ECommonInputType CurrentInputType);                                                                  // [0x502e980] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.StopDoubleClickPropagation
	// void StopDoubleClickPropagation();                                                                                       // [0x502e8d0] Final|RequiredAPI|Native|Protected|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetTriggeringInputAction
	// void SetTriggeringInputAction(FDataTableRowHandle& InputActionRow);                                                      // [0x502e550] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetTriggeringEnhancedInputAction
	// void SetTriggeringEnhancedInputAction(class UInputAction* InInputAction);                                                // [0x502e410] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetTriggeredInputAction
	// void SetTriggeredInputAction(FDataTableRowHandle& InputActionRow);                                                       // [0x502e2c0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetTouchMethod
	// void SetTouchMethod(TEnumAsByte<EButtonTouchMethod> InTouchMethod);                                                      // [0x502e180] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetStyle
	// void SetStyle(class UClass* InStyle);                                                                                    // [0x502db90] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetShouldUseFallbackDefaultInputAction
	// void SetShouldUseFallbackDefaultInputAction(bool bInShouldUseFallbackDefaultInputAction);                                // [0x502da20] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetShouldSelectUponReceivingFocus
	// void SetShouldSelectUponReceivingFocus(bool bInShouldSelectUponReceivingFocus);                                          // [0x502d980] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetSelectedPressedSoundOverride
	// void SetSelectedPressedSoundOverride(class USoundBase* Sound);                                                           // [0x502d740] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetSelectedInternal
	// void SetSelectedInternal(bool bInSelected, bool bAllowSound, bool bBroadcast);                                           // [0x502d580] Final|RequiredAPI|Native|Protected|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetSelectedHoveredSoundOverride
	// void SetSelectedHoveredSoundOverride(class USoundBase* Sound);                                                           // [0x502d4c0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetRequiresHold
	// void SetRequiresHold(bool bInRequiresHold);                                                                              // [0x502d2b0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetPressMethod
	// void SetPressMethod(TEnumAsByte<EButtonPressMethod> InPressMethod);                                                      // [0x502d150] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetPressedSoundOverride
	// void SetPressedSoundOverride(class USoundBase* Sound);                                                                   // [0x502d1f0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetMinDimensions
	// void SetMinDimensions(int32_t InMinWidth, int32_t InMinHeight);                                                          // [0x502ce10] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetLockedPressedSoundOverride
	// void SetLockedPressedSoundOverride(class USoundBase* Sound);                                                             // [0x502cb60] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetLockedHoveredSoundOverride
	// void SetLockedHoveredSoundOverride(class USoundBase* Sound);                                                             // [0x502caa0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetIsToggleable
	// void SetIsToggleable(bool bInIsToggleable);                                                                              // [0x502c470] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetIsSelected
	// void SetIsSelected(bool InSelected, bool bGiveClickFeedback);                                                            // [0x502c3a0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetIsSelectable
	// void SetIsSelectable(bool bInIsSelectable);                                                                              // [0x502c2e0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetIsLocked
	// void SetIsLocked(bool bInIsLocked);                                                                                      // [0x502c110] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetIsInteractionEnabled
	// void SetIsInteractionEnabled(bool bInIsInteractionEnabled);                                                              // [0x502bfe0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetIsInteractableWhenSelected
	// void SetIsInteractableWhenSelected(bool bInInteractableWhenSelected);                                                    // [0x502bf20] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetIsFocusable
	// void SetIsFocusable(bool bInIsFocusable);                                                                                // [0x502be90] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetInputActionProgressMaterial
	// void SetInputActionProgressMaterial(FSlateBrush& InProgressMaterialBrush, FName& InProgressMaterialParam);               // [0x502bb10] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetHoveredSoundOverride
	// void SetHoveredSoundOverride(class USoundBase* Sound);                                                                   // [0x502b7e0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetHideInputAction
	// void SetHideInputAction(bool bInHideInputAction);                                                                        // [0x502b6d0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.SetClickMethod
	// void SetClickMethod(TEnumAsByte<EButtonClickMethod> InClickMethod);                                                      // [0x502b040] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.OnTriggeringInputActionChanged
	// void OnTriggeringInputActionChanged(FDataTableRowHandle& NewTriggeredAction);                                            // [0x14c8bd0] RequiredAPI|Event|Protected|HasOutParms|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.OnTriggeringEnhancedInputActionChanged
	// void OnTriggeringEnhancedInputActionChanged(class UInputAction* InInputAction);                                          // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.OnTriggeredInputActionChanged
	// void OnTriggeredInputActionChanged(FDataTableRowHandle& NewTriggeredAction);                                             // [0x14c8bd0] RequiredAPI|Event|Protected|HasOutParms|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.OnInputMethodChanged
	// void OnInputMethodChanged(ECommonInputType CurrentInputType);                                                            // [0x5029a00] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.OnCurrentTextStyleChanged
	// void OnCurrentTextStyleChanged();                                                                                        // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.OnActionProgress
	// void OnActionProgress(float HeldPercent);                                                                                // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.OnActionComplete
	// void OnActionComplete();                                                                                                 // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.NativeOnHoldProgressRollback
	// bool NativeOnHoldProgressRollback(float DeltaTime);                                                                      // [0x50295f0] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.NativeOnHoldProgress
	// bool NativeOnHoldProgress(float DeltaTime);                                                                              // [0x5029550] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.NativeOnActionProgress
	// void NativeOnActionProgress(float HeldPercent);                                                                          // [0x50294c0] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.NativeOnActionComplete
	// void NativeOnActionComplete();                                                                                           // [0x384aac0] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.IsPressed
	// bool IsPressed();                                                                                                        // [0x50293e0] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.IsInteractionEnabled
	// bool IsInteractionEnabled();                                                                                             // [0x5029190] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.HoldReset
	// void HoldReset();                                                                                                        // [0x5028f10] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.HandleTriggeringActionCommited
	// void HandleTriggeringActionCommited(bool& bPassThrough);                                                                 // [0x5028e40] RequiredAPI|Native|Protected|HasOutParms 
	// Function /Script/CommonUI.CommonButtonBase.HandleFocusReceived
	// void HandleFocusReceived();                                                                                              // [0x50289b0] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.HandleFocusLost
	// void HandleFocusLost();                                                                                                  // [0x5028990] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.HandleButtonReleased
	// void HandleButtonReleased();                                                                                             // [0x5028970] Final|RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.HandleButtonPressed
	// void HandleButtonPressed();                                                                                              // [0x5028950] Final|RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.HandleButtonClicked
	// void HandleButtonClicked();                                                                                              // [0x5028830] Final|RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.GetStyle
	// class UCommonButtonStyle* GetStyle();                                                                                    // [0x5028580] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetSingleMaterialStyleMID
	// class UMaterialInstanceDynamic* GetSingleMaterialStyleMID();                                                             // [0x5028470] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetShouldSelectUponReceivingFocus
	// bool GetShouldSelectUponReceivingFocus();                                                                                // [0x5028440] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetSelected
	// bool GetSelected();                                                                                                      // [0x5027ea0] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetRequiresHold
	// bool GetRequiresHold();                                                                                                  // [0x5027e70] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetRequiredHoldTime
	// float GetRequiredHoldTime();                                                                                             // [0x5027e50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetLocked
	// bool GetLocked();                                                                                                        // [0x50278b0] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetIsFocusable
	// bool GetIsFocusable();                                                                                                   // [0x5027820] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetInputAction
	// bool GetInputAction(FDataTableRowHandle& InputActionRow);                                                                // [0x5027520] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetEnhancedInputAction
	// class UInputAction* GetEnhancedInputAction();                                                                            // [0x5027110] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetCurrentTextStyleClass
	// class UClass* GetCurrentTextStyleClass();                                                                                // [0x5026d30] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetCurrentTextStyle
	// class UCommonTextStyle* GetCurrentTextStyle();                                                                           // [0x5026d00] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetCurrentCustomPadding
	// void GetCurrentCustomPadding(FMargin& OutCustomPadding);                                                                 // [0x5026c50] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetCurrentButtonPadding
	// void GetCurrentButtonPadding(FMargin& OutButtonPadding);                                                                 // [0x5026ba0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonBase.GetConvertInputActionToHold
	// bool GetConvertInputActionToHold();                                                                                      // [0x5026b70] RequiredAPI|Native|Protected 
	// Function /Script/CommonUI.CommonButtonBase.DisableButtonWithReason
	// void DisableButtonWithReason(FText& DisabledReason);                                                                     // [0x5026260] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.ClearSelection
	// void ClearSelection();                                                                                                   // [0x5025f30] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnUnhovered
	// void BP_OnUnhovered();                                                                                                   // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnSelected
	// void BP_OnSelected();                                                                                                    // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnReleased
	// void BP_OnReleased();                                                                                                    // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnPressed
	// void BP_OnPressed();                                                                                                     // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnLockedChanged
	// void BP_OnLockedChanged(bool bIsLocked);                                                                                 // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnLockDoubleClicked
	// void BP_OnLockDoubleClicked();                                                                                           // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnLockClicked
	// void BP_OnLockClicked();                                                                                                 // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnInputMethodChanged
	// void BP_OnInputMethodChanged(ECommonInputType CurrentInputType);                                                         // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnInputActionTriggered
	// void BP_OnInputActionTriggered();                                                                                        // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnHovered
	// void BP_OnHovered();                                                                                                     // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnFocusReceived
	// void BP_OnFocusReceived();                                                                                               // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnFocusLost
	// void BP_OnFocusLost();                                                                                                   // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnEnabled
	// void BP_OnEnabled();                                                                                                     // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnDoubleClicked
	// void BP_OnDoubleClicked();                                                                                               // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnDisabled
	// void BP_OnDisabled();                                                                                                    // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnDeselected
	// void BP_OnDeselected();                                                                                                  // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonButtonBase.BP_OnClicked
	// void BP_OnClicked();                                                                                                     // [0x14c8bd0] RequiredAPI|Event|Protected|BlueprintEvent 
};

/// Class /Script/CommonUI.WidgetLockedStateRegistration
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UWidgetLockedStateRegistration : public UWidgetBinaryStateRegistration
{ 
public:
};

/// Class /Script/CommonUI.CommonCustomNavigation
/// Size: 0x0320 (800 bytes) (0x000308 - 0x000320) align 16 MaxSize: 0x0320
class UCommonCustomNavigation : public UBorder
{ 
public:
	SDK_UNDEFINED(16,500) /* FDelegateProperty */      __um(OnNavigationEvent);                                    // 0x0308   (0x0010)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0318   (0x0008)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonCustomNavigation.OnCustomNavigationEvent__DelegateSignature
	// bool OnCustomNavigationEvent__DelegateSignature(EUINavigation NavigationType);                                           // [0x14c8bd0] Public|Delegate      
};

/// Class /Script/CommonUI.CommonTextBlock
/// Size: 0x0350 (848 bytes) (0x000328 - 0x000350) align 16 MaxSize: 0x0350
class UCommonTextBlock : public UTextBlock
{ 
public:
	float                                              MobileFontSizeMultiplier;                                   // 0x0328   (0x0004)  
	bool                                               bIsScrollingEnabled;                                        // 0x032C   (0x0001)  
	bool                                               bDisplayAllCaps;                                            // 0x032D   (0x0001)  
	bool                                               bAutoCollapseWithEmptyText;                                 // 0x032E   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x032F   (0x0001)  MISSED
	class UClass*                                      Style;                                                      // 0x0330   (0x0008)  
	class UClass*                                      ScrollStyle;                                                // 0x0338   (0x0008)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x0340   (0x0010)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonTextBlock.SetWrapTextWidth
	// void SetWrapTextWidth(int32_t InWrapTextAt);                                                                             // [0x502e800] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.SetTextCase
	// void SetTextCase(bool bUseAllCaps);                                                                                      // [0x502e040] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.SetStyle
	// void SetStyle(class UClass* InStyle);                                                                                    // [0x502dd10] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.SetScrollingEnabled
	// void SetScrollingEnabled(bool bInIsScrollingEnabled);                                                                    // [0x502d420] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.SetMobileFontSizeMultiplier
	// void SetMobileFontSizeMultiplier(float InMobileFontSizeMultiplier);                                                      // [0x502cef0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.SetMargin
	// void SetMargin(FMargin& InMargin);                                                                                       // [0x502ccb0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.SetLineHeightPercentage
	// void SetLineHeightPercentage(float InLineHeightPercentage);                                                              // [0x502c610] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.SetApplyLineHeightToBottomLine
	// void SetApplyLineHeightToBottomLine(bool InApplyLineHeightToBottomLine);                                                 // [0x502a9f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.ResetScrollState
	// void ResetScrollState();                                                                                                 // [0x502a3d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTextBlock.GetMobileFontSizeMultiplier
	// float GetMobileFontSizeMultiplier();                                                                                     // [0x4aee300] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTextBlock.GetMargin
	// FMargin GetMargin();                                                                                                     // [0x50278e0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonDateTimeTextBlock
/// Size: 0x03C0 (960 bytes) (0x000350 - 0x0003C0) align 16 MaxSize: 0x03C0
class UCommonDateTimeTextBlock : public UCommonTextBlock
{ 
public:
	FText                                              CustomTimespanFormat;                                       // 0x0350   (0x0018)  
	bool                                               bCustomTimespanLeadingZeros;                                // 0x0360   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5F];                                      // 0x0361   (0x005F)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonDateTimeTextBlock.SetTimespanValue
	// void SetTimespanValue(FTimespan InTimespan);                                                                             // [0x502e0e0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/CommonUI.CommonDateTimeTextBlock.SetDateTimeValue
	// void SetDateTimeValue(FDateTime InDateTime, bool bShowAsCountdown, float InRefreshDelay);                                // [0x502b320] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/CommonUI.CommonDateTimeTextBlock.SetCountDownCompletionText
	// void SetCountDownCompletionText(FText InCompletionText);                                                                 // [0x502b180] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonDateTimeTextBlock.GetDateTime
	// FDateTime GetDateTime();                                                                                                 // [0x5026e40] Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonGameViewportClient
/// Size: 0x0400 (1024 bytes) (0x0003C0 - 0x000400) align 8 MaxSize: 0x0400
class UCommonGameViewportClient : public UGameViewportClient
{ 
public:
	unsigned char                                      UnknownData00_1[0x40];                                      // 0x03C0   (0x0040)  MISSED
};

/// Class /Script/CommonUI.CommonHardwareVisibilityBorder
/// Size: 0x0380 (896 bytes) (0x000328 - 0x000380) align 16 MaxSize: 0x0380
class UCommonHardwareVisibilityBorder : public UCommonBorder
{ 
public:
	FGameplayTagQuery                                  VisibilityQuery;                                            // 0x0328   (0x0048)  
	ESlateVisibility                                   VisibleType;                                                // 0x0370   (0x0001)  
	ESlateVisibility                                   HiddenType;                                                 // 0x0371   (0x0001)  
	unsigned char                                      UnknownData00_7[0xE];                                       // 0x0372   (0x000E)  MISSED
};

/// Class /Script/CommonUI.CommonHierarchicalScrollBox
/// Size: 0x0B50 (2896 bytes) (0x000B50 - 0x000B50) align 16 MaxSize: 0x0B50
class UCommonHierarchicalScrollBox : public UScrollBox
{ 
public:
};

/// Class /Script/CommonUI.CommonLazyImage
/// Size: 0x03A0 (928 bytes) (0x0002B0 - 0x0003A0) align 16 MaxSize: 0x03A0
class UCommonLazyImage : public UImage
{ 
public:
	FSlateBrush                                        LoadingBackgroundBrush;                                     // 0x02B0   (0x00B0)  
	FName                                              MaterialTextureParamName;                                   // 0x0360   (0x0008)  
	SDK_UNDEFINED(16,501) /* FMulticastInlineDelegate */ __um(BP_OnLoadingStateChanged);                           // 0x0368   (0x0010)  
	unsigned char                                      UnknownData00_7[0x28];                                      // 0x0378   (0x0028)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonLazyImage.SetMaterialTextureParamName
	// void SetMaterialTextureParamName(FName TextureParamName);                                                                // [0x502cd50] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonLazyImage.SetBrushFromLazyTexture
	// void SetBrushFromLazyTexture(TWeakObjectPtr<UTexture2D*>& LazyTexture, bool bMatchSize);                                 // [0x502aee0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonLazyImage.SetBrushFromLazyMaterial
	// void SetBrushFromLazyMaterial(TWeakObjectPtr<UMaterialInterface*>& LazyMaterial);                                        // [0x502ade0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonLazyImage.SetBrushFromLazyDisplayAsset
	// void SetBrushFromLazyDisplayAsset(TWeakObjectPtr<UObject*>& LazyObject, bool bMatchTextureSize);                         // [0x502ab90] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonLazyImage.IsLoading
	// bool IsLoading();                                                                                                        // [0x5029240] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonLazyWidget
/// Size: 0x02B0 (688 bytes) (0x000168 - 0x0002B0) align 16 MaxSize: 0x02B0
class UCommonLazyWidget : public UWidget
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0168   (0x0008)  MISSED
	FSlateBrush                                        LoadingBackgroundBrush;                                     // 0x0170   (0x00B0)  
	class UUserWidget*                                 Content;                                                    // 0x0220   (0x0008)  
	unsigned char                                      UnknownData01_6[0x30];                                      // 0x0228   (0x0030)  MISSED
	SDK_UNDEFINED(16,502) /* FMulticastInlineDelegate */ __um(BP_OnLoadingStateChanged);                           // 0x0258   (0x0010)  
	unsigned char                                      UnknownData02_7[0x48];                                      // 0x0268   (0x0048)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonLazyWidget.SetLazyContent
	// void SetLazyContent(TSoftObjectPtr<UClass*> SoftWidget);                                                                 // [0x502c500] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonLazyWidget.IsLoading
	// bool IsLoading();                                                                                                        // [0x5029280] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonLazyWidget.GetContent
	// class UUserWidget* GetContent();                                                                                         // [0x5026b50] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonListView
/// Size: 0x0B40 (2880 bytes) (0x000B40 - 0x000B40) align 16 MaxSize: 0x0B40
class UCommonListView : public UListView
{ 
public:


	/// Functions
	// Function /Script/CommonUI.CommonListView.SetEntrySpacing
	// void SetEntrySpacing(float InEntrySpacing);                                                                              // [0x502b630] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.LoadGuardSlot
/// Size: 0x0060 (96 bytes) (0x000038 - 0x000060) align 8 MaxSize: 0x0060
class ULoadGuardSlot : public UPanelSlot
{ 
public:
	FMargin                                            Padding;                                                    // 0x0038   (0x0010)  
	TEnumAsByte<EHorizontalAlignment>                  HorizontalAlignment;                                        // 0x0048   (0x0001)  
	TEnumAsByte<EVerticalAlignment>                    VerticalAlignment;                                          // 0x0049   (0x0001)  
	unsigned char                                      UnknownData00_7[0x16];                                      // 0x004A   (0x0016)  MISSED


	/// Functions
	// Function /Script/CommonUI.LoadGuardSlot.SetVerticalAlignment
	// void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment);                                          // [0x502e6c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.LoadGuardSlot.SetPadding
	// void SetPadding(FMargin InPadding);                                                                                      // [0x502d030] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.LoadGuardSlot.SetHorizontalAlignment
	// void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment);                                    // [0x502b760] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonLoadGuard
/// Size: 0x02C0 (704 bytes) (0x000180 - 0x0002C0) align 16 MaxSize: 0x02C0
class UCommonLoadGuard : public UContentWidget
{ 
public:
	FSlateBrush                                        LoadingBackgroundBrush;                                     // 0x0180   (0x00B0)  
	TEnumAsByte<EHorizontalAlignment>                  ThrobberAlignment;                                          // 0x0230   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0231   (0x0003)  MISSED
	FMargin                                            ThrobberPadding;                                            // 0x0234   (0x0010)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0244   (0x0004)  MISSED
	FText                                              LoadingText;                                                // 0x0248   (0x0018)  
	class UClass*                                      TextStyle;                                                  // 0x0258   (0x0008)  
	SDK_UNDEFINED(16,503) /* FMulticastInlineDelegate */ __um(BP_OnLoadingStateChanged);                           // 0x0260   (0x0010)  
	FSoftObjectPath                                    SpinnerMaterialPath;                                        // 0x0270   (0x0020)  
	unsigned char                                      UnknownData02_7[0x30];                                      // 0x0290   (0x0030)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonLoadGuard.SetLoadingText
	// void SetLoadingText(FText& InLoadingText);                                                                               // [0x502c960] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonLoadGuard.SetIsLoading
	// void SetIsLoading(bool bInIsLoading);                                                                                    // [0x502c070] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonLoadGuard.OnAssetLoaded__DelegateSignature
	// void OnAssetLoaded__DelegateSignature(class UObject* Object);                                                            // [0x14c8bd0] Public|Delegate      
	// Function /Script/CommonUI.CommonLoadGuard.IsLoading
	// bool IsLoading();                                                                                                        // [0x50292c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonLoadGuard.BP_GuardAndLoadAsset
	// void BP_GuardAndLoadAsset(TWeakObjectPtr<UObject*>& InLazyAsset, FDelegateProperty& OnAssetLoaded);                      // [0x5025920] Final|Native|Private|HasOutParms|BlueprintCallable 
};

/// Struct /Script/CommonUI.CommonNumberFormattingOptions
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FCommonNumberFormattingOptions
{ 
	TEnumAsByte<ERoundingMode>                         RoundingMode;                                               // 0x0000   (0x0001)  
	bool                                               UseGrouping;                                                // 0x0001   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0002   (0x0002)  MISSED
	int32_t                                            MinimumIntegralDigits;                                      // 0x0004   (0x0004)  
	int32_t                                            MaximumIntegralDigits;                                      // 0x0008   (0x0004)  
	int32_t                                            MinimumFractionalDigits;                                    // 0x000C   (0x0004)  
	int32_t                                            MaximumFractionalDigits;                                    // 0x0010   (0x0004)  
};

/// Class /Script/CommonUI.CommonNumericTextBlock
/// Size: 0x03F0 (1008 bytes) (0x000350 - 0x0003F0) align 16 MaxSize: 0x03F0
class UCommonNumericTextBlock : public UCommonTextBlock
{ 
public:
	SDK_UNDEFINED(16,504) /* FMulticastInlineDelegate */ __um(OnInterpolationStartedEvent);                        // 0x0350   (0x0010)  
	SDK_UNDEFINED(16,505) /* FMulticastInlineDelegate */ __um(OnInterpolationUpdatedEvent);                        // 0x0360   (0x0010)  
	SDK_UNDEFINED(16,506) /* FMulticastInlineDelegate */ __um(OnOutroEvent);                                       // 0x0370   (0x0010)  
	SDK_UNDEFINED(16,507) /* FMulticastInlineDelegate */ __um(OnInterpolationEndedEvent);                          // 0x0380   (0x0010)  
	float                                              CurrentNumericValue;                                        // 0x0390   (0x0004)  
	ECommonNumericType                                 NumericType;                                                // 0x0394   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0395   (0x0003)  MISSED
	FCommonNumberFormattingOptions                     FormattingSpecification;                                    // 0x0398   (0x0014)  
	float                                              EaseOutInterpolationExponent;                               // 0x03AC   (0x0004)  
	float                                              InterpolationUpdateInterval;                                // 0x03B0   (0x0004)  
	float                                              PostInterpolationShrinkDuration;                            // 0x03B4   (0x0004)  
	bool                                               PerformSizeInterpolation;                                   // 0x03B8   (0x0001)  
	bool                                               IsPercentage;                                               // 0x03B9   (0x0001)  
	unsigned char                                      UnknownData01_7[0x36];                                      // 0x03BA   (0x0036)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonNumericTextBlock.SetNumericType
	// void SetNumericType(ECommonNumericType InNumericType);                                                                   // [0x502cfa0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonNumericTextBlock.SetCurrentValue
	// void SetCurrentValue(float NewValue);                                                                                    // [0x502b280] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonNumericTextBlock.OnOutro__DelegateSignature
	// void OnOutro__DelegateSignature(class UCommonNumericTextBlock* NumericTextBlock);                                        // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonNumericTextBlock.OnInterpolationUpdated__DelegateSignature
	// void OnInterpolationUpdated__DelegateSignature(class UCommonNumericTextBlock* NumericTextBlock, float LastValue, float NewValue); // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonNumericTextBlock.OnInterpolationStarted__DelegateSignature
	// void OnInterpolationStarted__DelegateSignature(class UCommonNumericTextBlock* NumericTextBlock);                         // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonNumericTextBlock.OnInterpolationEnded__DelegateSignature
	// void OnInterpolationEnded__DelegateSignature(class UCommonNumericTextBlock* NumericTextBlock, bool HadCompleted);        // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonNumericTextBlock.IsInterpolatingNumericValue
	// bool IsInterpolatingNumericValue();                                                                                      // [0x5029210] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonNumericTextBlock.InterpolateToValue
	// void InterpolateToValue(float TargetValue, float MaximumInterpolationDuration, float MinimumChangeRate, float OutroOffset); // [0x5028fd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonNumericTextBlock.GetTargetValue
	// float GetTargetValue();                                                                                                  // [0x50287a0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonPoolableWidgetInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCommonPoolableWidgetInterface : public UInterface
{ 
public:


	/// Functions
	// Function /Script/CommonUI.CommonPoolableWidgetInterface.OnReleaseToPool
	// void OnReleaseToPool();                                                                                                  // [0x5029a80] Native|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonPoolableWidgetInterface.OnAcquireFromPool
	// void OnAcquireFromPool();                                                                                                // [0x5029710] Native|Event|Protected|BlueprintEvent 
};

/// Class /Script/CommonUI.CommonRichTextBlock
/// Size: 0x07E0 (2016 bytes) (0x0007B0 - 0x0007E0) align 16 MaxSize: 0x07E0
class UCommonRichTextBlock : public URichTextBlock
{ 
public:
	ERichTextInlineIconDisplayMode                     InlineIconDisplayMode;                                      // 0x07B0   (0x0001)  
	bool                                               bTintInlineIcon;                                            // 0x07B1   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x07B2   (0x0002)  MISSED
	float                                              MobileTextBlockScale;                                       // 0x07B4   (0x0004)  
	class UClass*                                      DefaultTextStyleOverrideClass;                              // 0x07B8   (0x0008)  
	class UClass*                                      ScrollStyle;                                                // 0x07C0   (0x0008)  
	bool                                               bIsScrollingEnabled;                                        // 0x07C8   (0x0001)  
	bool                                               bDisplayAllCaps;                                            // 0x07C9   (0x0001)  
	bool                                               bAutoCollapseWithEmptyText;                                 // 0x07CA   (0x0001)  
	unsigned char                                      UnknownData01_7[0x15];                                      // 0x07CB   (0x0015)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonRichTextBlock.SetScrollingEnabled
	// void SetScrollingEnabled(bool bInIsScrollingEnabled);                                                                    // [0x502d380] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonRotator
/// Size: 0x1420 (5152 bytes) (0x0013B0 - 0x001420) align 16 MaxSize: 0x1420
class UCommonRotator : public UCommonButtonBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x13B0   (0x0010)  MISSED
	SDK_UNDEFINED(16,508) /* FMulticastInlineDelegate */ __um(OnRotatedWithDirection);                             // 0x13C0   (0x0010)  
	SDK_UNDEFINED(16,509) /* FMulticastInlineDelegate */ __um(OnRotated);                                          // 0x13D0   (0x0010)  
	unsigned char                                      UnknownData01_6[0x18];                                      // 0x13E0   (0x0018)  MISSED
	class UCommonTextBlock*                            MyText;                                                     // 0x13F8   (0x0008)  
	unsigned char                                      UnknownData02_7[0x20];                                      // 0x1400   (0x0020)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonRotator.ShiftTextRight
	// void ShiftTextRight();                                                                                                   // [0x502e8b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonRotator.ShiftTextLeft
	// void ShiftTextLeft();                                                                                                    // [0x502e890] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonRotator.SetSelectedItem
	// void SetSelectedItem(int32_t InValue);                                                                                   // [0x502d6b0] Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonRotator.PopulateTextLabels
	// void PopulateTextLabels(TArray<FText> Labels);                                                                           // [0x5029c20] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonRotator.GetSelectedText
	// FText GetSelectedText();                                                                                                 // [0x5028290] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonRotator.GetSelectedIndex
	// int32_t GetSelectedIndex();                                                                                              // [0x5028140] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonRotator.BP_OnOptionsPopulated
	// void BP_OnOptionsPopulated(int32_t Count);                                                                               // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonRotator.BP_OnOptionSelected
	// void BP_OnOptionSelected(int32_t Index);                                                                                 // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Struct /Script/CommonUI.CommonRegisteredTabInfo
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FCommonRegisteredTabInfo
{ 
	int32_t                                            TabIndex;                                                   // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UCommonButtonBase*                           TabButton;                                                  // 0x0008   (0x0008)  
	class UWidget*                                     ContentInstance;                                            // 0x0010   (0x0008)  
};

/// Class /Script/CommonUI.CommonTabListWidgetBase
/// Size: 0x0478 (1144 bytes) (0x0002F8 - 0x000478) align 8 MaxSize: 0x0478
class UCommonTabListWidgetBase : public UCommonUserWidget
{ 
public:
	SDK_UNDEFINED(16,510) /* FMulticastInlineDelegate */ __um(OnTabSelected);                                      // 0x02F8   (0x0010)  
	SDK_UNDEFINED(16,511) /* FMulticastInlineDelegate */ __um(OnTabButtonCreation);                                // 0x0308   (0x0010)  
	SDK_UNDEFINED(16,512) /* FMulticastInlineDelegate */ __um(OnTabButtonRemoval);                                 // 0x0318   (0x0010)  
	SDK_UNDEFINED(16,513) /* FMulticastInlineDelegate */ __um(OnTabListRebuilt);                                   // 0x0328   (0x0010)  
	FDataTableRowHandle                                NextTabInputActionData;                                     // 0x0338   (0x0010)  
	FDataTableRowHandle                                PreviousTabInputActionData;                                 // 0x0348   (0x0010)  
	class UInputAction*                                NextTabEnhancedInputAction;                                 // 0x0358   (0x0008)  
	class UInputAction*                                PreviousTabEnhancedInputAction;                             // 0x0360   (0x0008)  
	bool                                               bAutoListenForInput;                                        // 0x0368   (0x0001)  
	bool                                               bDeferRebuildingTabList;                                    // 0x0369   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x036A   (0x0002)  MISSED
	TWeakObjectPtr<class UCommonAnimatedSwitcher*>     LinkedSwitcher;                                             // 0x036C   (0x0008)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0374   (0x0004)  MISSED
	class UCommonButtonGroupBase*                      TabButtonGroup;                                             // 0x0378   (0x0008)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x0380   (0x0008)  MISSED
	TMap<FName, FCommonRegisteredTabInfo>              RegisteredTabsByID;                                         // 0x0388   (0x0050)  
	FUserWidgetPool                                    TabButtonWidgetPool;                                        // 0x03D8   (0x0088)  
	unsigned char                                      UnknownData03_7[0x18];                                      // 0x0460   (0x0018)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonTabListWidgetBase.SetTabVisibility
	// void SetTabVisibility(FName TabNameID, ESlateVisibility NewVisibility);                                                  // [0x502df70] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.SetTabInteractionEnabled
	// void SetTabInteractionEnabled(FName TabNameID, bool bEnable);                                                            // [0x502dea0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.SetTabEnabled
	// void SetTabEnabled(FName TabNameID, bool bEnable);                                                                       // [0x502ddd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.SetListeningForInput
	// void SetListeningForInput(bool bShouldListen);                                                                           // [0x502c8d0] Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.SetLinkedSwitcher
	// void SetLinkedSwitcher(class UCommonAnimatedSwitcher* CommonSwitcher);                                                   // [0x502c840] Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.SelectTabByID
	// bool SelectTabByID(FName TabNameID, bool bSuppressClickFeedback);                                                        // [0x502a6d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.RemoveTab
	// bool RemoveTab(FName TabNameID);                                                                                         // [0x502a160] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.RemoveAllTabs
	// void RemoveAllTabs();                                                                                                    // [0x502a140] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.RegisterTab
	// bool RegisterTab(FName TabNameID, class UClass* ButtonWidgetType, class UWidget* ContentWidget, int32_t TabIndex);       // [0x5029fc0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonTabListWidgetBase.OnTabSelected__DelegateSignature
	// void OnTabSelected__DelegateSignature(FName TabId);                                                                      // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonTabListWidgetBase.OnTabListRebuilt__DelegateSignature
	// void OnTabListRebuilt__DelegateSignature();                                                                              // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonTabListWidgetBase.OnTabButtonRemoval__DelegateSignature
	// void OnTabButtonRemoval__DelegateSignature(FName TabId, class UCommonButtonBase* TabButton);                             // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonTabListWidgetBase.OnTabButtonCreation__DelegateSignature
	// void OnTabButtonCreation__DelegateSignature(FName TabId, class UCommonButtonBase* TabButton);                            // [0x14c8bd0] MulticastDelegate|Public|Delegate 
	// Function /Script/CommonUI.CommonTabListWidgetBase.HandleTabRemoval
	// void HandleTabRemoval(FName TabNameID, class UCommonButtonBase* TabButton);                                              // [0x5028d70] Native|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonTabListWidgetBase.HandleTabCreation
	// void HandleTabCreation(FName TabNameID, class UCommonButtonBase* TabButton);                                             // [0x5028ca0] Native|Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonTabListWidgetBase.HandleTabButtonSelected
	// void HandleTabButtonSelected(class UCommonButtonBase* SelectedTabButton, int32_t ButtonIndex);                           // [0x5028bd0] Final|Native|Protected 
	// Function /Script/CommonUI.CommonTabListWidgetBase.HandlePreviousTabInputAction
	// void HandlePreviousTabInputAction(bool& bPassThrough);                                                                   // [0x5028b40] Final|Native|Protected|HasOutParms 
	// Function /Script/CommonUI.CommonTabListWidgetBase.HandlePreLinkedSwitcherChanged_BP
	// void HandlePreLinkedSwitcherChanged_BP();                                                                                // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonTabListWidgetBase.HandlePostLinkedSwitcherChanged_BP
	// void HandlePostLinkedSwitcherChanged_BP();                                                                               // [0x14c8bd0] Event|Protected|BlueprintEvent 
	// Function /Script/CommonUI.CommonTabListWidgetBase.HandleNextTabInputAction
	// void HandleNextTabInputAction(bool& bPassThrough);                                                                       // [0x50289d0] Final|Native|Protected|HasOutParms 
	// Function /Script/CommonUI.CommonTabListWidgetBase.GetTabIdAtIndex
	// FName GetTabIdAtIndex(int32_t Index);                                                                                    // [0x5028710] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTabListWidgetBase.GetTabCount
	// int32_t GetTabCount();                                                                                                   // [0x50286e0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTabListWidgetBase.GetTabButtonBaseByID
	// class UCommonButtonBase* GetTabButtonBaseByID(FName TabNameID);                                                          // [0x50285b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTabListWidgetBase.GetSelectedTabId
	// FName GetSelectedTabId();                                                                                                // [0x5028250] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTabListWidgetBase.GetLinkedSwitcher
	// class UCommonAnimatedSwitcher* GetLinkedSwitcher();                                                                      // [0x5027870] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTabListWidgetBase.GetActiveTab
	// FName GetActiveTab();                                                                                                    // [0x5026760] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTabListWidgetBase.DisableTabWithReason
	// void DisableTabWithReason(FName TabNameID, FText& Reason);                                                               // [0x5026310] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonTextStyle
/// Size: 0x0190 (400 bytes) (0x000028 - 0x000190) align 16 MaxSize: 0x0190
class UCommonTextStyle : public UObject
{ 
public:
	FSlateFontInfo                                     Font;                                                       // 0x0028   (0x0060)  
	FLinearColor                                       Color;                                                      // 0x0088   (0x0010)  
	bool                                               bUsesDropShadow;                                            // 0x0098   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0099   (0x0007)  MISSED
	FVector2D                                          ShadowOffset;                                               // 0x00A0   (0x0010)  
	FLinearColor                                       ShadowColor;                                                // 0x00B0   (0x0010)  
	FMargin                                            Margin;                                                     // 0x00C0   (0x0010)  
	FSlateBrush                                        StrikeBrush;                                                // 0x00D0   (0x00B0)  
	float                                              LineHeightPercentage;                                       // 0x0180   (0x0004)  
	bool                                               ApplyLineHeightToBottomLine;                                // 0x0184   (0x0001)  
	unsigned char                                      UnknownData01_7[0xB];                                       // 0x0185   (0x000B)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonTextStyle.GetStrikeBrush
	// void GetStrikeBrush(FSlateBrush& OutStrikeBrush);                                                                        // [0x5028490] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTextStyle.GetShadowOffset
	// void GetShadowOffset(FVector2D& OutShadowOffset);                                                                        // [0x50283b0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTextStyle.GetShadowColor
	// void GetShadowColor(FLinearColor& OutColor);                                                                             // [0x5028320] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTextStyle.GetMargin
	// void GetMargin(FMargin& OutMargin);                                                                                      // [0x5027910] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTextStyle.GetLineHeightPercentage
	// float GetLineHeightPercentage();                                                                                         // [0x5027850] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTextStyle.GetFont
	// void GetFont(FSlateFontInfo& OutFont);                                                                                   // [0x5027290] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTextStyle.GetColor
	// void GetColor(FLinearColor& OutColor);                                                                                   // [0x5026ac0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonTextStyle.GetApplyLineHeightToBottomLine
	// bool GetApplyLineHeightToBottomLine();                                                                                   // [0x4f17fa0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonTextScrollStyle
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UCommonTextScrollStyle : public UObject
{ 
public:
	float                                              Speed;                                                      // 0x0028   (0x0004)  
	float                                              StartDelay;                                                 // 0x002C   (0x0004)  
	float                                              EndDelay;                                                   // 0x0030   (0x0004)  
	float                                              FadeInDelay;                                                // 0x0034   (0x0004)  
	float                                              FadeOutDelay;                                               // 0x0038   (0x0004)  
	EWidgetClipping                                    Clipping;                                                   // 0x003C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x003D   (0x0003)  MISSED
};

/// Class /Script/CommonUI.CommonTileView
/// Size: 0x0B70 (2928 bytes) (0x000B70 - 0x000B70) align 16 MaxSize: 0x0B70
class UCommonTileView : public UTileView
{ 
public:
};

/// Class /Script/CommonUI.CommonTreeView
/// Size: 0x0BA0 (2976 bytes) (0x000BA0 - 0x000BA0) align 16 MaxSize: 0x0BA0
class UCommonTreeView : public UTreeView
{ 
public:
};

/// Class /Script/CommonUI.CommonUIEditorSettings
/// Size: 0x00A8 (168 bytes) (0x000028 - 0x0000A8) align 8 MaxSize: 0x00A8
class UCommonUIEditorSettings : public UObject
{ 
public:
	TSoftObjectPtr<class UClass*>                      TemplateTextStyle;                                          // 0x0028   (0x0028)  
	TSoftObjectPtr<class UClass*>                      TemplateButtonStyle;                                        // 0x0050   (0x0028)  
	TSoftObjectPtr<class UClass*>                      TemplateBorderStyle;                                        // 0x0078   (0x0028)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x00A0   (0x0008)  MISSED
};

/// Class /Script/CommonUI.CommonUILibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCommonUILibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/CommonUI.CommonUILibrary.FindParentWidgetOfType
	// class UWidget* FindParentWidgetOfType(class UWidget* StartingWidget, class UClass* Type);                                // [0x50264c0] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonUIRichTextData
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UCommonUIRichTextData : public UObject
{ 
public:
	class UDataTable*                                  InlineIconSet;                                              // 0x0028   (0x0008)  
};

/// Class /Script/CommonUI.CommonUISettings
/// Size: 0x01B0 (432 bytes) (0x000028 - 0x0001B0) align 16 MaxSize: 0x01B0
class UCommonUISettings : public UObject
{ 
public:
	bool                                               bAutoLoadData;                                              // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	TWeakObjectPtr<class UObject*>                     DefaultImageResourceObject;                                 // 0x0030   (0x0008)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0038   (0x0020)  MISSED
	TWeakObjectPtr<class UMaterialInterface*>          DefaultThrobberMaterial;                                    // 0x0058   (0x0008)  
	unsigned char                                      UnknownData02_6[0x20];                                      // 0x0060   (0x0020)  MISSED
	TSoftObjectPtr<class UClass*>                      DefaultRichTextDataClass;                                   // 0x0080   (0x0028)  
	TArray<FGameplayTag>                               PlatformTraits;                                             // 0x00A8   (0x0010)  
	unsigned char                                      UnknownData03_6[0x28];                                      // 0x00B8   (0x0028)  MISSED
	class UObject*                                     DefaultImageResourceObjectInstance;                         // 0x00E0   (0x0008)  
	class UMaterialInterface*                          DefaultThrobberMaterialInstance;                            // 0x00E8   (0x0008)  
	FSlateBrush                                        DefaultThrobberBrush;                                       // 0x00F0   (0x00B0)  
	class UCommonUIRichTextData*                       RichTextDataInstance;                                       // 0x01A0   (0x0008)  
	unsigned char                                      UnknownData04_7[0x8];                                       // 0x01A8   (0x0008)  MISSED
};

/// Class /Script/CommonUI.CommonUISubsystemBase
/// Size: 0x0040 (64 bytes) (0x000030 - 0x000040) align 8 MaxSize: 0x0040
class UCommonUISubsystemBase : public UGameInstanceSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0030   (0x0010)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonUISubsystemBase.GetInputActionButtonIcon
	// FSlateBrush GetInputActionButtonIcon(FDataTableRowHandle& InputActionRowHandle, ECommonInputType InputType, FName& GamepadName); // [0x5027660] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonUISubsystemBase.GetEnhancedInputActionButtonIcon
	// FSlateBrush GetEnhancedInputActionButtonIcon(class UInputAction* InputAction, class ULocalPlayer* LocalPlayer);          // [0x5027130] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/CommonUI.CommonInputMetadata
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UCommonInputMetadata : public UObject
{ 
public:
	int32_t                                            NavBarPriority;                                             // 0x0028   (0x0004)  
	bool                                               bIsGenericInputAction;                                      // 0x002C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x002D   (0x0003)  MISSED
};

/// Class /Script/CommonUI.CommonMappingContextMetadataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCommonMappingContextMetadataInterface : public UInterface
{ 
public:
};

/// Class /Script/CommonUI.CommonMappingContextMetadata
/// Size: 0x0090 (144 bytes) (0x000030 - 0x000090) align 8 MaxSize: 0x0090
class UCommonMappingContextMetadata : public UDataAsset
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0030   (0x0008)  MISSED
	class UCommonInputMetadata*                        EnhancedInputMetadata;                                      // 0x0038   (0x0008)  
	TMap<class UInputAction*, class UCommonInputMetadata*> PerActionEnhancedInputMetadata;                         // 0x0040   (0x0050)  
};

/// Class /Script/CommonUI.CommonUIVisibilitySubsystem
/// Size: 0x0088 (136 bytes) (0x000030 - 0x000088) align 8 MaxSize: 0x0088
class UCommonUIVisibilitySubsystem : public ULocalPlayerSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x58];                                      // 0x0030   (0x0058)  MISSED
};

/// Class /Script/CommonUI.CommonVideoPlayer
/// Size: 0x02B0 (688 bytes) (0x000168 - 0x0002B0) align 16 MaxSize: 0x02B0
class UCommonVideoPlayer : public UWidget
{ 
public:
	class UMediaSource*                                Video;                                                      // 0x0168   (0x0008)  
	bool                                               bMatchSize;                                                 // 0x0170   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0171   (0x0007)  MISSED
	class UMediaPlayer*                                MediaPlayer;                                                // 0x0178   (0x0008)  
	class UMediaTexture*                               MediaTexture;                                               // 0x0180   (0x0008)  
	class UMaterial*                                   VideoMaterial;                                              // 0x0188   (0x0008)  
	class UMediaSoundComponent*                        SoundComponent;                                             // 0x0190   (0x0008)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0198   (0x0008)  MISSED
	FSlateBrush                                        VideoBrush;                                                 // 0x01A0   (0x00B0)  
	unsigned char                                      UnknownData02_7[0x60];                                      // 0x0250   (0x0060)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonVideoPlayer.SetVideo
	// void SetVideo(class UMediaSource* NewVideo);                                                                             // [0x502e740] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.SetShouldMatchSize
	// void SetShouldMatchSize(bool bInMatchSize);                                                                              // [0x502d890] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.SetPlaybackRate
	// void SetPlaybackRate(float PlaybackRate);                                                                                // [0x502d0c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.SetLooping
	// void SetLooping(bool bShouldLoopPlayback);                                                                               // [0x502cc20] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.SetIsMuted
	// void SetIsMuted(bool bInIsMuted);                                                                                        // [0x502c210] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.Seek
	// void Seek(float PlaybackTime);                                                                                           // [0x502a430] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.Reverse
	// void Reverse();                                                                                                          // [0x502a400] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.PlayFromStart
	// void PlayFromStart();                                                                                                    // [0x5029bd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.Play
	// void Play();                                                                                                             // [0x5029ba0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.Pause
	// void Pause();                                                                                                            // [0x5029b70] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVideoPlayer.IsPlaying
	// bool IsPlaying();                                                                                                        // [0x50293a0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVideoPlayer.IsPaused
	// bool IsPaused();                                                                                                         // [0x5029360] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVideoPlayer.IsMuted
	// bool IsMuted();                                                                                                          // [0x5029340] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVideoPlayer.IsLooping
	// bool IsLooping();                                                                                                        // [0x5029300] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVideoPlayer.GetVideoDuration
	// float GetVideoDuration();                                                                                                // [0x50287e0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVideoPlayer.GetPlaybackTime
	// float GetPlaybackTime();                                                                                                 // [0x5027d70] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVideoPlayer.GetPlaybackRate
	// float GetPlaybackRate();                                                                                                 // [0x5027d30] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVideoPlayer.Close
	// void Close();                                                                                                            // [0x5025f80] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonVisibilitySwitcher
/// Size: 0x01B8 (440 bytes) (0x000190 - 0x0001B8) align 8 MaxSize: 0x01B8
class UCommonVisibilitySwitcher : public UOverlay
{ 
public:
	ESlateVisibility                                   ShownVisibility;                                            // 0x0190   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0191   (0x0003)  MISSED
	int32_t                                            ActiveWidgetIndex;                                          // 0x0194   (0x0004)  
	bool                                               bAutoActivateSlot;                                          // 0x0198   (0x0001)  
	bool                                               bActivateFirstSlotOnAdding;                                 // 0x0199   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1E];                                      // 0x019A   (0x001E)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonVisibilitySwitcher.SetActiveWidgetIndex
	// void SetActiveWidgetIndex(int32_t Index);                                                                                // [0x502a960] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVisibilitySwitcher.SetActiveWidget
	// void SetActiveWidget(class UWidget* Widget);                                                                             // [0x502a7a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVisibilitySwitcher.IsCurrentlySwitching
	// bool IsCurrentlySwitching();                                                                                             // [0x5029170] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVisibilitySwitcher.IncrementActiveWidgetIndex
	// void IncrementActiveWidgetIndex(bool bAllowWrapping);                                                                    // [0x5028f30] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVisibilitySwitcher.GetActiveWidgetIndex
	// int32_t GetActiveWidgetIndex();                                                                                          // [0x50267f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVisibilitySwitcher.GetActiveWidget
	// class UWidget* GetActiveWidget();                                                                                        // [0x50267b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonVisibilitySwitcher.DecrementActiveWidgetIndex
	// void DecrementActiveWidgetIndex(bool bAllowWrapping);                                                                    // [0x50261a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVisibilitySwitcher.DeactivateVisibleSlot
	// void DeactivateVisibleSlot();                                                                                            // [0x5025fd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonVisibilitySwitcher.ActivateVisibleSlot
	// void ActivateVisibleSlot();                                                                                              // [0x5024f90] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonVisibilitySwitcherSlot
/// Size: 0x0068 (104 bytes) (0x000058 - 0x000068) align 8 MaxSize: 0x0068
class UCommonVisibilitySwitcherSlot : public UOverlaySlot
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0058   (0x0010)  MISSED
};

/// Class /Script/CommonUI.UCommonVisibilityWidgetBase
/// Size: 0x0380 (896 bytes) (0x000328 - 0x000380) align 16 MaxSize: 0x0380
class UUCommonVisibilityWidgetBase : public UCommonBorder
{ 
public:
	TMap<FName, bool>                                  VisibilityControls;                                         // 0x0328   (0x0050)  
	bool                                               bShowForGamepad;                                            // 0x0378   (0x0001)  
	bool                                               bShowForMouseAndKeyboard;                                   // 0x0379   (0x0001)  
	bool                                               bShowForTouch;                                              // 0x037A   (0x0001)  
	ESlateVisibility                                   VisibleType;                                                // 0x037B   (0x0001)  
	ESlateVisibility                                   HiddenType;                                                 // 0x037C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x037D   (0x0003)  MISSED


	/// Functions
	// Function /Script/CommonUI.UCommonVisibilityWidgetBase.GetRegisteredPlatforms
	// TArray<FName> GetRegisteredPlatforms();                                                                                  // [0x5027dc0] Final|Native|Static|Protected 
};

/// Class /Script/CommonUI.CommonVisualAttachment
/// Size: 0x01D8 (472 bytes) (0x0001B8 - 0x0001D8) align 8 MaxSize: 0x01D8
class UCommonVisualAttachment : public USizeBox
{ 
public:
	FVector2D                                          ContentAnchor;                                              // 0x01B8   (0x0010)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x01C8   (0x0010)  MISSED
};

/// Class /Script/CommonUI.CommonWidgetCarousel
/// Size: 0x01C8 (456 bytes) (0x000180 - 0x0001C8) align 8 MaxSize: 0x01C8
class UCommonWidgetCarousel : public UPanelWidget
{ 
public:
	int32_t                                            ActiveWidgetIndex;                                          // 0x0180   (0x0004)  
	float                                              MoveSpeed;                                                  // 0x0184   (0x0004)  
	SDK_UNDEFINED(16,514) /* FMulticastInlineDelegate */ __um(OnCurrentPageIndexChanged);                          // 0x0188   (0x0010)  
	unsigned char                                      UnknownData00_7[0x30];                                      // 0x0198   (0x0030)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonWidgetCarousel.SetMoveSpeed
	// void SetMoveSpeed(float InMoveSpeed);                                                                                    // [0x35a82f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetCarousel.SetActiveWidgetIndex
	// void SetActiveWidgetIndex(int32_t Index);                                                                                // [0x339a580] Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetCarousel.SetActiveWidget
	// void SetActiveWidget(class UWidget* Widget);                                                                             // [0x335e9b0] Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetCarousel.PreviousPage
	// void PreviousPage();                                                                                                     // [0x5029dc0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetCarousel.NextPage
	// void NextPage();                                                                                                         // [0x5029690] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetCarousel.GetWidgetAtIndex
	// class UWidget* GetWidgetAtIndex(int32_t Index);                                                                          // [0x3396460] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonWidgetCarousel.GetMoveSpeed
	// float GetMoveSpeed();                                                                                                    // [0x50279b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonWidgetCarousel.GetActiveWidgetIndex
	// int32_t GetActiveWidgetIndex();                                                                                          // [0x5026810] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonWidgetCarousel.EndAutoScrolling
	// void EndAutoScrolling();                                                                                                 // [0x5026400] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetCarousel.BeginAutoScrolling
	// void BeginAutoScrolling(float ScrollInterval);                                                                           // [0x5025bb0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonWidgetCarouselNavBar
/// Size: 0x01B0 (432 bytes) (0x000168 - 0x0001B0) align 8 MaxSize: 0x01B0
class UCommonWidgetCarouselNavBar : public UWidget
{ 
public:
	class UClass*                                      ButtonWidgetType;                                           // 0x0168   (0x0008)  
	FMargin                                            ButtonPadding;                                              // 0x0170   (0x0010)  
	unsigned char                                      UnknownData00_6[0x10];                                      // 0x0180   (0x0010)  MISSED
	class UCommonWidgetCarousel*                       LinkedCarousel;                                             // 0x0190   (0x0008)  
	class UCommonButtonGroupBase*                      ButtonGroup;                                                // 0x0198   (0x0008)  
	TArray<class UCommonButtonBase*>                   Buttons;                                                    // 0x01A0   (0x0010)  


	/// Functions
	// Function /Script/CommonUI.CommonWidgetCarouselNavBar.SetLinkedCarousel
	// void SetLinkedCarousel(class UCommonWidgetCarousel* CommonCarousel);                                                     // [0x502c690] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetCarouselNavBar.HandlePageChanged
	// void HandlePageChanged(class UCommonWidgetCarousel* CommonCarousel, int32_t PageIndex);                                  // [0x5028a60] Final|Native|Protected 
	// Function /Script/CommonUI.CommonWidgetCarouselNavBar.HandleButtonClicked
	// void HandleButtonClicked(class UCommonButtonBase* AssociatedButton, int32_t ButtonIndex);                                // [0x5028850] Final|Native|Protected 
};

/// Class /Script/CommonUI.CommonWidgetGroupBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCommonWidgetGroupBase : public UObject
{ 
public:


	/// Functions
	// Function /Script/CommonUI.CommonWidgetGroupBase.RemoveWidget
	// void RemoveWidget(class UWidget* InWidget);                                                                              // [0x502a290] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetGroupBase.RemoveAll
	// void RemoveAll();                                                                                                        // [0x224b590] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetGroupBase.AddWidgets
	// void AddWidgets(TArray<UWidget*>& Widgets);                                                                              // [0x5025270] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/CommonUI.CommonWidgetGroupBase.AddWidget
	// void AddWidget(class UWidget* InWidget);                                                                                 // [0x5025160] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonButtonGroupBase
/// Size: 0x0160 (352 bytes) (0x000028 - 0x000160) align 8 MaxSize: 0x0160
class UCommonButtonGroupBase : public UCommonWidgetGroupBase
{ 
public:
	SDK_UNDEFINED(16,515) /* FMulticastInlineDelegate */ __um(OnSelectedButtonBaseChanged);                        // 0x0028   (0x0010)  
	unsigned char                                      UnknownData00_6[0x18];                                      // 0x0038   (0x0018)  MISSED
	SDK_UNDEFINED(16,516) /* FMulticastInlineDelegate */ __um(OnHoveredButtonBaseChanged);                         // 0x0050   (0x0010)  
	unsigned char                                      UnknownData01_6[0x18];                                      // 0x0060   (0x0018)  MISSED
	SDK_UNDEFINED(16,517) /* FMulticastInlineDelegate */ __um(OnButtonBaseClicked);                                // 0x0078   (0x0010)  
	unsigned char                                      UnknownData02_6[0x18];                                      // 0x0088   (0x0018)  MISSED
	SDK_UNDEFINED(16,518) /* FMulticastInlineDelegate */ __um(OnButtonBaseDoubleClicked);                          // 0x00A0   (0x0010)  
	unsigned char                                      UnknownData03_6[0x18];                                      // 0x00B0   (0x0018)  MISSED
	SDK_UNDEFINED(16,519) /* FMulticastInlineDelegate */ __um(OnSelectionCleared);                                 // 0x00C8   (0x0010)  
	unsigned char                                      UnknownData04_6[0x18];                                      // 0x00D8   (0x0018)  MISSED
	SDK_UNDEFINED(16,520) /* FMulticastInlineDelegate */ __um(OnButtonBaseLockClicked);                            // 0x00F0   (0x0010)  
	unsigned char                                      UnknownData05_6[0x18];                                      // 0x0100   (0x0018)  MISSED
	SDK_UNDEFINED(16,521) /* FMulticastInlineDelegate */ __um(OnButtonBaseLockDoubleClicked);                      // 0x0118   (0x0010)  
	unsigned char                                      UnknownData06_6[0x18];                                      // 0x0128   (0x0018)  MISSED
	bool                                               bSelectionRequired;                                         // 0x0140   (0x0001)  
	unsigned char                                      UnknownData07_7[0x1F];                                      // 0x0141   (0x001F)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonButtonGroupBase.SetSelectionRequired
	// void SetSelectionRequired(bool bRequireSelection);                                                                       // [0x502d800] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonGroupBase.SelectPreviousButton
	// void SelectPreviousButton(bool bAllowWrap);                                                                              // [0x502a640] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonGroupBase.SelectNextButton
	// void SelectNextButton(bool bAllowWrap);                                                                                  // [0x502a5b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonGroupBase.SelectButtonAtIndex
	// void SelectButtonAtIndex(int32_t ButtonIndex, bool bAllowSound);                                                         // [0x502a4e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonButtonGroupBase.OnSelectionStateChangedBase
	// void OnSelectionStateChangedBase(class UCommonButtonBase* BaseButton, bool bIsSelected);                                 // [0x5029aa0] Native|Protected     
	// Function /Script/CommonUI.CommonButtonGroupBase.OnHandleButtonBaseLockDoubleClicked
	// void OnHandleButtonBaseLockDoubleClicked(class UCommonButtonBase* BaseButton);                                           // [0x5029970] Native|Protected     
	// Function /Script/CommonUI.CommonButtonGroupBase.OnHandleButtonBaseLockClicked
	// void OnHandleButtonBaseLockClicked(class UCommonButtonBase* BaseButton);                                                 // [0x50298e0] Native|Protected     
	// Function /Script/CommonUI.CommonButtonGroupBase.OnHandleButtonBaseDoubleClicked
	// void OnHandleButtonBaseDoubleClicked(class UCommonButtonBase* BaseButton);                                               // [0x5029850] Native|Protected     
	// Function /Script/CommonUI.CommonButtonGroupBase.OnHandleButtonBaseClicked
	// void OnHandleButtonBaseClicked(class UCommonButtonBase* BaseButton);                                                     // [0x3480710] Native|Protected     
	// Function /Script/CommonUI.CommonButtonGroupBase.OnButtonBaseUnhovered
	// void OnButtonBaseUnhovered(class UCommonButtonBase* BaseButton);                                                         // [0x50297c0] Native|Protected     
	// Function /Script/CommonUI.CommonButtonGroupBase.OnButtonBaseHovered
	// void OnButtonBaseHovered(class UCommonButtonBase* BaseButton);                                                           // [0x5029730] Native|Protected     
	// Function /Script/CommonUI.CommonButtonGroupBase.HasAnyButtons
	// bool HasAnyButtons();                                                                                                    // [0x5028ee0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonGroupBase.GetSelectedButtonIndex
	// int32_t GetSelectedButtonIndex();                                                                                        // [0x3669bd0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonGroupBase.GetSelectedButtonBase
	// class UCommonButtonBase* GetSelectedButtonBase();                                                                        // [0x5027fc0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonGroupBase.GetHoveredButtonIndex
	// int32_t GetHoveredButtonIndex();                                                                                         // [0x5027370] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonGroupBase.GetButtonCount
	// int32_t GetButtonCount();                                                                                                // [0x5026a00] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonGroupBase.GetButtonBaseAtIndex
	// class UCommonButtonBase* GetButtonBaseAtIndex(int32_t Index);                                                            // [0x5026940] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonGroupBase.FindButtonIndex
	// int32_t FindButtonIndex(class UCommonButtonBase* ButtonToFind);                                                          // [0x5026420] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonButtonGroupBase.DeselectAll
	// void DeselectAll();                                                                                                      // [0x5026240] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonBoundActionBar
/// Size: 0x0278 (632 bytes) (0x000248 - 0x000278) align 8 MaxSize: 0x0278
class UCommonBoundActionBar : public UDynamicEntryBoxBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0248   (0x0008)  MISSED
	class UClass*                                      ActionButtonClass;                                          // 0x0250   (0x0008)  
	bool                                               bDisplayOwningPlayerActionsOnly;                            // 0x0258   (0x0001)  
	bool                                               bIgnoreDuplicateActions;                                    // 0x0259   (0x0001)  
	unsigned char                                      UnknownData01_6[0x6];                                       // 0x025A   (0x0006)  MISSED
	SDK_UNDEFINED(16,522) /* FMulticastInlineDelegate */ __um(OnActionBarUpdated);                                 // 0x0260   (0x0010)  
	unsigned char                                      UnknownData02_7[0x8];                                       // 0x0270   (0x0008)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonBoundActionBar.SetDisplayOwningPlayerActionsOnly
	// void SetDisplayOwningPlayerActionsOnly(bool bShouldOnlyDisplayOwningPlayerActions);                                      // [0x502b4c0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonBoundActionButton
/// Size: 0x13D0 (5072 bytes) (0x0013B0 - 0x0013D0) align 16 MaxSize: 0x13D0
class UCommonBoundActionButton : public UCommonButtonBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x13B0   (0x0008)  MISSED
	class UCommonTextBlock*                            Text_ActionName;                                            // 0x13B8   (0x0008)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x13C0   (0x0010)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonBoundActionButton.OnUpdateInputAction
	// void OnUpdateInputAction();                                                                                              // [0x14c8bd0] Event|Protected|BlueprintEvent 
};

/// Class /Script/CommonUI.CommonGenericInputActionDataTable
/// Size: 0x00B0 (176 bytes) (0x0000B0 - 0x0000B0) align 8 MaxSize: 0x00B0
class UCommonGenericInputActionDataTable : public UDataTable
{ 
public:
};

/// Class /Script/CommonUI.CommonInputActionDataProcessor
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCommonInputActionDataProcessor : public UObject
{ 
public:
};

/// Class /Script/CommonUI.CommonUIActionRouterBase
/// Size: 0x0170 (368 bytes) (0x000030 - 0x000170) align 8 MaxSize: 0x0170
class UCommonUIActionRouterBase : public ULocalPlayerSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x140];                                     // 0x0030   (0x0140)  MISSED
};

/// Struct /Script/CommonUI.UITag
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 4 MaxSize: 0x0008
struct FUITag : FGameplayTag
{ 
};

/// Struct /Script/CommonUI.UIActionTag
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 4 MaxSize: 0x0008
struct FUIActionTag : FUITag
{ 
};

/// Struct /Script/CommonUI.UIActionKeyMapping
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FUIActionKeyMapping
{ 
	FKey                                               Key;                                                        // 0x0000   (0x0018)  
	float                                              HoldTime;                                                   // 0x0018   (0x0004)  
	float                                              HoldRollbackTime;                                           // 0x001C   (0x0004)  
};

/// Struct /Script/CommonUI.UIInputAction
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FUIInputAction
{ 
	FUIActionTag                                       ActionTag;                                                  // 0x0000   (0x0008)  
	FText                                              DefaultDisplayName;                                         // 0x0008   (0x0018)  
	TArray<FUIActionKeyMapping>                        KeyMappings;                                                // 0x0018   (0x0010)  
};

/// Struct /Script/CommonUI.CommonAnalogCursorSettings
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 4 MaxSize: 0x0030
struct FCommonAnalogCursorSettings
{ 
	int32_t                                            PreprocessorPriority;                                       // 0x0000   (0x0004)  
	FInputPreprocessorRegistrationKey                  PreprocessorRegistrationInfo;                               // 0x0004   (0x0008)  
	bool                                               bEnableCursorAcceleration;                                  // 0x000C   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x000D   (0x0003)  MISSED
	float                                              CursorAcceleration;                                         // 0x0010   (0x0004)  
	float                                              CursorMaxSpeed;                                             // 0x0014   (0x0004)  
	float                                              CursorDeadZone;                                             // 0x0018   (0x0004)  
	float                                              HoverSlowdownFactor;                                        // 0x001C   (0x0004)  
	float                                              ScrollDeadZone;                                             // 0x0020   (0x0004)  
	float                                              ScrollUpdatePeriod;                                         // 0x0024   (0x0004)  
	float                                              ScrollMultiplier;                                           // 0x0028   (0x0004)  
	bool                                               bUseEngineAnalogCursor;                                     // 0x002C   (0x0001)  
	unsigned char                                      UnknownData01_7[0x3];                                       // 0x002D   (0x0003)  MISSED
};

/// Class /Script/CommonUI.CommonUIInputSettings
/// Size: 0x0080 (128 bytes) (0x000028 - 0x000080) align 8 MaxSize: 0x0080
class UCommonUIInputSettings : public UObject
{ 
public:
	bool                                               bLinkCursorToGamepadFocus;                                  // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0029   (0x0003)  MISSED
	int32_t                                            UIActionProcessingPriority;                                 // 0x002C   (0x0004)  
	TArray<FUIInputAction>                             InputActions;                                               // 0x0030   (0x0010)  
	TArray<FUIInputAction>                             ActionOverrides;                                            // 0x0040   (0x0010)  
	FCommonAnalogCursorSettings                        AnalogCursorSettings;                                       // 0x0050   (0x0030)  
};

/// Class /Script/CommonUI.CommonActivatableWidgetContainerBase
/// Size: 0x0290 (656 bytes) (0x000168 - 0x000290) align 8 MaxSize: 0x0290
class UCommonActivatableWidgetContainerBase : public UWidget
{ 
public:
	unsigned char                                      UnknownData00_8[0x18];                                      // 0x0168   (0x0018)  MISSED
	ECommonSwitcherTransition                          TransitionType;                                             // 0x0180   (0x0001)  
	ETransitionCurve                                   TransitionCurveType;                                        // 0x0181   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x0182   (0x0002)  MISSED
	float                                              TransitionDuration;                                         // 0x0184   (0x0004)  
	ECommonSwitcherTransitionFallbackStrategy          TransitionFallbackStrategy;                                 // 0x0188   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0189   (0x0007)  MISSED
	TArray<class UCommonActivatableWidget*>            WidgetList;                                                 // 0x0190   (0x0010)  
	class UCommonActivatableWidget*                    DisplayedWidget;                                            // 0x01A0   (0x0008)  
	FUserWidgetPool                                    GeneratedWidgetsPool;                                       // 0x01A8   (0x0088)  
	unsigned char                                      UnknownData03_7[0x60];                                      // 0x0230   (0x0060)  MISSED


	/// Functions
	// Function /Script/CommonUI.CommonActivatableWidgetContainerBase.SetTransitionDuration
	// void SetTransitionDuration(float Duration);                                                                              // [0x502e220] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActivatableWidgetContainerBase.RemoveWidget
	// void RemoveWidget(class UCommonActivatableWidget* WidgetToRemove);                                                       // [0x502a200] Final|Native|Private|BlueprintCallable 
	// Function /Script/CommonUI.CommonActivatableWidgetContainerBase.GetTransitionDuration
	// float GetTransitionDuration();                                                                                           // [0x35a3ce0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonActivatableWidgetContainerBase.GetActiveWidget
	// class UCommonActivatableWidget* GetActiveWidget();                                                                       // [0x5026780] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/CommonUI.CommonActivatableWidgetContainerBase.ClearWidgets
	// void ClearWidgets();                                                                                                     // [0x5025f60] Final|Native|Public|BlueprintCallable 
	// Function /Script/CommonUI.CommonActivatableWidgetContainerBase.BP_AddWidget
	// class UCommonActivatableWidget* BP_AddWidget(class UClass* ActivatableWidgetClass);                                      // [0x50253f0] Final|Native|Private|BlueprintCallable 
};

/// Class /Script/CommonUI.CommonActivatableWidgetStack
/// Size: 0x02A0 (672 bytes) (0x000290 - 0x0002A0) align 8 MaxSize: 0x02A0
class UCommonActivatableWidgetStack : public UCommonActivatableWidgetContainerBase
{ 
public:
	class UClass*                                      RootContentWidgetClass;                                     // 0x0290   (0x0008)  
	class UCommonActivatableWidget*                    RootContentWidget;                                          // 0x0298   (0x0008)  
};

/// Class /Script/CommonUI.CommonActivatableWidgetQueue
/// Size: 0x0290 (656 bytes) (0x000290 - 0x000290) align 8 MaxSize: 0x0290
class UCommonActivatableWidgetQueue : public UCommonActivatableWidgetContainerBase
{ 
public:
};

/// Struct /Script/CommonUI.UIActionBindingHandle
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FUIActionBindingHandle
{ 
	unsigned char                                      UnknownData00_2[0x4];                                       // 0x0000   (0x0004)  MISSED
};

/// Struct /Script/CommonUI.UIInputConfig
/// Size: 0x0006 (6 bytes) (0x000000 - 0x000006) align 1 MaxSize: 0x0006
struct FUIInputConfig
{ 
	bool                                               bIgnoreMoveInput;                                           // 0x0000   (0x0001)  
	bool                                               bIgnoreLookInput;                                           // 0x0001   (0x0001)  
	ECommonInputMode                                   InputMode;                                                  // 0x0002   (0x0001)  
	EMouseCaptureMode                                  MouseCaptureMode;                                           // 0x0003   (0x0001)  
	EMouseLockMode                                     MouseLockMode;                                              // 0x0004   (0x0001)  
	bool                                               bHideCursorDuringViewportCapture;                           // 0x0005   (0x0001)  
};

/// Struct /Script/CommonUI.CommonInputActionHandlerData
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FCommonInputActionHandlerData
{ 
	FDataTableRowHandle                                InputActionRow;                                             // 0x0000   (0x0010)  
	EInputActionState                                  State;                                                      // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0xF];                                       // 0x0011   (0x000F)  MISSED
};

/// Struct /Script/CommonUI.RichTextIconData
/// Size: 0x0050 (80 bytes) (0x000008 - 0x000050) align 8 MaxSize: 0x0050
struct FRichTextIconData : FTableRowBase
{ 
	FText                                              DisplayName;                                                // 0x0008   (0x0018)  
	TWeakObjectPtr<class UObject*>                     ResourceObject;                                             // 0x0018   (0x0008)  
	unsigned char                                      UnknownData00_6[0x20];                                      // 0x0020   (0x0020)  MISSED
	FVector2D                                          ImageSize;                                                  // 0x0040   (0x0010)  
};

/// Struct /Script/CommonUI.CommonInputTypeInfo
/// Size: 0x00E0 (224 bytes) (0x000000 - 0x0000E0) align 16 MaxSize: 0x00E0
struct FCommonInputTypeInfo
{ 
	FKey                                               Key;                                                        // 0x0000   (0x0018)  
	EInputActionState                                  OverrrideState;                                             // 0x0018   (0x0001)  
	bool                                               bActionRequiresHold;                                        // 0x0019   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x001A   (0x0002)  MISSED
	float                                              HoldTime;                                                   // 0x001C   (0x0004)  
	float                                              HoldRollbackTime;                                           // 0x0020   (0x0004)  
	unsigned char                                      UnknownData01_6[0xC];                                       // 0x0024   (0x000C)  MISSED
	FSlateBrush                                        OverrideBrush;                                              // 0x0030   (0x00B0)  
};

/// Struct /Script/CommonUI.CommonInputActionDataBase
/// Size: 0x0320 (800 bytes) (0x000008 - 0x000320) align 16 MaxSize: 0x0320
struct FCommonInputActionDataBase : FTableRowBase
{ 
	FText                                              DisplayName;                                                // 0x0008   (0x0018)  
	FText                                              HoldDisplayName;                                            // 0x0018   (0x0018)  
	int32_t                                            NavBarPriority;                                             // 0x0028   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x002C   (0x0004)  MISSED
	FCommonInputTypeInfo                               KeyboardInputTypeInfo;                                      // 0x0030   (0x00E0)  
	FCommonInputTypeInfo                               DefaultGamepadInputTypeInfo;                                // 0x0110   (0x00E0)  
	TMap<FName, FCommonInputTypeInfo>                  GamepadInputOverrides;                                      // 0x01F0   (0x0050)  
	FCommonInputTypeInfo                               TouchInputTypeInfo;                                         // 0x0240   (0x00E0)  
};

#pragma pack(pop)


static_assert(sizeof(UCommonBoundActionButtonInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UAnalogSlider) == 0x0680); // 1664 bytes (0x000660 - 0x000680)
static_assert(sizeof(UCommonActionHandlerInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCommonActionWidget) == 0x0430); // 1072 bytes (0x000168 - 0x000430)
static_assert(sizeof(UCommonUserWidget) == 0x02F8); // 760 bytes (0x0002D0 - 0x0002F8)
static_assert(sizeof(UCommonActivatableWidget) == 0x0420); // 1056 bytes (0x0002F8 - 0x000420)
static_assert(sizeof(UCommonAnimatedSwitcher) == 0x0220); // 544 bytes (0x000198 - 0x000220)
static_assert(sizeof(UCommonActivatableWidgetSwitcher) == 0x0230); // 560 bytes (0x000220 - 0x000230)
static_assert(sizeof(UCommonBorderStyle) == 0x00E0); // 224 bytes (0x000028 - 0x0000E0)
static_assert(sizeof(UCommonBorder) == 0x0328); // 808 bytes (0x000308 - 0x000328)
static_assert(sizeof(FCommonButtonStyleOptionalSlateSound) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UCommonButtonStyle) == 0x06B0); // 1712 bytes (0x000028 - 0x0006B0)
static_assert(sizeof(UCommonButtonInternalBase) == 0x05F0); // 1520 bytes (0x000580 - 0x0005F0)
static_assert(sizeof(UCommonButtonBase) == 0x13B0); // 5040 bytes (0x0002F8 - 0x0013B0)
static_assert(sizeof(UWidgetLockedStateRegistration) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCommonCustomNavigation) == 0x0320); // 800 bytes (0x000308 - 0x000320)
static_assert(sizeof(UCommonTextBlock) == 0x0350); // 848 bytes (0x000328 - 0x000350)
static_assert(sizeof(UCommonDateTimeTextBlock) == 0x03C0); // 960 bytes (0x000350 - 0x0003C0)
static_assert(sizeof(UCommonGameViewportClient) == 0x0400); // 1024 bytes (0x0003C0 - 0x000400)
static_assert(sizeof(UCommonHardwareVisibilityBorder) == 0x0380); // 896 bytes (0x000328 - 0x000380)
static_assert(sizeof(UCommonHierarchicalScrollBox) == 0x0B50); // 2896 bytes (0x000B50 - 0x000B50)
static_assert(sizeof(UCommonLazyImage) == 0x03A0); // 928 bytes (0x0002B0 - 0x0003A0)
static_assert(sizeof(UCommonLazyWidget) == 0x02B0); // 688 bytes (0x000168 - 0x0002B0)
static_assert(sizeof(UCommonListView) == 0x0B40); // 2880 bytes (0x000B40 - 0x000B40)
static_assert(sizeof(ULoadGuardSlot) == 0x0060); // 96 bytes (0x000038 - 0x000060)
static_assert(sizeof(UCommonLoadGuard) == 0x02C0); // 704 bytes (0x000180 - 0x0002C0)
static_assert(sizeof(FCommonNumberFormattingOptions) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(UCommonNumericTextBlock) == 0x03F0); // 1008 bytes (0x000350 - 0x0003F0)
static_assert(sizeof(UCommonPoolableWidgetInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCommonRichTextBlock) == 0x07E0); // 2016 bytes (0x0007B0 - 0x0007E0)
static_assert(sizeof(UCommonRotator) == 0x1420); // 5152 bytes (0x0013B0 - 0x001420)
static_assert(sizeof(FCommonRegisteredTabInfo) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(UCommonTabListWidgetBase) == 0x0478); // 1144 bytes (0x0002F8 - 0x000478)
static_assert(sizeof(UCommonTextStyle) == 0x0190); // 400 bytes (0x000028 - 0x000190)
static_assert(sizeof(UCommonTextScrollStyle) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UCommonTileView) == 0x0B70); // 2928 bytes (0x000B70 - 0x000B70)
static_assert(sizeof(UCommonTreeView) == 0x0BA0); // 2976 bytes (0x000BA0 - 0x000BA0)
static_assert(sizeof(UCommonUIEditorSettings) == 0x00A8); // 168 bytes (0x000028 - 0x0000A8)
static_assert(sizeof(UCommonUILibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCommonUIRichTextData) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UCommonUISettings) == 0x01B0); // 432 bytes (0x000028 - 0x0001B0)
static_assert(sizeof(UCommonUISubsystemBase) == 0x0040); // 64 bytes (0x000030 - 0x000040)
static_assert(sizeof(UCommonInputMetadata) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UCommonMappingContextMetadataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCommonMappingContextMetadata) == 0x0090); // 144 bytes (0x000030 - 0x000090)
static_assert(sizeof(UCommonUIVisibilitySubsystem) == 0x0088); // 136 bytes (0x000030 - 0x000088)
static_assert(sizeof(UCommonVideoPlayer) == 0x02B0); // 688 bytes (0x000168 - 0x0002B0)
static_assert(sizeof(UCommonVisibilitySwitcher) == 0x01B8); // 440 bytes (0x000190 - 0x0001B8)
static_assert(sizeof(UCommonVisibilitySwitcherSlot) == 0x0068); // 104 bytes (0x000058 - 0x000068)
static_assert(sizeof(UUCommonVisibilityWidgetBase) == 0x0380); // 896 bytes (0x000328 - 0x000380)
static_assert(sizeof(UCommonVisualAttachment) == 0x01D8); // 472 bytes (0x0001B8 - 0x0001D8)
static_assert(sizeof(UCommonWidgetCarousel) == 0x01C8); // 456 bytes (0x000180 - 0x0001C8)
static_assert(sizeof(UCommonWidgetCarouselNavBar) == 0x01B0); // 432 bytes (0x000168 - 0x0001B0)
static_assert(sizeof(UCommonWidgetGroupBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCommonButtonGroupBase) == 0x0160); // 352 bytes (0x000028 - 0x000160)
static_assert(sizeof(UCommonBoundActionBar) == 0x0278); // 632 bytes (0x000248 - 0x000278)
static_assert(sizeof(UCommonBoundActionButton) == 0x13D0); // 5072 bytes (0x0013B0 - 0x0013D0)
static_assert(sizeof(UCommonGenericInputActionDataTable) == 0x00B0); // 176 bytes (0x0000B0 - 0x0000B0)
static_assert(sizeof(UCommonInputActionDataProcessor) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCommonUIActionRouterBase) == 0x0170); // 368 bytes (0x000030 - 0x000170)
static_assert(sizeof(FUITag) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FUIActionTag) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FUIActionKeyMapping) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FUIInputAction) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FCommonAnalogCursorSettings) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(UCommonUIInputSettings) == 0x0080); // 128 bytes (0x000028 - 0x000080)
static_assert(sizeof(UCommonActivatableWidgetContainerBase) == 0x0290); // 656 bytes (0x000168 - 0x000290)
static_assert(sizeof(UCommonActivatableWidgetStack) == 0x02A0); // 672 bytes (0x000290 - 0x0002A0)
static_assert(sizeof(UCommonActivatableWidgetQueue) == 0x0290); // 656 bytes (0x000290 - 0x000290)
static_assert(sizeof(FUIActionBindingHandle) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FUIInputConfig) == 0x0006); // 6 bytes (0x000000 - 0x000006)
static_assert(sizeof(FCommonInputActionHandlerData) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FRichTextIconData) == 0x0050); // 80 bytes (0x000008 - 0x000050)
static_assert(sizeof(FCommonInputTypeInfo) == 0x00E0); // 224 bytes (0x000000 - 0x0000E0)
static_assert(sizeof(FCommonInputActionDataBase) == 0x0320); // 800 bytes (0x000008 - 0x000320)
static_assert(offsetof(UCommonActionWidget, ProgressMaterialBrush) == 0x0190);
static_assert(offsetof(UCommonActionWidget, ProgressMaterialParam) == 0x0240);
static_assert(offsetof(UCommonActionWidget, IconRimBrush) == 0x0250);
static_assert(offsetof(UCommonActionWidget, InputActions) == 0x0300);
static_assert(offsetof(UCommonActionWidget, EnhancedInputAction) == 0x0310);
static_assert(offsetof(UCommonActionWidget, ProgressDynamicMaterial) == 0x0320);
static_assert(offsetof(UCommonActionWidget, Icon) == 0x0370);
static_assert(offsetof(UCommonActivatableWidget, InputMapping) == 0x0300);
static_assert(offsetof(UCommonActivatableWidget, ActionDomainOverride) == 0x0310);
static_assert(offsetof(UCommonActivatableWidget, ActivatedVisibility) == 0x0419);
static_assert(offsetof(UCommonActivatableWidget, DeactivatedVisibility) == 0x041B);
static_assert(offsetof(UCommonAnimatedSwitcher, TransitionType) == 0x01D8);
static_assert(offsetof(UCommonAnimatedSwitcher, TransitionCurveType) == 0x01D9);
static_assert(offsetof(UCommonAnimatedSwitcher, TransitionFallbackStrategy) == 0x01E0);
static_assert(offsetof(UCommonBorderStyle, Background) == 0x0030);
static_assert(offsetof(UCommonBorder, Style) == 0x0308);
static_assert(offsetof(UCommonBorder, MinimumPadding) == 0x0314);
static_assert(offsetof(FCommonButtonStyleOptionalSlateSound, Sound) == 0x0008);
static_assert(offsetof(UCommonButtonStyle, SingleMaterialBrush) == 0x0030);
static_assert(offsetof(UCommonButtonStyle, NormalBase) == 0x00E0);
static_assert(offsetof(UCommonButtonStyle, NormalHovered) == 0x0190);
static_assert(offsetof(UCommonButtonStyle, NormalPressed) == 0x0240);
static_assert(offsetof(UCommonButtonStyle, SelectedBase) == 0x02F0);
static_assert(offsetof(UCommonButtonStyle, SelectedHovered) == 0x03A0);
static_assert(offsetof(UCommonButtonStyle, SelectedPressed) == 0x0450);
static_assert(offsetof(UCommonButtonStyle, Disabled) == 0x0500);
static_assert(offsetof(UCommonButtonStyle, ButtonPadding) == 0x05B0);
static_assert(offsetof(UCommonButtonStyle, CustomPadding) == 0x05C0);
static_assert(offsetof(UCommonButtonStyle, NormalTextStyle) == 0x05D8);
static_assert(offsetof(UCommonButtonStyle, NormalHoveredTextStyle) == 0x05E0);
static_assert(offsetof(UCommonButtonStyle, SelectedTextStyle) == 0x05E8);
static_assert(offsetof(UCommonButtonStyle, SelectedHoveredTextStyle) == 0x05F0);
static_assert(offsetof(UCommonButtonStyle, DisabledTextStyle) == 0x05F8);
static_assert(offsetof(UCommonButtonStyle, PressedSlateSound) == 0x0600);
static_assert(offsetof(UCommonButtonStyle, SelectedPressedSlateSound) == 0x0618);
static_assert(offsetof(UCommonButtonStyle, LockedPressedSlateSound) == 0x0638);
static_assert(offsetof(UCommonButtonStyle, HoveredSlateSound) == 0x0658);
static_assert(offsetof(UCommonButtonStyle, SelectedHoveredSlateSound) == 0x0670);
static_assert(offsetof(UCommonButtonStyle, LockedHoveredSlateSound) == 0x0690);
static_assert(offsetof(UCommonButtonBase, ClickEvent) == 0x02F8);
static_assert(offsetof(UCommonButtonBase, Style) == 0x0308);
static_assert(offsetof(UCommonButtonBase, PressedSlateSoundOverride) == 0x0318);
static_assert(offsetof(UCommonButtonBase, HoveredSlateSoundOverride) == 0x0330);
static_assert(offsetof(UCommonButtonBase, SelectedPressedSlateSoundOverride) == 0x0348);
static_assert(offsetof(UCommonButtonBase, SelectedHoveredSlateSoundOverride) == 0x0360);
static_assert(offsetof(UCommonButtonBase, LockedPressedSlateSoundOverride) == 0x0378);
static_assert(offsetof(UCommonButtonBase, LockedHoveredSlateSoundOverride) == 0x0390);
static_assert(offsetof(UCommonButtonBase, HoldData) == 0x03B0);
static_assert(offsetof(UCommonButtonBase, ClickMethod) == 0x03BA);
static_assert(offsetof(UCommonButtonBase, TouchMethod) == 0x03BB);
static_assert(offsetof(UCommonButtonBase, PressMethod) == 0x03BC);
static_assert(offsetof(UCommonButtonBase, TriggeringInputAction) == 0x03C8);
static_assert(offsetof(UCommonButtonBase, TriggeringEnhancedInputAction) == 0x03D8);
static_assert(offsetof(UCommonButtonBase, InputModeOverride) == 0x0499);
static_assert(offsetof(UCommonButtonBase, SingleMaterialStyleMID) == 0x04C0);
static_assert(offsetof(UCommonButtonBase, NormalStyle) == 0x04D0);
static_assert(offsetof(UCommonButtonBase, SelectedStyle) == 0x0840);
static_assert(offsetof(UCommonButtonBase, DisabledStyle) == 0x0BB0);
static_assert(offsetof(UCommonButtonBase, LockedStyle) == 0x0F20);
static_assert(offsetof(UCommonButtonBase, InputActionWidget) == 0x13A8);
static_assert(offsetof(UCommonTextBlock, Style) == 0x0330);
static_assert(offsetof(UCommonTextBlock, ScrollStyle) == 0x0338);
static_assert(offsetof(UCommonDateTimeTextBlock, CustomTimespanFormat) == 0x0350);
static_assert(offsetof(UCommonHardwareVisibilityBorder, VisibilityQuery) == 0x0328);
static_assert(offsetof(UCommonHardwareVisibilityBorder, VisibleType) == 0x0370);
static_assert(offsetof(UCommonHardwareVisibilityBorder, HiddenType) == 0x0371);
static_assert(offsetof(UCommonLazyImage, LoadingBackgroundBrush) == 0x02B0);
static_assert(offsetof(UCommonLazyImage, MaterialTextureParamName) == 0x0360);
static_assert(offsetof(UCommonLazyWidget, LoadingBackgroundBrush) == 0x0170);
static_assert(offsetof(UCommonLazyWidget, Content) == 0x0220);
static_assert(offsetof(ULoadGuardSlot, Padding) == 0x0038);
static_assert(offsetof(ULoadGuardSlot, HorizontalAlignment) == 0x0048);
static_assert(offsetof(ULoadGuardSlot, VerticalAlignment) == 0x0049);
static_assert(offsetof(UCommonLoadGuard, LoadingBackgroundBrush) == 0x0180);
static_assert(offsetof(UCommonLoadGuard, ThrobberAlignment) == 0x0230);
static_assert(offsetof(UCommonLoadGuard, ThrobberPadding) == 0x0234);
static_assert(offsetof(UCommonLoadGuard, LoadingText) == 0x0248);
static_assert(offsetof(UCommonLoadGuard, TextStyle) == 0x0258);
static_assert(offsetof(UCommonLoadGuard, SpinnerMaterialPath) == 0x0270);
static_assert(offsetof(FCommonNumberFormattingOptions, RoundingMode) == 0x0000);
static_assert(offsetof(UCommonNumericTextBlock, NumericType) == 0x0394);
static_assert(offsetof(UCommonNumericTextBlock, FormattingSpecification) == 0x0398);
static_assert(offsetof(UCommonRichTextBlock, InlineIconDisplayMode) == 0x07B0);
static_assert(offsetof(UCommonRichTextBlock, DefaultTextStyleOverrideClass) == 0x07B8);
static_assert(offsetof(UCommonRichTextBlock, ScrollStyle) == 0x07C0);
static_assert(offsetof(UCommonRotator, MyText) == 0x13F8);
static_assert(offsetof(FCommonRegisteredTabInfo, TabButton) == 0x0008);
static_assert(offsetof(FCommonRegisteredTabInfo, ContentInstance) == 0x0010);
static_assert(offsetof(UCommonTabListWidgetBase, NextTabInputActionData) == 0x0338);
static_assert(offsetof(UCommonTabListWidgetBase, PreviousTabInputActionData) == 0x0348);
static_assert(offsetof(UCommonTabListWidgetBase, NextTabEnhancedInputAction) == 0x0358);
static_assert(offsetof(UCommonTabListWidgetBase, PreviousTabEnhancedInputAction) == 0x0360);
static_assert(offsetof(UCommonTabListWidgetBase, LinkedSwitcher) == 0x036C);
static_assert(offsetof(UCommonTabListWidgetBase, TabButtonGroup) == 0x0378);
static_assert(offsetof(UCommonTabListWidgetBase, RegisteredTabsByID) == 0x0388);
static_assert(offsetof(UCommonTabListWidgetBase, TabButtonWidgetPool) == 0x03D8);
static_assert(offsetof(UCommonTextStyle, Font) == 0x0028);
static_assert(offsetof(UCommonTextStyle, Color) == 0x0088);
static_assert(offsetof(UCommonTextStyle, ShadowOffset) == 0x00A0);
static_assert(offsetof(UCommonTextStyle, ShadowColor) == 0x00B0);
static_assert(offsetof(UCommonTextStyle, Margin) == 0x00C0);
static_assert(offsetof(UCommonTextStyle, StrikeBrush) == 0x00D0);
static_assert(offsetof(UCommonTextScrollStyle, Clipping) == 0x003C);
static_assert(offsetof(UCommonUIEditorSettings, TemplateTextStyle) == 0x0028);
static_assert(offsetof(UCommonUIEditorSettings, TemplateButtonStyle) == 0x0050);
static_assert(offsetof(UCommonUIEditorSettings, TemplateBorderStyle) == 0x0078);
static_assert(offsetof(UCommonUIRichTextData, InlineIconSet) == 0x0028);
static_assert(offsetof(UCommonUISettings, DefaultImageResourceObject) == 0x0030);
static_assert(offsetof(UCommonUISettings, DefaultThrobberMaterial) == 0x0058);
static_assert(offsetof(UCommonUISettings, DefaultRichTextDataClass) == 0x0080);
static_assert(offsetof(UCommonUISettings, PlatformTraits) == 0x00A8);
static_assert(offsetof(UCommonUISettings, DefaultImageResourceObjectInstance) == 0x00E0);
static_assert(offsetof(UCommonUISettings, DefaultThrobberMaterialInstance) == 0x00E8);
static_assert(offsetof(UCommonUISettings, DefaultThrobberBrush) == 0x00F0);
static_assert(offsetof(UCommonUISettings, RichTextDataInstance) == 0x01A0);
static_assert(offsetof(UCommonMappingContextMetadata, EnhancedInputMetadata) == 0x0038);
static_assert(offsetof(UCommonMappingContextMetadata, PerActionEnhancedInputMetadata) == 0x0040);
static_assert(offsetof(UCommonVideoPlayer, Video) == 0x0168);
static_assert(offsetof(UCommonVideoPlayer, MediaPlayer) == 0x0178);
static_assert(offsetof(UCommonVideoPlayer, MediaTexture) == 0x0180);
static_assert(offsetof(UCommonVideoPlayer, VideoMaterial) == 0x0188);
static_assert(offsetof(UCommonVideoPlayer, SoundComponent) == 0x0190);
static_assert(offsetof(UCommonVideoPlayer, VideoBrush) == 0x01A0);
static_assert(offsetof(UCommonVisibilitySwitcher, ShownVisibility) == 0x0190);
static_assert(offsetof(UUCommonVisibilityWidgetBase, VisibilityControls) == 0x0328);
static_assert(offsetof(UUCommonVisibilityWidgetBase, VisibleType) == 0x037B);
static_assert(offsetof(UUCommonVisibilityWidgetBase, HiddenType) == 0x037C);
static_assert(offsetof(UCommonVisualAttachment, ContentAnchor) == 0x01B8);
static_assert(offsetof(UCommonWidgetCarouselNavBar, ButtonWidgetType) == 0x0168);
static_assert(offsetof(UCommonWidgetCarouselNavBar, ButtonPadding) == 0x0170);
static_assert(offsetof(UCommonWidgetCarouselNavBar, LinkedCarousel) == 0x0190);
static_assert(offsetof(UCommonWidgetCarouselNavBar, ButtonGroup) == 0x0198);
static_assert(offsetof(UCommonWidgetCarouselNavBar, Buttons) == 0x01A0);
static_assert(offsetof(UCommonBoundActionBar, ActionButtonClass) == 0x0250);
static_assert(offsetof(UCommonBoundActionButton, Text_ActionName) == 0x13B8);
static_assert(offsetof(FUIActionKeyMapping, Key) == 0x0000);
static_assert(offsetof(FUIInputAction, ActionTag) == 0x0000);
static_assert(offsetof(FUIInputAction, DefaultDisplayName) == 0x0008);
static_assert(offsetof(FUIInputAction, KeyMappings) == 0x0018);
static_assert(offsetof(FCommonAnalogCursorSettings, PreprocessorRegistrationInfo) == 0x0004);
static_assert(offsetof(UCommonUIInputSettings, InputActions) == 0x0030);
static_assert(offsetof(UCommonUIInputSettings, ActionOverrides) == 0x0040);
static_assert(offsetof(UCommonUIInputSettings, AnalogCursorSettings) == 0x0050);
static_assert(offsetof(UCommonActivatableWidgetContainerBase, TransitionType) == 0x0180);
static_assert(offsetof(UCommonActivatableWidgetContainerBase, TransitionCurveType) == 0x0181);
static_assert(offsetof(UCommonActivatableWidgetContainerBase, TransitionFallbackStrategy) == 0x0188);
static_assert(offsetof(UCommonActivatableWidgetContainerBase, WidgetList) == 0x0190);
static_assert(offsetof(UCommonActivatableWidgetContainerBase, DisplayedWidget) == 0x01A0);
static_assert(offsetof(UCommonActivatableWidgetContainerBase, GeneratedWidgetsPool) == 0x01A8);
static_assert(offsetof(UCommonActivatableWidgetStack, RootContentWidgetClass) == 0x0290);
static_assert(offsetof(UCommonActivatableWidgetStack, RootContentWidget) == 0x0298);
static_assert(offsetof(FUIInputConfig, InputMode) == 0x0002);
static_assert(offsetof(FUIInputConfig, MouseCaptureMode) == 0x0003);
static_assert(offsetof(FUIInputConfig, MouseLockMode) == 0x0004);
static_assert(offsetof(FCommonInputActionHandlerData, InputActionRow) == 0x0000);
static_assert(offsetof(FCommonInputActionHandlerData, State) == 0x0010);
static_assert(offsetof(FRichTextIconData, DisplayName) == 0x0008);
static_assert(offsetof(FRichTextIconData, ResourceObject) == 0x0018);
static_assert(offsetof(FRichTextIconData, ImageSize) == 0x0040);
static_assert(offsetof(FCommonInputTypeInfo, Key) == 0x0000);
static_assert(offsetof(FCommonInputTypeInfo, OverrrideState) == 0x0018);
static_assert(offsetof(FCommonInputTypeInfo, OverrideBrush) == 0x0030);
static_assert(offsetof(FCommonInputActionDataBase, DisplayName) == 0x0008);
static_assert(offsetof(FCommonInputActionDataBase, HoldDisplayName) == 0x0018);
static_assert(offsetof(FCommonInputActionDataBase, KeyboardInputTypeInfo) == 0x0030);
static_assert(offsetof(FCommonInputActionDataBase, DefaultGamepadInputTypeInfo) == 0x0110);
static_assert(offsetof(FCommonInputActionDataBase, GamepadInputOverrides) == 0x01F0);
static_assert(offsetof(FCommonInputActionDataBase, TouchInputTypeInfo) == 0x0240);
