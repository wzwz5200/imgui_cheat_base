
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

/// Enum /Script/Renderer.ESparseVolumeTexturePreviewAttribute
/// Size: 0x01 (1 bytes)
enum class ESparseVolumeTexturePreviewAttribute : uint8_t
{
	ESVTPA_AttributesA_R                                                             = 0,
	ESVTPA_AttributesA_G                                                             = 1,
	ESVTPA_AttributesA_B                                                             = 2,
	ESVTPA_AttributesA_A                                                             = 3,
	ESVTPA_AttributesB_R                                                             = 4,
	ESVTPA_AttributesB_G                                                             = 5,
	ESVTPA_AttributesB_B                                                             = 6,
	ESVTPA_AttributesB_A                                                             = 7
};

/// Class /Script/Renderer.SparseVolumeTextureViewerComponent
/// Size: 0x0520 (1312 bytes) (0x0004E8 - 0x000520) align 16 MaxSize: 0x0520
class USparseVolumeTextureViewerComponent : public UPrimitiveComponent
{ 
public:
	class USparseVolumeTexture*                        SparseVolumeTexturePreview;                                 // 0x04E8   (0x0008)  
	float                                              Frame;                                                      // 0x04F0   (0x0004)  
	float                                              FrameRate;                                                  // 0x04F4   (0x0004)  
	bool                                               bPlaying : 1;                                               // 0x04F8:0 (0x0001)  
	bool                                               bLooping : 1;                                               // 0x04F8:1 (0x0001)  
	bool                                               bReversePlayback : 1;                                       // 0x04F8:2 (0x0001)  
	bool                                               bBlockingStreamingRequests : 1;                             // 0x04F8:3 (0x0001)  
	bool                                               bApplyPerFrameTransforms : 1;                               // 0x04F8:4 (0x0001)  
	bool                                               bPivotAtCentroid : 1;                                       // 0x04F8:5 (0x0001)  
	unsigned char                                      UnknownData00_5[0x3];                                       // 0x04F9   (0x0003)  MISSED
	float                                              VoxelSize;                                                  // 0x04FC   (0x0004)  
	TEnumAsByte<ESparseVolumeTexturePreviewAttribute>  PreviewAttribute;                                           // 0x0500   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0501   (0x0003)  MISSED
	int32_t                                            MipLevel;                                                   // 0x0504   (0x0004)  
	float                                              Extinction;                                                 // 0x0508   (0x0004)  
	unsigned char                                      UnknownData02_7[0x14];                                      // 0x050C   (0x0014)  MISSED
};

/// Class /Script/Renderer.SparseVolumeTextureViewer
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class ASparseVolumeTextureViewer : public AInfo
{ 
public:
	class USparseVolumeTextureViewerComponent*         SparseVolumeTextureViewerComponent;                         // 0x02A8   (0x0008)  
};

#pragma pack(pop)


static_assert(sizeof(USparseVolumeTextureViewerComponent) == 0x0520); // 1312 bytes (0x0004E8 - 0x000520)
static_assert(sizeof(ASparseVolumeTextureViewer) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(offsetof(USparseVolumeTextureViewerComponent, SparseVolumeTexturePreview) == 0x04E8);
static_assert(offsetof(USparseVolumeTextureViewerComponent, PreviewAttribute) == 0x0500);
static_assert(offsetof(ASparseVolumeTextureViewer, SparseVolumeTextureViewerComponent) == 0x02A8);
