
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: LiveLinkInterface

#pragma pack(push, 0x1)

/// Class /Script/LiveLinkComponents.LiveLinkComponentSettings
/// Size: 0x0080 (128 bytes) (0x000028 - 0x000080) align 8 MaxSize: 0x0080
class ULiveLinkComponentSettings : public UObject
{ 
public:
	TMap<class UClass*, class UClass*>                 DefaultControllerForRole;                                   // 0x0028   (0x0050)  
	bool                                               bUpdateSubjectsImmediatelyInPIE;                            // 0x0078   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0079   (0x0007)  MISSED
};

/// Class /Script/LiveLinkComponents.LiveLinkControllerBase
/// Size: 0x0068 (104 bytes) (0x000028 - 0x000068) align 8 MaxSize: 0x0068
class ULiveLinkControllerBase : public UObject
{ 
public:
	FComponentReference                                ComponentPicker;                                            // 0x0028   (0x0028)  
	unsigned char                                      UnknownData00_7[0x18];                                      // 0x0050   (0x0018)  MISSED
};

/// Class /Script/LiveLinkComponents.LiveLinkLightController
/// Size: 0x0068 (104 bytes) (0x000068 - 0x000068) align 8 MaxSize: 0x0068
class ULiveLinkLightController : public ULiveLinkControllerBase
{ 
public:
};

/// Struct /Script/LiveLinkComponents.LiveLinkTransformControllerData
/// Size: 0x0006 (6 bytes) (0x000000 - 0x000006) align 1 MaxSize: 0x0006
struct FLiveLinkTransformControllerData
{ 
	bool                                               bWorldTransform;                                            // 0x0000   (0x0001)  
	bool                                               bUseLocation;                                               // 0x0001   (0x0001)  
	bool                                               bUseRotation;                                               // 0x0002   (0x0001)  
	bool                                               bUseScale;                                                  // 0x0003   (0x0001)  
	bool                                               bSweep;                                                     // 0x0004   (0x0001)  
	bool                                               bTeleport;                                                  // 0x0005   (0x0001)  
};

/// Class /Script/LiveLinkComponents.LiveLinkTransformController
/// Size: 0x0130 (304 bytes) (0x000068 - 0x000130) align 16 MaxSize: 0x0130
class ULiveLinkTransformController : public ULiveLinkControllerBase
{ 
public:
	FLiveLinkTransformControllerData                   TransformData;                                              // 0x0068   (0x0006)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x006E   (0x0002)  MISSED
	FTransform                                         OffsetTransform;                                            // 0x0070   (0x0060)  
	unsigned char                                      UnknownData01_7[0x60];                                      // 0x00D0   (0x0060)  MISSED
};

/// Class /Script/LiveLinkComponents.LiveLinkComponentController
/// Size: 0x0148 (328 bytes) (0x0000A0 - 0x000148) align 8 MaxSize: 0x0148
class ULiveLinkComponentController : public UActorComponent
{ 
public:
	FLiveLinkSubjectRepresentation                     SubjectRepresentation;                                      // 0x00A0   (0x0010)  
	TMap<class UClass*, class ULiveLinkControllerBase*> ControllerMap;                                             // 0x00B0   (0x0050)  
	bool                                               bUpdateInEditor;                                            // 0x0100   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0101   (0x0007)  MISSED
	SDK_UNDEFINED(16,778) /* FMulticastInlineDelegate */ __um(OnLiveLinkUpdated);                                  // 0x0108   (0x0010)  
	SDK_UNDEFINED(16,779) /* FMulticastInlineDelegate */ __um(OnControllerMapUpdatedDelegate);                     // 0x0118   (0x0010)  
	bool                                               bDisableEvaluateLiveLinkWhenSpawnable;                      // 0x0128   (0x0001)  
	bool                                               bEvaluateLiveLink;                                          // 0x0129   (0x0001)  
	bool                                               bUpdateInPreviewEditor;                                     // 0x012A   (0x0001)  
	unsigned char                                      UnknownData01_7[0x1D];                                      // 0x012B   (0x001D)  MISSED


	/// Functions
	// Function /Script/LiveLinkComponents.LiveLinkComponentController.SetSubjectRepresentation
	// void SetSubjectRepresentation(FLiveLinkSubjectRepresentation InSubjectRepresentation);                                   // [0x678d630] Final|Native|Public|BlueprintCallable 
	// Function /Script/LiveLinkComponents.LiveLinkComponentController.SetControlledComponent
	// void SetControlledComponent(class UClass* InRoleClass, class UActorComponent* InComponent);                              // [0x678d480] Final|Native|Public|BlueprintCallable 
	// Function /Script/LiveLinkComponents.LiveLinkComponentController.GetSubjectRepresentation
	// FLiveLinkSubjectRepresentation GetSubjectRepresentation();                                                               // [0x678d400] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/LiveLinkComponents.LiveLinkComponentController.GetControlledComponent
	// class UActorComponent* GetControlledComponent(class UClass* InRoleClass);                                                // [0x678d260] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

#pragma pack(pop)


static_assert(sizeof(ULiveLinkComponentSettings) == 0x0080); // 128 bytes (0x000028 - 0x000080)
static_assert(sizeof(ULiveLinkControllerBase) == 0x0068); // 104 bytes (0x000028 - 0x000068)
static_assert(sizeof(ULiveLinkLightController) == 0x0068); // 104 bytes (0x000068 - 0x000068)
static_assert(sizeof(FLiveLinkTransformControllerData) == 0x0006); // 6 bytes (0x000000 - 0x000006)
static_assert(sizeof(ULiveLinkTransformController) == 0x0130); // 304 bytes (0x000068 - 0x000130)
static_assert(sizeof(ULiveLinkComponentController) == 0x0148); // 328 bytes (0x0000A0 - 0x000148)
static_assert(offsetof(ULiveLinkComponentSettings, DefaultControllerForRole) == 0x0028);
static_assert(offsetof(ULiveLinkControllerBase, ComponentPicker) == 0x0028);
static_assert(offsetof(ULiveLinkTransformController, TransformData) == 0x0068);
static_assert(offsetof(ULiveLinkTransformController, OffsetTransform) == 0x0070);
static_assert(offsetof(ULiveLinkComponentController, SubjectRepresentation) == 0x00A0);
static_assert(offsetof(ULiveLinkComponentController, ControllerMap) == 0x00B0);
