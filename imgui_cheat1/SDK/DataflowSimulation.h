
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: DataflowCore
/// dependency: DataflowEngine
/// dependency: Engine

#pragma pack(push, 0x1)

/// Class /Script/DataflowSimulation.DataflowSimulationInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowSimulationInterface : public UInterface
{ 
public:
};

/// Class /Script/DataflowSimulation.DataflowCollisionObjectInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowCollisionObjectInterface : public UDataflowSimulationInterface
{ 
public:
};

/// Class /Script/DataflowSimulation.DataflowConstraintObjectInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowConstraintObjectInterface : public UDataflowSimulationInterface
{ 
public:
};

/// Class /Script/DataflowSimulation.DataflowGeometryCachable
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowGeometryCachable : public UInterface
{ 
public:
};

/// Class /Script/DataflowSimulation.DataflowPhysicsObjectInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowPhysicsObjectInterface : public UDataflowSimulationInterface
{ 
public:
};

/// Class /Script/DataflowSimulation.DataflowPhysicsSolverInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowPhysicsSolverInterface : public UDataflowSimulationInterface
{ 
public:
};

/// Class /Script/DataflowSimulation.DataflowSimulationManager
/// Size: 0x00A8 (168 bytes) (0x000040 - 0x0000A8) align 8 MaxSize: 0x00A8
class UDataflowSimulationManager : public UTickableWorldSubsystem
{ 
public:
	unsigned char                                      UnknownData00_1[0x68];                                      // 0x0040   (0x0068)  MISSED
};

/// Class /Script/DataflowSimulation.DataflowSimulationActor
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UDataflowSimulationActor : public UInterface
{ 
public:


	/// Functions
	// Function /Script/DataflowSimulation.DataflowSimulationActor.PreDataflowSimulationTick
	// void PreDataflowSimulationTick(float SimulationTime, float DeltaTime);                                                   // [0x2fc7ab0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
	// Function /Script/DataflowSimulation.DataflowSimulationActor.PostDataflowSimulationTick
	// void PostDataflowSimulationTick(float SimulationTime, float DeltaTime);                                                  // [0x2fc79e0] Native|Event|Public|BlueprintCallable|BlueprintEvent 
};

/// Struct /Script/DataflowSimulation.DataflowSimulationProxy
/// Size: 0x0078 (120 bytes) (0x000000 - 0x000078) align 8 MaxSize: 0x0078
struct FDataflowSimulationProxy
{ 
	unsigned char                                      UnknownData00_2[0x78];                                      // 0x0000   (0x0078)  MISSED
};

/// Struct /Script/DataflowSimulation.DataflowCollisionObjectProxy
/// Size: 0x0078 (120 bytes) (0x000078 - 0x000078) align 8 MaxSize: 0x0078
struct FDataflowCollisionObjectProxy : FDataflowSimulationProxy
{ 
};

/// Struct /Script/DataflowSimulation.DataflowConstraintObjectProxy
/// Size: 0x0078 (120 bytes) (0x000078 - 0x000078) align 8 MaxSize: 0x0078
struct FDataflowConstraintObjectProxy : FDataflowSimulationProxy
{ 
};

/// Struct /Script/DataflowSimulation.DataflowPhysicsObjectProxy
/// Size: 0x0078 (120 bytes) (0x000078 - 0x000078) align 8 MaxSize: 0x0078
struct FDataflowPhysicsObjectProxy : FDataflowSimulationProxy
{ 
};

/// Struct /Script/DataflowSimulation.DataflowPhysicsSolverProxy
/// Size: 0x0078 (120 bytes) (0x000078 - 0x000078) align 8 MaxSize: 0x0078
struct FDataflowPhysicsSolverProxy : FDataflowSimulationProxy
{ 
};

/// Struct /Script/DataflowSimulation.DataflowSimulationAsset
/// Size: 0x0058 (88 bytes) (0x000000 - 0x000058) align 8 MaxSize: 0x0058
struct FDataflowSimulationAsset
{ 
	class UDataflow*                                   DataflowAsset;                                              // 0x0000   (0x0008)  
	SDK_UNDEFINED(80,678) /* TSet<FString> */          __um(SimulationGroups);                                     // 0x0008   (0x0050)  
};

/// Struct /Script/DataflowSimulation.DataflowSimulationProperty
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FDataflowSimulationProperty
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/DataflowSimulation.DataflowSimulationNode
/// Size: 0x0198 (408 bytes) (0x000198 - 0x000198) align 8 MaxSize: 0x0198
struct FDataflowSimulationNode : FDataflowNode
{ 
};

/// Struct /Script/DataflowSimulation.DataflowInvalidNode
/// Size: 0x0198 (408 bytes) (0x000198 - 0x000198) align 8 MaxSize: 0x0198
struct FDataflowInvalidNode : FDataflowSimulationNode
{ 
};

/// Struct /Script/DataflowSimulation.DataflowExecutionNode
/// Size: 0x0198 (408 bytes) (0x000198 - 0x000198) align 8 MaxSize: 0x0198
struct FDataflowExecutionNode : FDataflowSimulationNode
{ 
};

/// Struct /Script/DataflowSimulation.DataflowSimulationTime
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FDataflowSimulationTime
{ 
	float                                              DeltaTime;                                                  // 0x0000   (0x0004)  
	float                                              CurrentTime;                                                // 0x0004   (0x0004)  
	float                                              TimeOffset;                                                 // 0x0008   (0x0004)  
};

/// Struct /Script/DataflowSimulation.GetSimulationTimeDataflowNode
/// Size: 0x01A8 (424 bytes) (0x000198 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FGetSimulationTimeDataflowNode : FDataflowInvalidNode
{ 
	FDataflowSimulationTime                            SimulationTime;                                             // 0x0198   (0x000C)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x01A4   (0x0004)  MISSED
};

/// Struct /Script/DataflowSimulation.GetPhysicsSolversDataflowNode
/// Size: 0x01B8 (440 bytes) (0x000198 - 0x0001B8) align 8 MaxSize: 0x01B8
struct FGetPhysicsSolversDataflowNode : FDataflowInvalidNode
{ 
	TArray<FDataflowSimulationProperty>                PhysicsSolvers;                                             // 0x0198   (0x0010)  
	TArray<FString>                                    SimulationGroups;                                           // 0x01A8   (0x0010)  
};

/// Struct /Script/DataflowSimulation.AdvancePhysicsSolversDataflowNode
/// Size: 0x01B8 (440 bytes) (0x000198 - 0x0001B8) align 8 MaxSize: 0x01B8
struct FAdvancePhysicsSolversDataflowNode : FDataflowSimulationNode
{ 
	FDataflowSimulationTime                            SimulationTime;                                             // 0x0198   (0x000C)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x01A4   (0x0004)  MISSED
	TArray<FDataflowSimulationProperty>                PhysicsSolvers;                                             // 0x01A8   (0x0010)  
};

/// Struct /Script/DataflowSimulation.FilterSimulationProxiesDataflowNode
/// Size: 0x01C8 (456 bytes) (0x000198 - 0x0001C8) align 8 MaxSize: 0x01C8
struct FFilterSimulationProxiesDataflowNode : FDataflowSimulationNode
{ 
	TArray<FDataflowSimulationProperty>                SimulationProxies;                                          // 0x0198   (0x0010)  
	TArray<FDataflowSimulationProperty>                FilteredProxies;                                            // 0x01A8   (0x0010)  
	TArray<FString>                                    SimulationGroups;                                           // 0x01B8   (0x0010)  
};

/// Struct /Script/DataflowSimulation.SimulationProxiesTerminalDataflowNode
/// Size: 0x01A8 (424 bytes) (0x000198 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FSimulationProxiesTerminalDataflowNode : FDataflowExecutionNode
{ 
	TArray<FDataflowSimulationProperty>                SimulationProxies;                                          // 0x0198   (0x0010)  
};

#pragma pack(pop)


static_assert(sizeof(UDataflowSimulationInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDataflowCollisionObjectInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDataflowConstraintObjectInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDataflowGeometryCachable) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDataflowPhysicsObjectInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDataflowPhysicsSolverInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UDataflowSimulationManager) == 0x00A8); // 168 bytes (0x000040 - 0x0000A8)
static_assert(sizeof(UDataflowSimulationActor) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FDataflowSimulationProxy) == 0x0078); // 120 bytes (0x000000 - 0x000078)
static_assert(sizeof(FDataflowCollisionObjectProxy) == 0x0078); // 120 bytes (0x000078 - 0x000078)
static_assert(sizeof(FDataflowConstraintObjectProxy) == 0x0078); // 120 bytes (0x000078 - 0x000078)
static_assert(sizeof(FDataflowPhysicsObjectProxy) == 0x0078); // 120 bytes (0x000078 - 0x000078)
static_assert(sizeof(FDataflowPhysicsSolverProxy) == 0x0078); // 120 bytes (0x000078 - 0x000078)
static_assert(sizeof(FDataflowSimulationAsset) == 0x0058); // 88 bytes (0x000000 - 0x000058)
static_assert(sizeof(FDataflowSimulationProperty) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FDataflowSimulationNode) == 0x0198); // 408 bytes (0x000198 - 0x000198)
static_assert(sizeof(FDataflowInvalidNode) == 0x0198); // 408 bytes (0x000198 - 0x000198)
static_assert(sizeof(FDataflowExecutionNode) == 0x0198); // 408 bytes (0x000198 - 0x000198)
static_assert(sizeof(FDataflowSimulationTime) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FGetSimulationTimeDataflowNode) == 0x01A8); // 424 bytes (0x000198 - 0x0001A8)
static_assert(sizeof(FGetPhysicsSolversDataflowNode) == 0x01B8); // 440 bytes (0x000198 - 0x0001B8)
static_assert(sizeof(FAdvancePhysicsSolversDataflowNode) == 0x01B8); // 440 bytes (0x000198 - 0x0001B8)
static_assert(sizeof(FFilterSimulationProxiesDataflowNode) == 0x01C8); // 456 bytes (0x000198 - 0x0001C8)
static_assert(sizeof(FSimulationProxiesTerminalDataflowNode) == 0x01A8); // 424 bytes (0x000198 - 0x0001A8)
static_assert(offsetof(FDataflowSimulationAsset, DataflowAsset) == 0x0000);
static_assert(offsetof(FGetSimulationTimeDataflowNode, SimulationTime) == 0x0198);
static_assert(offsetof(FGetPhysicsSolversDataflowNode, PhysicsSolvers) == 0x0198);
static_assert(offsetof(FGetPhysicsSolversDataflowNode, SimulationGroups) == 0x01A8);
static_assert(offsetof(FAdvancePhysicsSolversDataflowNode, SimulationTime) == 0x0198);
static_assert(offsetof(FAdvancePhysicsSolversDataflowNode, PhysicsSolvers) == 0x01A8);
static_assert(offsetof(FFilterSimulationProxiesDataflowNode, SimulationProxies) == 0x0198);
static_assert(offsetof(FFilterSimulationProxiesDataflowNode, FilteredProxies) == 0x01A8);
static_assert(offsetof(FFilterSimulationProxiesDataflowNode, SimulationGroups) == 0x01B8);
static_assert(offsetof(FSimulationProxiesTerminalDataflowNode, SimulationProxies) == 0x0198);
