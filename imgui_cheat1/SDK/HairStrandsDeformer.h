
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: ComputeFramework
/// dependency: CoreUObject
/// dependency: HairStrandsCore
/// dependency: OptimusCore

#pragma pack(push, 0x1)

/// Enum /Script/HairStrandsDeformer.EOptimusGroomExecDomain
/// Size: 0x01 (1 bytes)
enum class EOptimusGroomExecDomain : uint8_t
{
	EOptimusGroomExecDomain__None                                                    = 0,
	EOptimusGroomExecDomain__ControlPoint                                            = 1,
	EOptimusGroomExecDomain__Curve                                                   = 2
};

/// Class /Script/HairStrandsDeformer.OptimusGroomDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusGroomDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/HairStrandsDeformer.OptimusGroomDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusGroomDataProvider : public UComputeDataProvider
{ 
public:
	class UGroomComponent*                             Groom;                                                      // 0x0028   (0x0008)  
};

/// Class /Script/HairStrandsDeformer.OptimusGroomExecDataInterface
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusGroomExecDataInterface : public UOptimusComputeDataInterface
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	EOptimusGroomExecDomain                            Domain;                                                     // 0x0030   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Class /Script/HairStrandsDeformer.OptimusGroomExecDataProvider
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusGroomExecDataProvider : public UComputeDataProvider
{ 
public:
	class UGroomComponent*                             GroomComponent;                                             // 0x0028   (0x0008)  
	EOptimusGroomExecDomain                            Domain;                                                     // 0x0030   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0031   (0x0007)  MISSED
};

/// Class /Script/HairStrandsDeformer.OptimusGroomGuideDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusGroomGuideDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/HairStrandsDeformer.OptimusGroomGuideDataProvider
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UOptimusGroomGuideDataProvider : public UComputeDataProvider
{ 
public:
	class UGroomComponent*                             Groom;                                                      // 0x0028   (0x0008)  
};

/// Class /Script/HairStrandsDeformer.OptimusGroomWriteDataInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusGroomWriteDataInterface : public UOptimusComputeDataInterface
{ 
public:
};

/// Class /Script/HairStrandsDeformer.OptimusGroomWriteDataProvider
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UOptimusGroomWriteDataProvider : public UComputeDataProvider
{ 
public:
	class UGroomComponent*                             GroomComponent;                                             // 0x0028   (0x0008)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0030   (0x0008)  MISSED
};

/// Class /Script/HairStrandsDeformer.OptimusGroomComponentSource
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UOptimusGroomComponentSource : public UOptimusComponentSource
{ 
public:
};

#pragma pack(pop)


static_assert(sizeof(UOptimusGroomDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusGroomDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusGroomExecDataInterface) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusGroomExecDataProvider) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusGroomGuideDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusGroomGuideDataProvider) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UOptimusGroomWriteDataInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UOptimusGroomWriteDataProvider) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UOptimusGroomComponentSource) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(offsetof(UOptimusGroomDataProvider, Groom) == 0x0028);
static_assert(offsetof(UOptimusGroomExecDataInterface, Domain) == 0x0030);
static_assert(offsetof(UOptimusGroomExecDataProvider, GroomComponent) == 0x0028);
static_assert(offsetof(UOptimusGroomExecDataProvider, Domain) == 0x0030);
static_assert(offsetof(UOptimusGroomGuideDataProvider, Groom) == 0x0028);
static_assert(offsetof(UOptimusGroomWriteDataProvider, GroomComponent) == 0x0028);
