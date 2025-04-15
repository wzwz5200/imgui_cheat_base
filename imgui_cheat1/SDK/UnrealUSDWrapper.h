
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: CoreUObject

#pragma pack(push, 0x1)

/// Enum /Script/UnrealUSDWrapper.EUsdPurpose
/// Size: 0x01 (1 bytes)
enum class EUsdPurpose : uint8_t
{
	EUsdPurpose__Default                                                             = 0,
	EUsdPurpose__Proxy                                                               = 1,
	EUsdPurpose__Render                                                              = 2,
	EUsdPurpose__Guide                                                               = 4
};

/// Enum /Script/UnrealUSDWrapper.EUsdDefaultKind
/// Size: 0x01 (1 bytes)
enum class EUsdDefaultKind : uint8_t
{
	EUsdDefaultKind__None                                                            = 0,
	EUsdDefaultKind__Model                                                           = 1,
	EUsdDefaultKind__Component                                                       = 2,
	EUsdDefaultKind__Group                                                           = 4,
	EUsdDefaultKind__Assembly                                                        = 8,
	EUsdDefaultKind__Subcomponent                                                    = 16
};

/// Enum /Script/UnrealUSDWrapper.EUsdLoadPolicy
/// Size: 0x01 (1 bytes)
enum class EUsdLoadPolicy : uint8_t
{
	EUsdLoadPolicy__UsdLoadWithDescendants                                           = 0,
	EUsdLoadPolicy__UsdLoadWithoutDescendants                                        = 1
};

/// Enum /Script/UnrealUSDWrapper.EUsdInitialLoadSet
/// Size: 0x01 (1 bytes)
enum class EUsdInitialLoadSet : uint8_t
{
	EUsdInitialLoadSet__LoadAll                                                      = 0,
	EUsdInitialLoadSet__LoadNone                                                     = 1
};

/// Enum /Script/UnrealUSDWrapper.EUsdInterpolationType
/// Size: 0x01 (1 bytes)
enum class EUsdInterpolationType : uint8_t
{
	EUsdInterpolationType__Held                                                      = 0,
	EUsdInterpolationType__Linear                                                    = 1
};

/// Enum /Script/UnrealUSDWrapper.EUsdRootMotionHandling
/// Size: 0x01 (1 bytes)
enum class EUsdRootMotionHandling : uint8_t
{
	EUsdRootMotionHandling__NoAdditionalRootMotion                                   = 0,
	EUsdRootMotionHandling__UseMotionFromSkelRoot                                    = 1,
	EUsdRootMotionHandling__UseMotionFromSkeleton                                    = 2
};

/// Enum /Script/UnrealUSDWrapper.EGeometryCacheImport
/// Size: 0x01 (1 bytes)
enum class EGeometryCacheImport : uint8_t
{
	EGeometryCacheImport__Never                                                      = 0,
	EGeometryCacheImport__OnLoad                                                     = 1,
	EGeometryCacheImport__OnSave                                                     = 2
};

/// Enum /Script/UnrealUSDWrapper.EUsdListPosition
/// Size: 0x01 (1 bytes)
enum class EUsdListPosition : uint8_t
{
	EUsdListPosition__FrontOfPrependList                                             = 0,
	EUsdListPosition__BackOfPrependList                                              = 1,
	EUsdListPosition__FrontOfAppendList                                              = 2,
	EUsdListPosition__BackOfAppendList                                               = 3
};

/// Struct /Script/UnrealUSDWrapper.Matrix2D
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FMatrix2D
{ 
	FVector2D                                          Row0;                                                       // 0x0000   (0x0010)  
	FVector2D                                          Row1;                                                       // 0x0010   (0x0010)  
};

/// Struct /Script/UnrealUSDWrapper.Matrix3D
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FMatrix3D
{ 
	FVector                                            Row0;                                                       // 0x0000   (0x0018)  
	FVector                                            Row1;                                                       // 0x0018   (0x0018)  
	FVector                                            Row2;                                                       // 0x0030   (0x0018)  
};

#pragma pack(pop)


static_assert(sizeof(FMatrix2D) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FMatrix3D) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(offsetof(FMatrix2D, Row0) == 0x0000);
static_assert(offsetof(FMatrix2D, Row1) == 0x0010);
static_assert(offsetof(FMatrix3D, Row0) == 0x0000);
static_assert(offsetof(FMatrix3D, Row1) == 0x0018);
static_assert(offsetof(FMatrix3D, Row2) == 0x0030);
