
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BETGame
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Class /Game/BackroomsCamcorder/Backrooms/Blueprints/BP_MenuLightComponent.BP_MenuLightComponent_C
/// Size: 0x03D0 (976 bytes) (0x0003D0 - 0x0003D0) align 16 MaxSize: 0x03D0
class UBP_MenuLightComponent_C : public USpotLightComponent
{ 
public:
};

/// Class /Game/BackroomsCamcorder/Backrooms/Blueprints/BP_ManagedMenuLightComponent.BP_ManagedMenuLightComponent_C
/// Size: 0x02E0 (736 bytes) (0x0002E0 - 0x0002E0) align 16 MaxSize: 0x02E0
class UBP_ManagedMenuLightComponent_C : public UBETLightComponent
{ 
public:
};

/// Class /Game/BackroomsCamcorder/Backrooms/Blueprints/BP_Ceiling_1Light.BP_Ceiling_1Light_C
/// Size: 0x02B8 (696 bytes) (0x0002A8 - 0x0002B8) align 8 MaxSize: 0x02B8
class ABP_Ceiling_1Light_C : public AActor
{ 
public:
	class UBP_ManagedMenuLightComponent_C*             BP_ManagedMenuLightComponent;                               // 0x02A8   (0x0008)  
	class UStaticMeshComponent*                        SM_Ceiling_Light;                                           // 0x02B0   (0x0008)  
};

#pragma pack(pop)


static_assert(sizeof(UBP_MenuLightComponent_C) == 0x03D0); // 976 bytes (0x0003D0 - 0x0003D0)
static_assert(sizeof(UBP_ManagedMenuLightComponent_C) == 0x02E0); // 736 bytes (0x0002E0 - 0x0002E0)
static_assert(sizeof(ABP_Ceiling_1Light_C) == 0x02B8); // 696 bytes (0x0002A8 - 0x0002B8)
static_assert(offsetof(ABP_Ceiling_1Light_C, BP_ManagedMenuLightComponent) == 0x02A8);
static_assert(offsetof(ABP_Ceiling_1Light_C, SM_Ceiling_Light) == 0x02B0);
