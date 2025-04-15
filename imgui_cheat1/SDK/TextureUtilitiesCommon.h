
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: CoreUObject
/// dependency: DeveloperSettings

#pragma pack(push, 0x1)

/// Enum /Script/TextureUtilitiesCommon.ETextureImportFloatingPointFormat
/// Size: 0x01 (1 bytes)
enum class ETextureImportFloatingPointFormat : uint8_t
{
	ETextureImportFloatingPointFormat__HDR_F16                                       = 0,
	ETextureImportFloatingPointFormat__HDRCompressed_BC6                             = 1,
	ETextureImportFloatingPointFormat__HDR_F32_or_F16                                = 2,
	ETextureImportFloatingPointFormat__PreviousDefault                               = 0
};

/// Enum /Script/TextureUtilitiesCommon.ETextureImportPNGInfill
/// Size: 0x01 (1 bytes)
enum class ETextureImportPNGInfill : uint8_t
{
	ETextureImportPNGInfill__Default                                                 = 0,
	ETextureImportPNGInfill__Never                                                   = 1,
	ETextureImportPNGInfill__OnlyOnBinaryTransparency                                = 2,
	ETextureImportPNGInfill__Always                                                  = 3
};

/// Class /Script/TextureUtilitiesCommon.TextureImportSettings
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UTextureImportSettings : public UDeveloperSettings
{ 
public:
	int32_t                                            AutoVTSize;                                                 // 0x0038   (0x0004)  
	int32_t                                            AutoLimitDimension;                                         // 0x003C   (0x0004)  
	bool                                               bEnableNormalizeNormals;                                    // 0x0040   (0x0001)  
	bool                                               bEnableFastMipFilter;                                       // 0x0041   (0x0001)  
	ETextureImportFloatingPointFormat                  CompressedFormatForFloatTextures;                           // 0x0042   (0x0001)  
	ETextureImportPNGInfill                            PNGInfill;                                                  // 0x0043   (0x0001)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Class /Script/TextureUtilitiesCommon.TextureImportUserSettings
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UTextureImportUserSettings : public UDeveloperSettings
{ 
public:
	ETextureImportPNGInfill                            PNGInfill;                                                  // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0039   (0x0007)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UTextureImportSettings) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UTextureImportUserSettings) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(offsetof(UTextureImportSettings, CompressedFormatForFloatTextures) == 0x0042);
static_assert(offsetof(UTextureImportSettings, PNGInfill) == 0x0043);
static_assert(offsetof(UTextureImportUserSettings, PNGInfill) == 0x0038);
