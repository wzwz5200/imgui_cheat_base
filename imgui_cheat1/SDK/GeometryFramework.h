
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: PhysicsCore

#pragma pack(push, 0x1)

/// Enum /Script/GeometryFramework.EDynamicMeshComponentTangentsMode
/// Size: 0x01 (1 bytes)
enum class EDynamicMeshComponentTangentsMode : uint8_t
{
	EDynamicMeshComponentTangentsMode__NoTangents                                    = 0,
	EDynamicMeshComponentTangentsMode__AutoCalculated                                = 1,
	EDynamicMeshComponentTangentsMode__ExternallyProvided                            = 2,
	EDynamicMeshComponentTangentsMode__Default                                       = 255
};

/// Enum /Script/GeometryFramework.EDynamicMeshComponentColorOverrideMode
/// Size: 0x01 (1 bytes)
enum class EDynamicMeshComponentColorOverrideMode : uint8_t
{
	EDynamicMeshComponentColorOverrideMode__None                                     = 0,
	EDynamicMeshComponentColorOverrideMode__VertexColors                             = 1,
	EDynamicMeshComponentColorOverrideMode__Polygroups                               = 2,
	EDynamicMeshComponentColorOverrideMode__Constant                                 = 3
};

/// Enum /Script/GeometryFramework.EDynamicMeshDrawPath
/// Size: 0x01 (1 bytes)
enum class EDynamicMeshDrawPath : uint8_t
{
	EDynamicMeshDrawPath__DynamicDraw                                                = 0,
	EDynamicMeshDrawPath__StaticDraw                                                 = 1
};

/// Enum /Script/GeometryFramework.EDynamicMeshComponentDistanceFieldMode
/// Size: 0x01 (1 bytes)
enum class EDynamicMeshComponentDistanceFieldMode : uint8_t
{
	EDynamicMeshComponentDistanceFieldMode__NoDistanceField                          = 0,
	EDynamicMeshComponentDistanceFieldMode__AsyncCPUDistanceField                    = 1
};

/// Enum /Script/GeometryFramework.EDynamicMeshVertexColorTransformMode
/// Size: 0x01 (1 bytes)
enum class EDynamicMeshVertexColorTransformMode : uint8_t
{
	EDynamicMeshVertexColorTransformMode__NoTransform                                = 0,
	EDynamicMeshVertexColorTransformMode__LinearToSRGB                               = 1,
	EDynamicMeshVertexColorTransformMode__SRGBToLinear                               = 2
};

/// Enum /Script/GeometryFramework.EDynamicMeshComponentRenderUpdateMode
/// Size: 0x01 (1 bytes)
enum class EDynamicMeshComponentRenderUpdateMode : uint8_t
{
	EDynamicMeshComponentRenderUpdateMode__NoUpdate                                  = 0,
	EDynamicMeshComponentRenderUpdateMode__FullUpdate                                = 1,
	EDynamicMeshComponentRenderUpdateMode__FastUpdate                                = 2
};

/// Enum /Script/GeometryFramework.EDynamicMeshChangeType
/// Size: 0x01 (1 bytes)
enum class EDynamicMeshChangeType : uint8_t
{
	EDynamicMeshChangeType__GeneralEdit                                              = 0,
	EDynamicMeshChangeType__MeshChange                                               = 1,
	EDynamicMeshChangeType__MeshReplacementChange                                    = 2,
	EDynamicMeshChangeType__MeshVertexChange                                         = 3,
	EDynamicMeshChangeType__DeformationEdit                                          = 4,
	EDynamicMeshChangeType__AttributeEdit                                            = 5
};

/// Enum /Script/GeometryFramework.EDynamicMeshAttributeChangeFlags
/// Size: 0x01 (1 bytes)
enum class EDynamicMeshAttributeChangeFlags : uint8_t
{
	EDynamicMeshAttributeChangeFlags__Unknown                                        = 0,
	EDynamicMeshAttributeChangeFlags__MeshTopology                                   = 1,
	EDynamicMeshAttributeChangeFlags__VertexPositions                                = 2,
	EDynamicMeshAttributeChangeFlags__NormalsTangents                                = 4,
	EDynamicMeshAttributeChangeFlags__VertexColors                                   = 8,
	EDynamicMeshAttributeChangeFlags__UVs                                            = 16,
	EDynamicMeshAttributeChangeFlags__TriangleGroups                                 = 32
};

/// Class /Script/GeometryFramework.MeshCommandChangeTarget
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMeshCommandChangeTarget : public UInterface
{ 
public:
};

/// Class /Script/GeometryFramework.MeshReplacementCommandChangeTarget
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMeshReplacementCommandChangeTarget : public UInterface
{ 
public:
};

/// Class /Script/GeometryFramework.MeshVertexCommandChangeTarget
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UMeshVertexCommandChangeTarget : public UInterface
{ 
public:
};

/// Class /Script/GeometryFramework.BaseDynamicMeshComponent
/// Size: 0x0580 (1408 bytes) (0x000518 - 0x000580) align 16 MaxSize: 0x0580
class UBaseDynamicMeshComponent : public UMeshComponent
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0518   (0x0020)  MISSED
	bool                                               bExplicitShowWireframe;                                     // 0x0538   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0539   (0x0003)  MISSED
	FLinearColor                                       WireframeColor;                                             // 0x053C   (0x0010)  
	EDynamicMeshComponentColorOverrideMode             ColorMode;                                                  // 0x054C   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x054D   (0x0003)  MISSED
	FColor                                             ConstantColor;                                              // 0x0550   (0x0004)  
	EDynamicMeshVertexColorTransformMode               ColorSpaceMode;                                             // 0x0554   (0x0001)  
	bool                                               bEnableFlatShading;                                         // 0x0555   (0x0001)  
	bool                                               bEnableViewModeOverrides;                                   // 0x0556   (0x0001)  
	unsigned char                                      UnknownData03_6[0x1];                                       // 0x0557   (0x0001)  MISSED
	class UMaterialInterface*                          OverrideRenderMaterial;                                     // 0x0558   (0x0008)  
	class UMaterialInterface*                          SecondaryRenderMaterial;                                    // 0x0560   (0x0008)  
	unsigned char                                      UnknownData04_6[0x1];                                       // 0x0568   (0x0001)  MISSED
	bool                                               bEnableRayTracing;                                          // 0x0569   (0x0001)  
	EDynamicMeshDrawPath                               DrawPath;                                                   // 0x056A   (0x0001)  
	EDynamicMeshComponentDistanceFieldMode             DistanceFieldMode;                                          // 0x056B   (0x0001)  
	unsigned char                                      UnknownData05_6[0x4];                                       // 0x056C   (0x0004)  MISSED
	TArray<class UMaterialInterface*>                  BaseMaterials;                                              // 0x0570   (0x0010)  


	/// Functions
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetViewModeOverridesEnabled
	// void SetViewModeOverridesEnabled(bool bEnabled);                                                                         // [0x6004c80] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetVertexColorSpaceTransformMode
	// void SetVertexColorSpaceTransformMode(EDynamicMeshVertexColorTransformMode NewMode);                                     // [0x6004c00] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetShadowsEnabled
	// void SetShadowsEnabled(bool bEnabled);                                                                                   // [0x6004ae0] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetSecondaryRenderMaterial
	// void SetSecondaryRenderMaterial(class UMaterialInterface* Material);                                                     // [0x6004a50] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetSecondaryBuffersVisibility
	// void SetSecondaryBuffersVisibility(bool bSetVisible);                                                                    // [0x60049c0] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetOverrideRenderMaterial
	// void SetOverrideRenderMaterial(class UMaterialInterface* Material);                                                      // [0x6004930] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetMeshDrawPath
	// void SetMeshDrawPath(EDynamicMeshDrawPath NewDrawPath);                                                                  // [0x60048b0] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetEnableWireframeRenderPass
	// void SetEnableWireframeRenderPass(bool bEnable);                                                                         // [0x6004820] Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetEnableRaytracing
	// void SetEnableRaytracing(bool bSetEnabled);                                                                              // [0x6004790] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetEnableFlatShading
	// void SetEnableFlatShading(bool bEnable);                                                                                 // [0x6004700] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetDistanceFieldMode
	// void SetDistanceFieldMode(EDynamicMeshComponentDistanceFieldMode NewDistFieldMode);                                      // [0x6004520] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetConstantOverrideColor
	// void SetConstantOverrideColor(FColor NewColor);                                                                          // [0x60043b0] RequiredAPI|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.SetColorOverrideMode
	// void SetColorOverrideMode(EDynamicMeshComponentColorOverrideMode NewMode);                                               // [0x6004260] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.HasOverrideRenderMaterial
	// bool HasOverrideRenderMaterial(int32_t K);                                                                               // [0x6003a90] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetViewModeOverridesEnabled
	// bool GetViewModeOverridesEnabled();                                                                                      // [0x6003a60] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetVertexColorSpaceTransformMode
	// EDynamicMeshVertexColorTransformMode GetVertexColorSpaceTransformMode();                                                 // [0x6003a30] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetShadowsEnabled
	// bool GetShadowsEnabled();                                                                                                // [0x60039a0] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetSecondaryRenderMaterial
	// class UMaterialInterface* GetSecondaryRenderMaterial();                                                                  // [0x6003970] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetSecondaryBuffersVisibility
	// bool GetSecondaryBuffersVisibility();                                                                                    // [0x6003940] RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetOverrideRenderMaterial
	// class UMaterialInterface* GetOverrideRenderMaterial(int32_t MaterialIndex);                                              // [0x60038a0] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetMeshDrawPath
	// EDynamicMeshDrawPath GetMeshDrawPath();                                                                                  // [0x6003870] RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetFlatShadingEnabled
	// bool GetFlatShadingEnabled();                                                                                            // [0x6003840] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetEnableWireframeRenderPass
	// bool GetEnableWireframeRenderPass();                                                                                     // [0x6003810] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetEnableRaytracing
	// bool GetEnableRaytracing();                                                                                              // [0x60037e0] RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetDynamicMesh
	// class UDynamicMesh* GetDynamicMesh();                                                                                    // [0x60037b0] Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetDistanceFieldMode
	// EDynamicMeshComponentDistanceFieldMode GetDistanceFieldMode();                                                           // [0x6003780] RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetConstantOverrideColor
	// FColor GetConstantOverrideColor();                                                                                       // [0x6003740] Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.GetColorOverrideMode
	// EDynamicMeshComponentColorOverrideMode GetColorOverrideMode();                                                           // [0x60036e0] Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.ClearSecondaryRenderMaterial
	// void ClearSecondaryRenderMaterial();                                                                                     // [0x3dd9c40] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.BaseDynamicMeshComponent.ClearOverrideRenderMaterial
	// void ClearOverrideRenderMaterial();                                                                                      // [0x6003440] RequiredAPI|Native|Public|BlueprintCallable 
};

/// Class /Script/GeometryFramework.DynamicMeshComponent
/// Size: 0x08B0 (2224 bytes) (0x000580 - 0x0008B0) align 16 MaxSize: 0x08B0
class UDynamicMeshComponent : public UBaseDynamicMeshComponent
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0580   (0x0008)  MISSED
	class UDynamicMesh*                                MeshObject;                                                 // 0x0588   (0x0008)  
	unsigned char                                      UnknownData01_6[0x41];                                      // 0x0590   (0x0041)  MISSED
	bool                                               bAllowsGeometrySelection;                                   // 0x05D1   (0x0001)  
	unsigned char                                      UnknownData02_6[0xFE];                                      // 0x05D2   (0x00FE)  MISSED
	EDynamicMeshComponentTangentsMode                  TangentsType;                                               // 0x06D0   (0x0001)  
	unsigned char                                      UnknownData03_6[0xFF];                                      // 0x06D1   (0x00FF)  MISSED
	TEnumAsByte<ECollisionTraceFlag>                   CollisionType;                                              // 0x07D0   (0x0001)  
	bool                                               bUseAsyncCooking;                                           // 0x07D1   (0x0001)  
	bool                                               bEnableComplexCollision;                                    // 0x07D2   (0x0001)  
	bool                                               bDeferCollisionUpdates;                                     // 0x07D3   (0x0001)  
	unsigned char                                      UnknownData04_6[0x4];                                       // 0x07D4   (0x0004)  MISSED
	class UBodySetup*                                  MeshBodySetup;                                              // 0x07D8   (0x0008)  
	unsigned char                                      UnknownData05_6[0x38];                                      // 0x07E0   (0x0038)  MISSED
	FKAggregateGeom                                    AggGeom;                                                    // 0x0818   (0x0080)  
	TArray<class UBodySetup*>                          AsyncBodySetupQueue;                                        // 0x0898   (0x0010)  
	unsigned char                                      UnknownData06_7[0x8];                                       // 0x08A8   (0x0008)  MISSED


	/// Functions
	// Function /Script/GeometryFramework.DynamicMeshComponent.ValidateMaterialSlots
	// bool ValidateMaterialSlots(bool bCreateIfMissing, bool bDeleteExtraSlots);                                               // [0x6004da0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.UpdateCollision
	// void UpdateCollision(bool bOnlyIfPending);                                                                               // [0x6004d10] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.SetTangentsType
	// void SetTangentsType(EDynamicMeshComponentTangentsMode NewTangentsType);                                                 // [0x6004b70] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.SetDynamicMesh
	// void SetDynamicMesh(class UDynamicMesh* NewMesh);                                                                        // [0x60045a0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.SetDeferredCollisionUpdatesEnabled
	// void SetDeferredCollisionUpdatesEnabled(bool bEnabled, bool bImmediateUpdate);                                           // [0x6004430] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.SetComplexAsSimpleCollisionEnabled
	// void SetComplexAsSimpleCollisionEnabled(bool bEnabled, bool bImmediateUpdate);                                           // [0x60042e0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.SetAllowsGeometrySelection
	// void SetAllowsGeometrySelection(bool bInAllowsGeometrySelection);                                                        // [0x60041d0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.NotifyMeshVertexAttributesModified
	// void NotifyMeshVertexAttributesModified(bool bPositions, bool bNormals, bool bUVs, bool bColors);                        // [0x6003b80] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.NotifyMeshModified
	// void NotifyMeshModified();                                                                                               // [0x6003b60] RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.GetTangentsTypePure
	// EDynamicMeshComponentTangentsMode GetTangentsTypePure();                                                                 // [0x60039d0] Final|Native|Private|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.DynamicMeshComponent.GetTangentsType
	// EDynamicMeshComponentTangentsMode GetTangentsType();                                                                     // [0x60039d0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.DynamicMeshComponent.EnableComplexAsSimpleCollision
	// void EnableComplexAsSimpleCollision();                                                                                   // [0x60035a0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.ConfigureMaterialSet
	// void ConfigureMaterialSet(TArray<UMaterialInterface*>& NewMaterialSet, bool bDeleteExtraSlots);                          // [0x6003460] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshComponent.AllowsGeometrySelection
	// bool AllowsGeometrySelection();                                                                                          // [0x6003420] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/GeometryFramework.DynamicMeshActor
/// Size: 0x02C0 (704 bytes) (0x0002A8 - 0x0002C0) align 8 MaxSize: 0x02C0
class ADynamicMeshActor : public AActor
{ 
public:
	class UDynamicMeshComponent*                       DynamicMeshComponent;                                       // 0x02A8   (0x0008)  
	bool                                               bEnableComputeMeshPool;                                     // 0x02B0   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x02B1   (0x0007)  MISSED
	class UDynamicMeshPool*                            DynamicMeshPool;                                            // 0x02B8   (0x0008)  


	/// Functions
	// Function /Script/GeometryFramework.DynamicMeshActor.ReleaseComputeMesh
	// bool ReleaseComputeMesh(class UDynamicMesh* Mesh);                                                                       // [0x6003d40] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshActor.ReleaseAllComputeMeshes
	// void ReleaseAllComputeMeshes();                                                                                          // [0x6003d00] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshActor.GetDynamicMeshComponent
	// class UDynamicMeshComponent* GetDynamicMeshComponent();                                                                  // [0x3a71450] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.DynamicMeshActor.GetComputeMeshPool
	// class UDynamicMeshPool* GetComputeMeshPool();                                                                            // [0x6003710] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshActor.FreeAllComputeMeshes
	// void FreeAllComputeMeshes();                                                                                             // [0x6003610] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshActor.AllocateComputeMesh
	// class UDynamicMesh* AllocateComputeMesh();                                                                               // [0x60033b0] Final|RequiredAPI|Native|Public|BlueprintCallable 
};

/// Class /Script/GeometryFramework.DynamicMeshGenerator
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDynamicMeshGenerator : public UObject
{ 
public:
};

/// Class /Script/GeometryFramework.DynamicMesh
/// Size: 0x00B0 (176 bytes) (0x000028 - 0x0000B0) align 8 MaxSize: 0x00B0
class UDynamicMesh : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x48];                                      // 0x0028   (0x0048)  MISSED
	SDK_UNDEFINED(16,730) /* FMulticastInlineDelegate */ __um(MeshModifiedBPEvent);                                // 0x0070   (0x0010)  
	unsigned char                                      UnknownData01_6[0x20];                                      // 0x0080   (0x0020)  MISSED
	class UDynamicMeshGenerator*                       MeshGenerator;                                              // 0x00A0   (0x0008)  
	bool                                               bEnableMeshGenerator;                                       // 0x00A8   (0x0001)  
	unsigned char                                      UnknownData02_7[0x7];                                       // 0x00A9   (0x0007)  MISSED


	/// Functions
	// Function /Script/GeometryFramework.DynamicMesh.ResetToCube
	// class UDynamicMesh* ResetToCube();                                                                                       // [0x6003f20] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMesh.Reset
	// class UDynamicMesh* Reset();                                                                                             // [0x6003ef0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMesh.IsEmpty
	// bool IsEmpty();                                                                                                          // [0x6003b30] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GeometryFramework.DynamicMesh.GetTriangleCount
	// int32_t GetTriangleCount();                                                                                              // [0x6003a00] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/GeometryFramework.DynamicMeshPool
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UDynamicMeshPool : public UObject
{ 
public:
	TArray<class UDynamicMesh*>                        CachedMeshes;                                               // 0x0028   (0x0010)  
	TArray<class UDynamicMesh*>                        AllCreatedMeshes;                                           // 0x0038   (0x0010)  


	/// Functions
	// Function /Script/GeometryFramework.DynamicMeshPool.ReturnMesh
	// void ReturnMesh(class UDynamicMesh* Mesh);                                                                               // [0x6004070] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshPool.ReturnAllMeshes
	// void ReturnAllMeshes();                                                                                                  // [0x6004050] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshPool.RequestMesh
	// class UDynamicMesh* RequestMesh();                                                                                       // [0x6003ec0] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GeometryFramework.DynamicMeshPool.FreeAllMeshes
	// void FreeAllMeshes();                                                                                                    // [0x6003680] Final|RequiredAPI|Native|Public|BlueprintCallable 
};

/// Struct /Script/GeometryFramework.DynamicMeshChangeInfo
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FDynamicMeshChangeInfo
{ 
	EDynamicMeshChangeType                             Type;                                                       // 0x0000   (0x0001)  
	EDynamicMeshAttributeChangeFlags                   Flags;                                                      // 0x0001   (0x0001)  
	bool                                               bIsRevertChange;                                            // 0x0002   (0x0001)  
	unsigned char                                      UnknownData00_7[0x1D];                                      // 0x0003   (0x001D)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UMeshCommandChangeTarget) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UMeshReplacementCommandChangeTarget) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UMeshVertexCommandChangeTarget) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBaseDynamicMeshComponent) == 0x0580); // 1408 bytes (0x000518 - 0x000580)
static_assert(sizeof(UDynamicMeshComponent) == 0x08B0); // 2224 bytes (0x000580 - 0x0008B0)
static_assert(sizeof(ADynamicMeshActor) == 0x02C0); // 704 bytes (0x0002A8 - 0x0002C0)
static_assert(sizeof(UDynamicMeshGenerator) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDynamicMesh) == 0x00B0); // 176 bytes (0x000028 - 0x0000B0)
static_assert(sizeof(UDynamicMeshPool) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(FDynamicMeshChangeInfo) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(offsetof(UBaseDynamicMeshComponent, WireframeColor) == 0x053C);
static_assert(offsetof(UBaseDynamicMeshComponent, ColorMode) == 0x054C);
static_assert(offsetof(UBaseDynamicMeshComponent, ConstantColor) == 0x0550);
static_assert(offsetof(UBaseDynamicMeshComponent, ColorSpaceMode) == 0x0554);
static_assert(offsetof(UBaseDynamicMeshComponent, OverrideRenderMaterial) == 0x0558);
static_assert(offsetof(UBaseDynamicMeshComponent, SecondaryRenderMaterial) == 0x0560);
static_assert(offsetof(UBaseDynamicMeshComponent, DrawPath) == 0x056A);
static_assert(offsetof(UBaseDynamicMeshComponent, DistanceFieldMode) == 0x056B);
static_assert(offsetof(UBaseDynamicMeshComponent, BaseMaterials) == 0x0570);
static_assert(offsetof(UDynamicMeshComponent, MeshObject) == 0x0588);
static_assert(offsetof(UDynamicMeshComponent, TangentsType) == 0x06D0);
static_assert(offsetof(UDynamicMeshComponent, CollisionType) == 0x07D0);
static_assert(offsetof(UDynamicMeshComponent, MeshBodySetup) == 0x07D8);
static_assert(offsetof(UDynamicMeshComponent, AggGeom) == 0x0818);
static_assert(offsetof(UDynamicMeshComponent, AsyncBodySetupQueue) == 0x0898);
static_assert(offsetof(ADynamicMeshActor, DynamicMeshComponent) == 0x02A8);
static_assert(offsetof(ADynamicMeshActor, DynamicMeshPool) == 0x02B8);
static_assert(offsetof(UDynamicMesh, MeshGenerator) == 0x00A0);
static_assert(offsetof(UDynamicMeshPool, CachedMeshes) == 0x0028);
static_assert(offsetof(UDynamicMeshPool, AllCreatedMeshes) == 0x0038);
static_assert(offsetof(FDynamicMeshChangeInfo, Type) == 0x0000);
static_assert(offsetof(FDynamicMeshChangeInfo, Flags) == 0x0001);
