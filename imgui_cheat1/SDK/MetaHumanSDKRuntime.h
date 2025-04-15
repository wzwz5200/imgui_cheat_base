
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

/// Enum /Script/MetaHumanSDKRuntime.EMetaHumanBodyType
/// Size: 0x01 (1 bytes)
enum class EMetaHumanBodyType : uint8_t
{
	EMetaHumanBodyType__f_med_nrw                                                    = 0,
	EMetaHumanBodyType__f_med_ovw                                                    = 1,
	EMetaHumanBodyType__f_med_unw                                                    = 2,
	EMetaHumanBodyType__f_srt_nrw                                                    = 3,
	EMetaHumanBodyType__f_srt_ovw                                                    = 4,
	EMetaHumanBodyType__f_srt_unw                                                    = 5,
	EMetaHumanBodyType__f_tal_nrw                                                    = 6,
	EMetaHumanBodyType__f_tal_ovw                                                    = 7,
	EMetaHumanBodyType__f_tal_unw                                                    = 8,
	EMetaHumanBodyType__m_med_nrw                                                    = 9,
	EMetaHumanBodyType__m_med_ovw                                                    = 10,
	EMetaHumanBodyType__m_med_unw                                                    = 11,
	EMetaHumanBodyType__m_srt_nrw                                                    = 12,
	EMetaHumanBodyType__m_srt_ovw                                                    = 13,
	EMetaHumanBodyType__m_srt_unw                                                    = 14,
	EMetaHumanBodyType__m_tal_nrw                                                    = 15,
	EMetaHumanBodyType__m_tal_ovw                                                    = 16,
	EMetaHumanBodyType__m_tal_unw                                                    = 17,
	EMetaHumanBodyType__Count                                                        = 18
};

/// Enum /Script/MetaHumanSDKRuntime.EMetaHumanBodyBodyPartIndex
/// Size: 0x01 (1 bytes)
enum class EMetaHumanBodyBodyPartIndex : uint8_t
{
	EMetaHumanBodyBodyPartIndex__Body                                                = 0,
	EMetaHumanBodyBodyPartIndex__Face                                                = 1,
	EMetaHumanBodyBodyPartIndex__Torso                                               = 2,
	EMetaHumanBodyBodyPartIndex__Legs                                                = 3,
	EMetaHumanBodyBodyPartIndex__Feet                                                = 4,
	EMetaHumanBodyBodyPartIndex__Count                                               = 5
};

/// Struct /Script/MetaHumanSDKRuntime.MetaHumanCustomizableBodyPart
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FMetaHumanCustomizableBodyPart
{ 
	class USkeletalMeshComponent*                      SkeletalMeshComponent;                                      // 0x0000   (0x0008)  
	class UClass*                                      ControlRigClass;                                            // 0x0008   (0x0008)  
	int32_t                                            ControlRigLODThreshold;                                     // 0x0010   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0014   (0x0004)  MISSED
	class UPhysicsAsset*                               PhysicsAsset;                                               // 0x0018   (0x0008)  
	int32_t                                            RigidBodyLODThreshold;                                      // 0x0020   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0024   (0x0004)  MISSED
	FString                                            ComponentName;                                              // 0x0028   (0x0010)  
};

/// Class /Script/MetaHumanSDKRuntime.MetaHumanComponentBase
/// Size: 0x0198 (408 bytes) (0x0000A0 - 0x000198) align 8 MaxSize: 0x0198
class UMetaHumanComponentBase : public UActorComponent
{ 
public:
	class USkeletalMeshComponent*                      Body;                                                       // 0x00A0   (0x0008)  
	FString                                            BodyComponentName;                                          // 0x00A8   (0x0010)  
	EMetaHumanBodyType                                 BodyType;                                                   // 0x00B8   (0x0001)  
	bool                                               bEnableBodyCorrectives;                                     // 0x00B9   (0x0001)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x00BA   (0x0006)  MISSED
	class USkeletalMeshComponent*                      Face;                                                       // 0x00C0   (0x0008)  
	FString                                            FaceComponentName;                                          // 0x00C8   (0x0010)  
	int32_t                                            RigLogicLODThreshold;                                       // 0x00D8   (0x0004)  
	bool                                               bEnableNeckCorrectives;                                     // 0x00DC   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x00DD   (0x0003)  MISSED
	int32_t                                            NeckCorrectivesLODThreshold;                                // 0x00E0   (0x0004)  
	bool                                               bEnableNeckProcControlRig;                                  // 0x00E4   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x00E5   (0x0003)  MISSED
	int32_t                                            NeckProcControlRigLODThreshold;                             // 0x00E8   (0x0004)  
	unsigned char                                      UnknownData03_6[0x4];                                       // 0x00EC   (0x0004)  MISSED
	FMetaHumanCustomizableBodyPart                     Torso;                                                      // 0x00F0   (0x0038)  
	FMetaHumanCustomizableBodyPart                     Legs;                                                       // 0x0128   (0x0038)  
	FMetaHumanCustomizableBodyPart                     Feet;                                                       // 0x0160   (0x0038)  
};

/// Class /Script/MetaHumanSDKRuntime.MetaHumanComponentUE
/// Size: 0x01C0 (448 bytes) (0x000198 - 0x0001C0) align 8 MaxSize: 0x01C0
class UMetaHumanComponentUE : public UMetaHumanComponentBase
{ 
public:
	TSoftObjectPtr<class UClass*>                      PostProcessAnimBP;                                          // 0x0198   (0x0028)  
};

#pragma pack(pop)


static_assert(sizeof(FMetaHumanCustomizableBodyPart) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(UMetaHumanComponentBase) == 0x0198); // 408 bytes (0x0000A0 - 0x000198)
static_assert(sizeof(UMetaHumanComponentUE) == 0x01C0); // 448 bytes (0x000198 - 0x0001C0)
static_assert(offsetof(FMetaHumanCustomizableBodyPart, SkeletalMeshComponent) == 0x0000);
static_assert(offsetof(FMetaHumanCustomizableBodyPart, ControlRigClass) == 0x0008);
static_assert(offsetof(FMetaHumanCustomizableBodyPart, PhysicsAsset) == 0x0018);
static_assert(offsetof(FMetaHumanCustomizableBodyPart, ComponentName) == 0x0028);
static_assert(offsetof(UMetaHumanComponentBase, Body) == 0x00A0);
static_assert(offsetof(UMetaHumanComponentBase, BodyComponentName) == 0x00A8);
static_assert(offsetof(UMetaHumanComponentBase, BodyType) == 0x00B8);
static_assert(offsetof(UMetaHumanComponentBase, Face) == 0x00C0);
static_assert(offsetof(UMetaHumanComponentBase, FaceComponentName) == 0x00C8);
static_assert(offsetof(UMetaHumanComponentBase, Torso) == 0x00F0);
static_assert(offsetof(UMetaHumanComponentBase, Legs) == 0x0128);
static_assert(offsetof(UMetaHumanComponentBase, Feet) == 0x0160);
static_assert(offsetof(UMetaHumanComponentUE, PostProcessAnimBP) == 0x0198);
