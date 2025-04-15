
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

/// Class /Script/DataflowEnginePlugin.DataflowActor
/// Size: 0x02B0 (688 bytes) (0x0002A8 - 0x0002B0) align 8 MaxSize: 0x02B0
class ADataflowActor : public AActor
{ 
public:
	class UDataflowComponent*                          DataflowComponent;                                          // 0x02A8   (0x0008)  
};

/// Class /Script/DataflowEnginePlugin.DataflowComponent
/// Size: 0x0630 (1584 bytes) (0x0004E8 - 0x000630) align 16 MaxSize: 0x0630
class UDataflowComponent : public UPrimitiveComponent
{ 
public:
	unsigned char                                      UnknownData00_1[0x148];                                     // 0x04E8   (0x0148)  MISSED
};

/// Struct /Script/DataflowEnginePlugin.CollectionAttributeKey
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FCollectionAttributeKey
{ 
	FString                                            Attribute;                                                  // 0x0000   (0x0010)  
	FString                                            Group;                                                      // 0x0010   (0x0010)  
};

#pragma pack(pop)


static_assert(sizeof(ADataflowActor) == 0x02B0); // 688 bytes (0x0002A8 - 0x0002B0)
static_assert(sizeof(UDataflowComponent) == 0x0630); // 1584 bytes (0x0004E8 - 0x000630)
static_assert(sizeof(FCollectionAttributeKey) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(offsetof(ADataflowActor, DataflowComponent) == 0x02A8);
static_assert(offsetof(FCollectionAttributeKey, Attribute) == 0x0000);
static_assert(offsetof(FCollectionAttributeKey, Group) == 0x0010);
