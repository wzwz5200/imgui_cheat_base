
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

/// Enum /Script/AudioWidgets.EAudioPanelLayoutType
/// Size: 0x01 (1 bytes)
enum class EAudioPanelLayoutType : uint8_t
{
	EAudioPanelLayoutType__Basic                                                     = 0,
	EAudioPanelLayoutType__Advanced                                                  = 1
};

/// Enum /Script/AudioWidgets.EAudioOscilloscopeTriggerMode
/// Size: 0x01 (1 bytes)
enum class EAudioOscilloscopeTriggerMode : uint8_t
{
	EAudioOscilloscopeTriggerMode__None                                              = 0,
	EAudioOscilloscopeTriggerMode__Rising                                            = 1,
	EAudioOscilloscopeTriggerMode__Falling                                           = 2
};

/// Enum /Script/AudioWidgets.EYAxisLabelsUnit
/// Size: 0x01 (1 bytes)
enum class EYAxisLabelsUnit : uint8_t
{
	EYAxisLabelsUnit__Linear                                                         = 0,
	EYAxisLabelsUnit__Db                                                             = 1
};

/// Enum /Script/AudioWidgets.EXAxisLabelsUnit
/// Size: 0x01 (1 bytes)
enum class EXAxisLabelsUnit : uint8_t
{
	EXAxisLabelsUnit__Samples                                                        = 0,
	EXAxisLabelsUnit__Seconds                                                        = 1
};

/// Enum /Script/AudioWidgets.EAudioColorGradient
/// Size: 0x01 (1 bytes)
enum class EAudioColorGradient : uint8_t
{
	EAudioColorGradient__BlackToWhite                                                = 0,
	EAudioColorGradient__WhiteToBlack                                                = 1
};

/// Enum /Script/AudioWidgets.EAudioMaterialEnvelopeType
/// Size: 0x01 (1 bytes)
enum class EAudioMaterialEnvelopeType : uint8_t
{
	EAudioMaterialEnvelopeType__AD                                                   = 0,
	EAudioMaterialEnvelopeType__ADSR                                                 = 1
};

/// Enum /Script/AudioWidgets.EAudioSpectrogramFrequencyAxisScale
/// Size: 0x01 (1 bytes)
enum class EAudioSpectrogramFrequencyAxisScale : uint8_t
{
	EAudioSpectrogramFrequencyAxisScale__Linear                                      = 0,
	EAudioSpectrogramFrequencyAxisScale__Logarithmic                                 = 1
};

/// Enum /Script/AudioWidgets.EAudioSpectrogramFrequencyAxisPixelBucketMode
/// Size: 0x01 (1 bytes)
enum class EAudioSpectrogramFrequencyAxisPixelBucketMode : uint8_t
{
	EAudioSpectrogramFrequencyAxisPixelBucketMode__Sample                            = 0,
	EAudioSpectrogramFrequencyAxisPixelBucketMode__Peak                              = 1,
	EAudioSpectrogramFrequencyAxisPixelBucketMode__Average                           = 2
};

/// Enum /Script/AudioWidgets.EAudioSpectrumAnalyzerBallistics
/// Size: 0x01 (1 bytes)
enum class EAudioSpectrumAnalyzerBallistics : uint8_t
{
	EAudioSpectrumAnalyzerBallistics__Analog                                         = 0,
	EAudioSpectrumAnalyzerBallistics__Digital                                        = 1
};

/// Enum /Script/AudioWidgets.EAudioSpectrumAnalyzerType
/// Size: 0x01 (1 bytes)
enum class EAudioSpectrumAnalyzerType : uint8_t
{
	EAudioSpectrumAnalyzerType__FFT                                                  = 0,
	EAudioSpectrumAnalyzerType__CQT                                                  = 1
};

/// Enum /Script/AudioWidgets.EAudioUnitsValueType
/// Size: 0x01 (1 bytes)
enum class EAudioUnitsValueType : uint8_t
{
	EAudioUnitsValueType__Linear                                                     = 0,
	EAudioUnitsValueType__Frequency                                                  = 1,
	EAudioUnitsValueType__Volume                                                     = 2
};

/// Enum /Script/AudioWidgets.EAudioRadialSliderLayout
/// Size: 0x01 (1 bytes)
enum class EAudioRadialSliderLayout : uint8_t
{
	Layout_LabelTop                                                                  = 0,
	Layout_LabelCenter                                                               = 1,
	Layout_LabelBottom                                                               = 2
};

/// Enum /Script/AudioWidgets.EAudioSpectrumPlotTilt
/// Size: 0x01 (1 bytes)
enum class EAudioSpectrumPlotTilt : uint8_t
{
	EAudioSpectrumPlotTilt__NoTilt                                                   = 0,
	EAudioSpectrumPlotTilt__Plus1_5dBPerOctave                                       = 1,
	EAudioSpectrumPlotTilt__Plus3dBPerOctave                                         = 2,
	EAudioSpectrumPlotTilt__Plus4_5dBPerOctave                                       = 3,
	EAudioSpectrumPlotTilt__Plus6dBPerOctave                                         = 4
};

/// Enum /Script/AudioWidgets.EAudioSpectrumPlotFrequencyAxisScale
/// Size: 0x01 (1 bytes)
enum class EAudioSpectrumPlotFrequencyAxisScale : uint8_t
{
	EAudioSpectrumPlotFrequencyAxisScale__Linear                                     = 0,
	EAudioSpectrumPlotFrequencyAxisScale__Logarithmic                                = 1
};

/// Enum /Script/AudioWidgets.EAudioSpectrumPlotFrequencyAxisPixelBucketMode
/// Size: 0x01 (1 bytes)
enum class EAudioSpectrumPlotFrequencyAxisPixelBucketMode : uint8_t
{
	EAudioSpectrumPlotFrequencyAxisPixelBucketMode__Sample                           = 0,
	EAudioSpectrumPlotFrequencyAxisPixelBucketMode__Peak                             = 1,
	EAudioSpectrumPlotFrequencyAxisPixelBucketMode__Average                          = 2
};

/// Struct /Script/AudioWidgets.AudioMaterialWidgetStyle
/// Size: 0x0018 (24 bytes) (0x000008 - 0x000018) align 8 MaxSize: 0x0018
struct FAudioMaterialWidgetStyle : FSlateWidgetStyle
{ 
	class UMaterialInterface*                          Material;                                                   // 0x0008   (0x0008)  
	FVector2f                                          DesiredSize;                                                // 0x0010   (0x0008)  
};

/// Struct /Script/AudioWidgets.AudioMaterialButtonStyle
/// Size: 0x0088 (136 bytes) (0x000018 - 0x000088) align 8 MaxSize: 0x0088
struct FAudioMaterialButtonStyle : FAudioMaterialWidgetStyle
{ 
	FLinearColor                                       ButtonMainColor;                                            // 0x0018   (0x0010)  
	FLinearColor                                       ButtonMainColorTint;                                        // 0x0028   (0x0010)  
	FLinearColor                                       ButtonMainColorTint0;                                       // 0x0038   (0x0010)  
	FLinearColor                                       ButtonAccentColor;                                          // 0x0048   (0x0010)  
	FLinearColor                                       ButtonShadowColor;                                          // 0x0058   (0x0010)  
	FLinearColor                                       ButtonUnpressedOutlineColor;                                // 0x0068   (0x0010)  
	FLinearColor                                       ButtonPressedOutlineColor;                                  // 0x0078   (0x0010)  
};

/// Class /Script/AudioWidgets.AudioMaterialButton
/// Size: 0x0218 (536 bytes) (0x000168 - 0x000218) align 8 MaxSize: 0x0218
class UAudioMaterialButton : public UWidget
{ 
public:
	FAudioMaterialButtonStyle                          WidgetStyle;                                                // 0x0168   (0x0088)  
	SDK_UNDEFINED(16,451) /* FMulticastInlineDelegate */ __um(OnButtonPressedChangedEvent);                        // 0x01F0   (0x0010)  
	bool                                               bIsPressed;                                                 // 0x0200   (0x0001)  
	unsigned char                                      UnknownData00_7[0x17];                                      // 0x0201   (0x0017)  MISSED


	/// Functions
	// Function /Script/AudioWidgets.AudioMaterialButton.SetIsPressed
	// void SetIsPressed(bool InPressed);                                                                                       // [0x5e43840] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialButton.GetIsPressed
	// bool GetIsPressed();                                                                                                     // [0x5e43520] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/AudioWidgets.AudioMaterialEnvelopeStyle
/// Size: 0x0048 (72 bytes) (0x000018 - 0x000048) align 8 MaxSize: 0x0048
struct FAudioMaterialEnvelopeStyle : FAudioMaterialWidgetStyle
{ 
	FLinearColor                                       CurveColor;                                                 // 0x0018   (0x0010)  
	FLinearColor                                       BackgroundColor;                                            // 0x0028   (0x0010)  
	FLinearColor                                       OutlineColor;                                               // 0x0038   (0x0010)  
};

/// Struct /Script/AudioWidgets.AudioMaterialEnvelopeSettings
/// Size: 0x0024 (36 bytes) (0x000000 - 0x000024) align 4 MaxSize: 0x0024
struct FAudioMaterialEnvelopeSettings
{ 
	EAudioMaterialEnvelopeType                         EnvelopeType;                                               // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	float                                              AttackCurve;                                                // 0x0004   (0x0004)  
	float                                              AttackValue;                                                // 0x0008   (0x0004)  
	float                                              AttackTime;                                                 // 0x000C   (0x0004)  
	float                                              DecayCurve;                                                 // 0x0010   (0x0004)  
	float                                              DecayTime;                                                  // 0x0014   (0x0004)  
	float                                              SustainValue;                                               // 0x0018   (0x0004)  
	float                                              ReleaseCurve;                                               // 0x001C   (0x0004)  
	float                                              ReleaseTime;                                                // 0x0020   (0x0004)  
};

/// Class /Script/AudioWidgets.AudioMaterialEnvelope
/// Size: 0x01E8 (488 bytes) (0x000168 - 0x0001E8) align 8 MaxSize: 0x01E8
class UAudioMaterialEnvelope : public UWidget
{ 
public:
	FAudioMaterialEnvelopeStyle                        WidgetStyle;                                                // 0x0168   (0x0048)  
	FAudioMaterialEnvelopeSettings                     EnvelopeSettings;                                           // 0x01B0   (0x0024)  
	unsigned char                                      UnknownData00_7[0x14];                                      // 0x01D4   (0x0014)  MISSED
};

/// Struct /Script/AudioWidgets.AudioTextBoxStyle
/// Size: 0x00E0 (224 bytes) (0x000008 - 0x0000E0) align 16 MaxSize: 0x00E0
struct FAudioTextBoxStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        BackgroundImage;                                            // 0x0010   (0x00B0)  
	FSlateColor                                        BackgroundColor;                                            // 0x00C0   (0x0014)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x00D4   (0x000C)  MISSED
};

/// Struct /Script/AudioWidgets.AudioMaterialKnobStyle
/// Size: 0x01C0 (448 bytes) (0x000018 - 0x0001C0) align 16 MaxSize: 0x01C0
struct FAudioMaterialKnobStyle : FAudioMaterialWidgetStyle
{ 
	FLinearColor                                       KnobMainColor;                                              // 0x0018   (0x0010)  
	FLinearColor                                       KnobAccentColor;                                            // 0x0028   (0x0010)  
	FLinearColor                                       KnobShadowColor;                                            // 0x0038   (0x0010)  
	FLinearColor                                       KnobSmoothBevelColor;                                       // 0x0048   (0x0010)  
	FLinearColor                                       KnobIndicatorDotColor;                                      // 0x0058   (0x0010)  
	FLinearColor                                       KnobEdgeFillColor;                                          // 0x0068   (0x0010)  
	FLinearColor                                       KnobBarColor;                                               // 0x0078   (0x0010)  
	FLinearColor                                       KnobBarShadowColor;                                         // 0x0088   (0x0010)  
	FLinearColor                                       KnobBarFillMinColor;                                        // 0x0098   (0x0010)  
	FLinearColor                                       KnobBarFillMidColor;                                        // 0x00A8   (0x0010)  
	FLinearColor                                       KnobBarFillMaxColor;                                        // 0x00B8   (0x0010)  
	FLinearColor                                       KnobBarFillTintColor;                                       // 0x00C8   (0x0010)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x00D8   (0x0008)  MISSED
	FAudioTextBoxStyle                                 TextBoxStyle;                                               // 0x00E0   (0x00E0)  
};

/// Class /Script/AudioWidgets.AudioMaterialKnob
/// Size: 0x0370 (880 bytes) (0x000168 - 0x000370) align 16 MaxSize: 0x0370
class UAudioMaterialKnob : public UWidget
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0168   (0x0008)  MISSED
	FAudioMaterialKnobStyle                            WidgetStyle;                                                // 0x0170   (0x01C0)  
	SDK_UNDEFINED(16,452) /* FMulticastInlineDelegate */ __um(OnKnobValueChanged);                                 // 0x0330   (0x0010)  
	float                                              Value;                                                      // 0x0340   (0x0004)  
	float                                              TuneSpeed;                                                  // 0x0344   (0x0004)  
	float                                              FineTuneSpeed;                                              // 0x0348   (0x0004)  
	bool                                               bLocked;                                                    // 0x034C   (0x0001)  
	bool                                               bMouseUsesStep;                                             // 0x034D   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x034E   (0x0002)  MISSED
	float                                              StepSize;                                                   // 0x0350   (0x0004)  
	unsigned char                                      UnknownData02_7[0x1C];                                      // 0x0354   (0x001C)  MISSED


	/// Functions
	// Function /Script/AudioWidgets.AudioMaterialKnob.SetValue
	// void SetValue(float InValue);                                                                                            // [0x5e43de0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialKnob.SetTuneSpeed
	// void SetTuneSpeed(float InValue);                                                                                        // [0x5e43ce0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialKnob.SetStepSize
	// void SetStepSize(float InValue);                                                                                         // [0x5e43be0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialKnob.SetMouseUsesStep
	// void SetMouseUsesStep(bool InUsesStep);                                                                                  // [0x5e43ac0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialKnob.SetLocked
	// void SetLocked(bool InLocked);                                                                                           // [0x5e438f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialKnob.SetFineTuneSpeed
	// void SetFineTuneSpeed(float InValue);                                                                                    // [0x5e43740] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialKnob.GetValue
	// float GetValue();                                                                                                        // [0x5e436e0] Final|Native|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/AudioWidgets.AudioMaterialKnob.GetTuneSpeed
	// float GetTuneSpeed();                                                                                                    // [0x5e43680] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialKnob.GetStepSize
	// float GetStepSize();                                                                                                     // [0x5e43620] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialKnob.GetMouseUsesStep
	// bool GetMouseUsesStep();                                                                                                 // [0x5e435c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialKnob.GetIsLocked
	// bool GetIsLocked();                                                                                                      // [0x5e434c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialKnob.GetFineTuneSpeed
	// float GetFineTuneSpeed();                                                                                                // [0x5e43460] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/AudioWidgets.AudioMaterialMeterStyle
/// Size: 0x00F0 (240 bytes) (0x000018 - 0x0000F0) align 8 MaxSize: 0x00F0
struct FAudioMaterialMeterStyle : FAudioMaterialWidgetStyle
{ 
	FLinearColor                                       MeterFillMinColor;                                          // 0x0018   (0x0010)  
	FLinearColor                                       MeterFillMidColor;                                          // 0x0028   (0x0010)  
	FLinearColor                                       MeterFillMaxColor;                                          // 0x0038   (0x0010)  
	FLinearColor                                       MeterFillBackgroundColor;                                   // 0x0048   (0x0010)  
	FVector2D                                          MeterPadding;                                               // 0x0058   (0x0010)  
	FVector2D                                          ValueRangeDb;                                               // 0x0068   (0x0010)  
	bool                                               bShowScale;                                                 // 0x0078   (0x0001)  
	bool                                               bScaleSide;                                                 // 0x0079   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x007A   (0x0002)  MISSED
	float                                              ScaleHashOffset;                                            // 0x007C   (0x0004)  
	float                                              ScaleHashWidth;                                             // 0x0080   (0x0004)  
	float                                              ScaleHashHeight;                                            // 0x0084   (0x0004)  
	int32_t                                            DecibelsPerHash;                                            // 0x0088   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x008C   (0x0004)  MISSED
	FSlateFontInfo                                     Font;                                                       // 0x0090   (0x0060)  
};

/// Struct /Script/AudioWidgets.MeterChannelInfo
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FMeterChannelInfo
{ 
	float                                              MeterValue;                                                 // 0x0000   (0x0004)  
	float                                              PeakValue;                                                  // 0x0004   (0x0004)  
	float                                              ClippingValue;                                              // 0x0008   (0x0004)  
};

/// Class /Script/AudioWidgets.AudioMaterialMeter
/// Size: 0x0290 (656 bytes) (0x000168 - 0x000290) align 8 MaxSize: 0x0290
class UAudioMaterialMeter : public UWidget
{ 
public:
	FAudioMaterialMeterStyle                           WidgetStyle;                                                // 0x0168   (0x00F0)  
	TEnumAsByte<EOrientation>                          Orientation;                                                // 0x0258   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0259   (0x0003)  MISSED
	SDK_UNDEFINED(16,453) /* FDelegateProperty */      __um(MeterChannelInfoDelegate);                             // 0x025C   (0x0010)  
	unsigned char                                      UnknownData01_6[0x14];                                      // 0x026C   (0x0014)  MISSED
	TArray<FMeterChannelInfo>                          MeterChannelInfo;                                           // 0x0280   (0x0010)  


	/// Functions
	// Function /Script/AudioWidgets.AudioMaterialMeter.SetMeterChannelInfo
	// void SetMeterChannelInfo(TArray<FMeterChannelInfo>& InMeterChannelInfo);                                                 // [0x5e43a10] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialMeter.GetMeterChannelInfo__DelegateSignature
	// TArray<FMeterChannelInfo> GetMeterChannelInfo__DelegateSignature();                                                      // [0x14c8bd0] Public|Delegate      
	// Function /Script/AudioWidgets.AudioMaterialMeter.GetMeterChannelInfo
	// TArray<FMeterChannelInfo> GetMeterChannelInfo();                                                                         // [0x5e43540] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/AudioWidgets.AudioMaterialSliderStyle
/// Size: 0x0150 (336 bytes) (0x000018 - 0x000150) align 16 MaxSize: 0x0150
struct FAudioMaterialSliderStyle : FAudioMaterialWidgetStyle
{ 
	FLinearColor                                       SliderBackgroundColor;                                      // 0x0018   (0x0010)  
	FLinearColor                                       SliderBackgroundAccentColor;                                // 0x0028   (0x0010)  
	FLinearColor                                       SliderValueMainColor;                                       // 0x0038   (0x0010)  
	FLinearColor                                       SliderHandleMainColor;                                      // 0x0048   (0x0010)  
	FLinearColor                                       SliderHandleOutlineColor;                                   // 0x0058   (0x0010)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0068   (0x0008)  MISSED
	FAudioTextBoxStyle                                 TextBoxStyle;                                               // 0x0070   (0x00E0)  
};

/// Class /Script/AudioWidgets.AudioMaterialSlider
/// Size: 0x0300 (768 bytes) (0x000168 - 0x000300) align 16 MaxSize: 0x0300
class UAudioMaterialSlider : public UWidget
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0168   (0x0008)  MISSED
	FAudioMaterialSliderStyle                          WidgetStyle;                                                // 0x0170   (0x0150)  
	SDK_UNDEFINED(16,454) /* FMulticastInlineDelegate */ __um(OnValueChanged);                                     // 0x02C0   (0x0010)  
	float                                              Value;                                                      // 0x02D0   (0x0004)  
	TEnumAsByte<EOrientation>                          Orientation;                                                // 0x02D4   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x02D5   (0x0003)  MISSED
	float                                              TuneSpeed;                                                  // 0x02D8   (0x0004)  
	float                                              FineTuneSpeed;                                              // 0x02DC   (0x0004)  
	bool                                               bLocked;                                                    // 0x02E0   (0x0001)  
	bool                                               bMouseUsesStep;                                             // 0x02E1   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x02E2   (0x0002)  MISSED
	float                                              StepSize;                                                   // 0x02E4   (0x0004)  
	unsigned char                                      UnknownData03_7[0x18];                                      // 0x02E8   (0x0018)  MISSED


	/// Functions
	// Function /Script/AudioWidgets.AudioMaterialSlider.SetValue
	// void SetValue(float InValue);                                                                                            // [0x5e43e60] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialSlider.SetTuneSpeed
	// void SetTuneSpeed(float InValue);                                                                                        // [0x5e43d60] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialSlider.SetStepSize
	// void SetStepSize(float InValue);                                                                                         // [0x5e43c60] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialSlider.SetMouseUsesStep
	// void SetMouseUsesStep(bool bInUsesStep);                                                                                 // [0x5e43b50] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialSlider.SetLocked
	// void SetLocked(bool bInLocked);                                                                                          // [0x5e43980] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialSlider.SetFineTuneSpeed
	// void SetFineTuneSpeed(float InValue);                                                                                    // [0x5e437c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMaterialSlider.GetValue
	// float GetValue();                                                                                                        // [0x5e43710] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialSlider.GetTuneSpeed
	// float GetTuneSpeed();                                                                                                    // [0x5e436b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialSlider.GetStepSize
	// float GetStepSize();                                                                                                     // [0x5e43650] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialSlider.GetMouseUsesStep
	// bool GetMouseUsesStep();                                                                                                 // [0x5e435f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialSlider.GetIsLocked
	// bool GetIsLocked();                                                                                                      // [0x5e434f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/AudioWidgets.AudioMaterialSlider.GetFineTuneSpeed
	// float GetFineTuneSpeed();                                                                                                // [0x5e43490] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/AudioWidgets.AudioMaterialKnobWidgetStyle
/// Size: 0x01F0 (496 bytes) (0x000030 - 0x0001F0) align 16 MaxSize: 0x01F0
class UAudioMaterialKnobWidgetStyle : public USlateWidgetStyleContainerBase
{ 
public:
	FAudioMaterialKnobStyle                            KnobStyle;                                                  // 0x0030   (0x01C0)  
};

/// Class /Script/AudioWidgets.AudioMaterialMeterWidgetStyle
/// Size: 0x0120 (288 bytes) (0x000030 - 0x000120) align 8 MaxSize: 0x0120
class UAudioMaterialMeterWidgetStyle : public USlateWidgetStyleContainerBase
{ 
public:
	FAudioMaterialMeterStyle                           MeterStyle;                                                 // 0x0030   (0x00F0)  
};

/// Class /Script/AudioWidgets.AudioMaterialButtonWidgetStyle
/// Size: 0x00B8 (184 bytes) (0x000030 - 0x0000B8) align 8 MaxSize: 0x00B8
class UAudioMaterialButtonWidgetStyle : public USlateWidgetStyleContainerBase
{ 
public:
	FAudioMaterialButtonStyle                          ButtonStyle;                                                // 0x0030   (0x0088)  
};

/// Class /Script/AudioWidgets.AudioMaterialSliderWidgetStyle
/// Size: 0x0180 (384 bytes) (0x000030 - 0x000180) align 16 MaxSize: 0x0180
class UAudioMaterialSliderWidgetStyle : public USlateWidgetStyleContainerBase
{ 
public:
	FAudioMaterialSliderStyle                          SliderStyle;                                                // 0x0030   (0x0150)  
};

/// Struct /Script/AudioWidgets.AudioMeterStyle
/// Size: 0x0430 (1072 bytes) (0x000008 - 0x000430) align 16 MaxSize: 0x0430
struct FAudioMeterStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        MeterValueImage;                                            // 0x0010   (0x00B0)  
	FSlateBrush                                        BackgroundImage;                                            // 0x00C0   (0x00B0)  
	FSlateBrush                                        MeterBackgroundImage;                                       // 0x0170   (0x00B0)  
	FSlateBrush                                        MeterValueBackgroundImage;                                  // 0x0220   (0x00B0)  
	FSlateBrush                                        MeterPeakImage;                                             // 0x02D0   (0x00B0)  
	FVector2D                                          MeterSize;                                                  // 0x0380   (0x0010)  
	FVector2D                                          MeterPadding;                                               // 0x0390   (0x0010)  
	float                                              MeterValuePadding;                                          // 0x03A0   (0x0004)  
	float                                              PeakValueWidth;                                             // 0x03A4   (0x0004)  
	FVector2D                                          ValueRangeDb;                                               // 0x03A8   (0x0010)  
	bool                                               bShowScale;                                                 // 0x03B8   (0x0001)  
	bool                                               bScaleSide;                                                 // 0x03B9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x03BA   (0x0002)  MISSED
	float                                              ScaleHashOffset;                                            // 0x03BC   (0x0004)  
	float                                              ScaleHashWidth;                                             // 0x03C0   (0x0004)  
	float                                              ScaleHashHeight;                                            // 0x03C4   (0x0004)  
	int32_t                                            DecibelsPerHash;                                            // 0x03C8   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x03CC   (0x0004)  MISSED
	FSlateFontInfo                                     Font;                                                       // 0x03D0   (0x0060)  
};

/// Class /Script/AudioWidgets.AudioMeter
/// Size: 0x0650 (1616 bytes) (0x000168 - 0x000650) align 16 MaxSize: 0x0650
class UAudioMeter : public UWidget
{ 
public:
	TArray<FMeterChannelInfo>                          MeterChannelInfo;                                           // 0x0168   (0x0010)  
	SDK_UNDEFINED(16,455) /* FDelegateProperty */      __um(MeterChannelInfoDelegate);                             // 0x0178   (0x0010)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0188   (0x0008)  MISSED
	FAudioMeterStyle                                   WidgetStyle;                                                // 0x0190   (0x0430)  
	TEnumAsByte<EOrientation>                          Orientation;                                                // 0x05C0   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x05C1   (0x0003)  MISSED
	FLinearColor                                       BackgroundColor;                                            // 0x05C4   (0x0010)  
	FLinearColor                                       MeterBackgroundColor;                                       // 0x05D4   (0x0010)  
	FLinearColor                                       MeterValueColor;                                            // 0x05E4   (0x0010)  
	FLinearColor                                       MeterPeakColor;                                             // 0x05F4   (0x0010)  
	FLinearColor                                       MeterClippingColor;                                         // 0x0604   (0x0010)  
	FLinearColor                                       MeterScaleColor;                                            // 0x0614   (0x0010)  
	FLinearColor                                       MeterScaleLabelColor;                                       // 0x0624   (0x0010)  
	unsigned char                                      UnknownData02_7[0x1C];                                      // 0x0634   (0x001C)  MISSED


	/// Functions
	// Function /Script/AudioWidgets.AudioMeter.SetMeterValueColor
	// void SetMeterValueColor(FLinearColor InValue);                                                                           // [0x5e876c0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMeter.SetMeterScaleLabelColor
	// void SetMeterScaleLabelColor(FLinearColor InValue);                                                                      // [0x5e875b0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMeter.SetMeterScaleColor
	// void SetMeterScaleColor(FLinearColor InValue);                                                                           // [0x5e874a0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMeter.SetMeterPeakColor
	// void SetMeterPeakColor(FLinearColor InValue);                                                                            // [0x5e87390] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMeter.SetMeterClippingColor
	// void SetMeterClippingColor(FLinearColor InValue);                                                                        // [0x5e87280] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMeter.SetMeterChannelInfo
	// void SetMeterChannelInfo(TArray<FMeterChannelInfo>& InMeterChannelInfo);                                                 // [0x5e870f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMeter.SetMeterBackgroundColor
	// void SetMeterBackgroundColor(FLinearColor InValue);                                                                      // [0x5e86fe0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMeter.SetBackgroundColor
	// void SetBackgroundColor(FLinearColor InValue);                                                                           // [0x5e86d90] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioMeter.GetMeterChannelInfo__DelegateSignature
	// TArray<FMeterChannelInfo> GetMeterChannelInfo__DelegateSignature();                                                      // [0x14c8bd0] Public|Delegate      
	// Function /Script/AudioWidgets.AudioMeter.GetMeterChannelInfo
	// TArray<FMeterChannelInfo> GetMeterChannelInfo();                                                                         // [0x5e86b00] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Struct /Script/AudioWidgets.FixedSampleSequenceRulerStyle
/// Size: 0x0230 (560 bytes) (0x000008 - 0x000230) align 16 MaxSize: 0x0230
struct FFixedSampleSequenceRulerStyle : FSlateWidgetStyle
{ 
	float                                              HandleWidth;                                                // 0x0008   (0x0004)  
	FSlateColor                                        HandleColor;                                                // 0x000C   (0x0014)  
	FSlateBrush                                        HandleBrush;                                                // 0x0020   (0x00B0)  
	FSlateColor                                        TicksColor;                                                 // 0x00D0   (0x0014)  
	FSlateColor                                        TicksTextColor;                                             // 0x00E4   (0x0014)  
	FSlateFontInfo                                     TicksTextFont;                                              // 0x00F8   (0x0060)  
	float                                              TicksTextOffset;                                            // 0x0158   (0x0004)  
	FSlateColor                                        BackgroundColor;                                            // 0x015C   (0x0014)  
	FSlateBrush                                        BackgroundBrush;                                            // 0x0170   (0x00B0)  
	float                                              DesiredWidth;                                               // 0x0220   (0x0004)  
	float                                              DesiredHeight;                                              // 0x0224   (0x0004)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0228   (0x0008)  MISSED
};

/// Struct /Script/AudioWidgets.SampledSequenceValueGridOverlayStyle
/// Size: 0x00A0 (160 bytes) (0x000008 - 0x0000A0) align 8 MaxSize: 0x00A0
struct FSampledSequenceValueGridOverlayStyle : FSlateWidgetStyle
{ 
	FSlateColor                                        GridColor;                                                  // 0x0008   (0x0014)  
	float                                              GridThickness;                                              // 0x001C   (0x0004)  
	FSlateColor                                        LabelTextColor;                                             // 0x0020   (0x0014)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0034   (0x0004)  MISSED
	FSlateFontInfo                                     LabelTextFont;                                              // 0x0038   (0x0060)  
	float                                              DesiredWidth;                                               // 0x0098   (0x0004)  
	float                                              DesiredHeight;                                              // 0x009C   (0x0004)  
};

/// Struct /Script/AudioWidgets.SampledSequenceViewerStyle
/// Size: 0x0140 (320 bytes) (0x000008 - 0x000140) align 16 MaxSize: 0x0140
struct FSampledSequenceViewerStyle : FSlateWidgetStyle
{ 
	FSlateColor                                        SequenceColor;                                              // 0x0008   (0x0014)  
	float                                              SequenceLineThickness;                                      // 0x001C   (0x0004)  
	FSlateColor                                        MajorGridLineColor;                                         // 0x0020   (0x0014)  
	FSlateColor                                        MinorGridLineColor;                                         // 0x0034   (0x0014)  
	FSlateColor                                        ZeroCrossingLineColor;                                      // 0x0048   (0x0014)  
	float                                              ZeroCrossingLineThickness;                                  // 0x005C   (0x0004)  
	float                                              SampleMarkersSize;                                          // 0x0060   (0x0004)  
	FSlateColor                                        SequenceBackgroundColor;                                    // 0x0064   (0x0014)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0078   (0x0008)  MISSED
	FSlateBrush                                        BackgroundBrush;                                            // 0x0080   (0x00B0)  
	float                                              DesiredWidth;                                               // 0x0130   (0x0004)  
	float                                              DesiredHeight;                                              // 0x0134   (0x0004)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0138   (0x0008)  MISSED
};

/// Struct /Script/AudioWidgets.TriggerThresholdLineStyle
/// Size: 0x0018 (24 bytes) (0x000008 - 0x000018) align 8 MaxSize: 0x0018
struct FTriggerThresholdLineStyle : FSlateWidgetStyle
{ 
	FLinearColor                                       LineColor;                                                  // 0x0008   (0x0010)  
};

/// Struct /Script/AudioWidgets.AudioOscilloscopePanelStyle
/// Size: 0x0440 (1088 bytes) (0x000008 - 0x000440) align 16 MaxSize: 0x0440
struct FAudioOscilloscopePanelStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FFixedSampleSequenceRulerStyle                     TimeRulerStyle;                                             // 0x0010   (0x0230)  
	FSampledSequenceValueGridOverlayStyle              ValueGridStyle;                                             // 0x0240   (0x00A0)  
	FSampledSequenceViewerStyle                        WaveViewerStyle;                                            // 0x02E0   (0x0140)  
	FTriggerThresholdLineStyle                         TriggerThresholdLineStyle;                                  // 0x0420   (0x0018)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0438   (0x0008)  MISSED
};

/// Class /Script/AudioWidgets.AudioOscilloscope
/// Size: 0x0630 (1584 bytes) (0x000168 - 0x000630) align 16 MaxSize: 0x0630
class UAudioOscilloscope : public UWidget
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0168   (0x0008)  MISSED
	FAudioOscilloscopePanelStyle                       OscilloscopeStyle;                                          // 0x0170   (0x0440)  
	class UAudioBus*                                   AudioBus;                                                   // 0x05B0   (0x0008)  
	float                                              MaxTimeWindowMs;                                            // 0x05B8   (0x0004)  
	float                                              TimeWindowMs;                                               // 0x05BC   (0x0004)  
	float                                              AnalysisPeriodMs;                                           // 0x05C0   (0x0004)  
	bool                                               bShowTimeGrid;                                              // 0x05C4   (0x0001)  
	EXAxisLabelsUnit                                   TimeGridLabelsUnit;                                         // 0x05C5   (0x0001)  
	bool                                               bShowAmplitudeGrid;                                         // 0x05C6   (0x0001)  
	bool                                               bShowAmplitudeLabels;                                       // 0x05C7   (0x0001)  
	EYAxisLabelsUnit                                   AmplitudeGridLabelsUnit;                                    // 0x05C8   (0x0001)  
	EAudioOscilloscopeTriggerMode                      TriggerMode;                                                // 0x05C9   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x05CA   (0x0002)  MISSED
	float                                              TriggerThreshold;                                           // 0x05CC   (0x0004)  
	EAudioPanelLayoutType                              PanelLayoutType;                                            // 0x05D0   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x05D1   (0x0003)  MISSED
	int32_t                                            ChannelToAnalyze;                                           // 0x05D4   (0x0004)  
	unsigned char                                      UnknownData03_7[0x58];                                      // 0x05D8   (0x0058)  MISSED


	/// Functions
	// Function /Script/AudioWidgets.AudioOscilloscope.StopProcessing
	// void StopProcessing();                                                                                                   // [0x5e88650] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioOscilloscope.StartProcessing
	// void StartProcessing();                                                                                                  // [0x5e885f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioOscilloscope.GetOscilloscopeAudioSamples__DelegateSignature
	// TArray<float> GetOscilloscopeAudioSamples__DelegateSignature();                                                          // [0x14c8bd0] Public|Delegate      
	// Function /Script/AudioWidgets.AudioOscilloscope.CanTriggeringBeSet
	// bool CanTriggeringBeSet();                                                                                               // [0x5e86a20] Final|Native|Private 
};

/// Class /Script/AudioWidgets.AudioRadialSlider
/// Size: 0x0360 (864 bytes) (0x000168 - 0x000360) align 16 MaxSize: 0x0360
class UAudioRadialSlider : public UWidget
{ 
public:
	float                                              Value;                                                      // 0x0168   (0x0004)  
	SDK_UNDEFINED(16,456) /* FDelegateProperty */      __um(ValueDelegate);                                        // 0x016C   (0x0010)  
	TEnumAsByte<EAudioRadialSliderLayout>              WidgetLayout;                                               // 0x017C   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x017D   (0x0003)  MISSED
	FLinearColor                                       CenterBackgroundColor;                                      // 0x0180   (0x0010)  
	FLinearColor                                       SliderProgressColor;                                        // 0x0190   (0x0010)  
	FLinearColor                                       SliderBarColor;                                             // 0x01A0   (0x0010)  
	FVector2D                                          HandStartEndRatio;                                          // 0x01B0   (0x0010)  
	FText                                              UnitsText;                                                  // 0x01C0   (0x0018)  
	FLinearColor                                       TextLabelBackgroundColor;                                   // 0x01D0   (0x0010)  
	bool                                               ShowLabelOnlyOnHover;                                       // 0x01E0   (0x0001)  
	bool                                               ShowUnitsText;                                              // 0x01E1   (0x0001)  
	bool                                               IsUnitsTextReadOnly;                                        // 0x01E2   (0x0001)  
	bool                                               IsValueTextReadOnly;                                        // 0x01E3   (0x0001)  
	float                                              SliderThickness;                                            // 0x01E4   (0x0004)  
	FVector2D                                          OutputRange;                                                // 0x01E8   (0x0010)  
	SDK_UNDEFINED(16,457) /* FMulticastInlineDelegate */ __um(OnValueChanged);                                     // 0x01F8   (0x0010)  
	unsigned char                                      UnknownData01_7[0x158];                                     // 0x0208   (0x0158)  MISSED


	/// Functions
	// Function /Script/AudioWidgets.AudioRadialSlider.SetWidgetLayout
	// void SetWidgetLayout(TEnumAsByte<EAudioRadialSliderLayout> InLayout);                                                    // [0x5e88560] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetValueTextReadOnly
	// void SetValueTextReadOnly(bool bIsReadOnly);                                                                             // [0x5e88320] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetUnitsTextReadOnly
	// void SetUnitsTextReadOnly(bool bIsReadOnly);                                                                             // [0x5e881e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetUnitsText
	// void SetUnitsText(FText Units);                                                                                          // [0x5e88080] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetTextLabelBackgroundColor
	// void SetTextLabelBackgroundColor(FSlateColor InColor);                                                                   // [0x5e87ec0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetSliderThickness
	// void SetSliderThickness(float InThickness);                                                                              // [0x5e87d70] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetSliderProgressColor
	// void SetSliderProgressColor(FLinearColor InValue);                                                                       // [0x5e87cd0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetSliderBarColor
	// void SetSliderBarColor(FLinearColor InValue);                                                                            // [0x5e87b90] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetShowUnitsText
	// void SetShowUnitsText(bool bShowUnitsText);                                                                              // [0x5e879b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetShowLabelOnlyOnHover
	// void SetShowLabelOnlyOnHover(bool bShowLabelOnlyOnHover);                                                                // [0x5e87870] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetOutputRange
	// void SetOutputRange(FVector2D InOutputRange);                                                                            // [0x5e877d0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetHandStartEndRatio
	// void SetHandStartEndRatio(FVector2D InHandStartEndRatio);                                                                // [0x5e86f40] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.SetCenterBackgroundColor
	// void SetCenterBackgroundColor(FLinearColor InValue);                                                                     // [0x5e86ea0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.GetSliderValue
	// float GetSliderValue(float OutputValue);                                                                                 // [0x5e86cf0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioRadialSlider.GetOutputValue
	// float GetOutputValue(float InSliderValue);                                                                               // [0x5e86bb0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/AudioWidgets.AudioVolumeRadialSlider
/// Size: 0x0360 (864 bytes) (0x000360 - 0x000360) align 16 MaxSize: 0x0360
class UAudioVolumeRadialSlider : public UAudioRadialSlider
{ 
public:
};

/// Class /Script/AudioWidgets.AudioFrequencyRadialSlider
/// Size: 0x0360 (864 bytes) (0x000360 - 0x000360) align 16 MaxSize: 0x0360
class UAudioFrequencyRadialSlider : public UAudioRadialSlider
{ 
public:
};

/// Class /Script/AudioWidgets.AudioSliderBase
/// Size: 0x08B0 (2224 bytes) (0x000168 - 0x0008B0) align 16 MaxSize: 0x08B0
class UAudioSliderBase : public UWidget
{ 
public:
	float                                              Value;                                                      // 0x0168   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x016C   (0x0004)  MISSED
	FText                                              UnitsText;                                                  // 0x0170   (0x0018)  
	FLinearColor                                       TextLabelBackgroundColor;                                   // 0x0180   (0x0010)  
	SDK_UNDEFINED(16,458) /* FDelegateProperty */      __um(TextLabelBackgroundColorDelegate);                     // 0x0190   (0x0010)  
	bool                                               ShowLabelOnlyOnHover;                                       // 0x01A0   (0x0001)  
	bool                                               ShowUnitsText;                                              // 0x01A1   (0x0001)  
	bool                                               IsUnitsTextReadOnly;                                        // 0x01A2   (0x0001)  
	bool                                               IsValueTextReadOnly;                                        // 0x01A3   (0x0001)  
	SDK_UNDEFINED(16,459) /* FDelegateProperty */      __um(ValueDelegate);                                        // 0x01A4   (0x0010)  
	FLinearColor                                       SliderBackgroundColor;                                      // 0x01B4   (0x0010)  
	SDK_UNDEFINED(16,460) /* FDelegateProperty */      __um(SliderBackgroundColorDelegate);                        // 0x01C4   (0x0010)  
	FLinearColor                                       SliderBarColor;                                             // 0x01D4   (0x0010)  
	SDK_UNDEFINED(16,461) /* FDelegateProperty */      __um(SliderBarColorDelegate);                               // 0x01E4   (0x0010)  
	FLinearColor                                       SliderThumbColor;                                           // 0x01F4   (0x0010)  
	SDK_UNDEFINED(16,462) /* FDelegateProperty */      __um(SliderThumbColorDelegate);                             // 0x0204   (0x0010)  
	FLinearColor                                       WidgetBackgroundColor;                                      // 0x0214   (0x0010)  
	SDK_UNDEFINED(16,463) /* FDelegateProperty */      __um(WidgetBackgroundColorDelegate);                        // 0x0224   (0x0010)  
	TEnumAsByte<EOrientation>                          Orientation;                                                // 0x0234   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0235   (0x0003)  MISSED
	SDK_UNDEFINED(16,464) /* FMulticastInlineDelegate */ __um(OnValueChanged);                                     // 0x0238   (0x0010)  
	unsigned char                                      UnknownData02_7[0x668];                                     // 0x0248   (0x0668)  MISSED


	/// Functions
	// Function /Script/AudioWidgets.AudioSliderBase.SetWidgetBackgroundColor
	// void SetWidgetBackgroundColor(FLinearColor InValue);                                                                     // [0x5e884c0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetValueTextReadOnly
	// void SetValueTextReadOnly(bool bIsReadOnly);                                                                             // [0x5e883f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetUnitsTextReadOnly
	// void SetUnitsTextReadOnly(bool bIsReadOnly);                                                                             // [0x5e88280] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetUnitsText
	// void SetUnitsText(FText Units);                                                                                          // [0x5e88130] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetTextLabelBackgroundColor
	// void SetTextLabelBackgroundColor(FSlateColor InColor);                                                                   // [0x5e87fa0] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetSliderThumbColor
	// void SetSliderThumbColor(FLinearColor InValue);                                                                          // [0x5e87e20] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetSliderBarColor
	// void SetSliderBarColor(FLinearColor InValue);                                                                            // [0x5e87c30] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetSliderBackgroundColor
	// void SetSliderBackgroundColor(FLinearColor InValue);                                                                     // [0x5e87af0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetShowUnitsText
	// void SetShowUnitsText(bool bShowUnitsText);                                                                              // [0x5e87a50] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.SetShowLabelOnlyOnHover
	// void SetShowLabelOnlyOnHover(bool bShowLabelOnlyOnHover);                                                                // [0x5e87910] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.GetSliderValue
	// float GetSliderValue(float OutputValue);                                                                                 // [0x5e86a60] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.GetOutputValue
	// float GetOutputValue(float InSliderValue);                                                                               // [0x5e86c50] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioSliderBase.GetLinValue
	// float GetLinValue(float OutputValue);                                                                                    // [0x5e86a60] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/AudioWidgets.AudioSlider
/// Size: 0x08C0 (2240 bytes) (0x0008B0 - 0x0008C0) align 16 MaxSize: 0x08C0
class UAudioSlider : public UAudioSliderBase
{ 
public:
	TWeakObjectPtr<class UCurveFloat*>                 LinToOutputCurve;                                           // 0x08B0   (0x0008)  
	TWeakObjectPtr<class UCurveFloat*>                 OutputToLinCurve;                                           // 0x08B8   (0x0008)  
};

/// Class /Script/AudioWidgets.AudioVolumeSlider
/// Size: 0x08C0 (2240 bytes) (0x0008C0 - 0x0008C0) align 16 MaxSize: 0x08C0
class UAudioVolumeSlider : public UAudioSlider
{ 
public:
};

/// Class /Script/AudioWidgets.AudioFrequencySlider
/// Size: 0x08C0 (2240 bytes) (0x0008B0 - 0x0008C0) align 16 MaxSize: 0x08C0
class UAudioFrequencySlider : public UAudioSliderBase
{ 
public:
	FVector2D                                          OutputRange;                                                // 0x08B0   (0x0010)  
};

/// Struct /Script/AudioWidgets.SampledSequenceVectorViewerStyle
/// Size: 0x00F0 (240 bytes) (0x000008 - 0x0000F0) align 16 MaxSize: 0x00F0
struct FSampledSequenceVectorViewerStyle : FSlateWidgetStyle
{ 
	FSlateColor                                        BackgroundColor;                                            // 0x0008   (0x0014)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	FSlateBrush                                        BackgroundBrush;                                            // 0x0020   (0x00B0)  
	FLinearColor                                       LineColor;                                                  // 0x00D0   (0x0010)  
	float                                              LineThickness;                                              // 0x00E0   (0x0004)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x00E4   (0x000C)  MISSED
};

/// Struct /Script/AudioWidgets.AudioVectorscopePanelStyle
/// Size: 0x01A0 (416 bytes) (0x000008 - 0x0001A0) align 16 MaxSize: 0x01A0
struct FAudioVectorscopePanelStyle : FSlateWidgetStyle
{ 
	FSampledSequenceValueGridOverlayStyle              ValueGridStyle;                                             // 0x0008   (0x00A0)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x00A8   (0x0008)  MISSED
	FSampledSequenceVectorViewerStyle                  VectorViewerStyle;                                          // 0x00B0   (0x00F0)  
};

/// Class /Script/AudioWidgets.AudioVectorscope
/// Size: 0x0380 (896 bytes) (0x000168 - 0x000380) align 16 MaxSize: 0x0380
class UAudioVectorscope : public UWidget
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0168   (0x0008)  MISSED
	FAudioVectorscopePanelStyle                        VectorscopeStyle;                                           // 0x0170   (0x01A0)  
	class UAudioBus*                                   AudioBus;                                                   // 0x0310   (0x0008)  
	bool                                               bShowGrid;                                                  // 0x0318   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0319   (0x0003)  MISSED
	int32_t                                            GridDivisions;                                              // 0x031C   (0x0004)  
	float                                              MaxDisplayPersistenceMs;                                    // 0x0320   (0x0004)  
	float                                              DisplayPersistenceMs;                                       // 0x0324   (0x0004)  
	float                                              Scale;                                                      // 0x0328   (0x0004)  
	EAudioPanelLayoutType                              PanelLayoutType;                                            // 0x032C   (0x0001)  
	unsigned char                                      UnknownData02_7[0x53];                                      // 0x032D   (0x0053)  MISSED


	/// Functions
	// Function /Script/AudioWidgets.AudioVectorscope.StopProcessing
	// void StopProcessing();                                                                                                   // [0x5e88680] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioVectorscope.StartProcessing
	// void StartProcessing();                                                                                                  // [0x5e88620] Final|Native|Public|BlueprintCallable 
	// Function /Script/AudioWidgets.AudioVectorscope.GetVectorscopeAudioSamples__DelegateSignature
	// TArray<float> GetVectorscopeAudioSamples__DelegateSignature();                                                           // [0x14c8bd0] Public|Delegate      
};

/// Struct /Script/AudioWidgets.AudioMeterDefaultColorStyle
/// Size: 0x0068 (104 bytes) (0x000008 - 0x000068) align 8 MaxSize: 0x0068
struct FAudioMeterDefaultColorStyle : FSlateWidgetStyle
{ 
	FLinearColor                                       MeterBackgroundColor;                                       // 0x0008   (0x0010)  
	FLinearColor                                       MeterValueColor;                                            // 0x0018   (0x0010)  
	FLinearColor                                       MeterPeakColor;                                             // 0x0028   (0x0010)  
	FLinearColor                                       MeterClippingColor;                                         // 0x0038   (0x0010)  
	FLinearColor                                       MeterScaleColor;                                            // 0x0048   (0x0010)  
	FLinearColor                                       MeterScaleLabelColor;                                       // 0x0058   (0x0010)  
};

/// Struct /Script/AudioWidgets.AudioSpectrumPlotStyle
/// Size: 0x0130 (304 bytes) (0x000008 - 0x000130) align 8 MaxSize: 0x0130
struct FAudioSpectrumPlotStyle : FSlateWidgetStyle
{ 
	FSlateColor                                        BackgroundColor;                                            // 0x0008   (0x0014)  
	FSlateColor                                        GridColor;                                                  // 0x001C   (0x0014)  
	FSlateColor                                        AxisLabelColor;                                             // 0x0030   (0x0014)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0044   (0x0004)  MISSED
	FSlateFontInfo                                     AxisLabelFont;                                              // 0x0048   (0x0060)  
	FSlateColor                                        SpectrumColor;                                              // 0x00A8   (0x0014)  
	FSlateColor                                        CrosshairColor;                                             // 0x00BC   (0x0014)  
	FSlateFontInfo                                     CrosshairLabelFont;                                         // 0x00D0   (0x0060)  
};

/// Struct /Script/AudioWidgets.AudioSliderStyle
/// Size: 0x0650 (1616 bytes) (0x000008 - 0x000650) align 16 MaxSize: 0x0650
struct FAudioSliderStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSliderStyle                                       SliderStyle;                                                // 0x0010   (0x0440)  
	FAudioTextBoxStyle                                 TextBoxStyle;                                               // 0x0450   (0x00E0)  
	FSlateBrush                                        WidgetBackgroundImage;                                      // 0x0530   (0x00B0)  
	FSlateColor                                        SliderBackgroundColor;                                      // 0x05E0   (0x0014)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x05F4   (0x0004)  MISSED
	FVector2D                                          SliderBackgroundSize;                                       // 0x05F8   (0x0010)  
	float                                              LabelPadding;                                               // 0x0608   (0x0004)  
	FSlateColor                                        SliderBarColor;                                             // 0x060C   (0x0014)  
	FSlateColor                                        SliderThumbColor;                                           // 0x0620   (0x0014)  
	FSlateColor                                        WidgetBackgroundColor;                                      // 0x0634   (0x0014)  
	unsigned char                                      UnknownData02_7[0x8];                                       // 0x0648   (0x0008)  MISSED
};

/// Struct /Script/AudioWidgets.AudioRadialSliderStyle
/// Size: 0x0140 (320 bytes) (0x000008 - 0x000140) align 16 MaxSize: 0x0140
struct FAudioRadialSliderStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FAudioTextBoxStyle                                 TextBoxStyle;                                               // 0x0010   (0x00E0)  
	FSlateColor                                        CenterBackgroundColor;                                      // 0x00F0   (0x0014)  
	FSlateColor                                        SliderBarColor;                                             // 0x0104   (0x0014)  
	FSlateColor                                        SliderProgressColor;                                        // 0x0118   (0x0014)  
	float                                              LabelPadding;                                               // 0x012C   (0x0004)  
	float                                              DefaultSliderRadius;                                        // 0x0130   (0x0004)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x0134   (0x000C)  MISSED
};

/// Struct /Script/AudioWidgets.PlayheadOverlayStyle
/// Size: 0x0028 (40 bytes) (0x000008 - 0x000028) align 8 MaxSize: 0x0028
struct FPlayheadOverlayStyle : FSlateWidgetStyle
{ 
	FSlateColor                                        PlayheadColor;                                              // 0x0008   (0x0014)  
	float                                              PlayheadWidth;                                              // 0x001C   (0x0004)  
	float                                              DesiredWidth;                                               // 0x0020   (0x0004)  
	float                                              DesiredHeight;                                              // 0x0024   (0x0004)  
};

#pragma pack(pop)


static_assert(sizeof(FAudioMaterialWidgetStyle) == 0x0018); // 24 bytes (0x000008 - 0x000018)
static_assert(sizeof(FAudioMaterialButtonStyle) == 0x0088); // 136 bytes (0x000018 - 0x000088)
static_assert(sizeof(UAudioMaterialButton) == 0x0218); // 536 bytes (0x000168 - 0x000218)
static_assert(sizeof(FAudioMaterialEnvelopeStyle) == 0x0048); // 72 bytes (0x000018 - 0x000048)
static_assert(sizeof(FAudioMaterialEnvelopeSettings) == 0x0024); // 36 bytes (0x000000 - 0x000024)
static_assert(sizeof(UAudioMaterialEnvelope) == 0x01E8); // 488 bytes (0x000168 - 0x0001E8)
static_assert(sizeof(FAudioTextBoxStyle) == 0x00E0); // 224 bytes (0x000008 - 0x0000E0)
static_assert(sizeof(FAudioMaterialKnobStyle) == 0x01C0); // 448 bytes (0x000018 - 0x0001C0)
static_assert(sizeof(UAudioMaterialKnob) == 0x0370); // 880 bytes (0x000168 - 0x000370)
static_assert(sizeof(FAudioMaterialMeterStyle) == 0x00F0); // 240 bytes (0x000018 - 0x0000F0)
static_assert(sizeof(FMeterChannelInfo) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(UAudioMaterialMeter) == 0x0290); // 656 bytes (0x000168 - 0x000290)
static_assert(sizeof(FAudioMaterialSliderStyle) == 0x0150); // 336 bytes (0x000018 - 0x000150)
static_assert(sizeof(UAudioMaterialSlider) == 0x0300); // 768 bytes (0x000168 - 0x000300)
static_assert(sizeof(UAudioMaterialKnobWidgetStyle) == 0x01F0); // 496 bytes (0x000030 - 0x0001F0)
static_assert(sizeof(UAudioMaterialMeterWidgetStyle) == 0x0120); // 288 bytes (0x000030 - 0x000120)
static_assert(sizeof(UAudioMaterialButtonWidgetStyle) == 0x00B8); // 184 bytes (0x000030 - 0x0000B8)
static_assert(sizeof(UAudioMaterialSliderWidgetStyle) == 0x0180); // 384 bytes (0x000030 - 0x000180)
static_assert(sizeof(FAudioMeterStyle) == 0x0430); // 1072 bytes (0x000008 - 0x000430)
static_assert(sizeof(UAudioMeter) == 0x0650); // 1616 bytes (0x000168 - 0x000650)
static_assert(sizeof(FFixedSampleSequenceRulerStyle) == 0x0230); // 560 bytes (0x000008 - 0x000230)
static_assert(sizeof(FSampledSequenceValueGridOverlayStyle) == 0x00A0); // 160 bytes (0x000008 - 0x0000A0)
static_assert(sizeof(FSampledSequenceViewerStyle) == 0x0140); // 320 bytes (0x000008 - 0x000140)
static_assert(sizeof(FTriggerThresholdLineStyle) == 0x0018); // 24 bytes (0x000008 - 0x000018)
static_assert(sizeof(FAudioOscilloscopePanelStyle) == 0x0440); // 1088 bytes (0x000008 - 0x000440)
static_assert(sizeof(UAudioOscilloscope) == 0x0630); // 1584 bytes (0x000168 - 0x000630)
static_assert(sizeof(UAudioRadialSlider) == 0x0360); // 864 bytes (0x000168 - 0x000360)
static_assert(sizeof(UAudioVolumeRadialSlider) == 0x0360); // 864 bytes (0x000360 - 0x000360)
static_assert(sizeof(UAudioFrequencyRadialSlider) == 0x0360); // 864 bytes (0x000360 - 0x000360)
static_assert(sizeof(UAudioSliderBase) == 0x08B0); // 2224 bytes (0x000168 - 0x0008B0)
static_assert(sizeof(UAudioSlider) == 0x08C0); // 2240 bytes (0x0008B0 - 0x0008C0)
static_assert(sizeof(UAudioVolumeSlider) == 0x08C0); // 2240 bytes (0x0008C0 - 0x0008C0)
static_assert(sizeof(UAudioFrequencySlider) == 0x08C0); // 2240 bytes (0x0008B0 - 0x0008C0)
static_assert(sizeof(FSampledSequenceVectorViewerStyle) == 0x00F0); // 240 bytes (0x000008 - 0x0000F0)
static_assert(sizeof(FAudioVectorscopePanelStyle) == 0x01A0); // 416 bytes (0x000008 - 0x0001A0)
static_assert(sizeof(UAudioVectorscope) == 0x0380); // 896 bytes (0x000168 - 0x000380)
static_assert(sizeof(FAudioMeterDefaultColorStyle) == 0x0068); // 104 bytes (0x000008 - 0x000068)
static_assert(sizeof(FAudioSpectrumPlotStyle) == 0x0130); // 304 bytes (0x000008 - 0x000130)
static_assert(sizeof(FAudioSliderStyle) == 0x0650); // 1616 bytes (0x000008 - 0x000650)
static_assert(sizeof(FAudioRadialSliderStyle) == 0x0140); // 320 bytes (0x000008 - 0x000140)
static_assert(sizeof(FPlayheadOverlayStyle) == 0x0028); // 40 bytes (0x000008 - 0x000028)
static_assert(offsetof(FAudioMaterialWidgetStyle, Material) == 0x0008);
static_assert(offsetof(FAudioMaterialWidgetStyle, DesiredSize) == 0x0010);
static_assert(offsetof(FAudioMaterialButtonStyle, ButtonMainColor) == 0x0018);
static_assert(offsetof(FAudioMaterialButtonStyle, ButtonMainColorTint) == 0x0028);
static_assert(offsetof(FAudioMaterialButtonStyle, ButtonMainColorTint0) == 0x0038);
static_assert(offsetof(FAudioMaterialButtonStyle, ButtonAccentColor) == 0x0048);
static_assert(offsetof(FAudioMaterialButtonStyle, ButtonShadowColor) == 0x0058);
static_assert(offsetof(FAudioMaterialButtonStyle, ButtonUnpressedOutlineColor) == 0x0068);
static_assert(offsetof(FAudioMaterialButtonStyle, ButtonPressedOutlineColor) == 0x0078);
static_assert(offsetof(UAudioMaterialButton, WidgetStyle) == 0x0168);
static_assert(offsetof(FAudioMaterialEnvelopeStyle, CurveColor) == 0x0018);
static_assert(offsetof(FAudioMaterialEnvelopeStyle, BackgroundColor) == 0x0028);
static_assert(offsetof(FAudioMaterialEnvelopeStyle, OutlineColor) == 0x0038);
static_assert(offsetof(FAudioMaterialEnvelopeSettings, EnvelopeType) == 0x0000);
static_assert(offsetof(UAudioMaterialEnvelope, WidgetStyle) == 0x0168);
static_assert(offsetof(UAudioMaterialEnvelope, EnvelopeSettings) == 0x01B0);
static_assert(offsetof(FAudioTextBoxStyle, BackgroundImage) == 0x0010);
static_assert(offsetof(FAudioTextBoxStyle, BackgroundColor) == 0x00C0);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobMainColor) == 0x0018);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobAccentColor) == 0x0028);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobShadowColor) == 0x0038);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobSmoothBevelColor) == 0x0048);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobIndicatorDotColor) == 0x0058);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobEdgeFillColor) == 0x0068);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobBarColor) == 0x0078);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobBarShadowColor) == 0x0088);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobBarFillMinColor) == 0x0098);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobBarFillMidColor) == 0x00A8);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobBarFillMaxColor) == 0x00B8);
static_assert(offsetof(FAudioMaterialKnobStyle, KnobBarFillTintColor) == 0x00C8);
static_assert(offsetof(FAudioMaterialKnobStyle, TextBoxStyle) == 0x00E0);
static_assert(offsetof(UAudioMaterialKnob, WidgetStyle) == 0x0170);
static_assert(offsetof(FAudioMaterialMeterStyle, MeterFillMinColor) == 0x0018);
static_assert(offsetof(FAudioMaterialMeterStyle, MeterFillMidColor) == 0x0028);
static_assert(offsetof(FAudioMaterialMeterStyle, MeterFillMaxColor) == 0x0038);
static_assert(offsetof(FAudioMaterialMeterStyle, MeterFillBackgroundColor) == 0x0048);
static_assert(offsetof(FAudioMaterialMeterStyle, MeterPadding) == 0x0058);
static_assert(offsetof(FAudioMaterialMeterStyle, ValueRangeDb) == 0x0068);
static_assert(offsetof(FAudioMaterialMeterStyle, Font) == 0x0090);
static_assert(offsetof(UAudioMaterialMeter, WidgetStyle) == 0x0168);
static_assert(offsetof(UAudioMaterialMeter, Orientation) == 0x0258);
static_assert(offsetof(UAudioMaterialMeter, MeterChannelInfo) == 0x0280);
static_assert(offsetof(FAudioMaterialSliderStyle, SliderBackgroundColor) == 0x0018);
static_assert(offsetof(FAudioMaterialSliderStyle, SliderBackgroundAccentColor) == 0x0028);
static_assert(offsetof(FAudioMaterialSliderStyle, SliderValueMainColor) == 0x0038);
static_assert(offsetof(FAudioMaterialSliderStyle, SliderHandleMainColor) == 0x0048);
static_assert(offsetof(FAudioMaterialSliderStyle, SliderHandleOutlineColor) == 0x0058);
static_assert(offsetof(FAudioMaterialSliderStyle, TextBoxStyle) == 0x0070);
static_assert(offsetof(UAudioMaterialSlider, WidgetStyle) == 0x0170);
static_assert(offsetof(UAudioMaterialSlider, Orientation) == 0x02D4);
static_assert(offsetof(UAudioMaterialKnobWidgetStyle, KnobStyle) == 0x0030);
static_assert(offsetof(UAudioMaterialMeterWidgetStyle, MeterStyle) == 0x0030);
static_assert(offsetof(UAudioMaterialButtonWidgetStyle, ButtonStyle) == 0x0030);
static_assert(offsetof(UAudioMaterialSliderWidgetStyle, SliderStyle) == 0x0030);
static_assert(offsetof(FAudioMeterStyle, MeterValueImage) == 0x0010);
static_assert(offsetof(FAudioMeterStyle, BackgroundImage) == 0x00C0);
static_assert(offsetof(FAudioMeterStyle, MeterBackgroundImage) == 0x0170);
static_assert(offsetof(FAudioMeterStyle, MeterValueBackgroundImage) == 0x0220);
static_assert(offsetof(FAudioMeterStyle, MeterPeakImage) == 0x02D0);
static_assert(offsetof(FAudioMeterStyle, MeterSize) == 0x0380);
static_assert(offsetof(FAudioMeterStyle, MeterPadding) == 0x0390);
static_assert(offsetof(FAudioMeterStyle, ValueRangeDb) == 0x03A8);
static_assert(offsetof(FAudioMeterStyle, Font) == 0x03D0);
static_assert(offsetof(UAudioMeter, MeterChannelInfo) == 0x0168);
static_assert(offsetof(UAudioMeter, WidgetStyle) == 0x0190);
static_assert(offsetof(UAudioMeter, Orientation) == 0x05C0);
static_assert(offsetof(UAudioMeter, BackgroundColor) == 0x05C4);
static_assert(offsetof(UAudioMeter, MeterBackgroundColor) == 0x05D4);
static_assert(offsetof(UAudioMeter, MeterValueColor) == 0x05E4);
static_assert(offsetof(UAudioMeter, MeterPeakColor) == 0x05F4);
static_assert(offsetof(UAudioMeter, MeterClippingColor) == 0x0604);
static_assert(offsetof(UAudioMeter, MeterScaleColor) == 0x0614);
static_assert(offsetof(UAudioMeter, MeterScaleLabelColor) == 0x0624);
static_assert(offsetof(FFixedSampleSequenceRulerStyle, HandleColor) == 0x000C);
static_assert(offsetof(FFixedSampleSequenceRulerStyle, HandleBrush) == 0x0020);
static_assert(offsetof(FFixedSampleSequenceRulerStyle, TicksColor) == 0x00D0);
static_assert(offsetof(FFixedSampleSequenceRulerStyle, TicksTextColor) == 0x00E4);
static_assert(offsetof(FFixedSampleSequenceRulerStyle, TicksTextFont) == 0x00F8);
static_assert(offsetof(FFixedSampleSequenceRulerStyle, BackgroundColor) == 0x015C);
static_assert(offsetof(FFixedSampleSequenceRulerStyle, BackgroundBrush) == 0x0170);
static_assert(offsetof(FSampledSequenceValueGridOverlayStyle, GridColor) == 0x0008);
static_assert(offsetof(FSampledSequenceValueGridOverlayStyle, LabelTextColor) == 0x0020);
static_assert(offsetof(FSampledSequenceValueGridOverlayStyle, LabelTextFont) == 0x0038);
static_assert(offsetof(FSampledSequenceViewerStyle, SequenceColor) == 0x0008);
static_assert(offsetof(FSampledSequenceViewerStyle, MajorGridLineColor) == 0x0020);
static_assert(offsetof(FSampledSequenceViewerStyle, MinorGridLineColor) == 0x0034);
static_assert(offsetof(FSampledSequenceViewerStyle, ZeroCrossingLineColor) == 0x0048);
static_assert(offsetof(FSampledSequenceViewerStyle, SequenceBackgroundColor) == 0x0064);
static_assert(offsetof(FSampledSequenceViewerStyle, BackgroundBrush) == 0x0080);
static_assert(offsetof(FTriggerThresholdLineStyle, LineColor) == 0x0008);
static_assert(offsetof(FAudioOscilloscopePanelStyle, TimeRulerStyle) == 0x0010);
static_assert(offsetof(FAudioOscilloscopePanelStyle, ValueGridStyle) == 0x0240);
static_assert(offsetof(FAudioOscilloscopePanelStyle, WaveViewerStyle) == 0x02E0);
static_assert(offsetof(FAudioOscilloscopePanelStyle, TriggerThresholdLineStyle) == 0x0420);
static_assert(offsetof(UAudioOscilloscope, OscilloscopeStyle) == 0x0170);
static_assert(offsetof(UAudioOscilloscope, AudioBus) == 0x05B0);
static_assert(offsetof(UAudioOscilloscope, TimeGridLabelsUnit) == 0x05C5);
static_assert(offsetof(UAudioOscilloscope, AmplitudeGridLabelsUnit) == 0x05C8);
static_assert(offsetof(UAudioOscilloscope, TriggerMode) == 0x05C9);
static_assert(offsetof(UAudioOscilloscope, PanelLayoutType) == 0x05D0);
static_assert(offsetof(UAudioRadialSlider, WidgetLayout) == 0x017C);
static_assert(offsetof(UAudioRadialSlider, CenterBackgroundColor) == 0x0180);
static_assert(offsetof(UAudioRadialSlider, SliderProgressColor) == 0x0190);
static_assert(offsetof(UAudioRadialSlider, SliderBarColor) == 0x01A0);
static_assert(offsetof(UAudioRadialSlider, HandStartEndRatio) == 0x01B0);
static_assert(offsetof(UAudioRadialSlider, UnitsText) == 0x01C0);
static_assert(offsetof(UAudioRadialSlider, TextLabelBackgroundColor) == 0x01D0);
static_assert(offsetof(UAudioRadialSlider, OutputRange) == 0x01E8);
static_assert(offsetof(UAudioSliderBase, UnitsText) == 0x0170);
static_assert(offsetof(UAudioSliderBase, TextLabelBackgroundColor) == 0x0180);
static_assert(offsetof(UAudioSliderBase, SliderBackgroundColor) == 0x01B4);
static_assert(offsetof(UAudioSliderBase, SliderBarColor) == 0x01D4);
static_assert(offsetof(UAudioSliderBase, SliderThumbColor) == 0x01F4);
static_assert(offsetof(UAudioSliderBase, WidgetBackgroundColor) == 0x0214);
static_assert(offsetof(UAudioSliderBase, Orientation) == 0x0234);
static_assert(offsetof(UAudioSlider, LinToOutputCurve) == 0x08B0);
static_assert(offsetof(UAudioSlider, OutputToLinCurve) == 0x08B8);
static_assert(offsetof(UAudioFrequencySlider, OutputRange) == 0x08B0);
static_assert(offsetof(FSampledSequenceVectorViewerStyle, BackgroundColor) == 0x0008);
static_assert(offsetof(FSampledSequenceVectorViewerStyle, BackgroundBrush) == 0x0020);
static_assert(offsetof(FSampledSequenceVectorViewerStyle, LineColor) == 0x00D0);
static_assert(offsetof(FAudioVectorscopePanelStyle, ValueGridStyle) == 0x0008);
static_assert(offsetof(FAudioVectorscopePanelStyle, VectorViewerStyle) == 0x00B0);
static_assert(offsetof(UAudioVectorscope, VectorscopeStyle) == 0x0170);
static_assert(offsetof(UAudioVectorscope, AudioBus) == 0x0310);
static_assert(offsetof(UAudioVectorscope, PanelLayoutType) == 0x032C);
static_assert(offsetof(FAudioMeterDefaultColorStyle, MeterBackgroundColor) == 0x0008);
static_assert(offsetof(FAudioMeterDefaultColorStyle, MeterValueColor) == 0x0018);
static_assert(offsetof(FAudioMeterDefaultColorStyle, MeterPeakColor) == 0x0028);
static_assert(offsetof(FAudioMeterDefaultColorStyle, MeterClippingColor) == 0x0038);
static_assert(offsetof(FAudioMeterDefaultColorStyle, MeterScaleColor) == 0x0048);
static_assert(offsetof(FAudioMeterDefaultColorStyle, MeterScaleLabelColor) == 0x0058);
static_assert(offsetof(FAudioSpectrumPlotStyle, BackgroundColor) == 0x0008);
static_assert(offsetof(FAudioSpectrumPlotStyle, GridColor) == 0x001C);
static_assert(offsetof(FAudioSpectrumPlotStyle, AxisLabelColor) == 0x0030);
static_assert(offsetof(FAudioSpectrumPlotStyle, AxisLabelFont) == 0x0048);
static_assert(offsetof(FAudioSpectrumPlotStyle, SpectrumColor) == 0x00A8);
static_assert(offsetof(FAudioSpectrumPlotStyle, CrosshairColor) == 0x00BC);
static_assert(offsetof(FAudioSpectrumPlotStyle, CrosshairLabelFont) == 0x00D0);
static_assert(offsetof(FAudioSliderStyle, SliderStyle) == 0x0010);
static_assert(offsetof(FAudioSliderStyle, TextBoxStyle) == 0x0450);
static_assert(offsetof(FAudioSliderStyle, WidgetBackgroundImage) == 0x0530);
static_assert(offsetof(FAudioSliderStyle, SliderBackgroundColor) == 0x05E0);
static_assert(offsetof(FAudioSliderStyle, SliderBackgroundSize) == 0x05F8);
static_assert(offsetof(FAudioSliderStyle, SliderBarColor) == 0x060C);
static_assert(offsetof(FAudioSliderStyle, SliderThumbColor) == 0x0620);
static_assert(offsetof(FAudioSliderStyle, WidgetBackgroundColor) == 0x0634);
static_assert(offsetof(FAudioRadialSliderStyle, TextBoxStyle) == 0x0010);
static_assert(offsetof(FAudioRadialSliderStyle, CenterBackgroundColor) == 0x00F0);
static_assert(offsetof(FAudioRadialSliderStyle, SliderBarColor) == 0x0104);
static_assert(offsetof(FAudioRadialSliderStyle, SliderProgressColor) == 0x0118);
static_assert(offsetof(FPlayheadOverlayStyle, PlayheadColor) == 0x0008);
