
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: Chooser
/// dependency: CoreUObject
/// dependency: Engine

#pragma pack(push, 0x1)

/// Class /Script/ProxyTable.ChooserParameterProxyTable
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UChooserParameterProxyTable : public UInterface
{ 
public:
};

/// Class /Script/ProxyTable.ProxyAsset
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
class UProxyAsset : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0028   (0x0020)  MISSED
	class UClass*                                      Type;                                                       // 0x0048   (0x0008)  
	EObjectChooserResultType                           ResultType;                                                 // 0x0050   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0054   (0x0004)  MISSED
	TArray<FInstancedStruct>                           ContextData;                                                // 0x0058   (0x0010)  
	FGuid                                              Guid;                                                       // 0x0068   (0x0010)  
};

/// Struct /Script/ProxyTable.ProxyStructOutput
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FProxyStructOutput
{ 
	FChooserStructPropertyBinding                      Binding;                                                    // 0x0000   (0x0028)  
	FInstancedStruct                                   Value;                                                      // 0x0028   (0x0010)  
};

/// Struct /Script/ProxyTable.RuntimeProxyValue
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FRuntimeProxyValue
{ 
	class UProxyAsset*                                 ProxyAsset;                                                 // 0x0000   (0x0008)  
	FInstancedStruct                                   Value;                                                      // 0x0008   (0x0010)  
	TArray<FProxyStructOutput>                         OutputStructData;                                           // 0x0018   (0x0010)  
};

/// Class /Script/ProxyTable.ProxyTable
/// Size: 0x0048 (72 bytes) (0x000028 - 0x000048) align 8 MaxSize: 0x0048
class UProxyTable : public UObject
{ 
public:
	TArray<FGuid>                                      Keys;                                                       // 0x0028   (0x0010)  
	TArray<FRuntimeProxyValue>                         RuntimeValues;                                              // 0x0038   (0x0010)  
};

/// Class /Script/ProxyTable.ProxyTableFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UProxyTableFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/ProxyTable.ProxyTableFunctionLibrary.MakeLookupProxyWithOverrideTable
	// FInstancedStruct MakeLookupProxyWithOverrideTable(class UProxyAsset* Proxy, class UProxyTable* ProxyTable);              // [0x650a1a0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/ProxyTable.ProxyTableFunctionLibrary.MakeLookupProxy
	// FInstancedStruct MakeLookupProxy(class UProxyAsset* Proxy);                                                              // [0x650a070] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/ProxyTable.ProxyTableFunctionLibrary.EvaluateProxyTable
	// class UObject* EvaluateProxyTable(class UObject* ContextObject, class UProxyTable* ProxyTable, FName Key);               // [0x6509dc0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/ProxyTable.ProxyTableFunctionLibrary.EvaluateProxyAsset
	// class UObject* EvaluateProxyAsset(class UObject* ContextObject, class UProxyAsset* Proxy, class UClass* ObjectClass);    // [0x6509bb0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
};

/// Struct /Script/ProxyTable.ChooserParameterProxyTableBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterProxyTableBase : FChooserParameterBase
{ 
};

/// Struct /Script/ProxyTable.ProxyTableContextProperty
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FProxyTableContextProperty : FChooserParameterProxyTableBase
{ 
	FChooserPropertyBinding                            Binding;                                                    // 0x0008   (0x0028)  
};

/// Struct /Script/ProxyTable.LookupProxy
/// Size: 0x0020 (32 bytes) (0x000008 - 0x000020) align 8 MaxSize: 0x0020
struct FLookupProxy : FObjectChooserBase
{ 
	class UProxyAsset*                                 Proxy;                                                      // 0x0008   (0x0008)  
	FInstancedStruct                                   ProxyTable;                                                 // 0x0010   (0x0010)  
};

/// Struct /Script/ProxyTable.LookupProxyWithOverrideTable
/// Size: 0x0018 (24 bytes) (0x000008 - 0x000018) align 8 MaxSize: 0x0018
struct FLookupProxyWithOverrideTable : FObjectChooserBase
{ 
	class UProxyAsset*                                 Proxy;                                                      // 0x0008   (0x0008)  
	class UProxyTable*                                 OverrideProxyTable;                                         // 0x0010   (0x0008)  
};

/// Struct /Script/ProxyTable.ProxyEntry
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FProxyEntry
{ 
	class UProxyAsset*                                 Proxy;                                                      // 0x0000   (0x0008)  
	FName                                              Key;                                                        // 0x0008   (0x0008)  
	FInstancedStruct                                   ValueStruct;                                                // 0x0010   (0x0010)  
	TArray<FProxyStructOutput>                         OutputStructData;                                           // 0x0020   (0x0010)  
};

#pragma pack(pop)


static_assert(sizeof(UChooserParameterProxyTable) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UProxyAsset) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(FProxyStructOutput) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FRuntimeProxyValue) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(UProxyTable) == 0x0048); // 72 bytes (0x000028 - 0x000048)
static_assert(sizeof(UProxyTableFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FChooserParameterProxyTableBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FProxyTableContextProperty) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FLookupProxy) == 0x0020); // 32 bytes (0x000008 - 0x000020)
static_assert(sizeof(FLookupProxyWithOverrideTable) == 0x0018); // 24 bytes (0x000008 - 0x000018)
static_assert(sizeof(FProxyEntry) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(offsetof(UProxyAsset, Type) == 0x0048);
static_assert(offsetof(UProxyAsset, ResultType) == 0x0050);
static_assert(offsetof(UProxyAsset, ContextData) == 0x0058);
static_assert(offsetof(UProxyAsset, Guid) == 0x0068);
static_assert(offsetof(FProxyStructOutput, Binding) == 0x0000);
static_assert(offsetof(FProxyStructOutput, Value) == 0x0028);
static_assert(offsetof(FRuntimeProxyValue, ProxyAsset) == 0x0000);
static_assert(offsetof(FRuntimeProxyValue, Value) == 0x0008);
static_assert(offsetof(FRuntimeProxyValue, OutputStructData) == 0x0018);
static_assert(offsetof(UProxyTable, Keys) == 0x0028);
static_assert(offsetof(UProxyTable, RuntimeValues) == 0x0038);
static_assert(offsetof(FProxyTableContextProperty, Binding) == 0x0008);
static_assert(offsetof(FLookupProxy, Proxy) == 0x0008);
static_assert(offsetof(FLookupProxy, ProxyTable) == 0x0010);
static_assert(offsetof(FLookupProxyWithOverrideTable, Proxy) == 0x0008);
static_assert(offsetof(FLookupProxyWithOverrideTable, OverrideProxyTable) == 0x0010);
static_assert(offsetof(FProxyEntry, Proxy) == 0x0000);
static_assert(offsetof(FProxyEntry, Key) == 0x0008);
static_assert(offsetof(FProxyEntry, ValueStruct) == 0x0010);
static_assert(offsetof(FProxyEntry, OutputStructData) == 0x0020);
