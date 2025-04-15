
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CinematicCamera
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: Engine
/// dependency: GameplayTags
/// dependency: StateTreeModule

#pragma pack(push, 0x1)

/// Enum /Script/GameplayCameras.EBuiltInDoubleCameraVariable
/// Size: 0x04 (4 bytes)
enum class EBuiltInDoubleCameraVariable : uint32_t
{
	EBuiltInDoubleCameraVariable__None                                               = 0,
	EBuiltInDoubleCameraVariable__Yaw                                                = 1,
	EBuiltInDoubleCameraVariable__Pitch                                              = 2,
	EBuiltInDoubleCameraVariable__Roll                                               = 3,
	EBuiltInDoubleCameraVariable__Zoom                                               = 4
};

/// Enum /Script/GameplayCameras.EBuiltInVector2dCameraVariable
/// Size: 0x04 (4 bytes)
enum class EBuiltInVector2dCameraVariable : uint32_t
{
	EBuiltInVector2dCameraVariable__None                                             = 0,
	EBuiltInVector2dCameraVariable__YawPitch                                         = 1
};

/// Enum /Script/GameplayCameras.EBuiltInRotator3dCameraVariable
/// Size: 0x01 (1 bytes)
enum class EBuiltInRotator3dCameraVariable : uint8_t
{
	EBuiltInRotator3dCameraVariable__None                                            = 0,
	EBuiltInRotator3dCameraVariable__ControlRotation                                 = 1
};

/// Enum /Script/GameplayCameras.ECameraBuildStatus
/// Size: 0x01 (1 bytes)
enum class ECameraBuildStatus : uint8_t
{
	ECameraBuildStatus__Clean                                                        = 0,
	ECameraBuildStatus__CleanWithWarnings                                            = 1,
	ECameraBuildStatus__WithErrors                                                   = 2,
	ECameraBuildStatus__Dirty                                                        = 3
};

/// Enum /Script/GameplayCameras.ECameraNodeOriginPosition
/// Size: 0x01 (1 bytes)
enum class ECameraNodeOriginPosition : uint8_t
{
	ECameraNodeOriginPosition__CameraPose                                            = 0,
	ECameraNodeOriginPosition__ActiveContext                                         = 1,
	ECameraNodeOriginPosition__OwningContext                                         = 2,
	ECameraNodeOriginPosition__Pivot                                                 = 3,
	ECameraNodeOriginPosition__Pawn                                                  = 4
};

/// Enum /Script/GameplayCameras.ECameraNodeSpace
/// Size: 0x01 (1 bytes)
enum class ECameraNodeSpace : uint8_t
{
	ECameraNodeSpace__CameraPose                                                     = 0,
	ECameraNodeSpace__ActiveContext                                                  = 1,
	ECameraNodeSpace__OwningContext                                                  = 2,
	ECameraNodeSpace__Pivot                                                          = 3,
	ECameraNodeSpace__Pawn                                                           = 4,
	ECameraNodeSpace__World                                                          = 5
};

/// Enum /Script/GameplayCameras.ECameraVariableType
/// Size: 0x04 (4 bytes)
enum class ECameraVariableType : uint32_t
{
	ECameraVariableType__Boolean                                                     = 0,
	ECameraVariableType__Integer32                                                   = 1,
	ECameraVariableType__Float                                                       = 2,
	ECameraVariableType__Double                                                      = 3,
	ECameraVariableType__Vector2f                                                    = 4,
	ECameraVariableType__Vector2d                                                    = 5,
	ECameraVariableType__Vector3f                                                    = 6,
	ECameraVariableType__Vector3d                                                    = 7,
	ECameraVariableType__Vector4f                                                    = 8,
	ECameraVariableType__Vector4d                                                    = 9,
	ECameraVariableType__Rotator3f                                                   = 10,
	ECameraVariableType__Rotator3d                                                   = 11,
	ECameraVariableType__Transform3f                                                 = 12,
	ECameraVariableType__Transform3d                                                 = 13
};

/// Enum /Script/GameplayCameras.ECameraBlendStackType
/// Size: 0x04 (4 bytes)
enum class ECameraBlendStackType : uint32_t
{
	ECameraBlendStackType__IsolatedTransient                                         = 0,
	ECameraBlendStackType__AdditivePersistent                                        = 1
};

/// Enum /Script/GameplayCameras.ECameraRigInitialOrientation
/// Size: 0x04 (4 bytes)
enum class ECameraRigInitialOrientation : uint32_t
{
	ECameraRigInitialOrientation__None                                               = 0,
	ECameraRigInitialOrientation__ContextYawPitch                                    = 1,
	ECameraRigInitialOrientation__PreviousYawPitch                                   = 2,
	ECameraRigInitialOrientation__PreviousAbsoluteTarget                             = 3,
	ECameraRigInitialOrientation__PreviousRelativeTarget                             = 4
};

/// Enum /Script/GameplayCameras.ECameraRigLayer
/// Size: 0x01 (1 bytes)
enum class ECameraRigLayer : uint8_t
{
	ECameraRigLayer__Base                                                            = 0,
	ECameraRigLayer__Main                                                            = 1,
	ECameraRigLayer__Global                                                          = 2,
	ECameraRigLayer__Visual                                                          = 3
};

/// Enum /Script/GameplayCameras.ESmoothCameraBlendType
/// Size: 0x04 (4 bytes)
enum class ESmoothCameraBlendType : uint32_t
{
	ESmoothCameraBlendType__SmoothStep                                               = 0,
	ESmoothCameraBlendType__SmootherStep                                             = 1
};

/// Enum /Script/GameplayCameras.ECollisionSafePosition
/// Size: 0x01 (1 bytes)
enum class ECollisionSafePosition : uint8_t
{
	ECollisionSafePosition__ActiveContext                                            = 0,
	ECollisionSafePosition__OwningContext                                            = 1,
	ECollisionSafePosition__Pivot                                                    = 2,
	ECollisionSafePosition__Pawn                                                     = 3
};

/// Enum /Script/GameplayCameras.ECollisionSafePositionOffsetSpace
/// Size: 0x01 (1 bytes)
enum class ECollisionSafePositionOffsetSpace : uint8_t
{
	ECollisionSafePositionOffsetSpace__ActiveContext                                 = 0,
	ECollisionSafePositionOffsetSpace__OwningContext                                 = 1,
	ECollisionSafePositionOffsetSpace__Pivot                                         = 2,
	ECollisionSafePositionOffsetSpace__CameraPose                                    = 3,
	ECollisionSafePositionOffsetSpace__Pawn                                          = 4
};

/// Enum /Script/GameplayCameras.ECameraAutoRotateDirection
/// Size: 0x04 (4 bytes)
enum class ECameraAutoRotateDirection : uint32_t
{
	ECameraAutoRotateDirection__Facing                                               = 0,
	ECameraAutoRotateDirection__Movement                                             = 1
};

/// Class /Script/GameplayCameras.HasCameraBuildStatus
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UHasCameraBuildStatus : public UInterface
{ 
public:
};

/// Class /Script/GameplayCameras.CameraNode
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UCameraNode : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	bool                                               bIsEnabled;                                                 // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Struct /Script/GameplayCameras.CameraRigParameterOverrideBase
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FCameraRigParameterOverrideBase
{ 
	FGuid                                              InterfaceParameterGuid;                                     // 0x0000   (0x0010)  
	FGuid                                              PrivateVariableGuid;                                        // 0x0010   (0x0010)  
	FString                                            InterfaceParameterName;                                     // 0x0020   (0x0010)  
	bool                                               bInvalid;                                                   // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Struct /Script/GameplayCameras.BooleanCameraParameter
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FBooleanCameraParameter
{ 
	bool                                               Value;                                                      // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0001   (0x0007)  MISSED
	class UBooleanCameraVariable*                      Variable;                                                   // 0x0008   (0x0008)  
};

/// Struct /Script/GameplayCameras.BooleanCameraRigParameterOverride
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
struct FBooleanCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FBooleanCameraParameter                            Value;                                                      // 0x0038   (0x0010)  
};

/// Struct /Script/GameplayCameras.Integer32CameraParameter
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FInteger32CameraParameter
{ 
	int32_t                                            Value;                                                      // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UInteger32CameraVariable*                    Variable;                                                   // 0x0008   (0x0008)  
};

/// Struct /Script/GameplayCameras.Integer32CameraRigParameterOverride
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
struct FInteger32CameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FInteger32CameraParameter                          Value;                                                      // 0x0038   (0x0010)  
};

/// Struct /Script/GameplayCameras.FloatCameraParameter
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FFloatCameraParameter
{ 
	float                                              Value;                                                      // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UFloatCameraVariable*                        Variable;                                                   // 0x0008   (0x0008)  
};

/// Struct /Script/GameplayCameras.FloatCameraRigParameterOverride
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
struct FFloatCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FFloatCameraParameter                              Value;                                                      // 0x0038   (0x0010)  
};

/// Struct /Script/GameplayCameras.DoubleCameraParameter
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FDoubleCameraParameter
{ 
	double                                             Value;                                                      // 0x0000   (0x0008)  
	class UDoubleCameraVariable*                       Variable;                                                   // 0x0008   (0x0008)  
};

/// Struct /Script/GameplayCameras.DoubleCameraRigParameterOverride
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
struct FDoubleCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FDoubleCameraParameter                             Value;                                                      // 0x0038   (0x0010)  
};

/// Struct /Script/GameplayCameras.Vector2fCameraParameter
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FVector2fCameraParameter
{ 
	FVector2f                                          Value;                                                      // 0x0000   (0x0008)  
	class UVector2fCameraVariable*                     Variable;                                                   // 0x0008   (0x0008)  
};

/// Struct /Script/GameplayCameras.Vector2fCameraRigParameterOverride
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
struct FVector2fCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FVector2fCameraParameter                           Value;                                                      // 0x0038   (0x0010)  
};

/// Struct /Script/GameplayCameras.Vector2dCameraParameter
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FVector2dCameraParameter
{ 
	FVector2D                                          Value;                                                      // 0x0000   (0x0010)  
	class UVector2dCameraVariable*                     Variable;                                                   // 0x0010   (0x0008)  
};

/// Struct /Script/GameplayCameras.Vector2dCameraRigParameterOverride
/// Size: 0x0050 (80 bytes) (0x000038 - 0x000050) align 8 MaxSize: 0x0050
struct FVector2dCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FVector2dCameraParameter                           Value;                                                      // 0x0038   (0x0018)  
};

/// Struct /Script/GameplayCameras.Vector3fCameraParameter
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FVector3fCameraParameter
{ 
	FVector3f                                          Value;                                                      // 0x0000   (0x000C)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UVector3fCameraVariable*                     Variable;                                                   // 0x0010   (0x0008)  
};

/// Struct /Script/GameplayCameras.Vector3fCameraRigParameterOverride
/// Size: 0x0050 (80 bytes) (0x000038 - 0x000050) align 8 MaxSize: 0x0050
struct FVector3fCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FVector3fCameraParameter                           Value;                                                      // 0x0038   (0x0018)  
};

/// Struct /Script/GameplayCameras.Vector3dCameraParameter
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FVector3dCameraParameter
{ 
	FVector3d                                          Value;                                                      // 0x0000   (0x0018)  
	class UVector3dCameraVariable*                     Variable;                                                   // 0x0018   (0x0008)  
};

/// Struct /Script/GameplayCameras.Vector3dCameraRigParameterOverride
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
struct FVector3dCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FVector3dCameraParameter                           Value;                                                      // 0x0038   (0x0020)  
};

/// Struct /Script/GameplayCameras.Vector4fCameraParameter
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 16 MaxSize: 0x0020
struct FVector4fCameraParameter
{ 
	FVector4f                                          Value;                                                      // 0x0000   (0x0010)  
	class UVector4fCameraVariable*                     Variable;                                                   // 0x0010   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0018   (0x0008)  MISSED
};

/// Struct /Script/GameplayCameras.Vector4fCameraRigParameterOverride
/// Size: 0x0060 (96 bytes) (0x000038 - 0x000060) align 16 MaxSize: 0x0060
struct FVector4fCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0038   (0x0008)  MISSED
	FVector4fCameraParameter                           Value;                                                      // 0x0040   (0x0020)  
};

/// Struct /Script/GameplayCameras.Vector4dCameraParameter
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 16 MaxSize: 0x0030
struct FVector4dCameraParameter
{ 
	FVector4d                                          Value;                                                      // 0x0000   (0x0020)  
	class UVector4dCameraVariable*                     Variable;                                                   // 0x0020   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Struct /Script/GameplayCameras.Vector4dCameraRigParameterOverride
/// Size: 0x0070 (112 bytes) (0x000038 - 0x000070) align 16 MaxSize: 0x0070
struct FVector4dCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0038   (0x0008)  MISSED
	FVector4dCameraParameter                           Value;                                                      // 0x0040   (0x0030)  
};

/// Struct /Script/GameplayCameras.Rotator3fCameraParameter
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FRotator3fCameraParameter
{ 
	FRotator3f                                         Value;                                                      // 0x0000   (0x000C)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class URotator3fCameraVariable*                    Variable;                                                   // 0x0010   (0x0008)  
};

/// Struct /Script/GameplayCameras.Rotator3fCameraRigParameterOverride
/// Size: 0x0050 (80 bytes) (0x000038 - 0x000050) align 8 MaxSize: 0x0050
struct FRotator3fCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FRotator3fCameraParameter                          Value;                                                      // 0x0038   (0x0018)  
};

/// Struct /Script/GameplayCameras.Rotator3dCameraParameter
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FRotator3dCameraParameter
{ 
	FRotator3d                                         Value;                                                      // 0x0000   (0x0018)  
	class URotator3dCameraVariable*                    Variable;                                                   // 0x0018   (0x0008)  
};

/// Struct /Script/GameplayCameras.Rotator3dCameraRigParameterOverride
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
struct FRotator3dCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	FRotator3dCameraParameter                          Value;                                                      // 0x0038   (0x0020)  
};

/// Struct /Script/GameplayCameras.Transform3fCameraParameter
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 16 MaxSize: 0x0040
struct FTransform3fCameraParameter
{ 
	FTransform3f                                       Value;                                                      // 0x0000   (0x0030)  
	class UTransform3fCameraVariable*                  Variable;                                                   // 0x0030   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0038   (0x0008)  MISSED
};

/// Struct /Script/GameplayCameras.Transform3fCameraRigParameterOverride
/// Size: 0x0080 (128 bytes) (0x000038 - 0x000080) align 16 MaxSize: 0x0080
struct FTransform3fCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0038   (0x0008)  MISSED
	FTransform3fCameraParameter                        Value;                                                      // 0x0040   (0x0040)  
};

/// Struct /Script/GameplayCameras.Transform3dCameraParameter
/// Size: 0x0070 (112 bytes) (0x000000 - 0x000070) align 16 MaxSize: 0x0070
struct FTransform3dCameraParameter
{ 
	FTransform3d                                       Value;                                                      // 0x0000   (0x0060)  
	class UTransform3dCameraVariable*                  Variable;                                                   // 0x0060   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0068   (0x0008)  MISSED
};

/// Struct /Script/GameplayCameras.Transform3dCameraRigParameterOverride
/// Size: 0x00B0 (176 bytes) (0x000038 - 0x0000B0) align 16 MaxSize: 0x00B0
struct FTransform3dCameraRigParameterOverride : FCameraRigParameterOverrideBase
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0038   (0x0008)  MISSED
	FTransform3dCameraParameter                        Value;                                                      // 0x0040   (0x0070)  
};

/// Struct /Script/GameplayCameras.CameraRigParameterOverrides
/// Size: 0x00E0 (224 bytes) (0x000000 - 0x0000E0) align 8 MaxSize: 0x00E0
struct FCameraRigParameterOverrides
{ 
	TArray<FBooleanCameraRigParameterOverride>         BooleanOverrides;                                           // 0x0000   (0x0010)  
	TArray<FInteger32CameraRigParameterOverride>       Integer32Overrides;                                         // 0x0010   (0x0010)  
	TArray<FFloatCameraRigParameterOverride>           FloatOverrides;                                             // 0x0020   (0x0010)  
	TArray<FDoubleCameraRigParameterOverride>          DoubleOverrides;                                            // 0x0030   (0x0010)  
	TArray<FVector2fCameraRigParameterOverride>        Vector2fOverrides;                                          // 0x0040   (0x0010)  
	TArray<FVector2dCameraRigParameterOverride>        Vector2dOverrides;                                          // 0x0050   (0x0010)  
	TArray<FVector3fCameraRigParameterOverride>        Vector3fOverrides;                                          // 0x0060   (0x0010)  
	TArray<FVector3dCameraRigParameterOverride>        Vector3dOverrides;                                          // 0x0070   (0x0010)  
	TArray<FVector4fCameraRigParameterOverride>        Vector4fOverrides;                                          // 0x0080   (0x0010)  
	TArray<FVector4dCameraRigParameterOverride>        Vector4dOverrides;                                          // 0x0090   (0x0010)  
	TArray<FRotator3fCameraRigParameterOverride>       Rotator3fOverrides;                                         // 0x00A0   (0x0010)  
	TArray<FRotator3dCameraRigParameterOverride>       Rotator3dOverrides;                                         // 0x00B0   (0x0010)  
	TArray<FTransform3fCameraRigParameterOverride>     Transform3fOverrides;                                       // 0x00C0   (0x0010)  
	TArray<FTransform3dCameraRigParameterOverride>     Transform3dOverrides;                                       // 0x00D0   (0x0010)  
};

/// Struct /Script/GameplayCameras.CameraRigAssetReference
/// Size: 0x00E8 (232 bytes) (0x000000 - 0x0000E8) align 8 MaxSize: 0x00E8
struct FCameraRigAssetReference
{ 
	class UCameraRigAsset*                             CameraRig;                                                  // 0x0000   (0x0008)  
	FCameraRigParameterOverrides                       ParameterOverrides;                                         // 0x0008   (0x00E0)  
};

/// Class /Script/GameplayCameras.CombinedCameraRigsCameraNode
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UCombinedCameraRigsCameraNode : public UCameraNode
{ 
public:
	TArray<FCameraRigAssetReference>                   CameraRigReferences;                                        // 0x0038   (0x0010)  
};

/// Class /Script/GameplayCameras.Input1DCameraNode
/// Size: 0x0038 (56 bytes) (0x000038 - 0x000038) align 8 MaxSize: 0x0038
class UInput1DCameraNode : public UCameraNode
{ 
public:
};

/// Struct /Script/GameplayCameras.CameraRigInputSlotParameters
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 1 MaxSize: 0x0002
struct FCameraRigInputSlotParameters
{ 
	bool                                               bIsAccumulated;                                             // 0x0000   (0x0001)  
	bool                                               bIsPreBlended;                                              // 0x0001   (0x0001)  
};

/// Struct /Script/GameplayCameras.CameraParameterClamping
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FCameraParameterClamping
{ 
	double                                             MinValue;                                                   // 0x0000   (0x0008)  
	double                                             MaxValue;                                                   // 0x0008   (0x0008)  
	bool                                               bClampMin;                                                  // 0x0010   (0x0001)  
	bool                                               bClampMax;                                                  // 0x0011   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0012   (0x0006)  MISSED
};

/// Struct /Script/GameplayCameras.CameraParameterNormalization
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FCameraParameterNormalization
{ 
	double                                             MaxValue;                                                   // 0x0000   (0x0008)  
	bool                                               bNormalize;                                                 // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0009   (0x0007)  MISSED
};

/// Struct /Script/GameplayCameras.DoubleCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FDoubleCameraVariableReference
{ 
	class UDoubleCameraVariable*                       Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.CameraVariableID
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FCameraVariableID
{ 
	uint32_t                                           Value;                                                      // 0x0000   (0x0004)  
};

/// Class /Script/GameplayCameras.CameraRigInput1DSlot
/// Size: 0x0080 (128 bytes) (0x000038 - 0x000080) align 8 MaxSize: 0x0080
class UCameraRigInput1DSlot : public UInput1DCameraNode
{ 
public:
	FCameraRigInputSlotParameters                      InputSlotParameters;                                        // 0x0038   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x003A   (0x0006)  MISSED
	FCameraParameterClamping                           clamp;                                                      // 0x0040   (0x0018)  
	FCameraParameterNormalization                      Normalize;                                                  // 0x0058   (0x0010)  
	EBuiltInDoubleCameraVariable                       BuiltInVariable;                                            // 0x0068   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x006C   (0x0004)  MISSED
	FDoubleCameraVariableReference                     CustomVariable;                                             // 0x0070   (0x0008)  
	FCameraVariableID                                  TransientVariableID;                                        // 0x0078   (0x0004)  
	FCameraVariableID                                  VariableID;                                                 // 0x007C   (0x0004)  
};

/// Class /Script/GameplayCameras.Input2DCameraNode
/// Size: 0x0038 (56 bytes) (0x000038 - 0x000038) align 8 MaxSize: 0x0038
class UInput2DCameraNode : public UCameraNode
{ 
public:
};

/// Struct /Script/GameplayCameras.Vector2dCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FVector2dCameraVariableReference
{ 
	class UVector2dCameraVariable*                     Variable;                                                   // 0x0000   (0x0008)  
};

/// Class /Script/GameplayCameras.CameraRigInput2DSlot
/// Size: 0x00A8 (168 bytes) (0x000038 - 0x0000A8) align 8 MaxSize: 0x00A8
class UCameraRigInput2DSlot : public UInput2DCameraNode
{ 
public:
	FCameraRigInputSlotParameters                      InputSlotParameters;                                        // 0x0038   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x003A   (0x0006)  MISSED
	FCameraParameterClamping                           ClampX;                                                     // 0x0040   (0x0018)  
	FCameraParameterClamping                           ClampY;                                                     // 0x0058   (0x0018)  
	FCameraParameterNormalization                      NormalizeX;                                                 // 0x0070   (0x0010)  
	FCameraParameterNormalization                      NormalizeY;                                                 // 0x0080   (0x0010)  
	EBuiltInVector2dCameraVariable                     BuiltInVariable;                                            // 0x0090   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0094   (0x0004)  MISSED
	FVector2dCameraVariableReference                   CustomVariable;                                             // 0x0098   (0x0008)  
	FCameraVariableID                                  TransientVariableID;                                        // 0x00A0   (0x0004)  
	FCameraVariableID                                  VariableID;                                                 // 0x00A4   (0x0004)  
};

/// Class /Script/GameplayCameras.CameraRigProxyAsset
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UCameraRigProxyAsset : public UObject
{ 
public:
	FGuid                                              Guid;                                                       // 0x0028   (0x0010)  
};

/// Struct /Script/GameplayCameras.CameraRigProxyTableEntry
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FCameraRigProxyTableEntry
{ 
	class UCameraRigProxyAsset*                        CameraRigProxy;                                             // 0x0000   (0x0008)  
	class UCameraRigAsset*                             CameraRig;                                                  // 0x0008   (0x0008)  
};

/// Class /Script/GameplayCameras.CameraRigProxyTable
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UCameraRigProxyTable : public UObject
{ 
public:
	TArray<FCameraRigProxyTableEntry>                  Entries;                                                    // 0x0028   (0x0010)  
};

/// Class /Script/GameplayCameras.GameplayCameraSystemHost
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UGameplayCameraSystemHost : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED
};

/// Class /Script/GameplayCameras.InputAxisBinding2DCameraNode
/// Size: 0x00F0 (240 bytes) (0x0000A8 - 0x0000F0) align 8 MaxSize: 0x00F0
class UInputAxisBinding2DCameraNode : public UCameraRigInput2DSlot
{ 
public:
	TArray<class UInputAction*>                        AxisActions;                                                // 0x00A8   (0x0010)  
	FBooleanCameraParameter                            RevertAxisX;                                                // 0x00B8   (0x0010)  
	FBooleanCameraParameter                            RevertAxisY;                                                // 0x00C8   (0x0010)  
	FVector2dCameraParameter                           Multiplier;                                                 // 0x00D8   (0x0018)  
};

/// Class /Script/GameplayCameras.ObjectTreeGraphObject
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UObjectTreeGraphObject : public UInterface
{ 
public:
};

/// Class /Script/GameplayCameras.ObjectTreeGraphRootObject
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UObjectTreeGraphRootObject : public UInterface
{ 
public:
};

/// Class /Script/GameplayCameras.BlendCameraNode
/// Size: 0x0038 (56 bytes) (0x000038 - 0x000038) align 8 MaxSize: 0x0038
class UBlendCameraNode : public UCameraNode
{ 
public:
};

/// Class /Script/GameplayCameras.BlendStackCameraNode
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UBlendStackCameraNode : public UCameraNode
{ 
public:
	ECameraBlendStackType                              BlendStackType;                                             // 0x0038   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x003C   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.BlendStackRootCameraNode
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UBlendStackRootCameraNode : public UCameraNode
{ 
public:
	class UBlendCameraNode*                            Blend;                                                      // 0x0038   (0x0008)  
	class UCameraNode*                                 RootNode;                                                   // 0x0040   (0x0008)  
};

/// Class /Script/GameplayCameras.CameraAsset
/// Size: 0x0088 (136 bytes) (0x000028 - 0x000088) align 8 MaxSize: 0x0088
class UCameraAsset : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0028   (0x0020)  MISSED
	class UCameraDirector*                             CameraDirector;                                             // 0x0048   (0x0008)  
	TArray<class UCameraRigAsset*>                     CameraRigs;                                                 // 0x0050   (0x0010)  
	TArray<class UCameraRigTransition*>                EnterTransitions;                                           // 0x0060   (0x0010)  
	TArray<class UCameraRigTransition*>                ExitTransitions;                                            // 0x0070   (0x0010)  
	ECameraBuildStatus                                 BuildStatus;                                                // 0x0080   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0081   (0x0007)  MISSED
};

/// Class /Script/GameplayCameras.CameraDirector
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCameraDirector : public UObject
{ 
public:
};

/// Class /Script/GameplayCameras.CameraRigInterfaceParameter
/// Size: 0x0068 (104 bytes) (0x000028 - 0x000068) align 8 MaxSize: 0x0068
class UCameraRigInterfaceParameter : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class UCameraNode*                                 Target;                                                     // 0x0030   (0x0008)  
	FName                                              TargetPropertyName;                                         // 0x0038   (0x0008)  
	FString                                            InterfaceParameterName;                                     // 0x0040   (0x0010)  
	FGuid                                              Guid;                                                       // 0x0050   (0x0010)  
	class UCameraVariableAsset*                        PrivateVariable;                                            // 0x0060   (0x0008)  
};

/// Struct /Script/GameplayCameras.CameraRigInterface
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FCameraRigInterface
{ 
	FString                                            DisplayName;                                                // 0x0000   (0x0010)  
	TArray<class UCameraRigInterfaceParameter*>        InterfaceParameters;                                        // 0x0010   (0x0010)  
};

/// Struct /Script/GameplayCameras.CameraNodeEvaluatorAllocationInfo
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 2 MaxSize: 0x0004
struct FCameraNodeEvaluatorAllocationInfo
{ 
	int16_t                                            TotalSizeof;                                                // 0x0000   (0x0002)  
	int16_t                                            MaxAlignof;                                                 // 0x0002   (0x0002)  
};

/// Struct /Script/GameplayCameras.CameraVariableDefinition
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FCameraVariableDefinition
{ 
	FCameraVariableID                                  VariableID;                                                 // 0x0000   (0x0004)  
	ECameraVariableType                                VariableType;                                               // 0x0004   (0x0004)  
	bool                                               bIsPrivate;                                                 // 0x0008   (0x0001)  
	bool                                               bIsInput;                                                   // 0x0009   (0x0001)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x000A   (0x0002)  MISSED
};

/// Struct /Script/GameplayCameras.CameraVariableTableAllocationInfo
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FCameraVariableTableAllocationInfo
{ 
	TArray<FCameraVariableDefinition>                  VariableDefinitions;                                        // 0x0000   (0x0010)  
	TArray<class UCameraVariableAsset*>                AutoResetVariables;                                         // 0x0010   (0x0010)  
};

/// Struct /Script/GameplayCameras.CameraRigAllocationInfo
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FCameraRigAllocationInfo
{ 
	FCameraNodeEvaluatorAllocationInfo                 EvaluatorInfo;                                              // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	FCameraVariableTableAllocationInfo                 VariableTableInfo;                                          // 0x0008   (0x0020)  
};

/// Class /Script/GameplayCameras.CameraRigAsset
/// Size: 0x00F8 (248 bytes) (0x000028 - 0x0000F8) align 8 MaxSize: 0x00F8
class UCameraRigAsset : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0028   (0x0020)  MISSED
	class UCameraNode*                                 RootNode;                                                   // 0x0048   (0x0008)  
	FGameplayTagContainer                              GameplayTags;                                               // 0x0050   (0x0020)  
	FCameraRigInterface                                Interface;                                                  // 0x0070   (0x0020)  
	TArray<class UCameraRigTransition*>                EnterTransitions;                                           // 0x0090   (0x0010)  
	TArray<class UCameraRigTransition*>                ExitTransitions;                                            // 0x00A0   (0x0010)  
	ECameraRigInitialOrientation                       InitialOrientation;                                         // 0x00B0   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x00B4   (0x0004)  MISSED
	FCameraRigAllocationInfo                           AllocationInfo;                                             // 0x00B8   (0x0028)  
	ECameraBuildStatus                                 BuildStatus;                                                // 0x00E0   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x00E1   (0x0003)  MISSED
	FGuid                                              Guid;                                                       // 0x00E4   (0x0010)  
	unsigned char                                      UnknownData03_7[0x4];                                       // 0x00F4   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.CameraRigTransitionCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UCameraRigTransitionCondition : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/GameplayCameras.CameraRigTransition
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UCameraRigTransition : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TArray<class UCameraRigTransitionCondition*>       Conditions;                                                 // 0x0030   (0x0010)  
	class UBlendCameraNode*                            Blend;                                                      // 0x0040   (0x0008)  
	ECameraRigInitialOrientation                       InitialOrientation;                                         // 0x0048   (0x0004)  
	bool                                               bOverrideInitialOrientation;                                // 0x004C   (0x0001)  
	bool                                               bAllowCameraRigMerging;                                     // 0x004D   (0x0001)  
	unsigned char                                      UnknownData01_7[0x2];                                       // 0x004E   (0x0002)  MISSED
};

/// Class /Script/GameplayCameras.CameraValueInterpolator
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCameraValueInterpolator : public UObject
{ 
public:
};

/// Class /Script/GameplayCameras.PopValueInterpolator
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPopValueInterpolator : public UCameraValueInterpolator
{ 
public:
};

/// Class /Script/GameplayCameras.CameraVariableAsset
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UCameraVariableAsset : public UObject
{ 
public:
	bool                                               bAutoReset;                                                 // 0x0028   (0x0001)  
	bool                                               bIsPrivate;                                                 // 0x0029   (0x0001)  
	bool                                               bIsInput;                                                   // 0x002A   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x002B   (0x0001)  MISSED
	FGuid                                              Guid;                                                       // 0x002C   (0x0010)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x003C   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.BooleanCameraVariable
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UBooleanCameraVariable : public UCameraVariableAsset
{ 
public:
	bool                                               bDefaultValue;                                              // 0x0040   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0041   (0x0007)  MISSED
};

/// Class /Script/GameplayCameras.Integer32CameraVariable
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UInteger32CameraVariable : public UCameraVariableAsset
{ 
public:
	int32_t                                            DefaultValue;                                               // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.FloatCameraVariable
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UFloatCameraVariable : public UCameraVariableAsset
{ 
public:
	float                                              DefaultValue;                                               // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.DoubleCameraVariable
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UDoubleCameraVariable : public UCameraVariableAsset
{ 
public:
	double                                             DefaultValue;                                               // 0x0040   (0x0008)  
};

/// Class /Script/GameplayCameras.Vector2fCameraVariable
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UVector2fCameraVariable : public UCameraVariableAsset
{ 
public:
	FVector2f                                          DefaultValue;                                               // 0x0040   (0x0008)  
};

/// Class /Script/GameplayCameras.Vector2dCameraVariable
/// Size: 0x0050 (80 bytes) (0x000040 - 0x000050) align 8 MaxSize: 0x0050
class UVector2dCameraVariable : public UCameraVariableAsset
{ 
public:
	FVector2D                                          DefaultValue;                                               // 0x0040   (0x0010)  
};

/// Class /Script/GameplayCameras.Vector3fCameraVariable
/// Size: 0x0050 (80 bytes) (0x000040 - 0x000050) align 8 MaxSize: 0x0050
class UVector3fCameraVariable : public UCameraVariableAsset
{ 
public:
	FVector3f                                          DefaultValue;                                               // 0x0040   (0x000C)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x004C   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.Vector3dCameraVariable
/// Size: 0x0058 (88 bytes) (0x000040 - 0x000058) align 8 MaxSize: 0x0058
class UVector3dCameraVariable : public UCameraVariableAsset
{ 
public:
	FVector3d                                          DefaultValue;                                               // 0x0040   (0x0018)  
};

/// Class /Script/GameplayCameras.Vector4fCameraVariable
/// Size: 0x0050 (80 bytes) (0x000040 - 0x000050) align 16 MaxSize: 0x0050
class UVector4fCameraVariable : public UCameraVariableAsset
{ 
public:
	FVector4f                                          DefaultValue;                                               // 0x0040   (0x0010)  
};

/// Class /Script/GameplayCameras.Vector4dCameraVariable
/// Size: 0x0060 (96 bytes) (0x000040 - 0x000060) align 16 MaxSize: 0x0060
class UVector4dCameraVariable : public UCameraVariableAsset
{ 
public:
	FVector4d                                          DefaultValue;                                               // 0x0040   (0x0020)  
};

/// Class /Script/GameplayCameras.Rotator3fCameraVariable
/// Size: 0x0050 (80 bytes) (0x000040 - 0x000050) align 8 MaxSize: 0x0050
class URotator3fCameraVariable : public UCameraVariableAsset
{ 
public:
	FRotator3f                                         DefaultValue;                                               // 0x0040   (0x000C)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x004C   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.Rotator3dCameraVariable
/// Size: 0x0058 (88 bytes) (0x000040 - 0x000058) align 8 MaxSize: 0x0058
class URotator3dCameraVariable : public UCameraVariableAsset
{ 
public:
	FRotator3d                                         DefaultValue;                                               // 0x0040   (0x0018)  
};

/// Class /Script/GameplayCameras.Transform3fCameraVariable
/// Size: 0x0070 (112 bytes) (0x000040 - 0x000070) align 16 MaxSize: 0x0070
class UTransform3fCameraVariable : public UCameraVariableAsset
{ 
public:
	FTransform3f                                       DefaultValue;                                               // 0x0040   (0x0030)  
};

/// Class /Script/GameplayCameras.Transform3dCameraVariable
/// Size: 0x00A0 (160 bytes) (0x000040 - 0x0000A0) align 16 MaxSize: 0x00A0
class UTransform3dCameraVariable : public UCameraVariableAsset
{ 
public:
	FTransform3d                                       DefaultValue;                                               // 0x0040   (0x0060)  
};

/// Class /Script/GameplayCameras.CameraVariableCollection
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UCameraVariableCollection : public UObject
{ 
public:
	TArray<class UCameraVariableAsset*>                Variables;                                                  // 0x0028   (0x0010)  
};

/// Class /Script/GameplayCameras.RootCameraNode
/// Size: 0x0038 (56 bytes) (0x000038 - 0x000038) align 8 MaxSize: 0x0038
class URootCameraNode : public UCameraNode
{ 
public:
};

/// Class /Script/GameplayCameras.DefaultRootCameraNode
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
class UDefaultRootCameraNode : public URootCameraNode
{ 
public:
	class UBlendStackCameraNode*                       BaseLayer;                                                  // 0x0038   (0x0008)  
	class UBlendStackCameraNode*                       MainLayer;                                                  // 0x0040   (0x0008)  
	class UBlendStackCameraNode*                       GlobalLayer;                                                // 0x0048   (0x0008)  
	class UBlendStackCameraNode*                       VisualLayer;                                                // 0x0050   (0x0008)  
};

/// Class /Script/GameplayCameras.BlueprintCameraDirectorEvaluator
/// Size: 0x0088 (136 bytes) (0x000028 - 0x000088) align 8 MaxSize: 0x0088
class UBlueprintCameraDirectorEvaluator : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x0028   (0x0060)  MISSED


	/// Functions
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.SetInitialContextCameraPose
	// void SetInitialContextCameraPose(FBlueprintCameraPose& InCameraPose);                                                    // [0x666cb30] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.RunCameraDirector
	// void RunCameraDirector(FBlueprintCameraDirectorEvaluationParams& Params);                                                // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.GetInitialContextVariableTable
	// FBlueprintCameraVariableTable GetInitialContextVariableTable();                                                          // [0x6669eb0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.GetInitialContextCameraPose
	// FBlueprintCameraPose GetInitialContextCameraPose();                                                                      // [0x6669d80] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.GetCameraRig
	// class UCameraRigAsset* GetCameraRig(class UCameraRigAsset* CameraRig);                                                   // [0x65fa890] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.FindEvaluationContextOwnerActor
	// class AActor* FindEvaluationContextOwnerActor(class UClass* ActorClass);                                                 // [0x6669040] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.DeactivatePersistentVisualCameraRig
	// void DeactivatePersistentVisualCameraRig(class UCameraRigAsset* CameraRigPrefab);                                        // [0x6668f80] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.DeactivatePersistentGlobalCameraRig
	// void DeactivatePersistentGlobalCameraRig(class UCameraRigAsset* CameraRigPrefab);                                        // [0x6668ec0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.DeactivatePersistentBaseCameraRig
	// void DeactivatePersistentBaseCameraRig(class UCameraRigAsset* CameraRigPrefab);                                          // [0x6668e00] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.DeactivateCameraDirector
	// void DeactivateCameraDirector(FBlueprintCameraDirectorDeactivateParams& Params);                                         // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.ActivatePersistentVisualCameraRig
	// void ActivatePersistentVisualCameraRig(class UCameraRigAsset* CameraRigPrefab);                                          // [0x6668ab0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.ActivatePersistentGlobalCameraRig
	// void ActivatePersistentGlobalCameraRig(class UCameraRigAsset* CameraRigPrefab);                                          // [0x6668850] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.ActivatePersistentBaseCameraRig
	// void ActivatePersistentBaseCameraRig(class UCameraRigAsset* CameraRigPrefab);                                            // [0x66685f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.ActivateCameraRigViaProxy
	// void ActivateCameraRigViaProxy(class UCameraRigProxyAsset* CameraRigProxy);                                              // [0x6667c00] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.ActivateCameraRigPrefab
	// void ActivateCameraRigPrefab(class UCameraRigAsset* CameraRig);                                                          // [0x6667b50] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.ActivateCameraRig
	// void ActivateCameraRig(class UCameraRigAsset* CameraRig);                                                                // [0x6667b50] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraDirectorEvaluator.ActivateCameraDirector
	// void ActivateCameraDirector(FBlueprintCameraDirectorActivateParams& Params);                                             // [0x14c8bd0] Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent 
};

/// Class /Script/GameplayCameras.BlueprintCameraDirector
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UBlueprintCameraDirector : public UCameraDirector
{ 
public:
	class UClass*                                      CameraDirectorEvaluatorClass;                               // 0x0028   (0x0008)  
	class UCameraRigProxyTable*                        CameraRigProxyTable;                                        // 0x0030   (0x0008)  
};

/// Class /Script/GameplayCameras.CameraDirectorStateTreeSchema
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UCameraDirectorStateTreeSchema : public UStateTreeSchema
{ 
public:
	TArray<FStateTreeExternalDataDesc>                 ContextDataDescs;                                           // 0x0028   (0x0010)  
};

/// Class /Script/GameplayCameras.PriorityQueueCameraDirector
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UPriorityQueueCameraDirector : public UCameraDirector
{ 
public:
};

/// Class /Script/GameplayCameras.SingleCameraDirector
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class USingleCameraDirector : public UCameraDirector
{ 
public:
	class UCameraRigAsset*                             CameraRig;                                                  // 0x0028   (0x0008)  
};

/// Class /Script/GameplayCameras.StateTreeCameraDirector
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class UStateTreeCameraDirector : public UCameraDirector
{ 
public:
	FStateTreeReference                                StateTreeReference;                                         // 0x0028   (0x0028)  
	class UCameraRigProxyTable*                        CameraRigProxyTable;                                        // 0x0050   (0x0008)  
};

/// Class /Script/GameplayCameras.ActivateCameraRigFunctions
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UActivateCameraRigFunctions : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/GameplayCameras.ActivateCameraRigFunctions.ActivatePersistentVisualCameraRig
	// void ActivatePersistentVisualCameraRig(class UObject* WorldContextObject, class APlayerController* PlayerController, class UCameraRigAsset* CameraRig); // [0x6668910] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.ActivateCameraRigFunctions.ActivatePersistentGlobalCameraRig
	// void ActivatePersistentGlobalCameraRig(class UObject* WorldContextObject, class APlayerController* PlayerController, class UCameraRigAsset* CameraRig); // [0x66686b0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.ActivateCameraRigFunctions.ActivatePersistentBaseCameraRig
	// void ActivatePersistentBaseCameraRig(class UObject* WorldContextObject, class APlayerController* PlayerController, class UCameraRigAsset* CameraRig); // [0x6668450] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBlueprintCameraPoseFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.SetTransform
	// FBlueprintCameraPose SetTransform(FBlueprintCameraPose& CameraPose, FTransform& Transform);                              // [0x666dd40] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.SetTargetDistance
	// FBlueprintCameraPose SetTargetDistance(FBlueprintCameraPose& CameraPose, double TargetDistance);                         // [0x666dba0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.SetRotation
	// FBlueprintCameraPose SetRotation(FBlueprintCameraPose& CameraPose, FRotator& Rotation);                                  // [0x666d530] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.SetLocation
	// FBlueprintCameraPose SetLocation(FBlueprintCameraPose& CameraPose, FVector& Location);                                   // [0x666d370] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.SetFocalLength
	// FBlueprintCameraPose SetFocalLength(FBlueprintCameraPose& CameraPose, float FocalLength);                                // [0x666c990] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.SetFieldOfView
	// FBlueprintCameraPose SetFieldOfView(FBlueprintCameraPose& CameraPose, float FieldOfView);                                // [0x666c350] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.MakeCameraPoseFromCineCameraComponent
	// FBlueprintCameraPose MakeCameraPoseFromCineCameraComponent(class UCineCameraComponent* CameraComponent);                 // [0x666b880] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.MakeCameraPoseFromCameraComponent
	// FBlueprintCameraPose MakeCameraPoseFromCameraComponent(class UCameraComponent* CameraComponent);                         // [0x666b7a0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetTransform
	// FTransform GetTransform(FBlueprintCameraPose& CameraPose);                                                               // [0x666adb0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetTargetDistance
	// double GetTargetDistance(FBlueprintCameraPose& CameraPose);                                                              // [0x666acb0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetTargetAtDistance
	// FVector GetTargetAtDistance(FBlueprintCameraPose& CameraPose, double TargetDistance);                                    // [0x666aaf0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetTarget
	// FVector GetTarget(FBlueprintCameraPose& CameraPose);                                                                     // [0x666a970] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetSensorAspectRatio
	// double GetSensorAspectRatio(FBlueprintCameraPose& CameraPose);                                                           // [0x666a840] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetRotation
	// FRotator GetRotation(FBlueprintCameraPose& CameraPose);                                                                  // [0x666a570] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetLocation
	// FVector GetLocation(FBlueprintCameraPose& CameraPose);                                                                   // [0x666a460] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetFocalLength
	// double GetFocalLength(FBlueprintCameraPose& CameraPose);                                                                 // [0x6669c70] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetFieldOfView
	// double GetFieldOfView(FBlueprintCameraPose& CameraPose);                                                                 // [0x66699a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetEffectiveFieldOfView
	// double GetEffectiveFieldOfView(FBlueprintCameraPose& CameraPose);                                                        // [0x6669870] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetAimRay
	// FRay GetAimRay(FBlueprintCameraPose& CameraPose);                                                                        // [0x66692d0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
	// Function /Script/GameplayCameras.BlueprintCameraPoseFunctionLibrary.GetAimDir
	// FVector GetAimDir(FBlueprintCameraPose& CameraPose);                                                                     // [0x6669190] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure 
};

/// Class /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UBlueprintCameraVariableTableFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetVector4CameraVariable
	// void SetVector4CameraVariable(FBlueprintCameraVariableTable& VariableTable, class UVector4dCameraVariable* Variable, FVector4& Value); // [0x666ec60] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetVector3CameraVariable
	// void SetVector3CameraVariable(FBlueprintCameraVariableTable& VariableTable, class UVector3dCameraVariable* Variable, FVector& Value); // [0x666d710] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetVector2CameraVariable
	// void SetVector2CameraVariable(FBlueprintCameraVariableTable& VariableTable, class UVector2dCameraVariable* Variable, FVector2D& Value); // [0x666e5a0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetTransformCameraVariable
	// void SetTransformCameraVariable(FBlueprintCameraVariableTable& VariableTable, class UTransform3dCameraVariable* Variable, FTransform& Value); // [0x666dfd0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetRotatorCameraVariable
	// void SetRotatorCameraVariable(FBlueprintCameraVariableTable& VariableTable, class URotator3dCameraVariable* Variable, FRotator& Value); // [0x666d710] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetInteger32CameraVariable
	// void SetInteger32CameraVariable(FBlueprintCameraVariableTable& VariableTable, class UInteger32CameraVariable* Variable, int32_t Value); // [0x666ceb0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetFloatCameraVariable
	// void SetFloatCameraVariable(FBlueprintCameraVariableTable& VariableTable, class UFloatCameraVariable* Variable, float Value); // [0x666c4f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetDoubleCameraVariable
	// void SetDoubleCameraVariable(FBlueprintCameraVariableTable& VariableTable, class UDoubleCameraVariable* Variable, double Value); // [0x666beb0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.SetBooleanCameraVariable
	// void SetBooleanCameraVariable(FBlueprintCameraVariableTable& VariableTable, class UBooleanCameraVariable* Variable, bool Value); // [0x666ba20] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetVector4CameraVariable
	// FVector4 GetVector4CameraVariable(FBlueprintCameraVariableTable& VariableTable, class UVector4dCameraVariable* Variable); // [0x666b520] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetVector3CameraVariable
	// FVector GetVector3CameraVariable(FBlueprintCameraVariableTable& VariableTable, class UVector3dCameraVariable* Variable); // [0x666b360] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetVector2CameraVariable
	// FVector2D GetVector2CameraVariable(FBlueprintCameraVariableTable& VariableTable, class UVector2dCameraVariable* Variable); // [0x666b1c0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetTransformCameraVariable
	// FTransform GetTransformCameraVariable(FBlueprintCameraVariableTable& VariableTable, class UTransform3dCameraVariable* Variable); // [0x666af30] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetRotatorCameraVariable
	// FRotator GetRotatorCameraVariable(FBlueprintCameraVariableTable& VariableTable, class URotator3dCameraVariable* Variable); // [0x666a680] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetInteger32CameraVariable
	// int32_t GetInteger32CameraVariable(FBlueprintCameraVariableTable& VariableTable, class UInteger32CameraVariable* Variable); // [0x666a2c0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetFloatCameraVariable
	// float GetFloatCameraVariable(FBlueprintCameraVariableTable& VariableTable, class UFloatCameraVariable* Variable);        // [0x6669ab0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetDoubleCameraVariable
	// double GetDoubleCameraVariable(FBlueprintCameraVariableTable& VariableTable, class UDoubleCameraVariable* Variable);     // [0x66696b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.BlueprintCameraVariableTableFunctionLibrary.GetBooleanCameraVariable
	// bool GetBooleanCameraVariable(FBlueprintCameraVariableTable& VariableTable, class UBooleanCameraVariable* Variable);     // [0x6669510] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/GameplayCameras.CameraRigParameterInterop
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UCameraRigParameterInterop : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetVector4Parameter
	// void SetVector4Parameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, FVector4 ParameterValue); // [0x666eef0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetVector3Parameter
	// void SetVector3Parameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, FVector ParameterValue); // [0x666ea30] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetVector2Parameter
	// void SetVector2Parameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, FVector2D ParameterValue); // [0x666e7f0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetTransformParameter
	// void SetTransformParameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, FTransform ParameterValue); // [0x666e2a0] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetRotatorParameter
	// void SetRotatorParameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, FRotator ParameterValue); // [0x666d970] Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetIntegerParameter
	// void SetIntegerParameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, int32_t ParameterValue); // [0x666d100] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetFloatParameter
	// void SetFloatParameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, double ParameterValue); // [0x666c750] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetDoubleParameter
	// void SetDoubleParameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, double ParameterValue); // [0x666c110] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.CameraRigParameterInterop.SetBooleanParameter
	// void SetBooleanParameter(FBlueprintCameraVariableTable& VariableTable, class UCameraRigAsset* CameraRig, FString ParameterName, bool bParameterValue); // [0x666bc80] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/GameplayCameras.ControllerGameplayCameraEvaluationComponent
/// Size: 0x00C8 (200 bytes) (0x0000A0 - 0x0000C8) align 8 MaxSize: 0x00C8
class UControllerGameplayCameraEvaluationComponent : public UActorComponent
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x00A0   (0x0020)  MISSED
	class UGameplayCameraSystemHost*                   CameraSystemHost;                                           // 0x00C0   (0x0008)  
};

/// Class /Script/GameplayCameras.GameplayCameraActor
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class AGameplayCameraActor : public AActor
{ 
public:
	class UGameplayCameraComponent*                    CameraComponent;                                            // 0x02A8   (0x0008)  


	/// Functions
	// Function /Script/GameplayCameras.GameplayCameraActor.GetCameraComponent
	// class UGameplayCameraComponent* GetCameraComponent();                                                                    // [0x3a71450] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/GameplayCameras.GameplayCameraComponent
/// Size: 0x0260 (608 bytes) (0x000230 - 0x000260) align 16 MaxSize: 0x0260
class UGameplayCameraComponent : public USceneComponent
{ 
public:
	class UCameraAsset*                                Camera;                                                     // 0x0230   (0x0008)  
	TEnumAsByte<EAutoReceiveInput>                     AutoActivateForPlayer;                                      // 0x0238   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1F];                                      // 0x0239   (0x001F)  MISSED
	class UGameplayCameraSystemHost*                   CameraSystemHost;                                           // 0x0258   (0x0008)  


	/// Functions
	// Function /Script/GameplayCameras.GameplayCameraComponent.SetInitialPose
	// void SetInitialPose(FBlueprintCameraPose& CameraPose);                                                                   // [0x666cc60] Final|RequiredAPI|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/GameplayCameras.GameplayCameraComponent.GetInitialVariableTable
	// FBlueprintCameraVariableTable GetInitialVariableTable();                                                                 // [0x666a060] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayCameras.GameplayCameraComponent.GetInitialPose
	// FBlueprintCameraPose GetInitialPose();                                                                                   // [0x6669ff0] Final|RequiredAPI|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayCameras.GameplayCameraComponent.DeactivateCamera
	// void DeactivateCamera();                                                                                                 // [0x6668d30] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.GameplayCameraComponent.ActivateCameraForPlayerIndex
	// void ActivateCameraForPlayerIndex(int32_t PlayerIndex);                                                                  // [0x6667a90] Final|RequiredAPI|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.GameplayCameraComponent.ActivateCameraForPlayerController
	// void ActivateCameraForPlayerController(class APlayerController* PlayerController);                                       // [0x6667560] Final|RequiredAPI|Native|Public|BlueprintCallable 
};

/// Class /Script/GameplayCameras.GameplayCameraSystemActor
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class AGameplayCameraSystemActor : public AActor
{ 
public:
	class UGameplayCameraSystemComponent*              CameraSystemComponent;                                      // 0x02A8   (0x0008)  


	/// Functions
	// Function /Script/GameplayCameras.GameplayCameraSystemActor.GetCameraSystemComponent
	// class UGameplayCameraSystemComponent* GetCameraSystemComponent();                                                        // [0x3a71450] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayCameras.GameplayCameraSystemActor.GetAutoSpawnedCameraSystemActor
	// class AGameplayCameraSystemActor* GetAutoSpawnedCameraSystemActor(class APlayerController* PlayerController, bool bForceSpawn); // [0x6669440] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.GameplayCameraSystemActor.AutoManageActiveViewTarget
	// void AutoManageActiveViewTarget(class APlayerController* PlayerController);                                              // [0x6668b70] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/GameplayCameras.GameplayCameraSystemComponent
/// Size: 0x0250 (592 bytes) (0x000230 - 0x000250) align 16 MaxSize: 0x0250
class UGameplayCameraSystemComponent : public USceneComponent
{ 
public:
	TEnumAsByte<EAutoReceiveInput>                     AutoActivateForPlayer;                                      // 0x0230   (0x0001)  
	bool                                               bSetPlayerControllerRotation;                               // 0x0231   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x0232   (0x0006)  MISSED
	class UGameplayCameraSystemHost*                   CameraSystemHost;                                           // 0x0238   (0x0008)  
	TWeakObjectPtr<class APlayerController*>           WeakPlayerController;                                       // 0x0240   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0248   (0x0008)  MISSED


	/// Functions
	// Function /Script/GameplayCameras.GameplayCameraSystemComponent.IsCameraSystemActiveForPlayController
	// bool IsCameraSystemActiveForPlayController(class APlayerController* PlayerController);                                   // [0x666b6c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/GameplayCameras.GameplayCameraSystemComponent.DeactivateCameraSystem
	// void DeactivateCameraSystem(class AActor* NextViewTarget);                                                               // [0x6668d50] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.GameplayCameraSystemComponent.ActivateCameraSystemForPlayerIndex
	// void ActivateCameraSystemForPlayerIndex(int32_t PlayerIndex);                                                            // [0x6667e50] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.GameplayCameraSystemComponent.ActivateCameraSystemForPlayerController
	// void ActivateCameraSystemForPlayerController(class APlayerController* PlayerController);                                 // [0x6667cb0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/GameplayCameras.GameplayControlRotationComponent
/// Size: 0x00E0 (224 bytes) (0x0000A0 - 0x0000E0) align 8 MaxSize: 0x00E0
class UGameplayControlRotationComponent : public UActorComponent
{ 
public:
	TArray<class UInputAction*>                        AxisActions;                                                // 0x00A0   (0x0010)  
	float                                              AxisActionAngularSpeedThreshold;                            // 0x00B0   (0x0004)  
	float                                              AxisActionMagnitudeThreshold;                               // 0x00B4   (0x0004)  
	TEnumAsByte<EAutoReceiveInput>                     AutoActivateForPlayer;                                      // 0x00B8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00B9   (0x0007)  MISSED
	class APlayerController*                           PlayerController;                                           // 0x00C0   (0x0008)  
	class UGameplayCameraSystemHost*                   CameraSystemHost;                                           // 0x00C8   (0x0008)  
	unsigned char                                      UnknownData01_7[0x10];                                      // 0x00D0   (0x0010)  MISSED


	/// Functions
	// Function /Script/GameplayCameras.GameplayControlRotationComponent.DeactivateControlRotationManagement
	// void DeactivateControlRotationManagement();                                                                              // [0x6668de0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.GameplayControlRotationComponent.ActivateControlRotationManagementForPlayerIndex
	// void ActivateControlRotationManagementForPlayerIndex(int32_t PlayerIndex);                                               // [0x66683c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/GameplayCameras.GameplayControlRotationComponent.ActivateControlRotationManagementForPlayerController
	// void ActivateControlRotationManagementForPlayerController(class APlayerController* PlayerController);                    // [0x6667f00] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/GameplayCameras.GameplayCamerasSettings
/// Size: 0x0060 (96 bytes) (0x000038 - 0x000060) align 8 MaxSize: 0x0060
class UGameplayCamerasSettings : public UDeveloperSettings
{ 
public:
	bool                                               bAutoSpawnCameraSystemActor;                                // 0x0038   (0x0001)  
	bool                                               bAutoSpawnCameraSystemActorSetsControlRotation;             // 0x0039   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x003A   (0x0002)  MISSED
	int32_t                                            CombinedCameraRigNumThreshold;                              // 0x003C   (0x0004)  
	double                                             DefaultIKAimingAngleTolerance;                              // 0x0040   (0x0008)  
	double                                             DefaultIKAimingDistanceTolerance;                           // 0x0048   (0x0008)  
	char                                               DefaultIKAimingMaxIterations;                               // 0x0050   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0051   (0x0007)  MISSED
	double                                             DefaultIKAimingMinDistance;                                 // 0x0058   (0x0008)  
};

/// Class /Script/GameplayCameras.AttachToPlayerPawnCameraNode
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
class UAttachToPlayerPawnCameraNode : public UCameraNode
{ 
public:
	FBooleanCameraParameter                            AttachToLocation;                                           // 0x0038   (0x0010)  
	FBooleanCameraParameter                            AttachToRotation;                                           // 0x0048   (0x0010)  
};

/// Class /Script/GameplayCameras.SimpleBlendCameraNode
/// Size: 0x0038 (56 bytes) (0x000038 - 0x000038) align 8 MaxSize: 0x0038
class USimpleBlendCameraNode : public UBlendCameraNode
{ 
public:
};

/// Class /Script/GameplayCameras.SimpleFixedTimeBlendCameraNode
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class USimpleFixedTimeBlendCameraNode : public USimpleBlendCameraNode
{ 
public:
	float                                              BlendTime;                                                  // 0x0038   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x003C   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.LinearBlendCameraNode
/// Size: 0x0040 (64 bytes) (0x000040 - 0x000040) align 8 MaxSize: 0x0040
class ULinearBlendCameraNode : public USimpleFixedTimeBlendCameraNode
{ 
public:
};

/// Class /Script/GameplayCameras.OrbitBlendCameraNode
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UOrbitBlendCameraNode : public UBlendCameraNode
{ 
public:
	class USimpleBlendCameraNode*                      DrivingBlend;                                               // 0x0038   (0x0008)  
};

/// Class /Script/GameplayCameras.PopBlendCameraNode
/// Size: 0x0038 (56 bytes) (0x000038 - 0x000038) align 8 MaxSize: 0x0038
class UPopBlendCameraNode : public UBlendCameraNode
{ 
public:
};

/// Class /Script/GameplayCameras.SmoothBlendCameraNode
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class USmoothBlendCameraNode : public USimpleFixedTimeBlendCameraNode
{ 
public:
	ESmoothCameraBlendType                             BlendType;                                                  // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Struct /Script/GameplayCameras.Vector3dCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FVector3dCameraVariableReference
{ 
	class UVector3dCameraVariable*                     Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.BooleanCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FBooleanCameraVariableReference
{ 
	class UBooleanCameraVariable*                      Variable;                                                   // 0x0000   (0x0008)  
};

/// Class /Script/GameplayCameras.CollisionPushCameraNode
/// Size: 0x00A8 (168 bytes) (0x000038 - 0x0000A8) align 8 MaxSize: 0x00A8
class UCollisionPushCameraNode : public UCameraNode
{ 
public:
	ECollisionSafePosition                             SafePosition;                                               // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0039   (0x0007)  MISSED
	FVector3dCameraVariableReference                   CustomSafePosition;                                         // 0x0040   (0x0008)  
	FVector3dCameraParameter                           SafePositionOffset;                                         // 0x0048   (0x0020)  
	ECollisionSafePositionOffsetSpace                  SafePositionOffsetSpace;                                    // 0x0068   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0069   (0x0007)  MISSED
	FBooleanCameraVariableReference                    EnableCollision;                                            // 0x0070   (0x0008)  
	FFloatCameraParameter                              CollisionSphereRadius;                                      // 0x0078   (0x0010)  
	TEnumAsByte<ECollisionChannel>                     CollisionChannel;                                           // 0x0088   (0x0001)  
	unsigned char                                      UnknownData02_6[0x7];                                       // 0x0089   (0x0007)  MISSED
	class UCameraValueInterpolator*                    PushInterpolator;                                           // 0x0090   (0x0008)  
	class UCameraValueInterpolator*                    PullInterpolator;                                           // 0x0098   (0x0008)  
	bool                                               bRunAsyncCollision;                                         // 0x00A0   (0x0001)  
	unsigned char                                      UnknownData03_7[0x7];                                       // 0x00A1   (0x0007)  MISSED
};

/// Class /Script/GameplayCameras.OcclusionMaterialCameraNode
/// Size: 0x0078 (120 bytes) (0x000038 - 0x000078) align 8 MaxSize: 0x0078
class UOcclusionMaterialCameraNode : public UCameraNode
{ 
public:
	class UMaterialInterface*                          OcclusionTransparencyMaterial;                              // 0x0038   (0x0008)  
	FFloatCameraParameter                              OcclusionSphereRadius;                                      // 0x0040   (0x0010)  
	TEnumAsByte<ECollisionChannel>                     OcclusionChannel;                                           // 0x0050   (0x0001)  
	ECameraNodeOriginPosition                          OcclusionTargetPosition;                                    // 0x0051   (0x0001)  
	ECameraNodeSpace                                   OcclusionTargetOffsetSpace;                                 // 0x0052   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x0053   (0x0005)  MISSED
	FVector3dCameraParameter                           OcclusionTargetOffset;                                      // 0x0058   (0x0020)  
};

/// Class /Script/GameplayCameras.ArrayCameraNode
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UArrayCameraNode : public UCameraNode
{ 
public:
	TArray<class UCameraNode*>                         Children;                                                   // 0x0038   (0x0010)  
};

/// Class /Script/GameplayCameras.BoomArmCameraNode
/// Size: 0x0088 (136 bytes) (0x000038 - 0x000088) align 8 MaxSize: 0x0088
class UBoomArmCameraNode : public UCameraNode
{ 
public:
	FVector3dCameraParameter                           BoomOffset;                                                 // 0x0038   (0x0020)  
	class UCameraValueInterpolator*                    BoomLengthInterpolator;                                     // 0x0058   (0x0008)  
	FDoubleCameraParameter                             MaxForwardInterpolationFactor;                              // 0x0060   (0x0010)  
	FDoubleCameraParameter                             MaxBackwardInterpolationFactor;                             // 0x0070   (0x0010)  
	class UInput2DCameraNode*                          InputSlot;                                                  // 0x0080   (0x0008)  
};

/// Class /Script/GameplayCameras.CameraRigCameraNode
/// Size: 0x0208 (520 bytes) (0x000038 - 0x000208) align 8 MaxSize: 0x0208
class UCameraRigCameraNode : public UCameraNode
{ 
public:
	FCameraRigAssetReference                           CameraRigReference;                                         // 0x0038   (0x00E8)  
	class UCameraRigAsset*                             CameraRig;                                                  // 0x0120   (0x0008)  
	TArray<FBooleanCameraRigParameterOverride>         BooleanOverrides;                                           // 0x0128   (0x0010)  
	TArray<FInteger32CameraRigParameterOverride>       Integer32Overrides;                                         // 0x0138   (0x0010)  
	TArray<FFloatCameraRigParameterOverride>           FloatOverrides;                                             // 0x0148   (0x0010)  
	TArray<FDoubleCameraRigParameterOverride>          DoubleOverrides;                                            // 0x0158   (0x0010)  
	TArray<FVector2fCameraRigParameterOverride>        Vector2fOverrides;                                          // 0x0168   (0x0010)  
	TArray<FVector2dCameraRigParameterOverride>        Vector2dOverrides;                                          // 0x0178   (0x0010)  
	TArray<FVector3fCameraRigParameterOverride>        Vector3fOverrides;                                          // 0x0188   (0x0010)  
	TArray<FVector3dCameraRigParameterOverride>        Vector3dOverrides;                                          // 0x0198   (0x0010)  
	TArray<FVector4fCameraRigParameterOverride>        Vector4fOverrides;                                          // 0x01A8   (0x0010)  
	TArray<FVector4dCameraRigParameterOverride>        Vector4dOverrides;                                          // 0x01B8   (0x0010)  
	TArray<FRotator3fCameraRigParameterOverride>       Rotator3fOverrides;                                         // 0x01C8   (0x0010)  
	TArray<FRotator3dCameraRigParameterOverride>       Rotator3dOverrides;                                         // 0x01D8   (0x0010)  
	TArray<FTransform3fCameraRigParameterOverride>     Transform3fOverrides;                                       // 0x01E8   (0x0010)  
	TArray<FTransform3dCameraRigParameterOverride>     Transform3dOverrides;                                       // 0x01F8   (0x0010)  
};

/// Class /Script/GameplayCameras.ClippingPlanesCameraNode
/// Size: 0x0058 (88 bytes) (0x000038 - 0x000058) align 8 MaxSize: 0x0058
class UClippingPlanesCameraNode : public UCameraNode
{ 
public:
	FDoubleCameraParameter                             NearPlane;                                                  // 0x0038   (0x0010)  
	FDoubleCameraParameter                             FarPlane;                                                   // 0x0048   (0x0010)  
};

/// Class /Script/GameplayCameras.DampenPositionCameraNode
/// Size: 0x0070 (112 bytes) (0x000038 - 0x000070) align 8 MaxSize: 0x0070
class UDampenPositionCameraNode : public UCameraNode
{ 
public:
	FFloatCameraParameter                              ForwardDampingFactor;                                       // 0x0038   (0x0010)  
	FFloatCameraParameter                              LateralDampingFactor;                                       // 0x0048   (0x0010)  
	FFloatCameraParameter                              VerticalDampingFactor;                                      // 0x0058   (0x0010)  
	ECameraNodeSpace                                   DampenSpace;                                                // 0x0068   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0069   (0x0007)  MISSED
};

/// Class /Script/GameplayCameras.FieldOfViewCameraNode
/// Size: 0x0048 (72 bytes) (0x000038 - 0x000048) align 8 MaxSize: 0x0048
class UFieldOfViewCameraNode : public UCameraNode
{ 
public:
	FFloatCameraParameter                              FieldOfView;                                                // 0x0038   (0x0010)  
};

/// Class /Script/GameplayCameras.FilmbackCameraNode
/// Size: 0x0090 (144 bytes) (0x000038 - 0x000090) align 8 MaxSize: 0x0090
class UFilmbackCameraNode : public UCameraNode
{ 
public:
	FFloatCameraParameter                              SensorWidth;                                                // 0x0038   (0x0010)  
	FFloatCameraParameter                              SensorHeight;                                               // 0x0048   (0x0010)  
	FFloatCameraParameter                              ISO;                                                        // 0x0058   (0x0010)  
	FBooleanCameraParameter                            ConstrainAspectRatio;                                       // 0x0068   (0x0010)  
	FBooleanCameraParameter                            OverrideAspectRatioAxisConstraint;                          // 0x0078   (0x0010)  
	TEnumAsByte<EAspectRatioAxisConstraint>            AspectRatioAxisConstraint;                                  // 0x0088   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0089   (0x0007)  MISSED
};

/// Class /Script/GameplayCameras.LensParametersCameraNode
/// Size: 0x0088 (136 bytes) (0x000038 - 0x000088) align 8 MaxSize: 0x0088
class ULensParametersCameraNode : public UCameraNode
{ 
public:
	FFloatCameraParameter                              FocalLength;                                                // 0x0038   (0x0010)  
	FFloatCameraParameter                              FocusDistance;                                              // 0x0048   (0x0010)  
	FFloatCameraParameter                              Aperture;                                                   // 0x0058   (0x0010)  
	FFloatCameraParameter                              ShutterSpeed;                                               // 0x0068   (0x0010)  
	FBooleanCameraParameter                            EnablePhysicalCamera;                                       // 0x0078   (0x0010)  
};

/// Class /Script/GameplayCameras.OffsetCameraNode
/// Size: 0x0080 (128 bytes) (0x000038 - 0x000080) align 8 MaxSize: 0x0080
class UOffsetCameraNode : public UCameraNode
{ 
public:
	FVector3dCameraParameter                           TranslationOffset;                                          // 0x0038   (0x0020)  
	FRotator3dCameraParameter                          RotationOffset;                                             // 0x0058   (0x0020)  
	ECameraNodeSpace                                   OffsetSpace;                                                // 0x0078   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0079   (0x0007)  MISSED
};

/// Class /Script/GameplayCameras.PostProcessCameraNode
/// Size: 0x0740 (1856 bytes) (0x000038 - 0x000740) align 16 MaxSize: 0x0740
class UPostProcessCameraNode : public UCameraNode
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0038   (0x0008)  MISSED
	FPostProcessSettings                               PostProcessSettings;                                        // 0x0040   (0x0700)  
};

/// Class /Script/GameplayCameras.TargetRayCastCameraNode
/// Size: 0x0050 (80 bytes) (0x000038 - 0x000050) align 8 MaxSize: 0x0050
class UTargetRayCastCameraNode : public UCameraNode
{ 
public:
	TEnumAsByte<ECollisionChannel>                     TraceChannel;                                               // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0039   (0x0007)  MISSED
	FBooleanCameraParameter                            AutoFocus;                                                  // 0x0040   (0x0010)  
};

/// Struct /Script/GameplayCameras.CameraFramingZone
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FCameraFramingZone
{ 
	FDoubleCameraParameter                             LeftMargin;                                                 // 0x0000   (0x0010)  
	FDoubleCameraParameter                             TopMargin;                                                  // 0x0010   (0x0010)  
	FDoubleCameraParameter                             RightMargin;                                                // 0x0020   (0x0010)  
	FDoubleCameraParameter                             BottomMargin;                                               // 0x0030   (0x0010)  
};

/// Class /Script/GameplayCameras.BaseFramingCameraNode
/// Size: 0x0110 (272 bytes) (0x000038 - 0x000110) align 8 MaxSize: 0x0110
class UBaseFramingCameraNode : public UCameraNode
{ 
public:
	FVector3dCameraVariableReference                   TargetLocation;                                             // 0x0038   (0x0008)  
	FDoubleCameraParameter                             HorizontalFraming;                                          // 0x0040   (0x0010)  
	FDoubleCameraParameter                             VerticalFraming;                                            // 0x0050   (0x0010)  
	FFloatCameraParameter                              ReframeDampingFactor;                                       // 0x0060   (0x0010)  
	FFloatCameraParameter                              LowReframeDampingFactor;                                    // 0x0070   (0x0010)  
	FFloatCameraParameter                              ReframeUnlockRadius;                                        // 0x0080   (0x0010)  
	FCameraFramingZone                                 DeadZone;                                                   // 0x0090   (0x0040)  
	FCameraFramingZone                                 SoftZone;                                                   // 0x00D0   (0x0040)  
};

/// Class /Script/GameplayCameras.DollyFramingCameraNode
/// Size: 0x0130 (304 bytes) (0x000110 - 0x000130) align 8 MaxSize: 0x0130
class UDollyFramingCameraNode : public UBaseFramingCameraNode
{ 
public:
	FBooleanCameraParameter                            CanMoveLaterally;                                           // 0x0110   (0x0010)  
	FBooleanCameraParameter                            CanMoveVertically;                                          // 0x0120   (0x0010)  
};

/// Class /Script/GameplayCameras.PanningFramingCameraNode
/// Size: 0x0130 (304 bytes) (0x000110 - 0x000130) align 8 MaxSize: 0x0130
class UPanningFramingCameraNode : public UBaseFramingCameraNode
{ 
public:
	FBooleanCameraParameter                            CanPanLaterally;                                            // 0x0110   (0x0010)  
	FBooleanCameraParameter                            CanPanVertically;                                           // 0x0120   (0x0010)  
};

/// Class /Script/GameplayCameras.AutoRotateInput2DCameraNode
/// Size: 0x00B0 (176 bytes) (0x000038 - 0x0000B0) align 8 MaxSize: 0x00B0
class UAutoRotateInput2DCameraNode : public UInput2DCameraNode
{ 
public:
	ECameraAutoRotateDirection                         Direction;                                                  // 0x0038   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x003C   (0x0004)  MISSED
	FFloatCameraParameter                              WaitTime;                                                   // 0x0040   (0x0010)  
	FFloatCameraParameter                              DeactivationThreshold;                                      // 0x0050   (0x0010)  
	class UCameraValueInterpolator*                    Interpolator;                                               // 0x0060   (0x0008)  
	FBooleanCameraParameter                            FreezeControlRotation;                                      // 0x0068   (0x0010)  
	FBooleanCameraParameter                            EnableAutoRotate;                                           // 0x0078   (0x0010)  
	FBooleanCameraParameter                            AutoRotateYaw;                                              // 0x0088   (0x0010)  
	FBooleanCameraParameter                            AutoRotatePitch;                                            // 0x0098   (0x0010)  
	class UInput2DCameraNode*                          InputNode;                                                  // 0x00A8   (0x0008)  
};

/// Struct /Script/GameplayCameras.BlueprintCameraPose
/// Size: 0x0070 (112 bytes) (0x000000 - 0x000070) align 8 MaxSize: 0x0070
struct FBlueprintCameraPose
{ 
	FVector                                            Location;                                                   // 0x0000   (0x0018)  
	FRotator                                           Rotation;                                                   // 0x0018   (0x0018)  
	double                                             TargetDistance;                                             // 0x0030   (0x0008)  
	float                                              FieldOfView;                                                // 0x0038   (0x0004)  
	float                                              FocalLength;                                                // 0x003C   (0x0004)  
	float                                              Aperture;                                                   // 0x0040   (0x0004)  
	float                                              ShutterSpeed;                                               // 0x0044   (0x0004)  
	float                                              FocusDistance;                                              // 0x0048   (0x0004)  
	float                                              SensorWidth;                                                // 0x004C   (0x0004)  
	float                                              SensorHeight;                                               // 0x0050   (0x0004)  
	float                                              ISO;                                                        // 0x0054   (0x0004)  
	float                                              SqueezeFactor;                                              // 0x0058   (0x0004)  
	int32_t                                            DiaphragmBladeCount;                                        // 0x005C   (0x0004)  
	float                                              NearClippingPlane;                                          // 0x0060   (0x0004)  
	float                                              FarClippingPlane;                                           // 0x0064   (0x0004)  
	float                                              PhysicalCameraBlendWeight;                                  // 0x0068   (0x0004)  
	bool                                               EnablePhysicalCamera;                                       // 0x006C   (0x0001)  
	bool                                               ConstrainAspectRatio;                                       // 0x006D   (0x0001)  
	bool                                               OverrideAspectRatioAxisConstraint;                          // 0x006E   (0x0001)  
	TEnumAsByte<EAspectRatioAxisConstraint>            AspectRatioAxisConstraint;                                  // 0x006F   (0x0001)  
};

/// Struct /Script/GameplayCameras.BlueprintCameraVariableTable
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FBlueprintCameraVariableTable
{ 
	unsigned char                                      UnknownData00_2[0x18];                                      // 0x0000   (0x0018)  MISSED
};

/// Class /Script/GameplayCameras.BlueprintCameraNodeEvaluator
/// Size: 0x00D8 (216 bytes) (0x000028 - 0x0000D8) align 8 MaxSize: 0x00D8
class UBlueprintCameraNodeEvaluator : public UObject
{ 
public:
	bool                                               bIsFirstFrame;                                              // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	class UObject*                                     EvaluationContextOwner;                                     // 0x0030   (0x0008)  
	FBlueprintCameraPose                               CameraPose;                                                 // 0x0038   (0x0070)  
	FBlueprintCameraVariableTable                      VariableTable;                                              // 0x00A8   (0x0018)  
	unsigned char                                      UnknownData01_7[0x18];                                      // 0x00C0   (0x0018)  MISSED


	/// Functions
	// Function /Script/GameplayCameras.BlueprintCameraNodeEvaluator.TickCameraNode
	// void TickCameraNode(float DeltaTime);                                                                                    // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/GameplayCameras.BlueprintCameraNodeEvaluator.FindEvaluationContextOwnerActor
	// class AActor* FindEvaluationContextOwnerActor(class UClass* ActorClass);                                                 // [0x668ae80] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/GameplayCameras.BlueprintCameraNode
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UBlueprintCameraNode : public UCameraNode
{ 
public:
	class UClass*                                      CameraNodeEvaluatorClass;                                   // 0x0038   (0x0008)  
};

/// Class /Script/GameplayCameras.IsCameraRigTransitionCondition
/// Size: 0x0040 (64 bytes) (0x000030 - 0x000040) align 8 MaxSize: 0x0040
class UIsCameraRigTransitionCondition : public UCameraRigTransitionCondition
{ 
public:
	class UCameraRigAsset*                             PreviousCameraRig;                                          // 0x0030   (0x0008)  
	class UCameraRigAsset*                             NextCameraRig;                                              // 0x0038   (0x0008)  
};

/// Class /Script/GameplayCameras.GameplayTagTransitionCondition
/// Size: 0x00C0 (192 bytes) (0x000030 - 0x0000C0) align 8 MaxSize: 0x00C0
class UGameplayTagTransitionCondition : public UCameraRigTransitionCondition
{ 
public:
	FGameplayTagQuery                                  PreviousGameplayTagQuery;                                   // 0x0030   (0x0048)  
	FGameplayTagQuery                                  NextGameplayTagQuery;                                       // 0x0078   (0x0048)  
};

/// Class /Script/GameplayCameras.AccelerationDecelerationValueInterpolator
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UAccelerationDecelerationValueInterpolator : public UCameraValueInterpolator
{ 
public:
	float                                              Acceleration;                                               // 0x0028   (0x0004)  
	float                                              MaxSpeed;                                                   // 0x002C   (0x0004)  
	float                                              Deceleration;                                               // 0x0030   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0034   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.CriticalDamperValueInterpolator
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UCriticalDamperValueInterpolator : public UCameraValueInterpolator
{ 
public:
	float                                              DampingFactor;                                              // 0x0028   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x002C   (0x0004)  MISSED
};

/// Class /Script/GameplayCameras.DoubleIIRValueInterpolator
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UDoubleIIRValueInterpolator : public UCameraValueInterpolator
{ 
public:
	float                                              PrimarySpeed;                                               // 0x0028   (0x0004)  
	float                                              IntermediateSpeed;                                          // 0x002C   (0x0004)  
	bool                                               bUseFixedStep;                                              // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Class /Script/GameplayCameras.IIRValueInterpolator
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UIIRValueInterpolator : public UCameraValueInterpolator
{ 
public:
	float                                              Speed;                                                      // 0x0028   (0x0004)  
	bool                                               bUseFixedStep;                                              // 0x002C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x002D   (0x0003)  MISSED
};

/// Struct /Script/GameplayCameras.Integer32CameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FInteger32CameraVariableReference
{ 
	class UInteger32CameraVariable*                    Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.FloatCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FFloatCameraVariableReference
{ 
	class UFloatCameraVariable*                        Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.Vector2fCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FVector2fCameraVariableReference
{ 
	class UVector2fCameraVariable*                     Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.Vector3fCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FVector3fCameraVariableReference
{ 
	class UVector3fCameraVariable*                     Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.Vector4fCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FVector4fCameraVariableReference
{ 
	class UVector4fCameraVariable*                     Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.Vector4dCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FVector4dCameraVariableReference
{ 
	class UVector4dCameraVariable*                     Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.Rotator3fCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FRotator3fCameraVariableReference
{ 
	class URotator3fCameraVariable*                    Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.Rotator3dCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FRotator3dCameraVariableReference
{ 
	class URotator3dCameraVariable*                    Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.Transform3fCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTransform3fCameraVariableReference
{ 
	class UTransform3fCameraVariable*                  Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.Transform3dCameraVariableReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTransform3dCameraVariableReference
{ 
	class UTransform3dCameraVariable*                  Variable;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.CameraPose
/// Size: 0x0088 (136 bytes) (0x000000 - 0x000088) align 8 MaxSize: 0x0088
struct FCameraPose
{ 
	FVector3d                                          Location;                                                   // 0x0000   (0x0018)  
	FRotator3d                                         Rotation;                                                   // 0x0018   (0x0018)  
	double                                             TargetDistance;                                             // 0x0030   (0x0008)  
	float                                              FieldOfView;                                                // 0x0038   (0x0004)  
	float                                              FocalLength;                                                // 0x003C   (0x0004)  
	float                                              Aperture;                                                   // 0x0040   (0x0004)  
	float                                              ShutterSpeed;                                               // 0x0044   (0x0004)  
	float                                              FocusDistance;                                              // 0x0048   (0x0004)  
	float                                              SensorWidth;                                                // 0x004C   (0x0004)  
	float                                              SensorHeight;                                               // 0x0050   (0x0004)  
	float                                              ISO;                                                        // 0x0054   (0x0004)  
	float                                              SqueezeFactor;                                              // 0x0058   (0x0004)  
	int32_t                                            DiaphragmBladeCount;                                        // 0x005C   (0x0004)  
	float                                              NearClippingPlane;                                          // 0x0060   (0x0004)  
	float                                              FarClippingPlane;                                           // 0x0064   (0x0004)  
	float                                              PhysicalCameraBlendWeight;                                  // 0x0068   (0x0004)  
	bool                                               EnablePhysicalCamera;                                       // 0x006C   (0x0001)  
	bool                                               ConstrainAspectRatio;                                       // 0x006D   (0x0001)  
	bool                                               OverrideAspectRatioAxisConstraint;                          // 0x006E   (0x0001)  
	TEnumAsByte<EAspectRatioAxisConstraint>            AspectRatioAxisConstraint;                                  // 0x006F   (0x0001)  
	unsigned char                                      UnknownData00_7[0x18];                                      // 0x0070   (0x0018)  MISSED
};

/// Struct /Script/GameplayCameras.BlueprintCameraDirectorActivateParams
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FBlueprintCameraDirectorActivateParams
{ 
	class UObject*                                     EvaluationContextOwner;                                     // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.BlueprintCameraDirectorDeactivateParams
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FBlueprintCameraDirectorDeactivateParams
{ 
	class UObject*                                     EvaluationContextOwner;                                     // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.BlueprintCameraDirectorEvaluationParams
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FBlueprintCameraDirectorEvaluationParams
{ 
	float                                              DeltaTime;                                                  // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UObject*                                     EvaluationContextOwner;                                     // 0x0008   (0x0008)  
};

/// Struct /Script/GameplayCameras.CameraDirectorStateTreeEvaluationData
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FCameraDirectorStateTreeEvaluationData
{ 
	TArray<class UCameraRigAsset*>                     ActiveCameraRigs;                                           // 0x0000   (0x0010)  
	TArray<class UCameraRigProxyAsset*>                ActiveCameraRigProxies;                                     // 0x0010   (0x0010)  
};

/// Struct /Script/GameplayCameras.GameplayCamerasStateTreeTask
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FGameplayCamerasStateTreeTask : FStateTreeTaskBase
{ 
};

/// Struct /Script/GameplayCameras.GameplayCamerasStateTreeCondition
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FGameplayCamerasStateTreeCondition : FStateTreeConditionBase
{ 
};

/// Struct /Script/GameplayCameras.GameplayCamerasActivateCameraRigTaskInstanceData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FGameplayCamerasActivateCameraRigTaskInstanceData
{ 
	class UCameraRigAsset*                             CameraRig;                                                  // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.GameplayCamerasActivateCameraRigTask
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FGameplayCamerasActivateCameraRigTask : FGameplayCamerasStateTreeTask
{ 
	unsigned char                                      UnknownData00_8[0x6];                                       // 0x0028   (0x0006)  MISSED
	bool                                               bRunOnce;                                                   // 0x002E   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1];                                       // 0x002F   (0x0001)  MISSED
};

/// Struct /Script/GameplayCameras.GameplayCamerasActivateCameraRigViaProxyTaskInstanceData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FGameplayCamerasActivateCameraRigViaProxyTaskInstanceData
{ 
	class UCameraRigProxyAsset*                        CameraRigProxy;                                             // 0x0000   (0x0008)  
};

/// Struct /Script/GameplayCameras.GameplayCamerasActivateCameraRigViaProxyTask
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FGameplayCamerasActivateCameraRigViaProxyTask : FGameplayCamerasStateTreeTask
{ 
	unsigned char                                      UnknownData00_8[0x6];                                       // 0x0028   (0x0006)  MISSED
	bool                                               bRunOnce;                                                   // 0x002E   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1];                                       // 0x002F   (0x0001)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UHasCameraBuildStatus) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCameraNode) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FCameraRigParameterOverrideBase) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FBooleanCameraParameter) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FBooleanCameraRigParameterOverride) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(FInteger32CameraParameter) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FInteger32CameraRigParameterOverride) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(FFloatCameraParameter) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FFloatCameraRigParameterOverride) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(FDoubleCameraParameter) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FDoubleCameraRigParameterOverride) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(FVector2fCameraParameter) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FVector2fCameraRigParameterOverride) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(FVector2dCameraParameter) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FVector2dCameraRigParameterOverride) == 0x0050); // 80 bytes (0x000038 - 0x000050)
static_assert(sizeof(FVector3fCameraParameter) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FVector3fCameraRigParameterOverride) == 0x0050); // 80 bytes (0x000038 - 0x000050)
static_assert(sizeof(FVector3dCameraParameter) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FVector3dCameraRigParameterOverride) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(FVector4fCameraParameter) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FVector4fCameraRigParameterOverride) == 0x0060); // 96 bytes (0x000038 - 0x000060)
static_assert(sizeof(FVector4dCameraParameter) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FVector4dCameraRigParameterOverride) == 0x0070); // 112 bytes (0x000038 - 0x000070)
static_assert(sizeof(FRotator3fCameraParameter) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FRotator3fCameraRigParameterOverride) == 0x0050); // 80 bytes (0x000038 - 0x000050)
static_assert(sizeof(FRotator3dCameraParameter) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FRotator3dCameraRigParameterOverride) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(FTransform3fCameraParameter) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FTransform3fCameraRigParameterOverride) == 0x0080); // 128 bytes (0x000038 - 0x000080)
static_assert(sizeof(FTransform3dCameraParameter) == 0x0070); // 112 bytes (0x000000 - 0x000070)
static_assert(sizeof(FTransform3dCameraRigParameterOverride) == 0x00B0); // 176 bytes (0x000038 - 0x0000B0)
static_assert(sizeof(FCameraRigParameterOverrides) == 0x00E0); // 224 bytes (0x000000 - 0x0000E0)
static_assert(sizeof(FCameraRigAssetReference) == 0x00E8); // 232 bytes (0x000000 - 0x0000E8)
static_assert(sizeof(UCombinedCameraRigsCameraNode) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UInput1DCameraNode) == 0x0038); // 56 bytes (0x000038 - 0x000038)
static_assert(sizeof(FCameraRigInputSlotParameters) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(FCameraParameterClamping) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FCameraParameterNormalization) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FDoubleCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FCameraVariableID) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(UCameraRigInput1DSlot) == 0x0080); // 128 bytes (0x000038 - 0x000080)
static_assert(sizeof(UInput2DCameraNode) == 0x0038); // 56 bytes (0x000038 - 0x000038)
static_assert(sizeof(FVector2dCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UCameraRigInput2DSlot) == 0x00A8); // 168 bytes (0x000038 - 0x0000A8)
static_assert(sizeof(UCameraRigProxyAsset) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FCameraRigProxyTableEntry) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UCameraRigProxyTable) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UGameplayCameraSystemHost) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UInputAxisBinding2DCameraNode) == 0x00F0); // 240 bytes (0x0000A8 - 0x0000F0)
static_assert(sizeof(UObjectTreeGraphObject) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UObjectTreeGraphRootObject) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBlendCameraNode) == 0x0038); // 56 bytes (0x000038 - 0x000038)
static_assert(sizeof(UBlendStackCameraNode) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UBlendStackRootCameraNode) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UCameraAsset) == 0x0088); // 136 bytes (0x000028 - 0x000088)
static_assert(sizeof(UCameraDirector) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCameraRigInterfaceParameter) == 0x0068); // 104 bytes (0x000028 - 0x000068)
static_assert(sizeof(FCameraRigInterface) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FCameraNodeEvaluatorAllocationInfo) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FCameraVariableDefinition) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FCameraVariableTableAllocationInfo) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FCameraRigAllocationInfo) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(UCameraRigAsset) == 0x00F8); // 248 bytes (0x000028 - 0x0000F8)
static_assert(sizeof(UCameraRigTransitionCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UCameraRigTransition) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UCameraValueInterpolator) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UPopValueInterpolator) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCameraVariableAsset) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UBooleanCameraVariable) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UInteger32CameraVariable) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UFloatCameraVariable) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UDoubleCameraVariable) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UVector2fCameraVariable) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(UVector2dCameraVariable) == 0x0050); // 80 bytes (0x000040 - 0x000050)
static_assert(sizeof(UVector3fCameraVariable) == 0x0050); // 80 bytes (0x000040 - 0x000050)
static_assert(sizeof(UVector3dCameraVariable) == 0x0058); // 88 bytes (0x000040 - 0x000058)
static_assert(sizeof(UVector4fCameraVariable) == 0x0050); // 80 bytes (0x000040 - 0x000050)
static_assert(sizeof(UVector4dCameraVariable) == 0x0060); // 96 bytes (0x000040 - 0x000060)
static_assert(sizeof(URotator3fCameraVariable) == 0x0050); // 80 bytes (0x000040 - 0x000050)
static_assert(sizeof(URotator3dCameraVariable) == 0x0058); // 88 bytes (0x000040 - 0x000058)
static_assert(sizeof(UTransform3fCameraVariable) == 0x0070); // 112 bytes (0x000040 - 0x000070)
static_assert(sizeof(UTransform3dCameraVariable) == 0x00A0); // 160 bytes (0x000040 - 0x0000A0)
static_assert(sizeof(UCameraVariableCollection) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(URootCameraNode) == 0x0038); // 56 bytes (0x000038 - 0x000038)
static_assert(sizeof(UDefaultRootCameraNode) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(UBlueprintCameraDirectorEvaluator) == 0x0088); // 136 bytes (0x000028 - 0x000088)
static_assert(sizeof(UBlueprintCameraDirector) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UCameraDirectorStateTreeSchema) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UPriorityQueueCameraDirector) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(USingleCameraDirector) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UStateTreeCameraDirector) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(UActivateCameraRigFunctions) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBlueprintCameraPoseFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UBlueprintCameraVariableTableFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UCameraRigParameterInterop) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UControllerGameplayCameraEvaluationComponent) == 0x00C8); // 200 bytes (0x0000A0 - 0x0000C8)
static_assert(sizeof(AGameplayCameraActor) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(UGameplayCameraComponent) == 0x0260); // 608 bytes (0x000230 - 0x000260)
static_assert(sizeof(AGameplayCameraSystemActor) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(UGameplayCameraSystemComponent) == 0x0250); // 592 bytes (0x000230 - 0x000250)
static_assert(sizeof(UGameplayControlRotationComponent) == 0x00E0); // 224 bytes (0x0000A0 - 0x0000E0)
static_assert(sizeof(UGameplayCamerasSettings) == 0x0060); // 96 bytes (0x000038 - 0x000060)
static_assert(sizeof(UAttachToPlayerPawnCameraNode) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(USimpleBlendCameraNode) == 0x0038); // 56 bytes (0x000038 - 0x000038)
static_assert(sizeof(USimpleFixedTimeBlendCameraNode) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(ULinearBlendCameraNode) == 0x0040); // 64 bytes (0x000040 - 0x000040)
static_assert(sizeof(UOrbitBlendCameraNode) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UPopBlendCameraNode) == 0x0038); // 56 bytes (0x000038 - 0x000038)
static_assert(sizeof(USmoothBlendCameraNode) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(FVector3dCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FBooleanCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UCollisionPushCameraNode) == 0x00A8); // 168 bytes (0x000038 - 0x0000A8)
static_assert(sizeof(UOcclusionMaterialCameraNode) == 0x0078); // 120 bytes (0x000038 - 0x000078)
static_assert(sizeof(UArrayCameraNode) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UBoomArmCameraNode) == 0x0088); // 136 bytes (0x000038 - 0x000088)
static_assert(sizeof(UCameraRigCameraNode) == 0x0208); // 520 bytes (0x000038 - 0x000208)
static_assert(sizeof(UClippingPlanesCameraNode) == 0x0058); // 88 bytes (0x000038 - 0x000058)
static_assert(sizeof(UDampenPositionCameraNode) == 0x0070); // 112 bytes (0x000038 - 0x000070)
static_assert(sizeof(UFieldOfViewCameraNode) == 0x0048); // 72 bytes (0x000038 - 0x000048)
static_assert(sizeof(UFilmbackCameraNode) == 0x0090); // 144 bytes (0x000038 - 0x000090)
static_assert(sizeof(ULensParametersCameraNode) == 0x0088); // 136 bytes (0x000038 - 0x000088)
static_assert(sizeof(UOffsetCameraNode) == 0x0080); // 128 bytes (0x000038 - 0x000080)
static_assert(sizeof(UPostProcessCameraNode) == 0x0740); // 1856 bytes (0x000038 - 0x000740)
static_assert(sizeof(UTargetRayCastCameraNode) == 0x0050); // 80 bytes (0x000038 - 0x000050)
static_assert(sizeof(FCameraFramingZone) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(UBaseFramingCameraNode) == 0x0110); // 272 bytes (0x000038 - 0x000110)
static_assert(sizeof(UDollyFramingCameraNode) == 0x0130); // 304 bytes (0x000110 - 0x000130)
static_assert(sizeof(UPanningFramingCameraNode) == 0x0130); // 304 bytes (0x000110 - 0x000130)
static_assert(sizeof(UAutoRotateInput2DCameraNode) == 0x00B0); // 176 bytes (0x000038 - 0x0000B0)
static_assert(sizeof(FBlueprintCameraPose) == 0x0070); // 112 bytes (0x000000 - 0x000070)
static_assert(sizeof(FBlueprintCameraVariableTable) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(UBlueprintCameraNodeEvaluator) == 0x00D8); // 216 bytes (0x000028 - 0x0000D8)
static_assert(sizeof(UBlueprintCameraNode) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UIsCameraRigTransitionCondition) == 0x0040); // 64 bytes (0x000030 - 0x000040)
static_assert(sizeof(UGameplayTagTransitionCondition) == 0x00C0); // 192 bytes (0x000030 - 0x0000C0)
static_assert(sizeof(UAccelerationDecelerationValueInterpolator) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UCriticalDamperValueInterpolator) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UDoubleIIRValueInterpolator) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UIIRValueInterpolator) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FInteger32CameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FFloatCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FVector2fCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FVector3fCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FVector4fCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FVector4dCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FRotator3fCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FRotator3dCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTransform3fCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTransform3dCameraVariableReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FCameraPose) == 0x0088); // 136 bytes (0x000000 - 0x000088)
static_assert(sizeof(FBlueprintCameraDirectorActivateParams) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FBlueprintCameraDirectorDeactivateParams) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FBlueprintCameraDirectorEvaluationParams) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FCameraDirectorStateTreeEvaluationData) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FGameplayCamerasStateTreeTask) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FGameplayCamerasStateTreeCondition) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FGameplayCamerasActivateCameraRigTaskInstanceData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FGameplayCamerasActivateCameraRigTask) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FGameplayCamerasActivateCameraRigViaProxyTaskInstanceData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FGameplayCamerasActivateCameraRigViaProxyTask) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(offsetof(FCameraRigParameterOverrideBase, InterfaceParameterGuid) == 0x0000);
static_assert(offsetof(FCameraRigParameterOverrideBase, PrivateVariableGuid) == 0x0010);
static_assert(offsetof(FCameraRigParameterOverrideBase, InterfaceParameterName) == 0x0020);
static_assert(offsetof(FBooleanCameraParameter, Variable) == 0x0008);
static_assert(offsetof(FBooleanCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FInteger32CameraParameter, Variable) == 0x0008);
static_assert(offsetof(FInteger32CameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FFloatCameraParameter, Variable) == 0x0008);
static_assert(offsetof(FFloatCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FDoubleCameraParameter, Variable) == 0x0008);
static_assert(offsetof(FDoubleCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FVector2fCameraParameter, Value) == 0x0000);
static_assert(offsetof(FVector2fCameraParameter, Variable) == 0x0008);
static_assert(offsetof(FVector2fCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FVector2dCameraParameter, Value) == 0x0000);
static_assert(offsetof(FVector2dCameraParameter, Variable) == 0x0010);
static_assert(offsetof(FVector2dCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FVector3fCameraParameter, Value) == 0x0000);
static_assert(offsetof(FVector3fCameraParameter, Variable) == 0x0010);
static_assert(offsetof(FVector3fCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FVector3dCameraParameter, Value) == 0x0000);
static_assert(offsetof(FVector3dCameraParameter, Variable) == 0x0018);
static_assert(offsetof(FVector3dCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FVector4fCameraParameter, Value) == 0x0000);
static_assert(offsetof(FVector4fCameraParameter, Variable) == 0x0010);
static_assert(offsetof(FVector4fCameraRigParameterOverride, Value) == 0x0040);
static_assert(offsetof(FVector4dCameraParameter, Value) == 0x0000);
static_assert(offsetof(FVector4dCameraParameter, Variable) == 0x0020);
static_assert(offsetof(FVector4dCameraRigParameterOverride, Value) == 0x0040);
static_assert(offsetof(FRotator3fCameraParameter, Value) == 0x0000);
static_assert(offsetof(FRotator3fCameraParameter, Variable) == 0x0010);
static_assert(offsetof(FRotator3fCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FRotator3dCameraParameter, Value) == 0x0000);
static_assert(offsetof(FRotator3dCameraParameter, Variable) == 0x0018);
static_assert(offsetof(FRotator3dCameraRigParameterOverride, Value) == 0x0038);
static_assert(offsetof(FTransform3fCameraParameter, Value) == 0x0000);
static_assert(offsetof(FTransform3fCameraParameter, Variable) == 0x0030);
static_assert(offsetof(FTransform3fCameraRigParameterOverride, Value) == 0x0040);
static_assert(offsetof(FTransform3dCameraParameter, Value) == 0x0000);
static_assert(offsetof(FTransform3dCameraParameter, Variable) == 0x0060);
static_assert(offsetof(FTransform3dCameraRigParameterOverride, Value) == 0x0040);
static_assert(offsetof(FCameraRigParameterOverrides, BooleanOverrides) == 0x0000);
static_assert(offsetof(FCameraRigParameterOverrides, Integer32Overrides) == 0x0010);
static_assert(offsetof(FCameraRigParameterOverrides, FloatOverrides) == 0x0020);
static_assert(offsetof(FCameraRigParameterOverrides, DoubleOverrides) == 0x0030);
static_assert(offsetof(FCameraRigParameterOverrides, Vector2fOverrides) == 0x0040);
static_assert(offsetof(FCameraRigParameterOverrides, Vector2dOverrides) == 0x0050);
static_assert(offsetof(FCameraRigParameterOverrides, Vector3fOverrides) == 0x0060);
static_assert(offsetof(FCameraRigParameterOverrides, Vector3dOverrides) == 0x0070);
static_assert(offsetof(FCameraRigParameterOverrides, Vector4fOverrides) == 0x0080);
static_assert(offsetof(FCameraRigParameterOverrides, Vector4dOverrides) == 0x0090);
static_assert(offsetof(FCameraRigParameterOverrides, Rotator3fOverrides) == 0x00A0);
static_assert(offsetof(FCameraRigParameterOverrides, Rotator3dOverrides) == 0x00B0);
static_assert(offsetof(FCameraRigParameterOverrides, Transform3fOverrides) == 0x00C0);
static_assert(offsetof(FCameraRigParameterOverrides, Transform3dOverrides) == 0x00D0);
static_assert(offsetof(FCameraRigAssetReference, CameraRig) == 0x0000);
static_assert(offsetof(FCameraRigAssetReference, ParameterOverrides) == 0x0008);
static_assert(offsetof(UCombinedCameraRigsCameraNode, CameraRigReferences) == 0x0038);
static_assert(offsetof(FDoubleCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(UCameraRigInput1DSlot, InputSlotParameters) == 0x0038);
static_assert(offsetof(UCameraRigInput1DSlot, clamp) == 0x0040);
static_assert(offsetof(UCameraRigInput1DSlot, Normalize) == 0x0058);
static_assert(offsetof(UCameraRigInput1DSlot, BuiltInVariable) == 0x0068);
static_assert(offsetof(UCameraRigInput1DSlot, CustomVariable) == 0x0070);
static_assert(offsetof(UCameraRigInput1DSlot, TransientVariableID) == 0x0078);
static_assert(offsetof(UCameraRigInput1DSlot, VariableID) == 0x007C);
static_assert(offsetof(FVector2dCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(UCameraRigInput2DSlot, InputSlotParameters) == 0x0038);
static_assert(offsetof(UCameraRigInput2DSlot, ClampX) == 0x0040);
static_assert(offsetof(UCameraRigInput2DSlot, ClampY) == 0x0058);
static_assert(offsetof(UCameraRigInput2DSlot, NormalizeX) == 0x0070);
static_assert(offsetof(UCameraRigInput2DSlot, NormalizeY) == 0x0080);
static_assert(offsetof(UCameraRigInput2DSlot, BuiltInVariable) == 0x0090);
static_assert(offsetof(UCameraRigInput2DSlot, CustomVariable) == 0x0098);
static_assert(offsetof(UCameraRigInput2DSlot, TransientVariableID) == 0x00A0);
static_assert(offsetof(UCameraRigInput2DSlot, VariableID) == 0x00A4);
static_assert(offsetof(UCameraRigProxyAsset, Guid) == 0x0028);
static_assert(offsetof(FCameraRigProxyTableEntry, CameraRigProxy) == 0x0000);
static_assert(offsetof(FCameraRigProxyTableEntry, CameraRig) == 0x0008);
static_assert(offsetof(UCameraRigProxyTable, Entries) == 0x0028);
static_assert(offsetof(UInputAxisBinding2DCameraNode, AxisActions) == 0x00A8);
static_assert(offsetof(UInputAxisBinding2DCameraNode, RevertAxisX) == 0x00B8);
static_assert(offsetof(UInputAxisBinding2DCameraNode, RevertAxisY) == 0x00C8);
static_assert(offsetof(UInputAxisBinding2DCameraNode, Multiplier) == 0x00D8);
static_assert(offsetof(UBlendStackCameraNode, BlendStackType) == 0x0038);
static_assert(offsetof(UBlendStackRootCameraNode, Blend) == 0x0038);
static_assert(offsetof(UBlendStackRootCameraNode, RootNode) == 0x0040);
static_assert(offsetof(UCameraAsset, CameraDirector) == 0x0048);
static_assert(offsetof(UCameraAsset, CameraRigs) == 0x0050);
static_assert(offsetof(UCameraAsset, EnterTransitions) == 0x0060);
static_assert(offsetof(UCameraAsset, ExitTransitions) == 0x0070);
static_assert(offsetof(UCameraAsset, BuildStatus) == 0x0080);
static_assert(offsetof(UCameraRigInterfaceParameter, Target) == 0x0030);
static_assert(offsetof(UCameraRigInterfaceParameter, TargetPropertyName) == 0x0038);
static_assert(offsetof(UCameraRigInterfaceParameter, InterfaceParameterName) == 0x0040);
static_assert(offsetof(UCameraRigInterfaceParameter, Guid) == 0x0050);
static_assert(offsetof(UCameraRigInterfaceParameter, PrivateVariable) == 0x0060);
static_assert(offsetof(FCameraRigInterface, DisplayName) == 0x0000);
static_assert(offsetof(FCameraRigInterface, InterfaceParameters) == 0x0010);
static_assert(offsetof(FCameraVariableDefinition, VariableID) == 0x0000);
static_assert(offsetof(FCameraVariableDefinition, VariableType) == 0x0004);
static_assert(offsetof(FCameraVariableTableAllocationInfo, VariableDefinitions) == 0x0000);
static_assert(offsetof(FCameraVariableTableAllocationInfo, AutoResetVariables) == 0x0010);
static_assert(offsetof(FCameraRigAllocationInfo, EvaluatorInfo) == 0x0000);
static_assert(offsetof(FCameraRigAllocationInfo, VariableTableInfo) == 0x0008);
static_assert(offsetof(UCameraRigAsset, RootNode) == 0x0048);
static_assert(offsetof(UCameraRigAsset, GameplayTags) == 0x0050);
static_assert(offsetof(UCameraRigAsset, Interface) == 0x0070);
static_assert(offsetof(UCameraRigAsset, EnterTransitions) == 0x0090);
static_assert(offsetof(UCameraRigAsset, ExitTransitions) == 0x00A0);
static_assert(offsetof(UCameraRigAsset, InitialOrientation) == 0x00B0);
static_assert(offsetof(UCameraRigAsset, AllocationInfo) == 0x00B8);
static_assert(offsetof(UCameraRigAsset, BuildStatus) == 0x00E0);
static_assert(offsetof(UCameraRigAsset, Guid) == 0x00E4);
static_assert(offsetof(UCameraRigTransition, Conditions) == 0x0030);
static_assert(offsetof(UCameraRigTransition, Blend) == 0x0040);
static_assert(offsetof(UCameraRigTransition, InitialOrientation) == 0x0048);
static_assert(offsetof(UCameraVariableAsset, Guid) == 0x002C);
static_assert(offsetof(UVector2fCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(UVector2dCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(UVector3fCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(UVector3dCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(UVector4fCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(UVector4dCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(URotator3fCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(URotator3dCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(UTransform3fCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(UTransform3dCameraVariable, DefaultValue) == 0x0040);
static_assert(offsetof(UCameraVariableCollection, Variables) == 0x0028);
static_assert(offsetof(UDefaultRootCameraNode, BaseLayer) == 0x0038);
static_assert(offsetof(UDefaultRootCameraNode, MainLayer) == 0x0040);
static_assert(offsetof(UDefaultRootCameraNode, GlobalLayer) == 0x0048);
static_assert(offsetof(UDefaultRootCameraNode, VisualLayer) == 0x0050);
static_assert(offsetof(UBlueprintCameraDirector, CameraDirectorEvaluatorClass) == 0x0028);
static_assert(offsetof(UBlueprintCameraDirector, CameraRigProxyTable) == 0x0030);
static_assert(offsetof(UCameraDirectorStateTreeSchema, ContextDataDescs) == 0x0028);
static_assert(offsetof(USingleCameraDirector, CameraRig) == 0x0028);
static_assert(offsetof(UStateTreeCameraDirector, StateTreeReference) == 0x0028);
static_assert(offsetof(UStateTreeCameraDirector, CameraRigProxyTable) == 0x0050);
static_assert(offsetof(UControllerGameplayCameraEvaluationComponent, CameraSystemHost) == 0x00C0);
static_assert(offsetof(AGameplayCameraActor, CameraComponent) == 0x02A8);
static_assert(offsetof(UGameplayCameraComponent, Camera) == 0x0230);
static_assert(offsetof(UGameplayCameraComponent, AutoActivateForPlayer) == 0x0238);
static_assert(offsetof(UGameplayCameraComponent, CameraSystemHost) == 0x0258);
static_assert(offsetof(AGameplayCameraSystemActor, CameraSystemComponent) == 0x02A8);
static_assert(offsetof(UGameplayCameraSystemComponent, AutoActivateForPlayer) == 0x0230);
static_assert(offsetof(UGameplayCameraSystemComponent, CameraSystemHost) == 0x0238);
static_assert(offsetof(UGameplayCameraSystemComponent, WeakPlayerController) == 0x0240);
static_assert(offsetof(UGameplayControlRotationComponent, AxisActions) == 0x00A0);
static_assert(offsetof(UGameplayControlRotationComponent, AutoActivateForPlayer) == 0x00B8);
static_assert(offsetof(UGameplayControlRotationComponent, PlayerController) == 0x00C0);
static_assert(offsetof(UGameplayControlRotationComponent, CameraSystemHost) == 0x00C8);
static_assert(offsetof(UAttachToPlayerPawnCameraNode, AttachToLocation) == 0x0038);
static_assert(offsetof(UAttachToPlayerPawnCameraNode, AttachToRotation) == 0x0048);
static_assert(offsetof(UOrbitBlendCameraNode, DrivingBlend) == 0x0038);
static_assert(offsetof(USmoothBlendCameraNode, BlendType) == 0x0040);
static_assert(offsetof(FVector3dCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FBooleanCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(UCollisionPushCameraNode, SafePosition) == 0x0038);
static_assert(offsetof(UCollisionPushCameraNode, CustomSafePosition) == 0x0040);
static_assert(offsetof(UCollisionPushCameraNode, SafePositionOffset) == 0x0048);
static_assert(offsetof(UCollisionPushCameraNode, SafePositionOffsetSpace) == 0x0068);
static_assert(offsetof(UCollisionPushCameraNode, EnableCollision) == 0x0070);
static_assert(offsetof(UCollisionPushCameraNode, CollisionSphereRadius) == 0x0078);
static_assert(offsetof(UCollisionPushCameraNode, CollisionChannel) == 0x0088);
static_assert(offsetof(UCollisionPushCameraNode, PushInterpolator) == 0x0090);
static_assert(offsetof(UCollisionPushCameraNode, PullInterpolator) == 0x0098);
static_assert(offsetof(UOcclusionMaterialCameraNode, OcclusionTransparencyMaterial) == 0x0038);
static_assert(offsetof(UOcclusionMaterialCameraNode, OcclusionSphereRadius) == 0x0040);
static_assert(offsetof(UOcclusionMaterialCameraNode, OcclusionChannel) == 0x0050);
static_assert(offsetof(UOcclusionMaterialCameraNode, OcclusionTargetPosition) == 0x0051);
static_assert(offsetof(UOcclusionMaterialCameraNode, OcclusionTargetOffsetSpace) == 0x0052);
static_assert(offsetof(UOcclusionMaterialCameraNode, OcclusionTargetOffset) == 0x0058);
static_assert(offsetof(UArrayCameraNode, Children) == 0x0038);
static_assert(offsetof(UBoomArmCameraNode, BoomOffset) == 0x0038);
static_assert(offsetof(UBoomArmCameraNode, BoomLengthInterpolator) == 0x0058);
static_assert(offsetof(UBoomArmCameraNode, MaxForwardInterpolationFactor) == 0x0060);
static_assert(offsetof(UBoomArmCameraNode, MaxBackwardInterpolationFactor) == 0x0070);
static_assert(offsetof(UBoomArmCameraNode, InputSlot) == 0x0080);
static_assert(offsetof(UCameraRigCameraNode, CameraRigReference) == 0x0038);
static_assert(offsetof(UCameraRigCameraNode, CameraRig) == 0x0120);
static_assert(offsetof(UCameraRigCameraNode, BooleanOverrides) == 0x0128);
static_assert(offsetof(UCameraRigCameraNode, Integer32Overrides) == 0x0138);
static_assert(offsetof(UCameraRigCameraNode, FloatOverrides) == 0x0148);
static_assert(offsetof(UCameraRigCameraNode, DoubleOverrides) == 0x0158);
static_assert(offsetof(UCameraRigCameraNode, Vector2fOverrides) == 0x0168);
static_assert(offsetof(UCameraRigCameraNode, Vector2dOverrides) == 0x0178);
static_assert(offsetof(UCameraRigCameraNode, Vector3fOverrides) == 0x0188);
static_assert(offsetof(UCameraRigCameraNode, Vector3dOverrides) == 0x0198);
static_assert(offsetof(UCameraRigCameraNode, Vector4fOverrides) == 0x01A8);
static_assert(offsetof(UCameraRigCameraNode, Vector4dOverrides) == 0x01B8);
static_assert(offsetof(UCameraRigCameraNode, Rotator3fOverrides) == 0x01C8);
static_assert(offsetof(UCameraRigCameraNode, Rotator3dOverrides) == 0x01D8);
static_assert(offsetof(UCameraRigCameraNode, Transform3fOverrides) == 0x01E8);
static_assert(offsetof(UCameraRigCameraNode, Transform3dOverrides) == 0x01F8);
static_assert(offsetof(UClippingPlanesCameraNode, NearPlane) == 0x0038);
static_assert(offsetof(UClippingPlanesCameraNode, FarPlane) == 0x0048);
static_assert(offsetof(UDampenPositionCameraNode, ForwardDampingFactor) == 0x0038);
static_assert(offsetof(UDampenPositionCameraNode, LateralDampingFactor) == 0x0048);
static_assert(offsetof(UDampenPositionCameraNode, VerticalDampingFactor) == 0x0058);
static_assert(offsetof(UDampenPositionCameraNode, DampenSpace) == 0x0068);
static_assert(offsetof(UFieldOfViewCameraNode, FieldOfView) == 0x0038);
static_assert(offsetof(UFilmbackCameraNode, SensorWidth) == 0x0038);
static_assert(offsetof(UFilmbackCameraNode, SensorHeight) == 0x0048);
static_assert(offsetof(UFilmbackCameraNode, ISO) == 0x0058);
static_assert(offsetof(UFilmbackCameraNode, ConstrainAspectRatio) == 0x0068);
static_assert(offsetof(UFilmbackCameraNode, OverrideAspectRatioAxisConstraint) == 0x0078);
static_assert(offsetof(UFilmbackCameraNode, AspectRatioAxisConstraint) == 0x0088);
static_assert(offsetof(ULensParametersCameraNode, FocalLength) == 0x0038);
static_assert(offsetof(ULensParametersCameraNode, FocusDistance) == 0x0048);
static_assert(offsetof(ULensParametersCameraNode, Aperture) == 0x0058);
static_assert(offsetof(ULensParametersCameraNode, ShutterSpeed) == 0x0068);
static_assert(offsetof(ULensParametersCameraNode, EnablePhysicalCamera) == 0x0078);
static_assert(offsetof(UOffsetCameraNode, TranslationOffset) == 0x0038);
static_assert(offsetof(UOffsetCameraNode, RotationOffset) == 0x0058);
static_assert(offsetof(UOffsetCameraNode, OffsetSpace) == 0x0078);
static_assert(offsetof(UPostProcessCameraNode, PostProcessSettings) == 0x0040);
static_assert(offsetof(UTargetRayCastCameraNode, TraceChannel) == 0x0038);
static_assert(offsetof(UTargetRayCastCameraNode, AutoFocus) == 0x0040);
static_assert(offsetof(FCameraFramingZone, LeftMargin) == 0x0000);
static_assert(offsetof(FCameraFramingZone, TopMargin) == 0x0010);
static_assert(offsetof(FCameraFramingZone, RightMargin) == 0x0020);
static_assert(offsetof(FCameraFramingZone, BottomMargin) == 0x0030);
static_assert(offsetof(UBaseFramingCameraNode, TargetLocation) == 0x0038);
static_assert(offsetof(UBaseFramingCameraNode, HorizontalFraming) == 0x0040);
static_assert(offsetof(UBaseFramingCameraNode, VerticalFraming) == 0x0050);
static_assert(offsetof(UBaseFramingCameraNode, ReframeDampingFactor) == 0x0060);
static_assert(offsetof(UBaseFramingCameraNode, LowReframeDampingFactor) == 0x0070);
static_assert(offsetof(UBaseFramingCameraNode, ReframeUnlockRadius) == 0x0080);
static_assert(offsetof(UBaseFramingCameraNode, DeadZone) == 0x0090);
static_assert(offsetof(UBaseFramingCameraNode, SoftZone) == 0x00D0);
static_assert(offsetof(UDollyFramingCameraNode, CanMoveLaterally) == 0x0110);
static_assert(offsetof(UDollyFramingCameraNode, CanMoveVertically) == 0x0120);
static_assert(offsetof(UPanningFramingCameraNode, CanPanLaterally) == 0x0110);
static_assert(offsetof(UPanningFramingCameraNode, CanPanVertically) == 0x0120);
static_assert(offsetof(UAutoRotateInput2DCameraNode, Direction) == 0x0038);
static_assert(offsetof(UAutoRotateInput2DCameraNode, WaitTime) == 0x0040);
static_assert(offsetof(UAutoRotateInput2DCameraNode, DeactivationThreshold) == 0x0050);
static_assert(offsetof(UAutoRotateInput2DCameraNode, Interpolator) == 0x0060);
static_assert(offsetof(UAutoRotateInput2DCameraNode, FreezeControlRotation) == 0x0068);
static_assert(offsetof(UAutoRotateInput2DCameraNode, EnableAutoRotate) == 0x0078);
static_assert(offsetof(UAutoRotateInput2DCameraNode, AutoRotateYaw) == 0x0088);
static_assert(offsetof(UAutoRotateInput2DCameraNode, AutoRotatePitch) == 0x0098);
static_assert(offsetof(UAutoRotateInput2DCameraNode, InputNode) == 0x00A8);
static_assert(offsetof(FBlueprintCameraPose, Location) == 0x0000);
static_assert(offsetof(FBlueprintCameraPose, Rotation) == 0x0018);
static_assert(offsetof(FBlueprintCameraPose, AspectRatioAxisConstraint) == 0x006F);
static_assert(offsetof(UBlueprintCameraNodeEvaluator, EvaluationContextOwner) == 0x0030);
static_assert(offsetof(UBlueprintCameraNodeEvaluator, CameraPose) == 0x0038);
static_assert(offsetof(UBlueprintCameraNodeEvaluator, VariableTable) == 0x00A8);
static_assert(offsetof(UBlueprintCameraNode, CameraNodeEvaluatorClass) == 0x0038);
static_assert(offsetof(UIsCameraRigTransitionCondition, PreviousCameraRig) == 0x0030);
static_assert(offsetof(UIsCameraRigTransitionCondition, NextCameraRig) == 0x0038);
static_assert(offsetof(UGameplayTagTransitionCondition, PreviousGameplayTagQuery) == 0x0030);
static_assert(offsetof(UGameplayTagTransitionCondition, NextGameplayTagQuery) == 0x0078);
static_assert(offsetof(FInteger32CameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FFloatCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FVector2fCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FVector3fCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FVector4fCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FVector4dCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FRotator3fCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FRotator3dCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FTransform3fCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FTransform3dCameraVariableReference, Variable) == 0x0000);
static_assert(offsetof(FCameraPose, Location) == 0x0000);
static_assert(offsetof(FCameraPose, Rotation) == 0x0018);
static_assert(offsetof(FCameraPose, AspectRatioAxisConstraint) == 0x006F);
static_assert(offsetof(FBlueprintCameraDirectorActivateParams, EvaluationContextOwner) == 0x0000);
static_assert(offsetof(FBlueprintCameraDirectorDeactivateParams, EvaluationContextOwner) == 0x0000);
static_assert(offsetof(FBlueprintCameraDirectorEvaluationParams, EvaluationContextOwner) == 0x0008);
static_assert(offsetof(FCameraDirectorStateTreeEvaluationData, ActiveCameraRigs) == 0x0000);
static_assert(offsetof(FCameraDirectorStateTreeEvaluationData, ActiveCameraRigProxies) == 0x0010);
static_assert(offsetof(FGameplayCamerasActivateCameraRigTaskInstanceData, CameraRig) == 0x0000);
static_assert(offsetof(FGameplayCamerasActivateCameraRigViaProxyTaskInstanceData, CameraRigProxy) == 0x0000);
