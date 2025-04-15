
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: Niagara
/// dependency: NiagaraCore

#pragma pack(push, 0x1)

/// Class /Script/GeometryCache.GeometryCache
/// Size: 0x0098 (152 bytes) (0x000028 - 0x000098) align 8 MaxSize: 0x0098
class UGeometryCache : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TArray<class UMaterialInterface*>                  Materials;                                                  // 0x0030   (0x0010)  
	TArray<FName>                                      MaterialSlotNames;                                          // 0x0040   (0x0010)  
	TArray<class UGeometryCacheTrack*>                 Tracks;                                                     // 0x0050   (0x0010)  
	TArray<class UAssetUserData*>                      AssetUserData;                                              // 0x0060   (0x0010)  
	unsigned char                                      UnknownData01_6[0x18];                                      // 0x0070   (0x0018)  MISSED
	int32_t                                            StartFrame;                                                 // 0x0088   (0x0004)  
	int32_t                                            EndFrame;                                                   // 0x008C   (0x0004)  
	uint64_t                                           Hash;                                                       // 0x0090   (0x0008)  
};

/// Class /Script/GeometryCache.GeometryCacheActor
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class AGeometryCacheActor : public AActor
{ 
public:
	class UGeometryCacheComponent*                     GeometryCacheComponent;                                     // 0x02A8   (0x0008)  


	/// Functions
	// Function /Script/GeometryCache.GeometryCacheActor.GetGeometryCacheComponent
	// class UGeometryCacheComponent* GetGeometryCacheComponent();                                                              // [0x3a71450] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/GeometryCache.GeometryCacheCodecBase
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UGeometryCacheCodecBase : public UObject
{ 
public:
	TArray<int32_t>                                    TopologyRanges;                                             // 0x0028   (0x0010)  
};

/// Class /Script/GeometryCache.GeometryCacheCodecRaw
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UGeometryCacheCodecRaw : public UGeometryCacheCodecBase
{ 
public:
	int32_t                                            DummyProperty;                                              // 0x0038   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x003C   (0x0004)  MISSED
};

/// Class /Script/GeometryCache.GeometryCacheCodecV1
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UGeometryCacheCodecV1 : public UGeometryCacheCodecBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0038   (0x0008)  MISSED
};

/// Class /Script/GeometryCache.GeometryCacheComponent
/// Size: 0x05A0 (1440 bytes) (0x000518 - 0x0005A0) align 16 MaxSize: 0x05A0
class UGeometryCacheComponent : public UMeshComponent
{ 
public:
	class UGeometryCache*                              GeometryCache;                                              // 0x0518   (0x0008)  
	bool                                               bRunning;                                                   // 0x0520   (0x0001)  
	bool                                               bLooping;                                                   // 0x0521   (0x0001)  
	bool                                               bExtrapolateFrames;                                         // 0x0522   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x0523   (0x0001)  MISSED
	float                                              StartTimeOffset;                                            // 0x0524   (0x0004)  
	float                                              PlaybackSpeed;                                              // 0x0528   (0x0004)  
	float                                              MotionVectorScale;                                          // 0x052C   (0x0004)  
	int32_t                                            NumTracks;                                                  // 0x0530   (0x0004)  
	float                                              ElapsedTime;                                                // 0x0534   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4C];                                      // 0x0538   (0x004C)  MISSED
	float                                              Duration;                                                   // 0x0584   (0x0004)  
	bool                                               bManualTick;                                                // 0x0588   (0x0001)  
	bool                                               bOverrideWireframeColor;                                    // 0x0589   (0x0001)  
	unsigned char                                      UnknownData02_6[0x2];                                       // 0x058A   (0x0002)  MISSED
	FLinearColor                                       WireframeOverrideColor;                                     // 0x058C   (0x0010)  
	unsigned char                                      UnknownData03_7[0x4];                                       // 0x059C   (0x0004)  MISSED


	/// Functions
	// Function /Script/GeometryCache.GeometryCacheComponent.TickAtThisTime
	// void TickAtThisTime(float Time, bool bInIsRunning, bool bInBackwards, bool bInIsLooping);                                // [0x54e3ff0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.Stop
	// void Stop();                                                                                                             // [0x54e3fd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.SetWireframeOverrideColor
	// void SetWireframeOverrideColor(FLinearColor Color);                                                                      // [0x54e3f50] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.SetStartTimeOffset
	// void SetStartTimeOffset(float NewStartTimeOffset);                                                                       // [0x54e3ea0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.SetPlaybackSpeed
	// void SetPlaybackSpeed(float NewPlaybackSpeed);                                                                           // [0x54e3e00] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.SetOverrideWireframeColor
	// void SetOverrideWireframeColor(bool bOverride);                                                                          // [0x54e3d70] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.SetMotionVectorScale
	// void SetMotionVectorScale(float NewMotionVectorScale);                                                                   // [0x54e3cd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.SetLooping
	// void SetLooping(bool bNewLooping);                                                                                       // [0x54e39d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.SetGeometryCache
	// bool SetGeometryCache(class UGeometryCache* NewGeomCache);                                                               // [0x54e3930] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.SetExtrapolateFrames
	// void SetExtrapolateFrames(bool bNewExtrapolating);                                                                       // [0x54e38a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.PlayReversedFromEnd
	// void PlayReversedFromEnd();                                                                                              // [0x54e3840] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.PlayReversed
	// void PlayReversed();                                                                                                     // [0x54e37f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.PlayFromStart
	// void PlayFromStart();                                                                                                    // [0x54e3790] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.Play
	// void Play();                                                                                                             // [0x54e3740] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.Pause
	// void Pause();                                                                                                            // [0x54e3710] Final|Native|Public|BlueprintCallable 
	// Function /Script/GeometryCache.GeometryCacheComponent.IsPlayingReversed
	// bool IsPlayingReversed();                                                                                                // [0x54e36d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.IsPlaying
	// bool IsPlaying();                                                                                                        // [0x3396970] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.IsLooping
	// bool IsLooping();                                                                                                        // [0x3396930] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.IsExtrapolatingFrames
	// bool IsExtrapolatingFrames();                                                                                            // [0x3396950] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetWireframeOverrideColor
	// FLinearColor GetWireframeOverrideColor();                                                                                // [0x54e36a0] Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetStartTimeOffset
	// float GetStartTimeOffset();                                                                                              // [0x54e3680] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetPlaybackSpeed
	// float GetPlaybackSpeed();                                                                                                // [0x54e3640] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetPlaybackDirection
	// float GetPlaybackDirection();                                                                                            // [0x54e3620] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetOverrideWireframeColor
	// bool GetOverrideWireframeColor();                                                                                        // [0x54e3600] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetNumberOfTracks
	// int32_t GetNumberOfTracks();                                                                                             // [0x54e35d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetNumberOfFrames
	// int32_t GetNumberOfFrames();                                                                                             // [0x54e3590] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetMotionVectorScale
	// float GetMotionVectorScale();                                                                                            // [0x54e3550] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetElapsedTime
	// float GetElapsedTime();                                                                                                  // [0x335b040] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetDuration
	// float GetDuration();                                                                                                     // [0x54e3530] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryCache.GeometryCacheComponent.GetAnimationTime
	// float GetAnimationTime();                                                                                                // [0x54e34f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/GeometryCache.GeometryCacheTrack
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class UGeometryCacheTrack : public UObject
{ 
public:
	float                                              Duration;                                                   // 0x0028   (0x0004)  
	unsigned char                                      UnknownData00_7[0x2C];                                      // 0x002C   (0x002C)  MISSED
};

/// Class /Script/GeometryCache.GeometryCacheTrack_FlipbookAnimation
/// Size: 0x0080 (128 bytes) (0x000058 - 0x000080) align 8 MaxSize: 0x0080
class UGeometryCacheTrack_FlipbookAnimation : public UGeometryCacheTrack
{ 
public:
	uint32_t                                           NumMeshSamples;                                             // 0x0058   (0x0004)  
	unsigned char                                      UnknownData00_7[0x24];                                      // 0x005C   (0x0024)  MISSED


	/// Functions
	// Function /Script/GeometryCache.GeometryCacheTrack_FlipbookAnimation.AddMeshSample
	// void AddMeshSample(FGeometryCacheMeshData& MeshData, float SampleTime);                                                  // [0x54e31e0] Final|Native|Public|HasOutParms 
};

/// Class /Script/GeometryCache.GeometryCacheTrackStreamable
/// Size: 0x00D0 (208 bytes) (0x000058 - 0x0000D0) align 8 MaxSize: 0x00D0
class UGeometryCacheTrackStreamable : public UGeometryCacheTrack
{ 
public:
	class UGeometryCacheCodecBase*                     Codec;                                                      // 0x0058   (0x0008)  
	unsigned char                                      UnknownData00_6[0x60];                                      // 0x0060   (0x0060)  MISSED
	float                                              StartSampleTime;                                            // 0x00C0   (0x0004)  
	unsigned char                                      UnknownData01_7[0xC];                                       // 0x00C4   (0x000C)  MISSED
};

/// Class /Script/GeometryCache.GeometryCacheTrack_TransformAnimation
/// Size: 0x0120 (288 bytes) (0x000058 - 0x000120) align 8 MaxSize: 0x0120
class UGeometryCacheTrack_TransformAnimation : public UGeometryCacheTrack
{ 
public:
	unsigned char                                      UnknownData00_1[0xC8];                                      // 0x0058   (0x00C8)  MISSED


	/// Functions
	// Function /Script/GeometryCache.GeometryCacheTrack_TransformAnimation.SetMesh
	// void SetMesh(FGeometryCacheMeshData& NewMeshData);                                                                       // [0x54e3a60] Final|Native|Public|HasOutParms 
};

/// Class /Script/GeometryCache.GeometryCacheTrack_TransformGroupAnimation
/// Size: 0x0120 (288 bytes) (0x000058 - 0x000120) align 8 MaxSize: 0x0120
class UGeometryCacheTrack_TransformGroupAnimation : public UGeometryCacheTrack
{ 
public:
	unsigned char                                      UnknownData00_1[0xC8];                                      // 0x0058   (0x00C8)  MISSED


	/// Functions
	// Function /Script/GeometryCache.GeometryCacheTrack_TransformGroupAnimation.SetMesh
	// void SetMesh(FGeometryCacheMeshData& NewMeshData);                                                                       // [0x54e3a60] Final|Native|Public|HasOutParms 
};

/// Struct /Script/GeometryCache.NiagaraGeometryCacheMICOverride
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FNiagaraGeometryCacheMICOverride
{ 
	class UMaterialInterface*                          OriginalMaterial;                                           // 0x0000   (0x0008)  
	class UMaterialInstanceConstant*                   ReplacementMaterial;                                        // 0x0008   (0x0008)  
};

/// Struct /Script/GeometryCache.NiagaraGeometryCacheReference
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FNiagaraGeometryCacheReference
{ 
	class UGeometryCache*                              GeometryCache;                                              // 0x0000   (0x0008)  
	FNiagaraUserParameterBinding                       GeometryCacheUserParamBinding;                              // 0x0008   (0x0020)  
	TArray<class UMaterialInterface*>                  OverrideMaterials;                                          // 0x0028   (0x0010)  
	TArray<FNiagaraGeometryCacheMICOverride>           MICOverrideMaterials;                                       // 0x0038   (0x0010)  
};

/// Class /Script/GeometryCache.NiagaraGeometryCacheRendererProperties
/// Size: 0x02E0 (736 bytes) (0x0000B8 - 0x0002E0) align 8 MaxSize: 0x02E0
class UNiagaraGeometryCacheRendererProperties : public UNiagaraRendererProperties
{ 
public:
	TArray<FNiagaraGeometryCacheReference>             GeometryCaches;                                             // 0x00B8   (0x0010)  
	ENiagaraRendererSourceDataMode                     SourceMode;                                                 // 0x00C8   (0x0001)  
	bool                                               bIsLooping;                                                 // 0x00C9   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x00CA   (0x0002)  MISSED
	uint32_t                                           ComponentCountLimit;                                        // 0x00CC   (0x0004)  
	FNiagaraVariableAttributeBinding                   PositionBinding;                                            // 0x00D0   (0x0038)  
	FNiagaraVariableAttributeBinding                   RotationBinding;                                            // 0x0108   (0x0038)  
	FNiagaraVariableAttributeBinding                   ScaleBinding;                                               // 0x0140   (0x0038)  
	FNiagaraVariableAttributeBinding                   ElapsedTimeBinding;                                         // 0x0178   (0x0038)  
	FNiagaraVariableAttributeBinding                   EnabledBinding;                                             // 0x01B0   (0x0038)  
	FNiagaraVariableAttributeBinding                   ArrayIndexBinding;                                          // 0x01E8   (0x0038)  
	FNiagaraVariableAttributeBinding                   RendererVisibilityTagBinding;                               // 0x0220   (0x0038)  
	int32_t                                            RendererVisibility;                                         // 0x0258   (0x0004)  
	bool                                               bAssignComponentsOnParticleID;                              // 0x025C   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x025D   (0x0003)  MISSED
	FNiagaraRendererMaterialParameters                 MaterialParameters;                                         // 0x0260   (0x0050)  
	unsigned char                                      UnknownData02_7[0x30];                                      // 0x02B0   (0x0030)  MISSED
};

/// Struct /Script/GeometryCache.TrackRenderData
/// Size: 0x00C0 (192 bytes) (0x000000 - 0x0000C0) align 16 MaxSize: 0x00C0
struct FTrackRenderData
{ 
	unsigned char                                      UnknownData00_2[0xC0];                                      // 0x0000   (0x00C0)  MISSED
};

/// Struct /Script/GeometryCache.GeometryCacheMeshBatchInfo
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FGeometryCacheMeshBatchInfo
{ 
	unsigned char                                      UnknownData00_2[0xC];                                       // 0x0000   (0x000C)  MISSED
};

/// Struct /Script/GeometryCache.GeometryCacheVertexInfo
/// Size: 0x0009 (9 bytes) (0x000000 - 0x000009) align 1 MaxSize: 0x0009
struct FGeometryCacheVertexInfo
{ 
	unsigned char                                      UnknownData00_2[0x9];                                       // 0x0000   (0x0009)  MISSED
};

/// Struct /Script/GeometryCache.GeometryCacheMeshData
/// Size: 0x00C8 (200 bytes) (0x000000 - 0x0000C8) align 8 MaxSize: 0x00C8
struct FGeometryCacheMeshData
{ 
	unsigned char                                      UnknownData00_2[0xC8];                                      // 0x0000   (0x00C8)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UGeometryCache) == 0x0098); // 152 bytes (0x000028 - 0x000098)
static_assert(sizeof(AGeometryCacheActor) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(UGeometryCacheCodecBase) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UGeometryCacheCodecRaw) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UGeometryCacheCodecV1) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UGeometryCacheComponent) == 0x05A0); // 1440 bytes (0x000518 - 0x0005A0)
static_assert(sizeof(UGeometryCacheTrack) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(UGeometryCacheTrack_FlipbookAnimation) == 0x0080); // 128 bytes (0x000058 - 0x000080)
static_assert(sizeof(UGeometryCacheTrackStreamable) == 0x00D0); // 208 bytes (0x000058 - 0x0000D0)
static_assert(sizeof(UGeometryCacheTrack_TransformAnimation) == 0x0120); // 288 bytes (0x000058 - 0x000120)
static_assert(sizeof(UGeometryCacheTrack_TransformGroupAnimation) == 0x0120); // 288 bytes (0x000058 - 0x000120)
static_assert(sizeof(FNiagaraGeometryCacheMICOverride) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FNiagaraGeometryCacheReference) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(UNiagaraGeometryCacheRendererProperties) == 0x02E0); // 736 bytes (0x0000B8 - 0x0002E0)
static_assert(sizeof(FTrackRenderData) == 0x00C0); // 192 bytes (0x000000 - 0x0000C0)
static_assert(sizeof(FGeometryCacheMeshBatchInfo) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FGeometryCacheVertexInfo) == 0x0009); // 9 bytes (0x000000 - 0x000009)
static_assert(sizeof(FGeometryCacheMeshData) == 0x00C8); // 200 bytes (0x000000 - 0x0000C8)
static_assert(offsetof(UGeometryCache, Materials) == 0x0030);
static_assert(offsetof(UGeometryCache, MaterialSlotNames) == 0x0040);
static_assert(offsetof(UGeometryCache, Tracks) == 0x0050);
static_assert(offsetof(UGeometryCache, AssetUserData) == 0x0060);
static_assert(offsetof(AGeometryCacheActor, GeometryCacheComponent) == 0x02A8);
static_assert(offsetof(UGeometryCacheCodecBase, TopologyRanges) == 0x0028);
static_assert(offsetof(UGeometryCacheComponent, GeometryCache) == 0x0518);
static_assert(offsetof(UGeometryCacheComponent, WireframeOverrideColor) == 0x058C);
static_assert(offsetof(UGeometryCacheTrackStreamable, Codec) == 0x0058);
static_assert(offsetof(FNiagaraGeometryCacheMICOverride, OriginalMaterial) == 0x0000);
static_assert(offsetof(FNiagaraGeometryCacheMICOverride, ReplacementMaterial) == 0x0008);
static_assert(offsetof(FNiagaraGeometryCacheReference, GeometryCache) == 0x0000);
static_assert(offsetof(FNiagaraGeometryCacheReference, GeometryCacheUserParamBinding) == 0x0008);
static_assert(offsetof(FNiagaraGeometryCacheReference, OverrideMaterials) == 0x0028);
static_assert(offsetof(FNiagaraGeometryCacheReference, MICOverrideMaterials) == 0x0038);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, GeometryCaches) == 0x00B8);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, SourceMode) == 0x00C8);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, PositionBinding) == 0x00D0);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, RotationBinding) == 0x0108);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, ScaleBinding) == 0x0140);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, ElapsedTimeBinding) == 0x0178);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, EnabledBinding) == 0x01B0);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, ArrayIndexBinding) == 0x01E8);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, RendererVisibilityTagBinding) == 0x0220);
static_assert(offsetof(UNiagaraGeometryCacheRendererProperties, MaterialParameters) == 0x0260);
