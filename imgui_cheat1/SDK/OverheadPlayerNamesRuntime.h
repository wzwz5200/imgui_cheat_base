
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: ModularGameplay

#pragma pack(push, 0x1)

/// Class /Script/OverheadPlayerNamesRuntime.OverheadPlayerNamesSettings
/// Size: 0x0110 (272 bytes) (0x000030 - 0x000110) align 8 MaxSize: 0x0110
class UOverheadPlayerNamesSettings : public UPrimaryDataAsset
{ 
public:
	class UMaterial*                                   TextMaterial;                                               // 0x0030   (0x0008)  
	class UFont*                                       TextFont;                                                   // 0x0038   (0x0008)  
	int32_t                                            MaxCharacterLength;                                         // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0044   (0x0004)  MISSED
	class UStaticMesh*                                 OverheadStaticMesh;                                         // 0x0048   (0x0008)  
	FName                                              RenderTargetParamName;                                      // 0x0050   (0x0008)  
	FLinearColor                                       TextColor;                                                  // 0x0058   (0x0010)  
	float                                              FallbackFontSize;                                           // 0x0068   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x006C   (0x0004)  MISSED
	FVector2D                                          TextScale;                                                  // 0x0070   (0x0010)  
	FVector2D                                          FallbackTextScale;                                          // 0x0080   (0x0010)  
	FVector                                            ComponentScale;                                             // 0x0090   (0x0018)  
	float                                              TextEyeOffset;                                              // 0x00A8   (0x0004)  
	float                                              FadeInSpeed;                                                // 0x00AC   (0x0004)  
	float                                              FadeOutSpeed;                                               // 0x00B0   (0x0004)  
	float                                              RequiredTimeInSight;                                        // 0x00B4   (0x0004)  
	float                                              MaxDistance;                                                // 0x00B8   (0x0004)  
	float                                              HorizontalAngle;                                            // 0x00BC   (0x0004)  
	float                                              VerticalAngle;                                              // 0x00C0   (0x0004)  
	float                                              FollowSpeed;                                                // 0x00C4   (0x0004)  
	float                                              MaxPawnVelocity;                                            // 0x00C8   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x00CC   (0x0004)  MISSED
	TWeakObjectPtr<class UCanvasRenderTarget2D*>       RenderTarget2DDefault;                                      // 0x00D0   (0x0008)  
	unsigned char                                      UnknownData03_6[0x20];                                      // 0x00D8   (0x0020)  MISSED
	FVector2D                                          RenderTargetCanvasSize;                                     // 0x00F8   (0x0010)  
	TEnumAsByte<TextureMipGenSettings>                 RenderTargetMipGenSettings;                                 // 0x0108   (0x0001)  
	TEnumAsByte<TextureGroup>                          RenderTargetTextureGroup;                                   // 0x0109   (0x0001)  
	TEnumAsByte<TextureAddress>                        RenderTargetAddressX;                                       // 0x010A   (0x0001)  
	TEnumAsByte<TextureAddress>                        RenderTargetAddressY;                                       // 0x010B   (0x0001)  
	TEnumAsByte<ETextureRenderTargetFormat>            RenderTargetFormat;                                         // 0x010C   (0x0001)  
	TEnumAsByte<TextureFilter>                         RenderTargetTextureFilter;                                  // 0x010D   (0x0001)  
	unsigned char                                      UnknownData04_7[0x2];                                       // 0x010E   (0x0002)  MISSED
};

/// Class /Script/OverheadPlayerNamesRuntime.TriiodidePSComponent_OverheadName
/// Size: 0x00D8 (216 bytes) (0x0000A0 - 0x0000D8) align 8 MaxSize: 0x00D8
class UTriiodidePSComponent_OverheadName : public UPlayerStateComponent
{ 
public:
	class UMaterialInstanceDynamic*                    RenderTargetMaterial;                                       // 0x00A0   (0x0008)  
	class UCanvasRenderTarget2D*                       RenderTarget2D;                                             // 0x00A8   (0x0008)  
	class UStaticMeshComponent*                        PlayerNameMesh;                                             // 0x00B0   (0x0008)  
	class UOverheadPlayerNamesSettings*                Settings;                                                   // 0x00B8   (0x0008)  
	float                                              CurrentAlpha;                                               // 0x00C0   (0x0004)  
	float                                              TimeInSight;                                                // 0x00C4   (0x0004)  
	unsigned char                                      UnknownData00_7[0x10];                                      // 0x00C8   (0x0010)  MISSED


	/// Functions
	// Function /Script/OverheadPlayerNamesRuntime.TriiodidePSComponent_OverheadName.OnPawnSet
	// void OnPawnSet(class APlayerState* Player, class APawn* NewPawn, class APawn* OldPawn);                                  // [0x6558ea0] Native|Protected     
	// Function /Script/OverheadPlayerNamesRuntime.TriiodidePSComponent_OverheadName.OnCanvasRenderTargetUpdate
	// void OnCanvasRenderTargetUpdate(class UCanvas* Canvas, int32_t Width, int32_t Height);                                   // [0x6558d90] Final|Native|Protected 
	// Function /Script/OverheadPlayerNamesRuntime.TriiodidePSComponent_OverheadName.AdjustVisibility
	// void AdjustVisibility(bool bIsVisible, float DeltaTime);                                                                 // [0x6558cc0] Native|Event|Protected|BlueprintEvent 
};

#pragma pack(pop)


static_assert(sizeof(UOverheadPlayerNamesSettings) == 0x0110); // 272 bytes (0x000030 - 0x000110)
static_assert(sizeof(UTriiodidePSComponent_OverheadName) == 0x00D8); // 216 bytes (0x0000A0 - 0x0000D8)
static_assert(offsetof(UOverheadPlayerNamesSettings, TextMaterial) == 0x0030);
static_assert(offsetof(UOverheadPlayerNamesSettings, TextFont) == 0x0038);
static_assert(offsetof(UOverheadPlayerNamesSettings, OverheadStaticMesh) == 0x0048);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTargetParamName) == 0x0050);
static_assert(offsetof(UOverheadPlayerNamesSettings, TextColor) == 0x0058);
static_assert(offsetof(UOverheadPlayerNamesSettings, TextScale) == 0x0070);
static_assert(offsetof(UOverheadPlayerNamesSettings, FallbackTextScale) == 0x0080);
static_assert(offsetof(UOverheadPlayerNamesSettings, ComponentScale) == 0x0090);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTarget2DDefault) == 0x00D0);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTargetCanvasSize) == 0x00F8);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTargetMipGenSettings) == 0x0108);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTargetTextureGroup) == 0x0109);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTargetAddressX) == 0x010A);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTargetAddressY) == 0x010B);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTargetFormat) == 0x010C);
static_assert(offsetof(UOverheadPlayerNamesSettings, RenderTargetTextureFilter) == 0x010D);
static_assert(offsetof(UTriiodidePSComponent_OverheadName, RenderTargetMaterial) == 0x00A0);
static_assert(offsetof(UTriiodidePSComponent_OverheadName, RenderTarget2D) == 0x00A8);
static_assert(offsetof(UTriiodidePSComponent_OverheadName, PlayerNameMesh) == 0x00B0);
static_assert(offsetof(UTriiodidePSComponent_OverheadName, Settings) == 0x00B8);
