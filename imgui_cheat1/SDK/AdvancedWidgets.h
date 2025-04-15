
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: SlateCore
/// dependency: UMG

#pragma pack(push, 0x1)

/// Class /Script/AdvancedWidgets.RadialSlider
/// Size: 0x0730 (1840 bytes) (0x000168 - 0x000730) align 16 MaxSize: 0x0730
class URadialSlider : public UWidget
{ 
public:
	float                                              Value;                                                      // 0x0168   (0x0004)  
	SDK_UNDEFINED(16,410) /* FDelegateProperty */      __um(ValueDelegate);                                        // 0x016C   (0x0010)  
	bool                                               bUseCustomDefaultValue;                                     // 0x017C   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x017D   (0x0003)  MISSED
	float                                              CustomDefaultValue;                                         // 0x0180   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0184   (0x0004)  MISSED
	FRuntimeFloatCurve                                 SliderRange;                                                // 0x0188   (0x0088)  
	TArray<float>                                      ValueTags;                                                  // 0x0210   (0x0010)  
	float                                              SliderHandleStartAngle;                                     // 0x0220   (0x0004)  
	float                                              SliderHandleEndAngle;                                       // 0x0224   (0x0004)  
	float                                              AngularOffset;                                              // 0x0228   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x022C   (0x0004)  MISSED
	FVector2D                                          HandStartEndRatio;                                          // 0x0230   (0x0010)  
	FSliderStyle                                       WidgetStyle;                                                // 0x0240   (0x0440)  
	FLinearColor                                       SliderBarColor;                                             // 0x0680   (0x0010)  
	FLinearColor                                       SliderProgressColor;                                        // 0x0690   (0x0010)  
	FLinearColor                                       SliderHandleColor;                                          // 0x06A0   (0x0010)  
	FLinearColor                                       CenterBackgroundColor;                                      // 0x06B0   (0x0010)  
	bool                                               Locked;                                                     // 0x06C0   (0x0001)  
	bool                                               MouseUsesStep;                                              // 0x06C1   (0x0001)  
	bool                                               RequiresControllerLock;                                     // 0x06C2   (0x0001)  
	unsigned char                                      UnknownData03_6[0x1];                                       // 0x06C3   (0x0001)  MISSED
	float                                              StepSize;                                                   // 0x06C4   (0x0004)  
	bool                                               IsFocusable;                                                // 0x06C8   (0x0001)  
	bool                                               UseVerticalDrag;                                            // 0x06C9   (0x0001)  
	bool                                               ShowSliderHandle;                                           // 0x06CA   (0x0001)  
	bool                                               ShowSliderHand;                                             // 0x06CB   (0x0001)  
	unsigned char                                      UnknownData04_6[0x4];                                       // 0x06CC   (0x0004)  MISSED
	SDK_UNDEFINED(16,411) /* FMulticastInlineDelegate */ __um(OnMouseCaptureBegin);                                // 0x06D0   (0x0010)  
	SDK_UNDEFINED(16,412) /* FMulticastInlineDelegate */ __um(OnMouseCaptureEnd);                                  // 0x06E0   (0x0010)  
	SDK_UNDEFINED(16,413) /* FMulticastInlineDelegate */ __um(OnControllerCaptureBegin);                           // 0x06F0   (0x0010)  
	SDK_UNDEFINED(16,414) /* FMulticastInlineDelegate */ __um(OnControllerCaptureEnd);                             // 0x0700   (0x0010)  
	SDK_UNDEFINED(16,415) /* FMulticastInlineDelegate */ __um(OnValueChanged);                                     // 0x0710   (0x0010)  
	unsigned char                                      UnknownData05_7[0x10];                                      // 0x0720   (0x0010)  MISSED


	/// Functions
	// Function /Script/AdvancedWidgets.RadialSlider.SetValueTags
	// void SetValueTags(TArray<float>& InValueTags);                                                                           // [0x5e3e8b0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetValue
	// void SetValue(float InValue);                                                                                            // [0x5e3e7a0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetUseVerticalDrag
	// void SetUseVerticalDrag(bool InUseVerticalDrag);                                                                         // [0x5e3e700] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetStepSize
	// void SetStepSize(float InValue);                                                                                         // [0x5e3e5e0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetSliderRange
	// void SetSliderRange(FRuntimeFloatCurve& InSliderRange);                                                                  // [0x5e3e4a0] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetSliderProgressColor
	// void SetSliderProgressColor(FLinearColor InValue);                                                                       // [0x5e3e390] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetSliderHandleStartAngle
	// void SetSliderHandleStartAngle(float InValue);                                                                           // [0x5e3e2e0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetSliderHandleEndAngle
	// void SetSliderHandleEndAngle(float InValue);                                                                             // [0x5e3e230] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetSliderHandleColor
	// void SetSliderHandleColor(FLinearColor InValue);                                                                         // [0x5e3e120] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetSliderBarColor
	// void SetSliderBarColor(FLinearColor InValue);                                                                            // [0x5e3e010] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetShowSliderHandle
	// void SetShowSliderHandle(bool InShowSliderHandle);                                                                       // [0x5e3df70] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetShowSliderHand
	// void SetShowSliderHand(bool InShowSliderHand);                                                                           // [0x5e3ded0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetLocked
	// void SetLocked(bool InValue);                                                                                            // [0x5e3ddd0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetHandStartEndRatio
	// void SetHandStartEndRatio(FVector2D InValue);                                                                            // [0x5e3dcf0] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetCustomDefaultValue
	// void SetCustomDefaultValue(float InValue);                                                                               // [0x5e3dbe0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetCenterBackgroundColor
	// void SetCenterBackgroundColor(FLinearColor InValue);                                                                     // [0x5e3dad0] Final|RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.SetAngularOffset
	// void SetAngularOffset(float InValue);                                                                                    // [0x5e3da30] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/AdvancedWidgets.RadialSlider.GetValue
	// float GetValue();                                                                                                        // [0x5e3d980] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AdvancedWidgets.RadialSlider.GetNormalizedSliderHandlePosition
	// float GetNormalizedSliderHandlePosition();                                                                               // [0x5e3d930] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AdvancedWidgets.RadialSlider.GetCustomDefaultValue
	// float GetCustomDefaultValue();                                                                                           // [0x5e3d880] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/AdvancedWidgets.ColorGradingSpinBoxStyle
/// Size: 0x02E0 (736 bytes) (0x000008 - 0x0002E0) align 16 MaxSize: 0x02E0
struct FColorGradingSpinBoxStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        BorderBrush;                                                // 0x0010   (0x00B0)  
	FSlateBrush                                        ActiveBorderBrush;                                          // 0x00C0   (0x00B0)  
	FSlateBrush                                        HoveredBorderBrush;                                         // 0x0170   (0x00B0)  
	FSlateBrush                                        SelectorBrush;                                              // 0x0220   (0x00B0)  
	float                                              SelectorWidth;                                              // 0x02D0   (0x0004)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x02D4   (0x000C)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(URadialSlider) == 0x0730); // 1840 bytes (0x000168 - 0x000730)
static_assert(sizeof(FColorGradingSpinBoxStyle) == 0x02E0); // 736 bytes (0x000008 - 0x0002E0)
static_assert(offsetof(URadialSlider, SliderRange) == 0x0188);
static_assert(offsetof(URadialSlider, ValueTags) == 0x0210);
static_assert(offsetof(URadialSlider, HandStartEndRatio) == 0x0230);
static_assert(offsetof(URadialSlider, WidgetStyle) == 0x0240);
static_assert(offsetof(URadialSlider, SliderBarColor) == 0x0680);
static_assert(offsetof(URadialSlider, SliderProgressColor) == 0x0690);
static_assert(offsetof(URadialSlider, SliderHandleColor) == 0x06A0);
static_assert(offsetof(URadialSlider, CenterBackgroundColor) == 0x06B0);
static_assert(offsetof(FColorGradingSpinBoxStyle, BorderBrush) == 0x0010);
static_assert(offsetof(FColorGradingSpinBoxStyle, ActiveBorderBrush) == 0x00C0);
static_assert(offsetof(FColorGradingSpinBoxStyle, HoveredBorderBrush) == 0x0170);
static_assert(offsetof(FColorGradingSpinBoxStyle, SelectorBrush) == 0x0220);
