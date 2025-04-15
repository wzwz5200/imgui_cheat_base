
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: CoreUObject

#pragma pack(push, 0x1)

/// Struct /Engine/Transient.ChaosDestructionEvent_SWC
/// Size: 0x0044 (68 bytes) (0x000000 - 0x000044) align 4 MaxSize: 0x0044
struct FChaosDestructionEvent_SWC
{ 
	FVector3f                                          Position;                                                   // 0x0000   (0x000C)  
	FVector3f                                          Normal;                                                     // 0x000C   (0x000C)  
	FVector3f                                          Velocity;                                                   // 0x0018   (0x000C)  
	FVector3f                                          AngularVelocity;                                            // 0x0024   (0x000C)  
	float                                              ExtentMin;                                                  // 0x0030   (0x0004)  
	float                                              ExtentMax;                                                  // 0x0034   (0x0004)  
	int32_t                                            ParticleID;                                                 // 0x0038   (0x0004)  
	float                                              Time;                                                       // 0x003C   (0x0004)  
	int32_t                                            Type;                                                       // 0x0040   (0x0004)  
};

#pragma pack(pop)


static_assert(sizeof(FChaosDestructionEvent_SWC) == 0x0044); // 68 bytes (0x000000 - 0x000044)
static_assert(offsetof(FChaosDestructionEvent_SWC, Position) == 0x0000);
static_assert(offsetof(FChaosDestructionEvent_SWC, Normal) == 0x000C);
static_assert(offsetof(FChaosDestructionEvent_SWC, Velocity) == 0x0018);
static_assert(offsetof(FChaosDestructionEvent_SWC, AngularVelocity) == 0x0024);
