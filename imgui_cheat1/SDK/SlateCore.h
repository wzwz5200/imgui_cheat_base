
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject

#pragma pack(push, 0x1)

/// Enum /Script/SlateCore.EFontRasterizationMode
/// Size: 0x01 (1 bytes)
enum class EFontRasterizationMode : uint8_t
{
	EFontRasterizationMode__Bitmap                                                   = 0,
	EFontRasterizationMode__Msdf                                                     = 1,
	EFontRasterizationMode__Sdf                                                      = 2,
	EFontRasterizationMode__SdfApproximation                                         = 3
};

/// Enum /Script/SlateCore.EUINavigationRule
/// Size: 0x01 (1 bytes)
enum class EUINavigationRule : uint8_t
{
	EUINavigationRule__Escape                                                        = 0,
	EUINavigationRule__Explicit                                                      = 1,
	EUINavigationRule__Wrap                                                          = 2,
	EUINavigationRule__Stop                                                          = 3,
	EUINavigationRule__Custom                                                        = 4,
	EUINavigationRule__CustomBoundary                                                = 5,
	EUINavigationRule__Invalid                                                       = 6
};

/// Enum /Script/SlateCore.EColorVisionDeficiency
/// Size: 0x01 (1 bytes)
enum class EColorVisionDeficiency : uint8_t
{
	EColorVisionDeficiency__NormalVision                                             = 0,
	EColorVisionDeficiency__Deuteranope                                              = 1,
	EColorVisionDeficiency__Protanope                                                = 2,
	EColorVisionDeficiency__Tritanope                                                = 3
};

/// Enum /Script/SlateCore.EButtonClickMethod
/// Size: 0x01 (1 bytes)
enum class EButtonClickMethod : uint8_t
{
	EButtonClickMethod__DownAndUp                                                    = 0,
	EButtonClickMethod__MouseDown                                                    = 1,
	EButtonClickMethod__MouseUp                                                      = 2,
	EButtonClickMethod__PreciseClick                                                 = 3
};

/// Enum /Script/SlateCore.EButtonTouchMethod
/// Size: 0x01 (1 bytes)
enum class EButtonTouchMethod : uint8_t
{
	EButtonTouchMethod__DownAndUp                                                    = 0,
	EButtonTouchMethod__Down                                                         = 1,
	EButtonTouchMethod__PreciseTap                                                   = 2
};

/// Enum /Script/SlateCore.EButtonPressMethod
/// Size: 0x01 (1 bytes)
enum class EButtonPressMethod : uint8_t
{
	EButtonPressMethod__DownAndUp                                                    = 0,
	EButtonPressMethod__ButtonPress                                                  = 1,
	EButtonPressMethod__ButtonRelease                                                = 2
};

/// Enum /Script/SlateCore.EUINavigation
/// Size: 0x01 (1 bytes)
enum class EUINavigation : uint8_t
{
	EUINavigation__Left                                                              = 0,
	EUINavigation__Right                                                             = 1,
	EUINavigation__Up                                                                = 2,
	EUINavigation__Down                                                              = 3,
	EUINavigation__Next                                                              = 4,
	EUINavigation__Previous                                                          = 5,
	EUINavigation__Num                                                               = 6,
	EUINavigation__Invalid                                                           = 7
};

/// Enum /Script/SlateCore.EUINavigationAction
/// Size: 0x01 (1 bytes)
enum class EUINavigationAction : uint8_t
{
	EUINavigationAction__Accept                                                      = 0,
	EUINavigationAction__Back                                                        = 1,
	EUINavigationAction__Num                                                         = 2,
	EUINavigationAction__Invalid                                                     = 3
};

/// Enum /Script/SlateCore.ENavigationSource
/// Size: 0x01 (1 bytes)
enum class ENavigationSource : uint8_t
{
	ENavigationSource__FocusedWidget                                                 = 0,
	ENavigationSource__WidgetUnderCursor                                             = 1
};

/// Enum /Script/SlateCore.ENavigationGenesis
/// Size: 0x01 (1 bytes)
enum class ENavigationGenesis : uint8_t
{
	ENavigationGenesis__Keyboard                                                     = 0,
	ENavigationGenesis__Controller                                                   = 1,
	ENavigationGenesis__User                                                         = 2
};

/// Enum /Script/SlateCore.EHorizontalAlignment
/// Size: 0x01 (1 bytes)
enum class EHorizontalAlignment : uint8_t
{
	HAlign_Fill                                                                      = 0,
	HAlign_Left                                                                      = 1,
	HAlign_Center                                                                    = 2,
	HAlign_Right                                                                     = 3
};

/// Enum /Script/SlateCore.EVerticalAlignment
/// Size: 0x01 (1 bytes)
enum class EVerticalAlignment : uint8_t
{
	VAlign_Fill                                                                      = 0,
	VAlign_Top                                                                       = 1,
	VAlign_Center                                                                    = 2,
	VAlign_Bottom                                                                    = 3
};

/// Enum /Script/SlateCore.EMenuPlacement
/// Size: 0x01 (1 bytes)
enum class EMenuPlacement : uint8_t
{
	MenuPlacement_BelowAnchor                                                        = 0,
	MenuPlacement_CenteredBelowAnchor                                                = 1,
	MenuPlacement_BelowRightAnchor                                                   = 2,
	MenuPlacement_ComboBox                                                           = 3,
	MenuPlacement_ComboBoxRight                                                      = 4,
	MenuPlacement_MenuRight                                                          = 5,
	MenuPlacement_AboveAnchor                                                        = 6,
	MenuPlacement_CenteredAboveAnchor                                                = 7,
	MenuPlacement_AboveRightAnchor                                                   = 8,
	MenuPlacement_MenuLeft                                                           = 9,
	MenuPlacement_Center                                                             = 10,
	MenuPlacement_RightLeftCenter                                                    = 11,
	MenuPlacement_MatchBottomLeft                                                    = 12
};

/// Enum /Script/SlateCore.EOrientation
/// Size: 0x01 (1 bytes)
enum class EOrientation : uint8_t
{
	Orient_Horizontal                                                                = 0,
	Orient_Vertical                                                                  = 1
};

/// Enum /Script/SlateCore.EScrollDirection
/// Size: 0x01 (1 bytes)
enum class EScrollDirection : uint8_t
{
	Scroll_Down                                                                      = 0,
	Scroll_Up                                                                        = 1
};

/// Enum /Script/SlateCore.ETextCommit
/// Size: 0x01 (1 bytes)
enum class ETextCommit : uint8_t
{
	ETextCommit__Default                                                             = 0,
	ETextCommit__OnEnter                                                             = 1,
	ETextCommit__OnUserMovedFocus                                                    = 2,
	ETextCommit__OnCleared                                                           = 3
};

/// Enum /Script/SlateCore.ESelectInfo
/// Size: 0x01 (1 bytes)
enum class ESelectInfo : uint8_t
{
	ESelectInfo__OnKeyPress                                                          = 0,
	ESelectInfo__OnNavigation                                                        = 1,
	ESelectInfo__OnMouseClick                                                        = 2,
	ESelectInfo__Direct                                                              = 3
};

/// Enum /Script/SlateCore.ESlatePostRT
/// Size: 0x01 (1 bytes)
enum class ESlatePostRT : uint8_t
{
	ESlatePostRT__None                                                               = 0,
	ESlatePostRT__ESlatePostRT                                                       = 1,
	ESlatePostRT__ESlatePostRT3                                                      = 2,
	ESlatePostRT__ESlatePostRT4                                                      = 4,
	ESlatePostRT__ESlatePostRT5                                                      = 8,
	ESlatePostRT__ESlatePostRT6                                                      = 16,
	ESlatePostRT__All                                                                = 31,
	ESlatePostRT__Num                                                                = 5
};

/// Enum /Script/SlateCore.EWidgetPixelSnapping
/// Size: 0x01 (1 bytes)
enum class EWidgetPixelSnapping : uint8_t
{
	EWidgetPixelSnapping__Inherit                                                    = 0,
	EWidgetPixelSnapping__Disabled                                                   = 1,
	EWidgetPixelSnapping__SnapToPixel                                                = 2
};

/// Enum /Script/SlateCore.ESlateDebuggingInputEvent
/// Size: 0x01 (1 bytes)
enum class ESlateDebuggingInputEvent : uint8_t
{
	ESlateDebuggingInputEvent__MouseMove                                             = 0,
	ESlateDebuggingInputEvent__MouseEnter                                            = 1,
	ESlateDebuggingInputEvent__MouseLeave                                            = 2,
	ESlateDebuggingInputEvent__PreviewMouseButtonDown                                = 3,
	ESlateDebuggingInputEvent__MouseButtonDown                                       = 4,
	ESlateDebuggingInputEvent__MouseButtonUp                                         = 5,
	ESlateDebuggingInputEvent__MouseButtonDoubleClick                                = 6,
	ESlateDebuggingInputEvent__MouseWheel                                            = 7,
	ESlateDebuggingInputEvent__TouchStart                                            = 8,
	ESlateDebuggingInputEvent__TouchEnd                                              = 9,
	ESlateDebuggingInputEvent__TouchForceChanged                                     = 10,
	ESlateDebuggingInputEvent__TouchFirstMove                                        = 11,
	ESlateDebuggingInputEvent__TouchMoved                                            = 12,
	ESlateDebuggingInputEvent__DragDetected                                          = 13,
	ESlateDebuggingInputEvent__DragEnter                                             = 14,
	ESlateDebuggingInputEvent__DragLeave                                             = 15,
	ESlateDebuggingInputEvent__DragOver                                              = 16,
	ESlateDebuggingInputEvent__DragDrop                                              = 17,
	ESlateDebuggingInputEvent__DropMessage                                           = 18,
	ESlateDebuggingInputEvent__PreviewKeyDown                                        = 19,
	ESlateDebuggingInputEvent__KeyDown                                               = 20,
	ESlateDebuggingInputEvent__KeyUp                                                 = 21,
	ESlateDebuggingInputEvent__KeyChar                                               = 22,
	ESlateDebuggingInputEvent__AnalogInput                                           = 23,
	ESlateDebuggingInputEvent__TouchGesture                                          = 24,
	ESlateDebuggingInputEvent__MotionDetected                                        = 25
};

/// Enum /Script/SlateCore.ESlateDebuggingStateChangeEvent
/// Size: 0x01 (1 bytes)
enum class ESlateDebuggingStateChangeEvent : uint8_t
{
	ESlateDebuggingStateChangeEvent__MouseCaptureGained                              = 0,
	ESlateDebuggingStateChangeEvent__MouseCaptureLost                                = 1
};

/// Enum /Script/SlateCore.ESlateDebuggingNavigationMethod
/// Size: 0x01 (1 bytes)
enum class ESlateDebuggingNavigationMethod : uint8_t
{
	ESlateDebuggingNavigationMethod__Unknown                                         = 0,
	ESlateDebuggingNavigationMethod__Explicit                                        = 1,
	ESlateDebuggingNavigationMethod__CustomDelegateBound                             = 2,
	ESlateDebuggingNavigationMethod__CustomDelegateUnbound                           = 3,
	ESlateDebuggingNavigationMethod__NextOrPrevious                                  = 4,
	ESlateDebuggingNavigationMethod__HitTestGrid                                     = 5
};

/// Enum /Script/SlateCore.ESlateDebuggingFocusEvent
/// Size: 0x01 (1 bytes)
enum class ESlateDebuggingFocusEvent : uint8_t
{
	ESlateDebuggingFocusEvent__FocusChanging                                         = 0,
	ESlateDebuggingFocusEvent__FocusLost                                             = 1,
	ESlateDebuggingFocusEvent__FocusReceived                                         = 2
};

/// Enum /Script/SlateCore.EFontHinting
/// Size: 0x01 (1 bytes)
enum class EFontHinting : uint8_t
{
	EFontHinting__Default                                                            = 0,
	EFontHinting__Auto                                                               = 1,
	EFontHinting__AutoLight                                                          = 2,
	EFontHinting__Monochrome                                                         = 3,
	EFontHinting__None                                                               = 4
};

/// Enum /Script/SlateCore.EFontLoadingPolicy
/// Size: 0x01 (1 bytes)
enum class EFontLoadingPolicy : uint8_t
{
	EFontLoadingPolicy__LazyLoad                                                     = 0,
	EFontLoadingPolicy__Stream                                                       = 1,
	EFontLoadingPolicy__Inline                                                       = 2
};

/// Enum /Script/SlateCore.EFontLayoutMethod
/// Size: 0x01 (1 bytes)
enum class EFontLayoutMethod : uint8_t
{
	EFontLayoutMethod__Metrics                                                       = 0,
	EFontLayoutMethod__BoundingBox                                                   = 1
};

/// Enum /Script/SlateCore.ETextShapingMethod
/// Size: 0x01 (1 bytes)
enum class ETextShapingMethod : uint8_t
{
	ETextShapingMethod__Auto                                                         = 0,
	ETextShapingMethod__KerningOnly                                                  = 1,
	ETextShapingMethod__FullShaping                                                  = 2
};

/// Enum /Script/SlateCore.EFocusCause
/// Size: 0x01 (1 bytes)
enum class EFocusCause : uint8_t
{
	EFocusCause__Mouse                                                               = 0,
	EFocusCause__Navigation                                                          = 1,
	EFocusCause__SetDirectly                                                         = 2,
	EFocusCause__Cleared                                                             = 3,
	EFocusCause__OtherWidgetLostFocus                                                = 4,
	EFocusCause__WindowActivate                                                      = 5
};

/// Enum /Script/SlateCore.EWidgetClipping
/// Size: 0x01 (1 bytes)
enum class EWidgetClipping : uint8_t
{
	EWidgetClipping__Inherit                                                         = 0,
	EWidgetClipping__ClipToBounds                                                    = 1,
	EWidgetClipping__ClipToBoundsWithoutIntersecting                                 = 2,
	EWidgetClipping__ClipToBoundsAlways                                              = 3,
	EWidgetClipping__OnDemand                                                        = 4
};

/// Enum /Script/SlateCore.EFlowDirectionPreference
/// Size: 0x01 (1 bytes)
enum class EFlowDirectionPreference : uint8_t
{
	EFlowDirectionPreference__Inherit                                                = 0,
	EFlowDirectionPreference__Culture                                                = 1,
	EFlowDirectionPreference__LeftToRight                                            = 2,
	EFlowDirectionPreference__RightToLeft                                            = 3
};

/// Enum /Script/SlateCore.ESlateBrushDrawType
/// Size: 0x01 (1 bytes)
enum class ESlateBrushDrawType : uint8_t
{
	ESlateBrushDrawType__NoDrawType                                                  = 0,
	ESlateBrushDrawType__Box                                                         = 1,
	ESlateBrushDrawType__Border                                                      = 2,
	ESlateBrushDrawType__Image                                                       = 3,
	ESlateBrushDrawType__RoundedBox                                                  = 4
};

/// Enum /Script/SlateCore.ESlateBrushTileType
/// Size: 0x01 (1 bytes)
enum class ESlateBrushTileType : uint8_t
{
	ESlateBrushTileType__NoTile                                                      = 0,
	ESlateBrushTileType__Horizontal                                                  = 1,
	ESlateBrushTileType__Vertical                                                    = 2,
	ESlateBrushTileType__Both                                                        = 3
};

/// Enum /Script/SlateCore.ESlateBrushMirrorType
/// Size: 0x01 (1 bytes)
enum class ESlateBrushMirrorType : uint8_t
{
	ESlateBrushMirrorType__NoMirror                                                  = 0,
	ESlateBrushMirrorType__Horizontal                                                = 1,
	ESlateBrushMirrorType__Vertical                                                  = 2,
	ESlateBrushMirrorType__Both                                                      = 3
};

/// Enum /Script/SlateCore.ESlateBrushImageType
/// Size: 0x01 (1 bytes)
enum class ESlateBrushImageType : uint8_t
{
	ESlateBrushImageType__NoImage                                                    = 0,
	ESlateBrushImageType__FullColor                                                  = 1,
	ESlateBrushImageType__Linear                                                     = 2,
	ESlateBrushImageType__Vector                                                     = 3
};

/// Enum /Script/SlateCore.ESlateBrushRoundingType
/// Size: 0x01 (1 bytes)
enum class ESlateBrushRoundingType : uint8_t
{
	ESlateBrushRoundingType__FixedRadius                                             = 0,
	ESlateBrushRoundingType__HalfHeightRadius                                        = 1
};

/// Enum /Script/SlateCore.ESlateColorStylingMode
/// Size: 0x01 (1 bytes)
enum class ESlateColorStylingMode : uint8_t
{
	ESlateColorStylingMode__UseColor_Specified                                       = 0,
	ESlateColorStylingMode__UseColor_ColorTable                                      = 1,
	ESlateColorStylingMode__UseColor_Foreground                                      = 2,
	ESlateColorStylingMode__UseColor_Foreground_Subdued                              = 3,
	ESlateColorStylingMode__UseColor_UseStyle                                        = 4
};

/// Enum /Script/SlateCore.EConsumeMouseWheel
/// Size: 0x01 (1 bytes)
enum class EConsumeMouseWheel : uint8_t
{
	EConsumeMouseWheel__WhenScrollingPossible                                        = 0,
	EConsumeMouseWheel__Always                                                       = 1,
	EConsumeMouseWheel__Never                                                        = 2
};

/// Enum /Script/SlateCore.ESlateParentWindowSearchMethod
/// Size: 0x01 (1 bytes)
enum class ESlateParentWindowSearchMethod : uint8_t
{
	ESlateParentWindowSearchMethod__ActiveWindow                                     = 0,
	ESlateParentWindowSearchMethod__MainWindow                                       = 1
};

/// Enum /Script/SlateCore.ESlateCheckBoxType
/// Size: 0x01 (1 bytes)
enum class ESlateCheckBoxType : uint8_t
{
	ESlateCheckBoxType__CheckBox                                                     = 0,
	ESlateCheckBoxType__ToggleButton                                                 = 1
};

/// Enum /Script/SlateCore.ECheckBoxState
/// Size: 0x01 (1 bytes)
enum class ECheckBoxState : uint8_t
{
	ECheckBoxState__Unchecked                                                        = 0,
	ECheckBoxState__Checked                                                          = 1,
	ECheckBoxState__Undetermined                                                     = 2
};

/// Enum /Script/SlateCore.ETextOverflowPolicy
/// Size: 0x01 (1 bytes)
enum class ETextOverflowPolicy : uint8_t
{
	ETextOverflowPolicy__Clip                                                        = 0,
	ETextOverflowPolicy__Ellipsis                                                    = 1,
	ETextOverflowPolicy__MultilineEllipsis                                           = 2,
	ETextOverflowPolicy__MiddleEllipsis                                              = 3
};

/// Enum /Script/SlateCore.ETextTransformPolicy
/// Size: 0x01 (1 bytes)
enum class ETextTransformPolicy : uint8_t
{
	ETextTransformPolicy__None                                                       = 0,
	ETextTransformPolicy__ToLower                                                    = 1,
	ETextTransformPolicy__ToUpper                                                    = 2
};

/// Enum /Script/SlateCore.EStyleColor
/// Size: 0x01 (1 bytes)
enum class EStyleColor : uint8_t
{
	EStyleColor__Black                                                               = 0,
	EStyleColor__Background                                                          = 1,
	EStyleColor__Title                                                               = 2,
	EStyleColor__WindowBorder                                                        = 3,
	EStyleColor__Foldout                                                             = 4,
	EStyleColor__Input                                                               = 5,
	EStyleColor__InputOutline                                                        = 6,
	EStyleColor__Recessed                                                            = 7,
	EStyleColor__Panel                                                               = 8,
	EStyleColor__Header                                                              = 9,
	EStyleColor__Dropdown                                                            = 10,
	EStyleColor__DropdownOutline                                                     = 11,
	EStyleColor__Hover                                                               = 12,
	EStyleColor__Hover2                                                              = 13,
	EStyleColor__White                                                               = 14,
	EStyleColor__White25                                                             = 15,
	EStyleColor__Highlight                                                           = 16,
	EStyleColor__Primary                                                             = 17,
	EStyleColor__PrimaryHover                                                        = 18,
	EStyleColor__PrimaryPress                                                        = 19,
	EStyleColor__Secondary                                                           = 20,
	EStyleColor__Foreground                                                          = 21,
	EStyleColor__ForegroundHover                                                     = 22,
	EStyleColor__ForegroundInverted                                                  = 23,
	EStyleColor__ForegroundHeader                                                    = 24,
	EStyleColor__Select                                                              = 25,
	EStyleColor__SelectInactive                                                      = 26,
	EStyleColor__SelectParent                                                        = 27,
	EStyleColor__SelectHover                                                         = 28,
	EStyleColor__Notifications                                                       = 29,
	EStyleColor__AccentBlue                                                          = 30,
	EStyleColor__AccentPurple                                                        = 31,
	EStyleColor__AccentPink                                                          = 32,
	EStyleColor__AccentRed                                                           = 33,
	EStyleColor__AccentOrange                                                        = 34,
	EStyleColor__AccentYellow                                                        = 35,
	EStyleColor__AccentGreen                                                         = 36,
	EStyleColor__AccentBrown                                                         = 37,
	EStyleColor__AccentBlack                                                         = 38,
	EStyleColor__AccentGray                                                          = 39,
	EStyleColor__AccentWhite                                                         = 40,
	EStyleColor__AccentFolder                                                        = 41,
	EStyleColor__Warning                                                             = 42,
	EStyleColor__Error                                                               = 43,
	EStyleColor__Success                                                             = 44,
	EStyleColor__User1                                                               = 45,
	EStyleColor__User2                                                               = 46,
	EStyleColor__User3                                                               = 47,
	EStyleColor__User4                                                               = 48,
	EStyleColor__User5                                                               = 49,
	EStyleColor__User6                                                               = 50,
	EStyleColor__User7                                                               = 51,
	EStyleColor__User8                                                               = 52,
	EStyleColor__User9                                                               = 53,
	EStyleColor__User10                                                              = 54,
	EStyleColor__User11                                                              = 55,
	EStyleColor__User12                                                              = 56,
	EStyleColor__User13                                                              = 57,
	EStyleColor__User14                                                              = 58,
	EStyleColor__User15                                                              = 59,
	EStyleColor__User16                                                              = 60
};

/// Class /Script/SlateCore.SlateWidgetStyleAsset
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class USlateWidgetStyleAsset : public UObject
{ 
public:
	class USlateWidgetStyleContainerBase*              CustomStyle;                                                // 0x0028   (0x0008)  
};

/// Class /Script/SlateCore.FontBulkData
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
class UFontBulkData : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x50];                                      // 0x0028   (0x0050)  MISSED
};

/// Class /Script/SlateCore.FontFaceInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UFontFaceInterface : public UInterface
{ 
public:
};

/// Class /Script/SlateCore.FontProviderInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UFontProviderInterface : public UInterface
{ 
public:
};

/// Class /Script/SlateCore.SlateTypes
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USlateTypes : public UObject
{ 
public:
};

/// Class /Script/SlateCore.SlateWidgetStyleContainerBase
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class USlateWidgetStyleContainerBase : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/SlateCore.SlateWidgetStyleContainerInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USlateWidgetStyleContainerInterface : public UInterface
{ 
public:
};

/// Struct /Script/SlateCore.StyleColorList
/// Size: 0x07A0 (1952 bytes) (0x000000 - 0x0007A0) align 8 MaxSize: 0x07A0
struct FStyleColorList
{ 
	FLinearColor                                       StyleColors[61];                                            // 0x0000   (0x03D0)  
	unsigned char                                      UnknownData00_7[0x3D0];                                     // 0x03D0   (0x03D0)  MISSED
};

/// Class /Script/SlateCore.SlateThemeManager
/// Size: 0x07D8 (2008 bytes) (0x000028 - 0x0007D8) align 8 MaxSize: 0x07D8
class USlateThemeManager : public UObject
{ 
public:
	FGuid                                              CurrentThemeId;                                             // 0x0028   (0x0010)  
	FStyleColorList                                    ActiveColors;                                               // 0x0038   (0x07A0)  
};

/// Struct /Script/SlateCore.Geometry
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 4 MaxSize: 0x0038
struct FGeometry
{ 
	unsigned char                                      UnknownData00_2[0x38];                                      // 0x0000   (0x0038)  MISSED
};

/// Struct /Script/SlateCore.SlateColor
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FSlateColor
{ 
	FLinearColor                                       SpecifiedColor;                                             // 0x0000   (0x0010)  
	ESlateColorStylingMode                             ColorUseRule;                                               // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0011   (0x0003)  MISSED
};

/// Struct /Script/SlateCore.DeprecateSlateVector2D
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 4 MaxSize: 0x0008
struct FDeprecateSlateVector2D : FVector2f
{ 
};

/// Struct /Script/SlateCore.Margin
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FMargin
{ 
	float                                              Left;                                                       // 0x0000   (0x0004)  
	float                                              Top;                                                        // 0x0004   (0x0004)  
	float                                              Right;                                                      // 0x0008   (0x0004)  
	float                                              Bottom;                                                     // 0x000C   (0x0004)  
};

/// Struct /Script/SlateCore.SlateBrushOutlineSettings
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 16 MaxSize: 0x0040
struct FSlateBrushOutlineSettings
{ 
	FVector4                                           CornerRadii;                                                // 0x0000   (0x0020)  
	FSlateColor                                        Color;                                                      // 0x0020   (0x0014)  
	float                                              Width;                                                      // 0x0034   (0x0004)  
	TEnumAsByte<ESlateBrushRoundingType>               RoundingType;                                               // 0x0038   (0x0001)  
	bool                                               bUseBrushTransparency;                                      // 0x0039   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x003A   (0x0006)  MISSED
};

/// Struct /Script/SlateCore.SlateBrush
/// Size: 0x00B0 (176 bytes) (0x000000 - 0x0000B0) align 16 MaxSize: 0x00B0
struct FSlateBrush
{ 
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0000   (0x0008)  MISSED
	FSlateColor                                        TintColor;                                                  // 0x0008   (0x0014)  
	TEnumAsByte<ESlateBrushDrawType>                   DrawAs;                                                     // 0x001C   (0x0001)  
	TEnumAsByte<ESlateBrushTileType>                   Tiling;                                                     // 0x001D   (0x0001)  
	TEnumAsByte<ESlateBrushMirrorType>                 Mirroring;                                                  // 0x001E   (0x0001)  
	TEnumAsByte<ESlateBrushImageType>                  ImageType;                                                  // 0x001F   (0x0001)  
	FDeprecateSlateVector2D                            ImageSize;                                                  // 0x0020   (0x0008)  
	FMargin                                            Margin;                                                     // 0x0028   (0x0010)  
	class UObject*                                     ResourceObject;                                             // 0x0038   (0x0008)  
	FSlateBrushOutlineSettings                         OutlineSettings;                                            // 0x0040   (0x0040)  
	FBox2f                                             UVRegion;                                                   // 0x0080   (0x0014)  
	bool                                               bIsDynamicallyLoaded : 1;                                   // 0x0094:0 (0x0001)  
	bool                                               bHasUObject : 1;                                            // 0x0094:1 (0x0001)  
	unsigned char                                      UnknownData01_5[0x13];                                      // 0x0095   (0x0013)  MISSED
	FName                                              ResourceName;                                               // 0x00A8   (0x0008)  
};

/// Struct /Script/SlateCore.InputEvent
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FInputEvent
{ 
	unsigned char                                      UnknownData00_2[0x20];                                      // 0x0000   (0x0020)  MISSED
};

/// Struct /Script/SlateCore.PointerEvent
/// Size: 0x0078 (120 bytes) (0x000020 - 0x000078) align 8 MaxSize: 0x0078
struct FPointerEvent : FInputEvent
{ 
	unsigned char                                      UnknownData00_1[0x58];                                      // 0x0020   (0x0058)  MISSED
};

/// Struct /Script/SlateCore.SlateWidgetStyle
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/SlateCore.ScrollBarStyle
/// Size: 0x0650 (1616 bytes) (0x000008 - 0x000650) align 16 MaxSize: 0x0650
struct FScrollBarStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        HorizontalBackgroundImage;                                  // 0x0010   (0x00B0)  
	FSlateBrush                                        VerticalBackgroundImage;                                    // 0x00C0   (0x00B0)  
	FSlateBrush                                        VerticalTopSlotImage;                                       // 0x0170   (0x00B0)  
	FSlateBrush                                        HorizontalTopSlotImage;                                     // 0x0220   (0x00B0)  
	FSlateBrush                                        VerticalBottomSlotImage;                                    // 0x02D0   (0x00B0)  
	FSlateBrush                                        HorizontalBottomSlotImage;                                  // 0x0380   (0x00B0)  
	FSlateBrush                                        NormalThumbImage;                                           // 0x0430   (0x00B0)  
	FSlateBrush                                        HoveredThumbImage;                                          // 0x04E0   (0x00B0)  
	FSlateBrush                                        DraggedThumbImage;                                          // 0x0590   (0x00B0)  
	float                                              Thickness;                                                  // 0x0640   (0x0004)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x0644   (0x000C)  MISSED
};

/// Struct /Script/SlateCore.TableRowStyle
/// Size: 0x0B50 (2896 bytes) (0x000008 - 0x000B50) align 16 MaxSize: 0x0B50
struct FTableRowStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        SelectorFocusedBrush;                                       // 0x0010   (0x00B0)  
	FSlateBrush                                        ActiveHoveredBrush;                                         // 0x00C0   (0x00B0)  
	FSlateBrush                                        ActiveBrush;                                                // 0x0170   (0x00B0)  
	FSlateBrush                                        InactiveHoveredBrush;                                       // 0x0220   (0x00B0)  
	FSlateBrush                                        InactiveBrush;                                              // 0x02D0   (0x00B0)  
	bool                                               bUseParentRowBrush;                                         // 0x0380   (0x0001)  
	unsigned char                                      UnknownData01_6[0xF];                                       // 0x0381   (0x000F)  MISSED
	FSlateBrush                                        ParentRowBackgroundBrush;                                   // 0x0390   (0x00B0)  
	FSlateBrush                                        ParentRowBackgroundHoveredBrush;                            // 0x0440   (0x00B0)  
	FSlateBrush                                        EvenRowBackgroundHoveredBrush;                              // 0x04F0   (0x00B0)  
	FSlateBrush                                        EvenRowBackgroundBrush;                                     // 0x05A0   (0x00B0)  
	FSlateBrush                                        OddRowBackgroundHoveredBrush;                               // 0x0650   (0x00B0)  
	FSlateBrush                                        OddRowBackgroundBrush;                                      // 0x0700   (0x00B0)  
	FSlateColor                                        TextColor;                                                  // 0x07B0   (0x0014)  
	FSlateColor                                        SelectedTextColor;                                          // 0x07C4   (0x0014)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x07D8   (0x0008)  MISSED
	FSlateBrush                                        DropIndicator_Above;                                        // 0x07E0   (0x00B0)  
	FSlateBrush                                        DropIndicator_Onto;                                         // 0x0890   (0x00B0)  
	FSlateBrush                                        DropIndicator_Below;                                        // 0x0940   (0x00B0)  
	FSlateBrush                                        ActiveHighlightedBrush;                                     // 0x09F0   (0x00B0)  
	FSlateBrush                                        InactiveHighlightedBrush;                                   // 0x0AA0   (0x00B0)  
};

/// Struct /Script/SlateCore.SlateSound
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FSlateSound
{ 
	class UObject*                                     ResourceObject;                                             // 0x0000   (0x0008)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x0008   (0x0010)  MISSED
};

/// Struct /Script/SlateCore.ButtonStyle
/// Size: 0x0370 (880 bytes) (0x000008 - 0x000370) align 16 MaxSize: 0x0370
struct FButtonStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        Normal;                                                     // 0x0010   (0x00B0)  
	FSlateBrush                                        Hovered;                                                    // 0x00C0   (0x00B0)  
	FSlateBrush                                        Pressed;                                                    // 0x0170   (0x00B0)  
	FSlateBrush                                        Disabled;                                                   // 0x0220   (0x00B0)  
	FSlateColor                                        NormalForeground;                                           // 0x02D0   (0x0014)  
	FSlateColor                                        HoveredForeground;                                          // 0x02E4   (0x0014)  
	FSlateColor                                        PressedForeground;                                          // 0x02F8   (0x0014)  
	FSlateColor                                        DisabledForeground;                                         // 0x030C   (0x0014)  
	FMargin                                            NormalPadding;                                              // 0x0320   (0x0010)  
	FMargin                                            PressedPadding;                                             // 0x0330   (0x0010)  
	FSlateSound                                        PressedSlateSound;                                          // 0x0340   (0x0018)  
	FSlateSound                                        HoveredSlateSound;                                          // 0x0358   (0x0018)  
};

/// Struct /Script/SlateCore.ComboButtonStyle
/// Size: 0x0540 (1344 bytes) (0x000008 - 0x000540) align 16 MaxSize: 0x0540
struct FComboButtonStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FButtonStyle                                       ButtonStyle;                                                // 0x0010   (0x0370)  
	FSlateBrush                                        DownArrowImage;                                             // 0x0380   (0x00B0)  
	FDeprecateSlateVector2D                            ShadowOffset;                                               // 0x0430   (0x0008)  
	FLinearColor                                       ShadowColorAndOpacity;                                      // 0x0438   (0x0010)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x0448   (0x0008)  MISSED
	FSlateBrush                                        MenuBorderBrush;                                            // 0x0450   (0x00B0)  
	FMargin                                            MenuBorderPadding;                                          // 0x0500   (0x0010)  
	FMargin                                            ContentPadding;                                             // 0x0510   (0x0010)  
	FMargin                                            DownArrowPadding;                                           // 0x0520   (0x0010)  
	TEnumAsByte<EVerticalAlignment>                    DownArrowAlign;                                             // 0x0530   (0x0001)  
	unsigned char                                      UnknownData02_7[0xF];                                       // 0x0531   (0x000F)  MISSED
};

/// Struct /Script/SlateCore.ComboBoxStyle
/// Size: 0x05A0 (1440 bytes) (0x000008 - 0x0005A0) align 16 MaxSize: 0x05A0
struct FComboBoxStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FComboButtonStyle                                  ComboButtonStyle;                                           // 0x0010   (0x0540)  
	FSlateSound                                        PressedSlateSound;                                          // 0x0550   (0x0018)  
	FSlateSound                                        SelectionChangeSlateSound;                                  // 0x0568   (0x0018)  
	FMargin                                            ContentPadding;                                             // 0x0580   (0x0010)  
	FMargin                                            MenuRowPadding;                                             // 0x0590   (0x0010)  
};

/// Struct /Script/SlateCore.FontOutlineSettings
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FFontOutlineSettings
{ 
	int32_t                                            OutlineSize;                                                // 0x0000   (0x0004)  
	bool                                               bMiteredCorners;                                            // 0x0004   (0x0001)  
	bool                                               bSeparateFillAlpha;                                         // 0x0005   (0x0001)  
	bool                                               bApplyOutlineToDropShadows;                                 // 0x0006   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x0007   (0x0001)  MISSED
	class UObject*                                     OutlineMaterial;                                            // 0x0008   (0x0008)  
	FLinearColor                                       OutlineColor;                                               // 0x0010   (0x0010)  
};

/// Struct /Script/SlateCore.SlateFontInfo
/// Size: 0x0060 (96 bytes) (0x000000 - 0x000060) align 8 MaxSize: 0x0060
struct FSlateFontInfo
{ 
	class UObject*                                     FontObject;                                                 // 0x0000   (0x0008)  
	class UObject*                                     FontMaterial;                                               // 0x0008   (0x0008)  
	FFontOutlineSettings                               OutlineSettings;                                            // 0x0010   (0x0020)  
	unsigned char                                      UnknownData00_6[0x10];                                      // 0x0030   (0x0010)  MISSED
	FName                                              TypefaceFontName;                                           // 0x0040   (0x0008)  
	float                                              Size;                                                       // 0x0048   (0x0004)  
	int32_t                                            LetterSpacing;                                              // 0x004C   (0x0004)  
	float                                              SkewAmount;                                                 // 0x0050   (0x0004)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x0054   (0x0001)  MISSED
	bool                                               bForceMonospaced;                                           // 0x0055   (0x0001)  
	bool                                               bMaterialIsStencil;                                         // 0x0056   (0x0001)  
	unsigned char                                      UnknownData02_6[0x1];                                       // 0x0057   (0x0001)  MISSED
	float                                              MonospacedWidth;                                            // 0x0058   (0x0004)  
	unsigned char                                      UnknownData03_7[0x4];                                       // 0x005C   (0x0004)  MISSED
};

/// Struct /Script/SlateCore.EditableTextStyle
/// Size: 0x0290 (656 bytes) (0x000008 - 0x000290) align 16 MaxSize: 0x0290
struct FEditableTextStyle : FSlateWidgetStyle
{ 
	FSlateFontInfo                                     Font;                                                       // 0x0008   (0x0060)  
	FSlateColor                                        ColorAndOpacity;                                            // 0x0068   (0x0014)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x007C   (0x0004)  MISSED
	FSlateBrush                                        BackgroundImageSelected;                                    // 0x0080   (0x00B0)  
	FSlateBrush                                        BackgroundImageComposing;                                   // 0x0130   (0x00B0)  
	FSlateBrush                                        CaretImage;                                                 // 0x01E0   (0x00B0)  
};

/// Struct /Script/SlateCore.TextBlockStyle
/// Size: 0x02E0 (736 bytes) (0x000008 - 0x0002E0) align 16 MaxSize: 0x02E0
struct FTextBlockStyle : FSlateWidgetStyle
{ 
	FSlateFontInfo                                     Font;                                                       // 0x0008   (0x0060)  
	FSlateColor                                        ColorAndOpacity;                                            // 0x0068   (0x0014)  
	FDeprecateSlateVector2D                            ShadowOffset;                                               // 0x007C   (0x0008)  
	FLinearColor                                       ShadowColorAndOpacity;                                      // 0x0084   (0x0010)  
	FSlateColor                                        SelectedBackgroundColor;                                    // 0x0094   (0x0014)  
	FSlateColor                                        HighlightColor;                                             // 0x00A8   (0x0014)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x00BC   (0x0004)  MISSED
	FSlateBrush                                        HighlightShape;                                             // 0x00C0   (0x00B0)  
	FSlateBrush                                        StrikeBrush;                                                // 0x0170   (0x00B0)  
	FSlateBrush                                        UnderlineBrush;                                             // 0x0220   (0x00B0)  
	ETextTransformPolicy                               TransformPolicy;                                            // 0x02D0   (0x0001)  
	ETextOverflowPolicy                                OverflowPolicy;                                             // 0x02D1   (0x0001)  
	unsigned char                                      UnknownData01_7[0xE];                                       // 0x02D2   (0x000E)  MISSED
};

/// Struct /Script/SlateCore.EditableTextBoxStyle
/// Size: 0x0C80 (3200 bytes) (0x000008 - 0x000C80) align 16 MaxSize: 0x0C80
struct FEditableTextBoxStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        BackgroundImageNormal;                                      // 0x0010   (0x00B0)  
	FSlateBrush                                        BackgroundImageHovered;                                     // 0x00C0   (0x00B0)  
	FSlateBrush                                        BackgroundImageFocused;                                     // 0x0170   (0x00B0)  
	FSlateBrush                                        BackgroundImageReadOnly;                                    // 0x0220   (0x00B0)  
	FMargin                                            Padding;                                                    // 0x02D0   (0x0010)  
	FTextBlockStyle                                    TextStyle;                                                  // 0x02E0   (0x02E0)  
	FSlateColor                                        ForegroundColor;                                            // 0x05C0   (0x0014)  
	FSlateColor                                        BackgroundColor;                                            // 0x05D4   (0x0014)  
	FSlateColor                                        ReadOnlyForegroundColor;                                    // 0x05E8   (0x0014)  
	FSlateColor                                        FocusedForegroundColor;                                     // 0x05FC   (0x0014)  
	FMargin                                            HScrollBarPadding;                                          // 0x0610   (0x0010)  
	FMargin                                            VScrollBarPadding;                                          // 0x0620   (0x0010)  
	FScrollBarStyle                                    ScrollBarStyle;                                             // 0x0630   (0x0650)  
};

/// Struct /Script/SlateCore.SpinBoxStyle
/// Size: 0x0520 (1312 bytes) (0x000008 - 0x000520) align 16 MaxSize: 0x0520
struct FSpinBoxStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        BackgroundBrush;                                            // 0x0010   (0x00B0)  
	FSlateBrush                                        ActiveBackgroundBrush;                                      // 0x00C0   (0x00B0)  
	FSlateBrush                                        HoveredBackgroundBrush;                                     // 0x0170   (0x00B0)  
	FSlateBrush                                        ActiveFillBrush;                                            // 0x0220   (0x00B0)  
	FSlateBrush                                        HoveredFillBrush;                                           // 0x02D0   (0x00B0)  
	FSlateBrush                                        InactiveFillBrush;                                          // 0x0380   (0x00B0)  
	FSlateBrush                                        ArrowsImage;                                                // 0x0430   (0x00B0)  
	FSlateColor                                        ForegroundColor;                                            // 0x04E0   (0x0014)  
	FMargin                                            TextPadding;                                                // 0x04F4   (0x0010)  
	FMargin                                            InsetPadding;                                               // 0x0504   (0x0010)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x0514   (0x000C)  MISSED
};

/// Struct /Script/SlateCore.CharacterEvent
/// Size: 0x0028 (40 bytes) (0x000020 - 0x000028) align 8 MaxSize: 0x0028
struct FCharacterEvent : FInputEvent
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0020   (0x0008)  MISSED
};

/// Struct /Script/SlateCore.KeyEvent
/// Size: 0x0040 (64 bytes) (0x000020 - 0x000040) align 8 MaxSize: 0x0040
struct FKeyEvent : FInputEvent
{ 
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0020   (0x0020)  MISSED
};

/// Struct /Script/SlateCore.NavigationEvent
/// Size: 0x0028 (40 bytes) (0x000020 - 0x000028) align 8 MaxSize: 0x0028
struct FNavigationEvent : FInputEvent
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0020   (0x0008)  MISSED
};

/// Struct /Script/SlateCore.AnalogInputEvent
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
struct FAnalogInputEvent : FKeyEvent
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0040   (0x0008)  MISSED
};

/// Struct /Script/SlateCore.FocusEvent
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FFocusEvent
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/SlateCore.MotionEvent
/// Size: 0x0080 (128 bytes) (0x000020 - 0x000080) align 8 MaxSize: 0x0080
struct FMotionEvent : FInputEvent
{ 
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x0020   (0x0060)  MISSED
};

/// Struct /Script/SlateCore.FontSdfSettings
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FFontSdfSettings
{ 
	int32_t                                            BasePpem;                                                   // 0x0000   (0x0004)  
};

/// Struct /Script/SlateCore.FontData
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FFontData
{ 
	FString                                            FontFilename;                                               // 0x0000   (0x0010)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0010   (0x0004)  MISSED
	EFontHinting                                       Hinting;                                                    // 0x0014   (0x0001)  
	EFontLoadingPolicy                                 LoadingPolicy;                                              // 0x0015   (0x0001)  
	unsigned char                                      UnknownData01_6[0x2];                                       // 0x0016   (0x0002)  MISSED
	int32_t                                            SubFaceIndex;                                               // 0x0018   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	class UObject*                                     FontFaceAsset;                                              // 0x0020   (0x0008)  
};

/// Struct /Script/SlateCore.TypefaceEntry
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FTypefaceEntry
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
	FFontData                                          Font;                                                       // 0x0008   (0x0028)  
};

/// Struct /Script/SlateCore.Typeface
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTypeface
{ 
	TArray<FTypefaceEntry>                             Fonts;                                                      // 0x0000   (0x0010)  
};

/// Struct /Script/SlateCore.CompositeFallbackFont
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FCompositeFallbackFont
{ 
	FTypeface                                          Typeface;                                                   // 0x0000   (0x0010)  
	float                                              ScalingFactor;                                              // 0x0010   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0014   (0x0004)  MISSED
};

/// Struct /Script/SlateCore.CompositeSubFont
/// Size: 0x0038 (56 bytes) (0x000018 - 0x000038) align 8 MaxSize: 0x0038
struct FCompositeSubFont : FCompositeFallbackFont
{ 
	TArray<FInt32Range>                                CharacterRanges;                                            // 0x0018   (0x0010)  
	FString                                            Cultures;                                                   // 0x0028   (0x0010)  
};

/// Struct /Script/SlateCore.CompositeFont
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FCompositeFont
{ 
	FTypeface                                          DefaultTypeface;                                            // 0x0000   (0x0010)  
	FCompositeFallbackFont                             FallbackTypeface;                                           // 0x0010   (0x0018)  
	TArray<FCompositeSubFont>                          SubTypefaces;                                               // 0x0028   (0x0010)  
	bool                                               bEnableAscentDescentOverride;                               // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0039   (0x0007)  MISSED
};

/// Struct /Script/SlateCore.CaptureLostEvent
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FCaptureLostEvent
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/SlateCore.CheckBoxStyle
/// Size: 0x0950 (2384 bytes) (0x000008 - 0x000950) align 16 MaxSize: 0x0950
struct FCheckBoxStyle : FSlateWidgetStyle
{ 
	TEnumAsByte<ESlateCheckBoxType>                    CheckBoxType;                                               // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0009   (0x0007)  MISSED
	FSlateBrush                                        UncheckedImage;                                             // 0x0010   (0x00B0)  
	FSlateBrush                                        UncheckedHoveredImage;                                      // 0x00C0   (0x00B0)  
	FSlateBrush                                        UncheckedPressedImage;                                      // 0x0170   (0x00B0)  
	FSlateBrush                                        CheckedImage;                                               // 0x0220   (0x00B0)  
	FSlateBrush                                        CheckedHoveredImage;                                        // 0x02D0   (0x00B0)  
	FSlateBrush                                        CheckedPressedImage;                                        // 0x0380   (0x00B0)  
	FSlateBrush                                        UndeterminedImage;                                          // 0x0430   (0x00B0)  
	FSlateBrush                                        UndeterminedHoveredImage;                                   // 0x04E0   (0x00B0)  
	FSlateBrush                                        UndeterminedPressedImage;                                   // 0x0590   (0x00B0)  
	FMargin                                            Padding;                                                    // 0x0640   (0x0010)  
	FSlateBrush                                        BackgroundImage;                                            // 0x0650   (0x00B0)  
	FSlateBrush                                        BackgroundHoveredImage;                                     // 0x0700   (0x00B0)  
	FSlateBrush                                        BackgroundPressedImage;                                     // 0x07B0   (0x00B0)  
	FSlateColor                                        ForegroundColor;                                            // 0x0860   (0x0014)  
	FSlateColor                                        HoveredForeground;                                          // 0x0874   (0x0014)  
	FSlateColor                                        PressedForeground;                                          // 0x0888   (0x0014)  
	FSlateColor                                        CheckedForeground;                                          // 0x089C   (0x0014)  
	FSlateColor                                        CheckedHoveredForeground;                                   // 0x08B0   (0x0014)  
	FSlateColor                                        CheckedPressedForeground;                                   // 0x08C4   (0x0014)  
	FSlateColor                                        UndeterminedForeground;                                     // 0x08D8   (0x0014)  
	FSlateColor                                        BorderBackgroundColor;                                      // 0x08EC   (0x0014)  
	FSlateSound                                        CheckedSlateSound;                                          // 0x0900   (0x0018)  
	FSlateSound                                        UncheckedSlateSound;                                        // 0x0918   (0x0018)  
	FSlateSound                                        HoveredSlateSound;                                          // 0x0930   (0x0018)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0948   (0x0008)  MISSED
};

/// Struct /Script/SlateCore.SegmentedControlStyle
/// Size: 0x1CC0 (7360 bytes) (0x000008 - 0x001CC0) align 16 MaxSize: 0x1CC0
struct FSegmentedControlStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FCheckBoxStyle                                     ControlStyle;                                               // 0x0010   (0x0950)  
	FCheckBoxStyle                                     FirstControlStyle;                                          // 0x0960   (0x0950)  
	FCheckBoxStyle                                     LastControlStyle;                                           // 0x12B0   (0x0950)  
	FSlateBrush                                        BackgroundBrush;                                            // 0x1C00   (0x00B0)  
	FMargin                                            UniformPadding;                                             // 0x1CB0   (0x0010)  
};

/// Struct /Script/SlateCore.HyperlinkStyle
/// Size: 0x0670 (1648 bytes) (0x000008 - 0x000670) align 16 MaxSize: 0x0670
struct FHyperlinkStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FButtonStyle                                       UnderlineStyle;                                             // 0x0010   (0x0370)  
	FTextBlockStyle                                    TextStyle;                                                  // 0x0380   (0x02E0)  
	FMargin                                            Padding;                                                    // 0x0660   (0x0010)  
};

/// Struct /Script/SlateCore.InlineEditableTextBlockStyle
/// Size: 0x0F70 (3952 bytes) (0x000008 - 0x000F70) align 16 MaxSize: 0x0F70
struct FInlineEditableTextBlockStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FEditableTextBoxStyle                              EditableTextBoxStyle;                                       // 0x0010   (0x0C80)  
	FTextBlockStyle                                    TextStyle;                                                  // 0x0C90   (0x02E0)  
};

/// Struct /Script/SlateCore.ProgressBarStyle
/// Size: 0x0230 (560 bytes) (0x000008 - 0x000230) align 16 MaxSize: 0x0230
struct FProgressBarStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        BackgroundImage;                                            // 0x0010   (0x00B0)  
	FSlateBrush                                        FillImage;                                                  // 0x00C0   (0x00B0)  
	FSlateBrush                                        MarqueeImage;                                               // 0x0170   (0x00B0)  
	bool                                               EnableFillAnimation;                                        // 0x0220   (0x0001)  
	unsigned char                                      UnknownData01_7[0xF];                                       // 0x0221   (0x000F)  MISSED
};

/// Struct /Script/SlateCore.ExpandableAreaStyle
/// Size: 0x0180 (384 bytes) (0x000008 - 0x000180) align 16 MaxSize: 0x0180
struct FExpandableAreaStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        CollapsedImage;                                             // 0x0010   (0x00B0)  
	FSlateBrush                                        ExpandedImage;                                              // 0x00C0   (0x00B0)  
	float                                              RolloutAnimationSeconds;                                    // 0x0170   (0x0004)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x0174   (0x000C)  MISSED
};

/// Struct /Script/SlateCore.SearchBoxStyle
/// Size: 0x0FE0 (4064 bytes) (0x000008 - 0x000FE0) align 16 MaxSize: 0x0FE0
struct FSearchBoxStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FEditableTextBoxStyle                              TextBoxStyle;                                               // 0x0010   (0x0C80)  
	FSlateFontInfo                                     ActiveFontInfo;                                             // 0x0C90   (0x0060)  
	FSlateBrush                                        UpArrowImage;                                               // 0x0CF0   (0x00B0)  
	FSlateBrush                                        DownArrowImage;                                             // 0x0DA0   (0x00B0)  
	FSlateBrush                                        GlassImage;                                                 // 0x0E50   (0x00B0)  
	FSlateBrush                                        ClearImage;                                                 // 0x0F00   (0x00B0)  
	FMargin                                            ImagePadding;                                               // 0x0FB0   (0x0010)  
	unsigned char                                      UnknownData01_6[0x18];                                      // 0x0FC0   (0x0018)  MISSED
	bool                                               bLeftAlignButtons;                                          // 0x0FD8   (0x0001)  
	bool                                               bLeftAlignSearchResultButtons;                              // 0x0FD9   (0x0001)  
	bool                                               bLeftAlignGlassImageAndClearButton;                         // 0x0FDA   (0x0001)  
	unsigned char                                      UnknownData02_7[0x5];                                       // 0x0FDB   (0x0005)  MISSED
};

/// Struct /Script/SlateCore.SliderStyle
/// Size: 0x0440 (1088 bytes) (0x000008 - 0x000440) align 16 MaxSize: 0x0440
struct FSliderStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        NormalBarImage;                                             // 0x0010   (0x00B0)  
	FSlateBrush                                        HoveredBarImage;                                            // 0x00C0   (0x00B0)  
	FSlateBrush                                        DisabledBarImage;                                           // 0x0170   (0x00B0)  
	FSlateBrush                                        NormalThumbImage;                                           // 0x0220   (0x00B0)  
	FSlateBrush                                        HoveredThumbImage;                                          // 0x02D0   (0x00B0)  
	FSlateBrush                                        DisabledThumbImage;                                         // 0x0380   (0x00B0)  
	float                                              BarThickness;                                               // 0x0430   (0x0004)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x0434   (0x000C)  MISSED
};

/// Struct /Script/SlateCore.VolumeControlStyle
/// Size: 0x07C0 (1984 bytes) (0x000008 - 0x0007C0) align 16 MaxSize: 0x07C0
struct FVolumeControlStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSliderStyle                                       SliderStyle;                                                // 0x0010   (0x0440)  
	FSlateBrush                                        HighVolumeImage;                                            // 0x0450   (0x00B0)  
	FSlateBrush                                        MidVolumeImage;                                             // 0x0500   (0x00B0)  
	FSlateBrush                                        LowVolumeImage;                                             // 0x05B0   (0x00B0)  
	FSlateBrush                                        NoVolumeImage;                                              // 0x0660   (0x00B0)  
	FSlateBrush                                        MutedImage;                                                 // 0x0710   (0x00B0)  
};

/// Struct /Script/SlateCore.InlineTextImageStyle
/// Size: 0x00D0 (208 bytes) (0x000008 - 0x0000D0) align 16 MaxSize: 0x00D0
struct FInlineTextImageStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        Image;                                                      // 0x0010   (0x00B0)  
	int16_t                                            Baseline;                                                   // 0x00C0   (0x0002)  
	unsigned char                                      UnknownData01_7[0xE];                                       // 0x00C2   (0x000E)  MISSED
};

/// Struct /Script/SlateCore.SplitterStyle
/// Size: 0x0170 (368 bytes) (0x000008 - 0x000170) align 16 MaxSize: 0x0170
struct FSplitterStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        HandleNormalBrush;                                          // 0x0010   (0x00B0)  
	FSlateBrush                                        HandleHighlightBrush;                                       // 0x00C0   (0x00B0)  
};

/// Struct /Script/SlateCore.TableViewStyle
/// Size: 0x00C0 (192 bytes) (0x000008 - 0x0000C0) align 16 MaxSize: 0x00C0
struct FTableViewStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        BackgroundBrush;                                            // 0x0010   (0x00B0)  
};

/// Struct /Script/SlateCore.TableColumnHeaderStyle
/// Size: 0x0640 (1600 bytes) (0x000008 - 0x000640) align 16 MaxSize: 0x0640
struct FTableColumnHeaderStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        SortPrimaryAscendingImage;                                  // 0x0010   (0x00B0)  
	FSlateBrush                                        SortPrimaryDescendingImage;                                 // 0x00C0   (0x00B0)  
	FSlateBrush                                        SortSecondaryAscendingImage;                                // 0x0170   (0x00B0)  
	FSlateBrush                                        SortSecondaryDescendingImage;                               // 0x0220   (0x00B0)  
	FSlateBrush                                        NormalBrush;                                                // 0x02D0   (0x00B0)  
	FSlateBrush                                        HoveredBrush;                                               // 0x0380   (0x00B0)  
	FSlateBrush                                        MenuDropdownImage;                                          // 0x0430   (0x00B0)  
	FSlateBrush                                        MenuDropdownNormalBorderBrush;                              // 0x04E0   (0x00B0)  
	FSlateBrush                                        MenuDropdownHoveredBorderBrush;                             // 0x0590   (0x00B0)  
};

/// Struct /Script/SlateCore.HeaderRowStyle
/// Size: 0x0FA0 (4000 bytes) (0x000008 - 0x000FA0) align 16 MaxSize: 0x0FA0
struct FHeaderRowStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FTableColumnHeaderStyle                            ColumnStyle;                                                // 0x0010   (0x0640)  
	FTableColumnHeaderStyle                            LastColumnStyle;                                            // 0x0650   (0x0640)  
	FSplitterStyle                                     ColumnSplitterStyle;                                        // 0x0C90   (0x0170)  
	float                                              SplitterHandleSize;                                         // 0x0E00   (0x0004)  
	unsigned char                                      UnknownData01_6[0xC];                                       // 0x0E04   (0x000C)  MISSED
	FSlateBrush                                        BackgroundBrush;                                            // 0x0E10   (0x00B0)  
	FSlateColor                                        ForegroundColor;                                            // 0x0EC0   (0x0014)  
	unsigned char                                      UnknownData02_6[0xC];                                       // 0x0ED4   (0x000C)  MISSED
	FSlateBrush                                        HorizontalSeparatorBrush;                                   // 0x0EE0   (0x00B0)  
	float                                              HorizontalSeparatorThickness;                               // 0x0F90   (0x0004)  
	unsigned char                                      UnknownData03_7[0xC];                                       // 0x0F94   (0x000C)  MISSED
};

/// Struct /Script/SlateCore.DockTabStyle
/// Size: 0x0BC0 (3008 bytes) (0x000008 - 0x000BC0) align 16 MaxSize: 0x0BC0
struct FDockTabStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FButtonStyle                                       CloseButtonStyle;                                           // 0x0010   (0x0370)  
	FSlateBrush                                        NormalBrush;                                                // 0x0380   (0x00B0)  
	FSlateBrush                                        ColorOverlayTabBrush;                                       // 0x0430   (0x00B0)  
	FSlateBrush                                        ColorOverlayIconBrush;                                      // 0x04E0   (0x00B0)  
	FSlateBrush                                        ForegroundBrush;                                            // 0x0590   (0x00B0)  
	FSlateBrush                                        HoveredBrush;                                               // 0x0640   (0x00B0)  
	FSlateBrush                                        ContentAreaBrush;                                           // 0x06F0   (0x00B0)  
	FSlateBrush                                        TabWellBrush;                                               // 0x07A0   (0x00B0)  
	FTextBlockStyle                                    TabTextStyle;                                               // 0x0850   (0x02E0)  
	FMargin                                            TabPadding;                                                 // 0x0B30   (0x0010)  
	FDeprecateSlateVector2D                            IconSize;                                                   // 0x0B40   (0x0008)  
	float                                              OverlapWidth;                                               // 0x0B48   (0x0004)  
	FSlateColor                                        FlashColor;                                                 // 0x0B4C   (0x0014)  
	FSlateColor                                        NormalForegroundColor;                                      // 0x0B60   (0x0014)  
	FSlateColor                                        HoveredForegroundColor;                                     // 0x0B74   (0x0014)  
	FSlateColor                                        ActiveForegroundColor;                                      // 0x0B88   (0x0014)  
	FSlateColor                                        ForegroundForegroundColor;                                  // 0x0B9C   (0x0014)  
	float                                              IconBorderPadding;                                          // 0x0BB0   (0x0004)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x0BB4   (0x000C)  MISSED
};

/// Struct /Script/SlateCore.ScrollBoxStyle
/// Size: 0x02F0 (752 bytes) (0x000008 - 0x0002F0) align 16 MaxSize: 0x02F0
struct FScrollBoxStyle : FSlateWidgetStyle
{ 
	float                                              BarThickness;                                               // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	FSlateBrush                                        TopShadowBrush;                                             // 0x0010   (0x00B0)  
	FSlateBrush                                        BottomShadowBrush;                                          // 0x00C0   (0x00B0)  
	FSlateBrush                                        LeftShadowBrush;                                            // 0x0170   (0x00B0)  
	FSlateBrush                                        RightShadowBrush;                                           // 0x0220   (0x00B0)  
	FMargin                                            HorizontalScrolledContentPadding;                           // 0x02D0   (0x0010)  
	FMargin                                            VerticalScrolledContentPadding;                             // 0x02E0   (0x0010)  
};

/// Struct /Script/SlateCore.ScrollBorderStyle
/// Size: 0x0170 (368 bytes) (0x000008 - 0x000170) align 16 MaxSize: 0x0170
struct FScrollBorderStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        TopShadowBrush;                                             // 0x0010   (0x00B0)  
	FSlateBrush                                        BottomShadowBrush;                                          // 0x00C0   (0x00B0)  
};

/// Struct /Script/SlateCore.WindowStyle
/// Size: 0x1600 (5632 bytes) (0x000008 - 0x001600) align 16 MaxSize: 0x1600
struct FWindowStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FButtonStyle                                       MinimizeButtonStyle;                                        // 0x0010   (0x0370)  
	FButtonStyle                                       MaximizeButtonStyle;                                        // 0x0380   (0x0370)  
	FButtonStyle                                       RestoreButtonStyle;                                         // 0x06F0   (0x0370)  
	FButtonStyle                                       CloseButtonStyle;                                           // 0x0A60   (0x0370)  
	FTextBlockStyle                                    TitleTextStyle;                                             // 0x0DD0   (0x02E0)  
	FSlateBrush                                        ActiveTitleBrush;                                           // 0x10B0   (0x00B0)  
	FSlateBrush                                        InactiveTitleBrush;                                         // 0x1160   (0x00B0)  
	FSlateBrush                                        FlashTitleBrush;                                            // 0x1210   (0x00B0)  
	FSlateColor                                        BackgroundColor;                                            // 0x12C0   (0x0014)  
	unsigned char                                      UnknownData01_6[0xC];                                       // 0x12D4   (0x000C)  MISSED
	FSlateBrush                                        OutlineBrush;                                               // 0x12E0   (0x00B0)  
	FSlateColor                                        OutlineColor;                                               // 0x1390   (0x0014)  
	unsigned char                                      UnknownData02_6[0xC];                                       // 0x13A4   (0x000C)  MISSED
	FSlateBrush                                        BorderBrush;                                                // 0x13B0   (0x00B0)  
	FSlateColor                                        BorderColor;                                                // 0x1460   (0x0014)  
	unsigned char                                      UnknownData03_6[0xC];                                       // 0x1474   (0x000C)  MISSED
	FSlateBrush                                        BackgroundBrush;                                            // 0x1480   (0x00B0)  
	FSlateBrush                                        ChildBackgroundBrush;                                       // 0x1530   (0x00B0)  
	int32_t                                            WindowCornerRadius;                                         // 0x15E0   (0x0004)  
	FMargin                                            BorderPadding;                                              // 0x15E4   (0x0010)  
	unsigned char                                      UnknownData04_7[0xC];                                       // 0x15F4   (0x000C)  MISSED
};

/// Struct /Script/SlateCore.StyleTheme
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FStyleTheme
{ 
	unsigned char                                      UnknownData00_2[0x40];                                      // 0x0000   (0x0040)  MISSED
};

/// Struct /Script/SlateCore.ToolBarStyle
/// Size: 0x3660 (13920 bytes) (0x000008 - 0x003660) align 16 MaxSize: 0x3660
struct FToolBarStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        BackgroundBrush;                                            // 0x0010   (0x00B0)  
	FSlateBrush                                        ExpandBrush;                                                // 0x00C0   (0x00B0)  
	FSlateBrush                                        SeparatorBrush;                                             // 0x0170   (0x00B0)  
	FTextBlockStyle                                    LabelStyle;                                                 // 0x0220   (0x02E0)  
	FEditableTextBoxStyle                              EditableTextStyle;                                          // 0x0500   (0x0C80)  
	FCheckBoxStyle                                     ToggleButton;                                               // 0x1180   (0x0950)  
	FComboButtonStyle                                  ComboButtonStyle;                                           // 0x1AD0   (0x0540)  
	FButtonStyle                                       SettingsButtonStyle;                                        // 0x2010   (0x0370)  
	FComboButtonStyle                                  SettingsComboButton;                                        // 0x2380   (0x0540)  
	FCheckBoxStyle                                     SettingsToggleButton;                                       // 0x28C0   (0x0950)  
	FButtonStyle                                       ButtonStyle;                                                // 0x3210   (0x0370)  
	FMargin                                            LabelPadding;                                               // 0x3580   (0x0010)  
	float                                              UniformBlockWidth;                                          // 0x3590   (0x0004)  
	float                                              UniformBlockHeight;                                         // 0x3594   (0x0004)  
	int32_t                                            NumColumns;                                                 // 0x3598   (0x0004)  
	FMargin                                            IconPadding;                                                // 0x359C   (0x0010)  
	FMargin                                            SeparatorPadding;                                           // 0x35AC   (0x0010)  
	float                                              SeparatorThickness;                                         // 0x35BC   (0x0004)  
	FMargin                                            ComboButtonPadding;                                         // 0x35C0   (0x0010)  
	FMargin                                            ButtonPadding;                                              // 0x35D0   (0x0010)  
	FMargin                                            CheckBoxPadding;                                            // 0x35E0   (0x0010)  
	FMargin                                            BlockPadding;                                               // 0x35F0   (0x0010)  
	FMargin                                            IndentedBlockPadding;                                       // 0x3600   (0x0010)  
	FMargin                                            BackgroundPadding;                                          // 0x3610   (0x0010)  
	FDeprecateSlateVector2D                            IconSize;                                                   // 0x3620   (0x0008)  
	bool                                               bShowLabels;                                                // 0x3628   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x3629   (0x0003)  MISSED
	float                                              ButtonContentMaxWidth;                                      // 0x362C   (0x0004)  
	float                                              ButtonContentFillWidth;                                     // 0x3630   (0x0004)  
	FMargin                                            IconPaddingWithVisibleLabel;                                // 0x3634   (0x0010)  
	FMargin                                            IconPaddingWithCollapsedLabel;                              // 0x3644   (0x0010)  
	unsigned char                                      UnknownData02_7[0xC];                                       // 0x3654   (0x000C)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(USlateWidgetStyleAsset) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UFontBulkData) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(UFontFaceInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UFontProviderInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(USlateTypes) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(USlateWidgetStyleContainerBase) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(USlateWidgetStyleContainerInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FStyleColorList) == 0x07A0); // 1952 bytes (0x000000 - 0x0007A0)
static_assert(sizeof(USlateThemeManager) == 0x07D8); // 2008 bytes (0x000028 - 0x0007D8)
static_assert(sizeof(FGeometry) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FSlateColor) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FDeprecateSlateVector2D) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FMargin) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FSlateBrushOutlineSettings) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FSlateBrush) == 0x00B0); // 176 bytes (0x000000 - 0x0000B0)
static_assert(sizeof(FInputEvent) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FPointerEvent) == 0x0078); // 120 bytes (0x000020 - 0x000078)
static_assert(sizeof(FSlateWidgetStyle) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FScrollBarStyle) == 0x0650); // 1616 bytes (0x000008 - 0x000650)
static_assert(sizeof(FTableRowStyle) == 0x0B50); // 2896 bytes (0x000008 - 0x000B50)
static_assert(sizeof(FSlateSound) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FButtonStyle) == 0x0370); // 880 bytes (0x000008 - 0x000370)
static_assert(sizeof(FComboButtonStyle) == 0x0540); // 1344 bytes (0x000008 - 0x000540)
static_assert(sizeof(FComboBoxStyle) == 0x05A0); // 1440 bytes (0x000008 - 0x0005A0)
static_assert(sizeof(FFontOutlineSettings) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FSlateFontInfo) == 0x0060); // 96 bytes (0x000000 - 0x000060)
static_assert(sizeof(FEditableTextStyle) == 0x0290); // 656 bytes (0x000008 - 0x000290)
static_assert(sizeof(FTextBlockStyle) == 0x02E0); // 736 bytes (0x000008 - 0x0002E0)
static_assert(sizeof(FEditableTextBoxStyle) == 0x0C80); // 3200 bytes (0x000008 - 0x000C80)
static_assert(sizeof(FSpinBoxStyle) == 0x0520); // 1312 bytes (0x000008 - 0x000520)
static_assert(sizeof(FCharacterEvent) == 0x0028); // 40 bytes (0x000020 - 0x000028)
static_assert(sizeof(FKeyEvent) == 0x0040); // 64 bytes (0x000020 - 0x000040)
static_assert(sizeof(FNavigationEvent) == 0x0028); // 40 bytes (0x000020 - 0x000028)
static_assert(sizeof(FAnalogInputEvent) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(FFocusEvent) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FMotionEvent) == 0x0080); // 128 bytes (0x000020 - 0x000080)
static_assert(sizeof(FFontSdfSettings) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FFontData) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FTypefaceEntry) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FTypeface) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FCompositeFallbackFont) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FCompositeSubFont) == 0x0038); // 56 bytes (0x000018 - 0x000038)
static_assert(sizeof(FCompositeFont) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FCaptureLostEvent) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FCheckBoxStyle) == 0x0950); // 2384 bytes (0x000008 - 0x000950)
static_assert(sizeof(FSegmentedControlStyle) == 0x1CC0); // 7360 bytes (0x000008 - 0x001CC0)
static_assert(sizeof(FHyperlinkStyle) == 0x0670); // 1648 bytes (0x000008 - 0x000670)
static_assert(sizeof(FInlineEditableTextBlockStyle) == 0x0F70); // 3952 bytes (0x000008 - 0x000F70)
static_assert(sizeof(FProgressBarStyle) == 0x0230); // 560 bytes (0x000008 - 0x000230)
static_assert(sizeof(FExpandableAreaStyle) == 0x0180); // 384 bytes (0x000008 - 0x000180)
static_assert(sizeof(FSearchBoxStyle) == 0x0FE0); // 4064 bytes (0x000008 - 0x000FE0)
static_assert(sizeof(FSliderStyle) == 0x0440); // 1088 bytes (0x000008 - 0x000440)
static_assert(sizeof(FVolumeControlStyle) == 0x07C0); // 1984 bytes (0x000008 - 0x0007C0)
static_assert(sizeof(FInlineTextImageStyle) == 0x00D0); // 208 bytes (0x000008 - 0x0000D0)
static_assert(sizeof(FSplitterStyle) == 0x0170); // 368 bytes (0x000008 - 0x000170)
static_assert(sizeof(FTableViewStyle) == 0x00C0); // 192 bytes (0x000008 - 0x0000C0)
static_assert(sizeof(FTableColumnHeaderStyle) == 0x0640); // 1600 bytes (0x000008 - 0x000640)
static_assert(sizeof(FHeaderRowStyle) == 0x0FA0); // 4000 bytes (0x000008 - 0x000FA0)
static_assert(sizeof(FDockTabStyle) == 0x0BC0); // 3008 bytes (0x000008 - 0x000BC0)
static_assert(sizeof(FScrollBoxStyle) == 0x02F0); // 752 bytes (0x000008 - 0x0002F0)
static_assert(sizeof(FScrollBorderStyle) == 0x0170); // 368 bytes (0x000008 - 0x000170)
static_assert(sizeof(FWindowStyle) == 0x1600); // 5632 bytes (0x000008 - 0x001600)
static_assert(sizeof(FStyleTheme) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FToolBarStyle) == 0x3660); // 13920 bytes (0x000008 - 0x003660)
static_assert(offsetof(USlateWidgetStyleAsset, CustomStyle) == 0x0028);
static_assert(offsetof(FStyleColorList, StyleColors) == 0x0000);
static_assert(offsetof(USlateThemeManager, CurrentThemeId) == 0x0028);
static_assert(offsetof(USlateThemeManager, ActiveColors) == 0x0038);
static_assert(offsetof(FSlateColor, SpecifiedColor) == 0x0000);
static_assert(offsetof(FSlateColor, ColorUseRule) == 0x0010);
static_assert(offsetof(FSlateBrushOutlineSettings, CornerRadii) == 0x0000);
static_assert(offsetof(FSlateBrushOutlineSettings, Color) == 0x0020);
static_assert(offsetof(FSlateBrushOutlineSettings, RoundingType) == 0x0038);
static_assert(offsetof(FSlateBrush, TintColor) == 0x0008);
static_assert(offsetof(FSlateBrush, DrawAs) == 0x001C);
static_assert(offsetof(FSlateBrush, Tiling) == 0x001D);
static_assert(offsetof(FSlateBrush, Mirroring) == 0x001E);
static_assert(offsetof(FSlateBrush, ImageType) == 0x001F);
static_assert(offsetof(FSlateBrush, ImageSize) == 0x0020);
static_assert(offsetof(FSlateBrush, Margin) == 0x0028);
static_assert(offsetof(FSlateBrush, ResourceObject) == 0x0038);
static_assert(offsetof(FSlateBrush, OutlineSettings) == 0x0040);
static_assert(offsetof(FSlateBrush, UVRegion) == 0x0080);
static_assert(offsetof(FSlateBrush, ResourceName) == 0x00A8);
static_assert(offsetof(FScrollBarStyle, HorizontalBackgroundImage) == 0x0010);
static_assert(offsetof(FScrollBarStyle, VerticalBackgroundImage) == 0x00C0);
static_assert(offsetof(FScrollBarStyle, VerticalTopSlotImage) == 0x0170);
static_assert(offsetof(FScrollBarStyle, HorizontalTopSlotImage) == 0x0220);
static_assert(offsetof(FScrollBarStyle, VerticalBottomSlotImage) == 0x02D0);
static_assert(offsetof(FScrollBarStyle, HorizontalBottomSlotImage) == 0x0380);
static_assert(offsetof(FScrollBarStyle, NormalThumbImage) == 0x0430);
static_assert(offsetof(FScrollBarStyle, HoveredThumbImage) == 0x04E0);
static_assert(offsetof(FScrollBarStyle, DraggedThumbImage) == 0x0590);
static_assert(offsetof(FTableRowStyle, SelectorFocusedBrush) == 0x0010);
static_assert(offsetof(FTableRowStyle, ActiveHoveredBrush) == 0x00C0);
static_assert(offsetof(FTableRowStyle, ActiveBrush) == 0x0170);
static_assert(offsetof(FTableRowStyle, InactiveHoveredBrush) == 0x0220);
static_assert(offsetof(FTableRowStyle, InactiveBrush) == 0x02D0);
static_assert(offsetof(FTableRowStyle, ParentRowBackgroundBrush) == 0x0390);
static_assert(offsetof(FTableRowStyle, ParentRowBackgroundHoveredBrush) == 0x0440);
static_assert(offsetof(FTableRowStyle, EvenRowBackgroundHoveredBrush) == 0x04F0);
static_assert(offsetof(FTableRowStyle, EvenRowBackgroundBrush) == 0x05A0);
static_assert(offsetof(FTableRowStyle, OddRowBackgroundHoveredBrush) == 0x0650);
static_assert(offsetof(FTableRowStyle, OddRowBackgroundBrush) == 0x0700);
static_assert(offsetof(FTableRowStyle, TextColor) == 0x07B0);
static_assert(offsetof(FTableRowStyle, SelectedTextColor) == 0x07C4);
static_assert(offsetof(FTableRowStyle, DropIndicator_Above) == 0x07E0);
static_assert(offsetof(FTableRowStyle, DropIndicator_Onto) == 0x0890);
static_assert(offsetof(FTableRowStyle, DropIndicator_Below) == 0x0940);
static_assert(offsetof(FTableRowStyle, ActiveHighlightedBrush) == 0x09F0);
static_assert(offsetof(FTableRowStyle, InactiveHighlightedBrush) == 0x0AA0);
static_assert(offsetof(FSlateSound, ResourceObject) == 0x0000);
static_assert(offsetof(FButtonStyle, Normal) == 0x0010);
static_assert(offsetof(FButtonStyle, Hovered) == 0x00C0);
static_assert(offsetof(FButtonStyle, Pressed) == 0x0170);
static_assert(offsetof(FButtonStyle, Disabled) == 0x0220);
static_assert(offsetof(FButtonStyle, NormalForeground) == 0x02D0);
static_assert(offsetof(FButtonStyle, HoveredForeground) == 0x02E4);
static_assert(offsetof(FButtonStyle, PressedForeground) == 0x02F8);
static_assert(offsetof(FButtonStyle, DisabledForeground) == 0x030C);
static_assert(offsetof(FButtonStyle, NormalPadding) == 0x0320);
static_assert(offsetof(FButtonStyle, PressedPadding) == 0x0330);
static_assert(offsetof(FButtonStyle, PressedSlateSound) == 0x0340);
static_assert(offsetof(FButtonStyle, HoveredSlateSound) == 0x0358);
static_assert(offsetof(FComboButtonStyle, ButtonStyle) == 0x0010);
static_assert(offsetof(FComboButtonStyle, DownArrowImage) == 0x0380);
static_assert(offsetof(FComboButtonStyle, ShadowOffset) == 0x0430);
static_assert(offsetof(FComboButtonStyle, ShadowColorAndOpacity) == 0x0438);
static_assert(offsetof(FComboButtonStyle, MenuBorderBrush) == 0x0450);
static_assert(offsetof(FComboButtonStyle, MenuBorderPadding) == 0x0500);
static_assert(offsetof(FComboButtonStyle, ContentPadding) == 0x0510);
static_assert(offsetof(FComboButtonStyle, DownArrowPadding) == 0x0520);
static_assert(offsetof(FComboButtonStyle, DownArrowAlign) == 0x0530);
static_assert(offsetof(FComboBoxStyle, ComboButtonStyle) == 0x0010);
static_assert(offsetof(FComboBoxStyle, PressedSlateSound) == 0x0550);
static_assert(offsetof(FComboBoxStyle, SelectionChangeSlateSound) == 0x0568);
static_assert(offsetof(FComboBoxStyle, ContentPadding) == 0x0580);
static_assert(offsetof(FComboBoxStyle, MenuRowPadding) == 0x0590);
static_assert(offsetof(FFontOutlineSettings, OutlineMaterial) == 0x0008);
static_assert(offsetof(FFontOutlineSettings, OutlineColor) == 0x0010);
static_assert(offsetof(FSlateFontInfo, FontObject) == 0x0000);
static_assert(offsetof(FSlateFontInfo, FontMaterial) == 0x0008);
static_assert(offsetof(FSlateFontInfo, OutlineSettings) == 0x0010);
static_assert(offsetof(FSlateFontInfo, TypefaceFontName) == 0x0040);
static_assert(offsetof(FEditableTextStyle, Font) == 0x0008);
static_assert(offsetof(FEditableTextStyle, ColorAndOpacity) == 0x0068);
static_assert(offsetof(FEditableTextStyle, BackgroundImageSelected) == 0x0080);
static_assert(offsetof(FEditableTextStyle, BackgroundImageComposing) == 0x0130);
static_assert(offsetof(FEditableTextStyle, CaretImage) == 0x01E0);
static_assert(offsetof(FTextBlockStyle, Font) == 0x0008);
static_assert(offsetof(FTextBlockStyle, ColorAndOpacity) == 0x0068);
static_assert(offsetof(FTextBlockStyle, ShadowOffset) == 0x007C);
static_assert(offsetof(FTextBlockStyle, ShadowColorAndOpacity) == 0x0084);
static_assert(offsetof(FTextBlockStyle, SelectedBackgroundColor) == 0x0094);
static_assert(offsetof(FTextBlockStyle, HighlightColor) == 0x00A8);
static_assert(offsetof(FTextBlockStyle, HighlightShape) == 0x00C0);
static_assert(offsetof(FTextBlockStyle, StrikeBrush) == 0x0170);
static_assert(offsetof(FTextBlockStyle, UnderlineBrush) == 0x0220);
static_assert(offsetof(FTextBlockStyle, TransformPolicy) == 0x02D0);
static_assert(offsetof(FTextBlockStyle, OverflowPolicy) == 0x02D1);
static_assert(offsetof(FEditableTextBoxStyle, BackgroundImageNormal) == 0x0010);
static_assert(offsetof(FEditableTextBoxStyle, BackgroundImageHovered) == 0x00C0);
static_assert(offsetof(FEditableTextBoxStyle, BackgroundImageFocused) == 0x0170);
static_assert(offsetof(FEditableTextBoxStyle, BackgroundImageReadOnly) == 0x0220);
static_assert(offsetof(FEditableTextBoxStyle, Padding) == 0x02D0);
static_assert(offsetof(FEditableTextBoxStyle, TextStyle) == 0x02E0);
static_assert(offsetof(FEditableTextBoxStyle, ForegroundColor) == 0x05C0);
static_assert(offsetof(FEditableTextBoxStyle, BackgroundColor) == 0x05D4);
static_assert(offsetof(FEditableTextBoxStyle, ReadOnlyForegroundColor) == 0x05E8);
static_assert(offsetof(FEditableTextBoxStyle, FocusedForegroundColor) == 0x05FC);
static_assert(offsetof(FEditableTextBoxStyle, HScrollBarPadding) == 0x0610);
static_assert(offsetof(FEditableTextBoxStyle, VScrollBarPadding) == 0x0620);
static_assert(offsetof(FEditableTextBoxStyle, ScrollBarStyle) == 0x0630);
static_assert(offsetof(FSpinBoxStyle, BackgroundBrush) == 0x0010);
static_assert(offsetof(FSpinBoxStyle, ActiveBackgroundBrush) == 0x00C0);
static_assert(offsetof(FSpinBoxStyle, HoveredBackgroundBrush) == 0x0170);
static_assert(offsetof(FSpinBoxStyle, ActiveFillBrush) == 0x0220);
static_assert(offsetof(FSpinBoxStyle, HoveredFillBrush) == 0x02D0);
static_assert(offsetof(FSpinBoxStyle, InactiveFillBrush) == 0x0380);
static_assert(offsetof(FSpinBoxStyle, ArrowsImage) == 0x0430);
static_assert(offsetof(FSpinBoxStyle, ForegroundColor) == 0x04E0);
static_assert(offsetof(FSpinBoxStyle, TextPadding) == 0x04F4);
static_assert(offsetof(FSpinBoxStyle, InsetPadding) == 0x0504);
static_assert(offsetof(FFontData, FontFilename) == 0x0000);
static_assert(offsetof(FFontData, Hinting) == 0x0014);
static_assert(offsetof(FFontData, LoadingPolicy) == 0x0015);
static_assert(offsetof(FFontData, FontFaceAsset) == 0x0020);
static_assert(offsetof(FTypefaceEntry, Name) == 0x0000);
static_assert(offsetof(FTypefaceEntry, Font) == 0x0008);
static_assert(offsetof(FTypeface, Fonts) == 0x0000);
static_assert(offsetof(FCompositeFallbackFont, Typeface) == 0x0000);
static_assert(offsetof(FCompositeSubFont, CharacterRanges) == 0x0018);
static_assert(offsetof(FCompositeSubFont, Cultures) == 0x0028);
static_assert(offsetof(FCompositeFont, DefaultTypeface) == 0x0000);
static_assert(offsetof(FCompositeFont, FallbackTypeface) == 0x0010);
static_assert(offsetof(FCompositeFont, SubTypefaces) == 0x0028);
static_assert(offsetof(FCheckBoxStyle, CheckBoxType) == 0x0008);
static_assert(offsetof(FCheckBoxStyle, UncheckedImage) == 0x0010);
static_assert(offsetof(FCheckBoxStyle, UncheckedHoveredImage) == 0x00C0);
static_assert(offsetof(FCheckBoxStyle, UncheckedPressedImage) == 0x0170);
static_assert(offsetof(FCheckBoxStyle, CheckedImage) == 0x0220);
static_assert(offsetof(FCheckBoxStyle, CheckedHoveredImage) == 0x02D0);
static_assert(offsetof(FCheckBoxStyle, CheckedPressedImage) == 0x0380);
static_assert(offsetof(FCheckBoxStyle, UndeterminedImage) == 0x0430);
static_assert(offsetof(FCheckBoxStyle, UndeterminedHoveredImage) == 0x04E0);
static_assert(offsetof(FCheckBoxStyle, UndeterminedPressedImage) == 0x0590);
static_assert(offsetof(FCheckBoxStyle, Padding) == 0x0640);
static_assert(offsetof(FCheckBoxStyle, BackgroundImage) == 0x0650);
static_assert(offsetof(FCheckBoxStyle, BackgroundHoveredImage) == 0x0700);
static_assert(offsetof(FCheckBoxStyle, BackgroundPressedImage) == 0x07B0);
static_assert(offsetof(FCheckBoxStyle, ForegroundColor) == 0x0860);
static_assert(offsetof(FCheckBoxStyle, HoveredForeground) == 0x0874);
static_assert(offsetof(FCheckBoxStyle, PressedForeground) == 0x0888);
static_assert(offsetof(FCheckBoxStyle, CheckedForeground) == 0x089C);
static_assert(offsetof(FCheckBoxStyle, CheckedHoveredForeground) == 0x08B0);
static_assert(offsetof(FCheckBoxStyle, CheckedPressedForeground) == 0x08C4);
static_assert(offsetof(FCheckBoxStyle, UndeterminedForeground) == 0x08D8);
static_assert(offsetof(FCheckBoxStyle, BorderBackgroundColor) == 0x08EC);
static_assert(offsetof(FCheckBoxStyle, CheckedSlateSound) == 0x0900);
static_assert(offsetof(FCheckBoxStyle, UncheckedSlateSound) == 0x0918);
static_assert(offsetof(FCheckBoxStyle, HoveredSlateSound) == 0x0930);
static_assert(offsetof(FSegmentedControlStyle, ControlStyle) == 0x0010);
static_assert(offsetof(FSegmentedControlStyle, FirstControlStyle) == 0x0960);
static_assert(offsetof(FSegmentedControlStyle, LastControlStyle) == 0x12B0);
static_assert(offsetof(FSegmentedControlStyle, BackgroundBrush) == 0x1C00);
static_assert(offsetof(FSegmentedControlStyle, UniformPadding) == 0x1CB0);
static_assert(offsetof(FHyperlinkStyle, UnderlineStyle) == 0x0010);
static_assert(offsetof(FHyperlinkStyle, TextStyle) == 0x0380);
static_assert(offsetof(FHyperlinkStyle, Padding) == 0x0660);
static_assert(offsetof(FInlineEditableTextBlockStyle, EditableTextBoxStyle) == 0x0010);
static_assert(offsetof(FInlineEditableTextBlockStyle, TextStyle) == 0x0C90);
static_assert(offsetof(FProgressBarStyle, BackgroundImage) == 0x0010);
static_assert(offsetof(FProgressBarStyle, FillImage) == 0x00C0);
static_assert(offsetof(FProgressBarStyle, MarqueeImage) == 0x0170);
static_assert(offsetof(FExpandableAreaStyle, CollapsedImage) == 0x0010);
static_assert(offsetof(FExpandableAreaStyle, ExpandedImage) == 0x00C0);
static_assert(offsetof(FSearchBoxStyle, TextBoxStyle) == 0x0010);
static_assert(offsetof(FSearchBoxStyle, ActiveFontInfo) == 0x0C90);
static_assert(offsetof(FSearchBoxStyle, UpArrowImage) == 0x0CF0);
static_assert(offsetof(FSearchBoxStyle, DownArrowImage) == 0x0DA0);
static_assert(offsetof(FSearchBoxStyle, GlassImage) == 0x0E50);
static_assert(offsetof(FSearchBoxStyle, ClearImage) == 0x0F00);
static_assert(offsetof(FSearchBoxStyle, ImagePadding) == 0x0FB0);
static_assert(offsetof(FSliderStyle, NormalBarImage) == 0x0010);
static_assert(offsetof(FSliderStyle, HoveredBarImage) == 0x00C0);
static_assert(offsetof(FSliderStyle, DisabledBarImage) == 0x0170);
static_assert(offsetof(FSliderStyle, NormalThumbImage) == 0x0220);
static_assert(offsetof(FSliderStyle, HoveredThumbImage) == 0x02D0);
static_assert(offsetof(FSliderStyle, DisabledThumbImage) == 0x0380);
static_assert(offsetof(FVolumeControlStyle, SliderStyle) == 0x0010);
static_assert(offsetof(FVolumeControlStyle, HighVolumeImage) == 0x0450);
static_assert(offsetof(FVolumeControlStyle, MidVolumeImage) == 0x0500);
static_assert(offsetof(FVolumeControlStyle, LowVolumeImage) == 0x05B0);
static_assert(offsetof(FVolumeControlStyle, NoVolumeImage) == 0x0660);
static_assert(offsetof(FVolumeControlStyle, MutedImage) == 0x0710);
static_assert(offsetof(FInlineTextImageStyle, Image) == 0x0010);
static_assert(offsetof(FSplitterStyle, HandleNormalBrush) == 0x0010);
static_assert(offsetof(FSplitterStyle, HandleHighlightBrush) == 0x00C0);
static_assert(offsetof(FTableViewStyle, BackgroundBrush) == 0x0010);
static_assert(offsetof(FTableColumnHeaderStyle, SortPrimaryAscendingImage) == 0x0010);
static_assert(offsetof(FTableColumnHeaderStyle, SortPrimaryDescendingImage) == 0x00C0);
static_assert(offsetof(FTableColumnHeaderStyle, SortSecondaryAscendingImage) == 0x0170);
static_assert(offsetof(FTableColumnHeaderStyle, SortSecondaryDescendingImage) == 0x0220);
static_assert(offsetof(FTableColumnHeaderStyle, NormalBrush) == 0x02D0);
static_assert(offsetof(FTableColumnHeaderStyle, HoveredBrush) == 0x0380);
static_assert(offsetof(FTableColumnHeaderStyle, MenuDropdownImage) == 0x0430);
static_assert(offsetof(FTableColumnHeaderStyle, MenuDropdownNormalBorderBrush) == 0x04E0);
static_assert(offsetof(FTableColumnHeaderStyle, MenuDropdownHoveredBorderBrush) == 0x0590);
static_assert(offsetof(FHeaderRowStyle, ColumnStyle) == 0x0010);
static_assert(offsetof(FHeaderRowStyle, LastColumnStyle) == 0x0650);
static_assert(offsetof(FHeaderRowStyle, ColumnSplitterStyle) == 0x0C90);
static_assert(offsetof(FHeaderRowStyle, BackgroundBrush) == 0x0E10);
static_assert(offsetof(FHeaderRowStyle, ForegroundColor) == 0x0EC0);
static_assert(offsetof(FHeaderRowStyle, HorizontalSeparatorBrush) == 0x0EE0);
static_assert(offsetof(FDockTabStyle, CloseButtonStyle) == 0x0010);
static_assert(offsetof(FDockTabStyle, NormalBrush) == 0x0380);
static_assert(offsetof(FDockTabStyle, ColorOverlayTabBrush) == 0x0430);
static_assert(offsetof(FDockTabStyle, ColorOverlayIconBrush) == 0x04E0);
static_assert(offsetof(FDockTabStyle, ForegroundBrush) == 0x0590);
static_assert(offsetof(FDockTabStyle, HoveredBrush) == 0x0640);
static_assert(offsetof(FDockTabStyle, ContentAreaBrush) == 0x06F0);
static_assert(offsetof(FDockTabStyle, TabWellBrush) == 0x07A0);
static_assert(offsetof(FDockTabStyle, TabTextStyle) == 0x0850);
static_assert(offsetof(FDockTabStyle, TabPadding) == 0x0B30);
static_assert(offsetof(FDockTabStyle, IconSize) == 0x0B40);
static_assert(offsetof(FDockTabStyle, FlashColor) == 0x0B4C);
static_assert(offsetof(FDockTabStyle, NormalForegroundColor) == 0x0B60);
static_assert(offsetof(FDockTabStyle, HoveredForegroundColor) == 0x0B74);
static_assert(offsetof(FDockTabStyle, ActiveForegroundColor) == 0x0B88);
static_assert(offsetof(FDockTabStyle, ForegroundForegroundColor) == 0x0B9C);
static_assert(offsetof(FScrollBoxStyle, TopShadowBrush) == 0x0010);
static_assert(offsetof(FScrollBoxStyle, BottomShadowBrush) == 0x00C0);
static_assert(offsetof(FScrollBoxStyle, LeftShadowBrush) == 0x0170);
static_assert(offsetof(FScrollBoxStyle, RightShadowBrush) == 0x0220);
static_assert(offsetof(FScrollBoxStyle, HorizontalScrolledContentPadding) == 0x02D0);
static_assert(offsetof(FScrollBoxStyle, VerticalScrolledContentPadding) == 0x02E0);
static_assert(offsetof(FScrollBorderStyle, TopShadowBrush) == 0x0010);
static_assert(offsetof(FScrollBorderStyle, BottomShadowBrush) == 0x00C0);
static_assert(offsetof(FWindowStyle, MinimizeButtonStyle) == 0x0010);
static_assert(offsetof(FWindowStyle, MaximizeButtonStyle) == 0x0380);
static_assert(offsetof(FWindowStyle, RestoreButtonStyle) == 0x06F0);
static_assert(offsetof(FWindowStyle, CloseButtonStyle) == 0x0A60);
static_assert(offsetof(FWindowStyle, TitleTextStyle) == 0x0DD0);
static_assert(offsetof(FWindowStyle, ActiveTitleBrush) == 0x10B0);
static_assert(offsetof(FWindowStyle, InactiveTitleBrush) == 0x1160);
static_assert(offsetof(FWindowStyle, FlashTitleBrush) == 0x1210);
static_assert(offsetof(FWindowStyle, BackgroundColor) == 0x12C0);
static_assert(offsetof(FWindowStyle, OutlineBrush) == 0x12E0);
static_assert(offsetof(FWindowStyle, OutlineColor) == 0x1390);
static_assert(offsetof(FWindowStyle, BorderBrush) == 0x13B0);
static_assert(offsetof(FWindowStyle, BorderColor) == 0x1460);
static_assert(offsetof(FWindowStyle, BackgroundBrush) == 0x1480);
static_assert(offsetof(FWindowStyle, ChildBackgroundBrush) == 0x1530);
static_assert(offsetof(FWindowStyle, BorderPadding) == 0x15E4);
static_assert(offsetof(FToolBarStyle, BackgroundBrush) == 0x0010);
static_assert(offsetof(FToolBarStyle, ExpandBrush) == 0x00C0);
static_assert(offsetof(FToolBarStyle, SeparatorBrush) == 0x0170);
static_assert(offsetof(FToolBarStyle, LabelStyle) == 0x0220);
static_assert(offsetof(FToolBarStyle, EditableTextStyle) == 0x0500);
static_assert(offsetof(FToolBarStyle, ToggleButton) == 0x1180);
static_assert(offsetof(FToolBarStyle, ComboButtonStyle) == 0x1AD0);
static_assert(offsetof(FToolBarStyle, SettingsButtonStyle) == 0x2010);
static_assert(offsetof(FToolBarStyle, SettingsComboButton) == 0x2380);
static_assert(offsetof(FToolBarStyle, SettingsToggleButton) == 0x28C0);
static_assert(offsetof(FToolBarStyle, ButtonStyle) == 0x3210);
static_assert(offsetof(FToolBarStyle, LabelPadding) == 0x3580);
static_assert(offsetof(FToolBarStyle, IconPadding) == 0x359C);
static_assert(offsetof(FToolBarStyle, SeparatorPadding) == 0x35AC);
static_assert(offsetof(FToolBarStyle, ComboButtonPadding) == 0x35C0);
static_assert(offsetof(FToolBarStyle, ButtonPadding) == 0x35D0);
static_assert(offsetof(FToolBarStyle, CheckBoxPadding) == 0x35E0);
static_assert(offsetof(FToolBarStyle, BlockPadding) == 0x35F0);
static_assert(offsetof(FToolBarStyle, IndentedBlockPadding) == 0x3600);
static_assert(offsetof(FToolBarStyle, BackgroundPadding) == 0x3610);
static_assert(offsetof(FToolBarStyle, IconSize) == 0x3620);
static_assert(offsetof(FToolBarStyle, IconPaddingWithVisibleLabel) == 0x3634);
static_assert(offsetof(FToolBarStyle, IconPaddingWithCollapsedLabel) == 0x3644);
