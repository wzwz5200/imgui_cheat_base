
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Class /Script/SteamSockets.SteamSocketsNetConnection
/// Size: 0x1DF0 (7664 bytes) (0x001DE0 - 0x001DF0) align 8 MaxSize: 0x1DF0
class USteamSocketsNetConnection : public UNetConnection
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x1DE0   (0x0010)  MISSED
};

/// Class /Script/SteamSockets.SteamSocketsNetDriver
/// Size: 0x08E0 (2272 bytes) (0x0008D0 - 0x0008E0) align 8 MaxSize: 0x08E0
class USteamSocketsNetDriver : public UNetDriver
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x08D0   (0x0010)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(USteamSocketsNetConnection) == 0x1DF0); // 7664 bytes (0x001DE0 - 0x001DF0)
static_assert(sizeof(USteamSocketsNetDriver) == 0x08E0); // 2272 bytes (0x0008D0 - 0x0008E0)
