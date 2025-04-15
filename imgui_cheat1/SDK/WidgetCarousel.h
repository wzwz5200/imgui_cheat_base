
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: SlateCore

#pragma pack(push, 0x1)

/// Struct /Script/WidgetCarousel.WidgetCarouselNavigationButtonStyle
/// Size: 0x04E0 (1248 bytes) (0x000008 - 0x0004E0) align 16 MaxSize: 0x04E0
struct FWidgetCarouselNavigationButtonStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FButtonStyle                                       InnerButtonStyle;                                           // 0x0010   (0x0370)  
	FSlateBrush                                        NavigationButtonLeftImage;                                  // 0x0380   (0x00B0)  
	FSlateBrush                                        NavigationButtonRightImage;                                 // 0x0430   (0x00B0)  
};

/// Struct /Script/WidgetCarousel.WidgetCarouselNavigationBarStyle
/// Size: 0x0B10 (2832 bytes) (0x000008 - 0x000B10) align 16 MaxSize: 0x0B10
struct FWidgetCarouselNavigationBarStyle : FSlateWidgetStyle
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0008   (0x0008)  MISSED
	FSlateBrush                                        HighlightBrush;                                             // 0x0010   (0x00B0)  
	FButtonStyle                                       LeftButtonStyle;                                            // 0x00C0   (0x0370)  
	FButtonStyle                                       CenterButtonStyle;                                          // 0x0430   (0x0370)  
	FButtonStyle                                       RightButtonStyle;                                           // 0x07A0   (0x0370)  
};

#pragma pack(pop)


static_assert(sizeof(FWidgetCarouselNavigationButtonStyle) == 0x04E0); // 1248 bytes (0x000008 - 0x0004E0)
static_assert(sizeof(FWidgetCarouselNavigationBarStyle) == 0x0B10); // 2832 bytes (0x000008 - 0x000B10)
static_assert(offsetof(FWidgetCarouselNavigationButtonStyle, InnerButtonStyle) == 0x0010);
static_assert(offsetof(FWidgetCarouselNavigationButtonStyle, NavigationButtonLeftImage) == 0x0380);
static_assert(offsetof(FWidgetCarouselNavigationButtonStyle, NavigationButtonRightImage) == 0x0430);
static_assert(offsetof(FWidgetCarouselNavigationBarStyle, HighlightBrush) == 0x0010);
static_assert(offsetof(FWidgetCarouselNavigationBarStyle, LeftButtonStyle) == 0x00C0);
static_assert(offsetof(FWidgetCarouselNavigationBarStyle, CenterButtonStyle) == 0x0430);
static_assert(offsetof(FWidgetCarouselNavigationBarStyle, RightButtonStyle) == 0x07A0);
