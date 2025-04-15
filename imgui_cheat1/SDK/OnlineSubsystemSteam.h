
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: OnlineSubsystemUtils
/// dependency: PacketHandler

#pragma pack(push, 0x1)

/// Class /Script/OnlineSubsystemSteam.SteamAuthComponentModuleInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class USteamAuthComponentModuleInterface : public UHandlerComponentFactory
{ 
public:
};

/// Class /Script/OnlineSubsystemSteam.SteamNetConnection
/// Size: 0x1E78 (7800 bytes) (0x001E70 - 0x001E78) align 8 MaxSize: 0x1E78
class USteamNetConnection : public UIpConnection
{ 
public:
	bool                                               bIsPassthrough;                                             // 0x1E70   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x1E71   (0x0007)  MISSED
};

/// Class /Script/OnlineSubsystemSteam.SteamNetDriver
/// Size: 0x0988 (2440 bytes) (0x000980 - 0x000988) align 8 MaxSize: 0x0988
class USteamNetDriver : public UIpNetDriver
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0980   (0x0008)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(USteamAuthComponentModuleInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(USteamNetConnection) == 0x1E78); // 7800 bytes (0x001E70 - 0x001E78)
static_assert(sizeof(USteamNetDriver) == 0x0988); // 2440 bytes (0x000980 - 0x000988)
