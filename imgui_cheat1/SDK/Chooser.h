
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: BlendStack
/// dependency: CoreUObject
/// dependency: Engine
/// dependency: GameplayTags

#pragma pack(push, 0x1)

/// Enum /Script/Chooser.EBoolColumnCellValue
/// Size: 0x01 (1 bytes)
enum class EBoolColumnCellValue : uint8_t
{
	EBoolColumnCellValue__MatchFalse                                                 = 0,
	EBoolColumnCellValue__MatchTrue                                                  = 1,
	EBoolColumnCellValue__MatchAny                                                   = 2
};

/// Enum /Script/Chooser.EContextObjectDirection
/// Size: 0x04 (4 bytes)
enum class EContextObjectDirection : uint32_t
{
	EContextObjectDirection__Read                                                    = 0,
	EContextObjectDirection__Write                                                   = 1,
	EContextObjectDirection__ReadWrite                                               = 2
};

/// Enum /Script/Chooser.EEnumColumnCellValueComparison
/// Size: 0x04 (4 bytes)
enum class EEnumColumnCellValueComparison : uint32_t
{
	EEnumColumnCellValueComparison__MatchEqual                                       = 0,
	EEnumColumnCellValueComparison__MatchNotEqual                                    = 1,
	EEnumColumnCellValueComparison__MatchAny                                         = 2,
	EEnumColumnCellValueComparison__Modulus                                          = 3
};

/// Enum /Script/Chooser.EGameplayTagMatchDirection
/// Size: 0x01 (1 bytes)
enum class EGameplayTagMatchDirection : uint8_t
{
	EGameplayTagMatchDirection__RowValueInInput                                      = 0,
	EGameplayTagMatchDirection__InputInRowValue                                      = 1
};

/// Enum /Script/Chooser.EObjectChooserResultType
/// Size: 0x04 (4 bytes)
enum class EObjectChooserResultType : uint32_t
{
	EObjectChooserResultType__ObjectResult                                           = 0,
	EObjectChooserResultType__ClassResult                                            = 1
};

/// Enum /Script/Chooser.EObjectClassColumnCellValueComparison
/// Size: 0x04 (4 bytes)
enum class EObjectClassColumnCellValueComparison : uint32_t
{
	EObjectClassColumnCellValueComparison__Equal                                     = 0,
	EObjectClassColumnCellValueComparison__NotEqual                                  = 1,
	EObjectClassColumnCellValueComparison__SubClassOf                                = 2,
	EObjectClassColumnCellValueComparison__NotSubClassOf                             = 3,
	EObjectClassColumnCellValueComparison__Any                                       = 4
};

/// Enum /Script/Chooser.EObjectColumnCellValueComparison
/// Size: 0x04 (4 bytes)
enum class EObjectColumnCellValueComparison : uint32_t
{
	EObjectColumnCellValueComparison__MatchEqual                                     = 0,
	EObjectColumnCellValueComparison__MatchNotEqual                                  = 1,
	EObjectColumnCellValueComparison__MatchAny                                       = 2,
	EObjectColumnCellValueComparison__Modulus                                        = 3
};

/// Enum /Script/Chooser.EChooserEvaluationFrequency
/// Size: 0x04 (4 bytes)
enum class EChooserEvaluationFrequency : uint32_t
{
	EChooserEvaluationFrequency__OnInitialUpdate                                     = 0,
	EChooserEvaluationFrequency__OnBecomeRelevant                                    = 1,
	EChooserEvaluationFrequency__OnLoop                                              = 2,
	EChooserEvaluationFrequency__OnUpdate                                            = 3
};

/// Class /Script/Chooser.ChooserParameterBool_ContextProperty
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UChooserParameterBool_ContextProperty : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0030   (0x0010)  
};

/// Class /Script/Chooser.ChooserColumnBool
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UChooserColumnBool : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	SDK_UNDEFINED(16,696) /* TScriptInterface<Class> */ __um(InputValue);                                          // 0x0030   (0x0010)  
	TArray<bool>                                       RowValues;                                                  // 0x0040   (0x0010)  
};

/// Class /Script/Chooser.ChooserParameterEnum_ContextProperty
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UChooserParameterEnum_ContextProperty : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0030   (0x0010)  
};

/// Struct /Script/Chooser.ChooserEnumRowData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FChooserEnumRowData
{ 
	EEnumColumnCellValueComparison                     Comparison;                                                 // 0x0000   (0x0004)  
	char                                               Value;                                                      // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0005   (0x0003)  MISSED
};

/// Class /Script/Chooser.ChooserColumnEnum
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UChooserColumnEnum : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	SDK_UNDEFINED(16,697) /* TScriptInterface<Class> */ __um(InputValue);                                          // 0x0030   (0x0010)  
	TArray<FChooserEnumRowData>                        RowValues;                                                  // 0x0040   (0x0010)  
};

/// Class /Script/Chooser.FloatAutoPopulator
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UFloatAutoPopulator : public UObject
{ 
public:
};

/// Class /Script/Chooser.ChooserParameterFloat_ContextProperty
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UChooserParameterFloat_ContextProperty : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0030   (0x0010)  
};

/// Struct /Script/Chooser.ChooserFloatRangeRowData
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FChooserFloatRangeRowData
{ 
	float                                              Min;                                                        // 0x0000   (0x0004)  
	float                                              Max;                                                        // 0x0004   (0x0004)  
	bool                                               bNoMin;                                                     // 0x0008   (0x0001)  
	bool                                               bNoMax;                                                     // 0x0009   (0x0001)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x000A   (0x0002)  MISSED
};

/// Class /Script/Chooser.ChooserColumnFloatRange
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UChooserColumnFloatRange : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	SDK_UNDEFINED(16,698) /* TScriptInterface<Class> */ __um(InputValue);                                          // 0x0030   (0x0010)  
	TArray<FChooserFloatRangeRowData>                  RowValues;                                                  // 0x0040   (0x0010)  
};

/// Class /Script/Chooser.ChooserParameterGameplayTag_ContextProperty
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UChooserParameterGameplayTag_ContextProperty : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0030   (0x0010)  
};

/// Class /Script/Chooser.ChooserColumnGameplayTag
/// Size: 0x0058 (88 bytes) (0x000028 - 0x000058) align 8 MaxSize: 0x0058
class UChooserColumnGameplayTag : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	SDK_UNDEFINED(16,699) /* TScriptInterface<Class> */ __um(InputValue);                                          // 0x0030   (0x0010)  
	EGameplayContainerMatchType                        TagMatchType;                                               // 0x0040   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0041   (0x0007)  MISSED
	TArray<FGameplayTagContainer>                      RowValues;                                                  // 0x0048   (0x0010)  
};

/// Class /Script/Chooser.ChooserColumn
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UChooserColumn : public UInterface
{ 
public:
};

/// Class /Script/Chooser.ChooserParameterBool
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UChooserParameterBool : public UInterface
{ 
public:
};

/// Class /Script/Chooser.ChooserParameterEnum
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UChooserParameterEnum : public UInterface
{ 
public:
};

/// Class /Script/Chooser.ChooserParameterFloat
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UChooserParameterFloat : public UInterface
{ 
public:
};

/// Class /Script/Chooser.ChooserParameterGameplayTag
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UChooserParameterGameplayTag : public UInterface
{ 
public:
};

/// Class /Script/Chooser.HasContextClass
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UHasContextClass : public UInterface
{ 
public:
};

/// Class /Script/Chooser.ObjectChooser
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UObjectChooser : public UInterface
{ 
public:
};

/// Class /Script/Chooser.ObjectChooser_Asset
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UObjectChooser_Asset : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class UObject*                                     Asset;                                                      // 0x0030   (0x0008)  
};

/// Class /Script/Chooser.ChooserTable
/// Size: 0x00A0 (160 bytes) (0x000028 - 0x0000A0) align 8 MaxSize: 0x00A0
class UChooserTable : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x0028   (0x0020)  MISSED
	class UChooserTable*                               RootChooser;                                                // 0x0048   (0x0008)  
	FInstancedStruct                                   FallbackResult;                                             // 0x0050   (0x0010)  
	TArray<FInstancedStruct>                           CookedResults;                                              // 0x0060   (0x0010)  
	TArray<FInstancedStruct>                           ColumnsStructs;                                             // 0x0070   (0x0010)  
	EObjectChooserResultType                           ResultType;                                                 // 0x0080   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x0084   (0x0004)  MISSED
	class UClass*                                      OutputObjectType;                                           // 0x0088   (0x0008)  
	TArray<FInstancedStruct>                           ContextData;                                                // 0x0090   (0x0010)  


	/// Functions
	// Function /Script/Chooser.ChooserTable.ResultAssetFilter
	// bool ResultAssetFilter(FAssetData& AssetData);                                                                           // [0x65076e0] Final|Native|Public|HasOutParms|HasDefaults 
};

/// Class /Script/Chooser.ObjectChooser_EvaluateChooser
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UObjectChooser_EvaluateChooser : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0028   (0x0008)  MISSED
	class UChooserTable*                               Chooser;                                                    // 0x0030   (0x0008)  
};

/// Class /Script/Chooser.ChooserColumnMenuContext
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UChooserColumnMenuContext : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x0028   (0x0018)  MISSED
};

/// Class /Script/Chooser.ChooserFunctionLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UChooserFunctionLibrary : public UBlueprintFunctionLibrary
{ 
public:


	/// Functions
	// Function /Script/Chooser.ChooserFunctionLibrary.MakeEvaluateChooser
	// FInstancedStruct MakeEvaluateChooser(class UChooserTable* Chooser);                                                      // [0x65075b0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/Chooser.ChooserFunctionLibrary.MakeChooserEvaluationContext
	// FChooserEvaluationContext MakeChooserEvaluationContext();                                                                // [0x65074e0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/Chooser.ChooserFunctionLibrary.GetChooserStructOutput
	// void GetChooserStructOutput(FChooserEvaluationContext& Context, int32_t Index, int32_t& Value);                          // [0x6507210] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/Chooser.ChooserFunctionLibrary.EvaluateObjectChooserBaseMulti
	// TArray<UObject*> EvaluateObjectChooserBaseMulti(FChooserEvaluationContext& Context, FInstancedStruct& ObjectChooser, class UClass* ObjectClass, bool bResultIsClass); // [0x6506ef0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Chooser.ChooserFunctionLibrary.EvaluateObjectChooserBase
	// class UObject* EvaluateObjectChooserBase(FChooserEvaluationContext& Context, FInstancedStruct& ObjectChooser, class UClass* ObjectClass, bool bResultIsClass); // [0x6506c20] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Chooser.ChooserFunctionLibrary.EvaluateChooserMulti
	// TArray<UObject*> EvaluateChooserMulti(class UObject* ContextObject, class UChooserTable* ChooserTable, class UClass* ObjectClass); // [0x6506ac0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/Chooser.ChooserFunctionLibrary.EvaluateChooser
	// class UObject* EvaluateChooser(class UObject* ContextObject, class UChooserTable* ChooserTable, class UClass* ObjectClass); // [0x65068f0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/Chooser.ChooserFunctionLibrary.AddChooserStructInput
	// void AddChooserStructInput(FChooserEvaluationContext& Context, int32_t Value);                                           // [0x65066a0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/Chooser.ChooserFunctionLibrary.AddChooserObjectInput
	// void AddChooserObjectInput(FChooserEvaluationContext& Context, class UObject* Object);                                   // [0x6506570] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Struct /Script/Chooser.ChooserParameterBase
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterBase
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/Chooser.ChooserParameterBoolBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterBoolBase : FChooserParameterBase
{ 
};

/// Struct /Script/Chooser.ChooserPropertyBinding
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FChooserPropertyBinding
{ 
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0000   (0x0010)  
	int32_t                                            ContextIndex;                                               // 0x0010   (0x0004)  
	bool                                               IsBoundToRoot;                                              // 0x0014   (0x0001)  
	unsigned char                                      UnknownData00_7[0x13];                                      // 0x0015   (0x0013)  MISSED
};

/// Struct /Script/Chooser.BoolContextProperty
/// Size: 0x0040 (64 bytes) (0x000008 - 0x000040) align 8 MaxSize: 0x0040
struct FBoolContextProperty : FChooserParameterBoolBase
{ 
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0008   (0x0010)  
	FChooserPropertyBinding                            Binding;                                                    // 0x0018   (0x0028)  
};

/// Struct /Script/Chooser.ChooserColumnBase
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserColumnBase
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/Chooser.BoolColumn
/// Size: 0x0028 (40 bytes) (0x000008 - 0x000028) align 8 MaxSize: 0x0028
struct FBoolColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	TArray<EBoolColumnCellValue>                       RowValuesWithAny;                                           // 0x0018   (0x0010)  
};

/// Struct /Script/Chooser.ChooserEnumPropertyBinding
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FChooserEnumPropertyBinding : FChooserPropertyBinding
{ 
};

/// Struct /Script/Chooser.ChooserObjectPropertyBinding
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FChooserObjectPropertyBinding : FChooserPropertyBinding
{ 
};

/// Struct /Script/Chooser.ChooserStructPropertyBinding
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FChooserStructPropertyBinding : FChooserPropertyBinding
{ 
};

/// Struct /Script/Chooser.ContextObjectTypeBase
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FContextObjectTypeBase
{ 
	EContextObjectDirection                            Direction;                                                  // 0x0000   (0x0004)  
};

/// Struct /Script/Chooser.ContextObjectTypeClass
/// Size: 0x0010 (16 bytes) (0x000004 - 0x000010) align 8 MaxSize: 0x0010
struct FContextObjectTypeClass : FContextObjectTypeBase
{ 
	unsigned char                                      UnknownData00_8[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UClass*                                      Class;                                                      // 0x0008   (0x0008)  
};

/// Struct /Script/Chooser.ContextObjectTypeStruct
/// Size: 0x0010 (16 bytes) (0x000004 - 0x000010) align 8 MaxSize: 0x0010
struct FContextObjectTypeStruct : FContextObjectTypeBase
{ 
	unsigned char                                      UnknownData00_8[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UScriptStruct*                               Struct;                                                     // 0x0008   (0x0008)  
};

/// Struct /Script/Chooser.ChooserParameterEnumBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterEnumBase : FChooserParameterBase
{ 
};

/// Struct /Script/Chooser.EnumContextProperty
/// Size: 0x0040 (64 bytes) (0x000008 - 0x000040) align 8 MaxSize: 0x0040
struct FEnumContextProperty : FChooserParameterEnumBase
{ 
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0008   (0x0010)  
	FChooserEnumPropertyBinding                        Binding;                                                    // 0x0018   (0x0028)  
};

/// Struct /Script/Chooser.EnumColumnBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FEnumColumnBase : FChooserColumnBase
{ 
};

/// Struct /Script/Chooser.EnumColumn
/// Size: 0x0028 (40 bytes) (0x000008 - 0x000028) align 8 MaxSize: 0x0028
struct FEnumColumn : FEnumColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	TArray<FChooserEnumRowData>                        RowValues;                                                  // 0x0018   (0x0010)  
};

/// Struct /Script/Chooser.ChooserFloatDistanceRowData
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FChooserFloatDistanceRowData
{ 
	float                                              Value;                                                      // 0x0000   (0x0004)  
};

/// Struct /Script/Chooser.FloatDistanceColumn
/// Size: 0x0048 (72 bytes) (0x000008 - 0x000048) align 8 MaxSize: 0x0048
struct FFloatDistanceColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	double                                             MaxDistance;                                                // 0x0018   (0x0008)  
	float                                              CostMultiplier;                                             // 0x0020   (0x0004)  
	bool                                               bFilterOverMaxDistance;                                     // 0x0024   (0x0001)  
	bool                                               bWrapInput;                                                 // 0x0025   (0x0001)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x0026   (0x0002)  MISSED
	double                                             MinValue;                                                   // 0x0028   (0x0008)  
	double                                             MaxValue;                                                   // 0x0030   (0x0008)  
	TArray<FChooserFloatDistanceRowData>               RowValues;                                                  // 0x0038   (0x0010)  
};

/// Struct /Script/Chooser.ChooserParameterFloatBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterFloatBase : FChooserParameterBase
{ 
};

/// Struct /Script/Chooser.FloatContextProperty
/// Size: 0x0040 (64 bytes) (0x000008 - 0x000040) align 8 MaxSize: 0x0040
struct FFloatContextProperty : FChooserParameterFloatBase
{ 
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0008   (0x0010)  
	FChooserPropertyBinding                            Binding;                                                    // 0x0018   (0x0028)  
};

/// Struct /Script/Chooser.FloatRangeColumn
/// Size: 0x0040 (64 bytes) (0x000008 - 0x000040) align 8 MaxSize: 0x0040
struct FFloatRangeColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	bool                                               bWrapInput;                                                 // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0019   (0x0007)  MISSED
	double                                             MinValue;                                                   // 0x0020   (0x0008)  
	double                                             MaxValue;                                                   // 0x0028   (0x0008)  
	TArray<FChooserFloatRangeRowData>                  RowValues;                                                  // 0x0030   (0x0010)  
};

/// Struct /Script/Chooser.ChooserParameterGameplayTagBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterGameplayTagBase : FChooserParameterBase
{ 
};

/// Struct /Script/Chooser.GameplayTagContextProperty
/// Size: 0x0040 (64 bytes) (0x000008 - 0x000040) align 8 MaxSize: 0x0040
struct FGameplayTagContextProperty : FChooserParameterGameplayTagBase
{ 
	TArray<FName>                                      PropertyBindingChain;                                       // 0x0008   (0x0010)  
	FChooserPropertyBinding                            Binding;                                                    // 0x0018   (0x0028)  
};

/// Struct /Script/Chooser.GameplayTagColumn
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FGameplayTagColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	EGameplayContainerMatchType                        TagMatchType;                                               // 0x0018   (0x0001)  
	EGameplayTagMatchDirection                         TagMatchDirection;                                          // 0x0019   (0x0001)  
	bool                                               bMatchExact;                                                // 0x001A   (0x0001)  
	bool                                               bInvertMatchingLogic;                                       // 0x001B   (0x0001)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x001C   (0x0004)  MISSED
	TArray<FGameplayTagContainer>                      RowValues;                                                  // 0x0020   (0x0010)  
};

/// Struct /Script/Chooser.ChooserParameterObjectBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterObjectBase : FChooserParameterBase
{ 
};

/// Struct /Script/Chooser.ChooserRandomizationContext
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FChooserRandomizationContext
{ 
	unsigned char                                      UnknownData00_2[0x50];                                      // 0x0000   (0x0050)  MISSED
};

/// Struct /Script/Chooser.ChooserParameterRandomizeBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterRandomizeBase : FChooserParameterBase
{ 
};

/// Struct /Script/Chooser.ChooserParameterStructBase
/// Size: 0x0008 (8 bytes) (0x000008 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserParameterStructBase : FChooserParameterBase
{ 
};

/// Struct /Script/Chooser.ChooserEvaluationInputObject
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FChooserEvaluationInputObject
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/Chooser.ChooserEvaluationContext
/// Size: 0x0078 (120 bytes) (0x000000 - 0x000078) align 8 MaxSize: 0x0078
struct FChooserEvaluationContext
{ 
	unsigned char                                      UnknownData00_2[0x78];                                      // 0x0000   (0x0078)  MISSED
};

/// Struct /Script/Chooser.ObjectChooserBase
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FObjectChooserBase
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/Chooser.ChooserMultiEnumRowData
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FChooserMultiEnumRowData
{ 
	uint32_t                                           Value;                                                      // 0x0000   (0x0004)  
};

/// Struct /Script/Chooser.MultiEnumColumn
/// Size: 0x0028 (40 bytes) (0x000008 - 0x000028) align 8 MaxSize: 0x0028
struct FMultiEnumColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	TArray<FChooserMultiEnumRowData>                   RowValues;                                                  // 0x0018   (0x0010)  
};

/// Struct /Script/Chooser.AssetChooser
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FAssetChooser : FObjectChooserBase
{ 
	class UObject*                                     Asset;                                                      // 0x0008   (0x0008)  
};

/// Struct /Script/Chooser.SoftAssetChooser
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FSoftAssetChooser : FObjectChooserBase
{ 
	TWeakObjectPtr<class UObject*>                     Asset;                                                      // 0x0008   (0x0008)  
	unsigned char                                      UnknownData00_7[0x20];                                      // 0x0010   (0x0020)  MISSED
};

/// Struct /Script/Chooser.ClassChooser
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FClassChooser : FObjectChooserBase
{ 
	class UClass*                                      Class;                                                      // 0x0008   (0x0008)  
};

/// Struct /Script/Chooser.ChooserObjectClassRowData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FChooserObjectClassRowData
{ 
	EObjectClassColumnCellValueComparison              Comparison;                                                 // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UClass*                                      Value;                                                      // 0x0008   (0x0008)  
};

/// Struct /Script/Chooser.ObjectClassColumn
/// Size: 0x0028 (40 bytes) (0x000008 - 0x000028) align 8 MaxSize: 0x0028
struct FObjectClassColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	TArray<FChooserObjectClassRowData>                 RowValues;                                                  // 0x0018   (0x0010)  
};

/// Struct /Script/Chooser.ObjectContextProperty
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FObjectContextProperty : FChooserParameterObjectBase
{ 
	FChooserObjectPropertyBinding                      Binding;                                                    // 0x0008   (0x0028)  
};

/// Struct /Script/Chooser.ChooserObjectRowData
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FChooserObjectRowData
{ 
	EObjectColumnCellValueComparison                   Comparison;                                                 // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	TWeakObjectPtr<class UObject*>                     Value;                                                      // 0x0008   (0x0008)  
	unsigned char                                      UnknownData01_7[0x20];                                      // 0x0010   (0x0020)  MISSED
};

/// Struct /Script/Chooser.ObjectColumn
/// Size: 0x0028 (40 bytes) (0x000008 - 0x000028) align 8 MaxSize: 0x0028
struct FObjectColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	TArray<FChooserObjectRowData>                      RowValues;                                                  // 0x0018   (0x0010)  
};

/// Struct /Script/Chooser.OutputBoolColumn
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FOutputBoolColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	bool                                               bFallbackValue;                                             // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0019   (0x0007)  MISSED
	TArray<bool>                                       RowValues;                                                  // 0x0020   (0x0010)  
};

/// Struct /Script/Chooser.ChooserOutputEnumRowData
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FChooserOutputEnumRowData
{ 
	char                                               Value;                                                      // 0x0000   (0x0001)  
};

/// Struct /Script/Chooser.OutputEnumColumn
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FOutputEnumColumn : FEnumColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	FChooserOutputEnumRowData                          FallbackValue;                                              // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0019   (0x0007)  MISSED
	TArray<FChooserOutputEnumRowData>                  RowValues;                                                  // 0x0020   (0x0010)  
};

/// Struct /Script/Chooser.OutputFloatColumn
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FOutputFloatColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	double                                             FallbackValue;                                              // 0x0018   (0x0008)  
	TArray<double>                                     RowValues;                                                  // 0x0020   (0x0010)  
};

/// Struct /Script/Chooser.ChooserOutputObjectRowData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FChooserOutputObjectRowData
{ 
	FInstancedStruct                                   Value;                                                      // 0x0000   (0x0010)  
};

/// Struct /Script/Chooser.OutputObjectColumn
/// Size: 0x0038 (56 bytes) (0x000008 - 0x000038) align 8 MaxSize: 0x0038
struct FOutputObjectColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	TArray<FChooserOutputObjectRowData>                RowValues;                                                  // 0x0018   (0x0010)  
	FChooserOutputObjectRowData                        FallbackValue;                                              // 0x0028   (0x0010)  
};

/// Struct /Script/Chooser.StructContextProperty
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FStructContextProperty : FChooserParameterStructBase
{ 
	FChooserStructPropertyBinding                      Binding;                                                    // 0x0008   (0x0028)  
};

/// Struct /Script/Chooser.OutputStructColumn
/// Size: 0x0038 (56 bytes) (0x000008 - 0x000038) align 8 MaxSize: 0x0038
struct FOutputStructColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	FInstancedStruct                                   FallbackValue;                                              // 0x0018   (0x0010)  
	TArray<FInstancedStruct>                           RowValues;                                                  // 0x0028   (0x0010)  
};

/// Struct /Script/Chooser.RandomizeContextProperty
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FRandomizeContextProperty : FChooserParameterRandomizeBase
{ 
	FChooserPropertyBinding                            Binding;                                                    // 0x0008   (0x0028)  
};

/// Struct /Script/Chooser.RandomizeColumn
/// Size: 0x0030 (48 bytes) (0x000008 - 0x000030) align 8 MaxSize: 0x0030
struct FRandomizeColumn : FChooserColumnBase
{ 
	FInstancedStruct                                   InputValue;                                                 // 0x0008   (0x0010)  
	float                                              RepeatProbabilityMultiplier;                                // 0x0018   (0x0004)  
	float                                              EqualCostThreshold;                                         // 0x001C   (0x0004)  
	TArray<float>                                      RowValues;                                                  // 0x0020   (0x0010)  
};

/// Struct /Script/Chooser.AnimCurveOverride
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FAnimCurveOverride
{ 
	FName                                              CurveName;                                                  // 0x0000   (0x0008)  
	float                                              CurveValue;                                                 // 0x0008   (0x0004)  
};

/// Struct /Script/Chooser.AnimCurveOverrideList
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FAnimCurveOverrideList
{ 
	TArray<FAnimCurveOverride>                         Values;                                                     // 0x0000   (0x0010)  
	uint32_t                                           Hash;                                                       // 0x0010   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0014   (0x0004)  MISSED
};

/// Struct /Script/Chooser.ChooserPlayerSettings
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FChooserPlayerSettings
{ 
	bool                                               bMirror;                                                    // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0001   (0x0003)  MISSED
	float                                              StartTime;                                                  // 0x0004   (0x0004)  
	bool                                               bForceLooping;                                              // 0x0008   (0x0001)  
	unsigned char                                      UnknownData01_6[0x3];                                       // 0x0009   (0x0003)  MISSED
	float                                              PlaybackRate;                                               // 0x000C   (0x0004)  
	FAnimCurveOverrideList                             CurveOverrides;                                             // 0x0010   (0x0018)  
	float                                              BlendTime;                                                  // 0x0028   (0x0004)  
	unsigned char                                      UnknownData02_6[0x4];                                       // 0x002C   (0x0004)  MISSED
	class UBlendProfile*                               BlendProfile;                                               // 0x0030   (0x0008)  
	EAlphaBlendOption                                  BlendOption;                                                // 0x0038   (0x0001)  
	bool                                               bUseInertialBlend;                                          // 0x0039   (0x0001)  
	unsigned char                                      UnknownData03_7[0x6];                                       // 0x003A   (0x0006)  MISSED
};

/// Struct /Script/Chooser.AnimNode_ChooserPlayer
/// Size: 0x0248 (584 bytes) (0x0000C0 - 0x000248) align 8 MaxSize: 0x0248
struct FAnimNode_ChooserPlayer : FAnimNode_BlendStack_Standalone
{ 
	unsigned char                                      UnknownData00_8[0x20];                                      // 0x00C0   (0x0020)  MISSED
	EChooserEvaluationFrequency                        EvaluationFrequency;                                        // 0x00E0   (0x0004)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x00E4   (0x0004)  MISSED
	FInstancedStruct                                   Chooser;                                                    // 0x00E8   (0x0010)  
	class UMirrorDataTable*                            MirrorDataTable;                                            // 0x00F8   (0x0008)  
	float                                              BlendSpaceX;                                                // 0x0100   (0x0004)  
	float                                              BlendSpaceY;                                                // 0x0104   (0x0004)  
	unsigned char                                      UnknownData02_6[0x8];                                       // 0x0108   (0x0008)  MISSED
	FChooserPlayerSettings                             DefaultSettings;                                            // 0x0110   (0x0040)  
	TArray<FInstancedStruct>                           ChooserContextDefinition;                                   // 0x0150   (0x0010)  
	bool                                               bStartFromMatchingPose;                                     // 0x0160   (0x0001)  
	unsigned char                                      UnknownData03_7[0xE7];                                      // 0x0161   (0x00E7)  MISSED
};

/// Struct /Script/Chooser.NestedChooser
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FNestedChooser : FObjectChooserBase
{ 
	class UChooserTable*                               Chooser;                                                    // 0x0008   (0x0008)  
};

/// Struct /Script/Chooser.EvaluateChooser
/// Size: 0x0010 (16 bytes) (0x000008 - 0x000010) align 8 MaxSize: 0x0010
struct FEvaluateChooser : FObjectChooserBase
{ 
	class UChooserTable*                               Chooser;                                                    // 0x0008   (0x0008)  
};

#pragma pack(pop)


static_assert(sizeof(UChooserParameterBool_ContextProperty) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UChooserColumnBool) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UChooserParameterEnum_ContextProperty) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(FChooserEnumRowData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(UChooserColumnEnum) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UFloatAutoPopulator) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UChooserParameterFloat_ContextProperty) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(FChooserFloatRangeRowData) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(UChooserColumnFloatRange) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UChooserParameterGameplayTag_ContextProperty) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UChooserColumnGameplayTag) == 0x0058); // 88 bytes (0x000028 - 0x000058)
static_assert(sizeof(UChooserColumn) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UChooserParameterBool) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UChooserParameterEnum) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UChooserParameterFloat) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UChooserParameterGameplayTag) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UHasContextClass) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UObjectChooser) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UObjectChooser_Asset) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UChooserTable) == 0x00A0); // 160 bytes (0x000028 - 0x0000A0)
static_assert(sizeof(UObjectChooser_EvaluateChooser) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(UChooserColumnMenuContext) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UChooserFunctionLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FChooserParameterBase) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FChooserParameterBoolBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FChooserPropertyBinding) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FBoolContextProperty) == 0x0040); // 64 bytes (0x000008 - 0x000040)
static_assert(sizeof(FChooserColumnBase) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FBoolColumn) == 0x0028); // 40 bytes (0x000008 - 0x000028)
static_assert(sizeof(FChooserEnumPropertyBinding) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FChooserObjectPropertyBinding) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FChooserStructPropertyBinding) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FContextObjectTypeBase) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FContextObjectTypeClass) == 0x0010); // 16 bytes (0x000004 - 0x000010)
static_assert(sizeof(FContextObjectTypeStruct) == 0x0010); // 16 bytes (0x000004 - 0x000010)
static_assert(sizeof(FChooserParameterEnumBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FEnumContextProperty) == 0x0040); // 64 bytes (0x000008 - 0x000040)
static_assert(sizeof(FEnumColumnBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FEnumColumn) == 0x0028); // 40 bytes (0x000008 - 0x000028)
static_assert(sizeof(FChooserFloatDistanceRowData) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FFloatDistanceColumn) == 0x0048); // 72 bytes (0x000008 - 0x000048)
static_assert(sizeof(FChooserParameterFloatBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FFloatContextProperty) == 0x0040); // 64 bytes (0x000008 - 0x000040)
static_assert(sizeof(FFloatRangeColumn) == 0x0040); // 64 bytes (0x000008 - 0x000040)
static_assert(sizeof(FChooserParameterGameplayTagBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FGameplayTagContextProperty) == 0x0040); // 64 bytes (0x000008 - 0x000040)
static_assert(sizeof(FGameplayTagColumn) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FChooserParameterObjectBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FChooserRandomizationContext) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FChooserParameterRandomizeBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FChooserParameterStructBase) == 0x0008); // 8 bytes (0x000008 - 0x000008)
static_assert(sizeof(FChooserEvaluationInputObject) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FChooserEvaluationContext) == 0x0078); // 120 bytes (0x000000 - 0x000078)
static_assert(sizeof(FObjectChooserBase) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FChooserMultiEnumRowData) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FMultiEnumColumn) == 0x0028); // 40 bytes (0x000008 - 0x000028)
static_assert(sizeof(FAssetChooser) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(sizeof(FSoftAssetChooser) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FClassChooser) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(sizeof(FChooserObjectClassRowData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FObjectClassColumn) == 0x0028); // 40 bytes (0x000008 - 0x000028)
static_assert(sizeof(FObjectContextProperty) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FChooserObjectRowData) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FObjectColumn) == 0x0028); // 40 bytes (0x000008 - 0x000028)
static_assert(sizeof(FOutputBoolColumn) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FChooserOutputEnumRowData) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FOutputEnumColumn) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FOutputFloatColumn) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FChooserOutputObjectRowData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FOutputObjectColumn) == 0x0038); // 56 bytes (0x000008 - 0x000038)
static_assert(sizeof(FStructContextProperty) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FOutputStructColumn) == 0x0038); // 56 bytes (0x000008 - 0x000038)
static_assert(sizeof(FRandomizeContextProperty) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FRandomizeColumn) == 0x0030); // 48 bytes (0x000008 - 0x000030)
static_assert(sizeof(FAnimCurveOverride) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FAnimCurveOverrideList) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FChooserPlayerSettings) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FAnimNode_ChooserPlayer) == 0x0248); // 584 bytes (0x0000C0 - 0x000248)
static_assert(sizeof(FNestedChooser) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(sizeof(FEvaluateChooser) == 0x0010); // 16 bytes (0x000008 - 0x000010)
static_assert(offsetof(UChooserParameterBool_ContextProperty, PropertyBindingChain) == 0x0030);
static_assert(offsetof(UChooserColumnBool, RowValues) == 0x0040);
static_assert(offsetof(UChooserParameterEnum_ContextProperty, PropertyBindingChain) == 0x0030);
static_assert(offsetof(FChooserEnumRowData, Comparison) == 0x0000);
static_assert(offsetof(UChooserColumnEnum, RowValues) == 0x0040);
static_assert(offsetof(UChooserParameterFloat_ContextProperty, PropertyBindingChain) == 0x0030);
static_assert(offsetof(UChooserColumnFloatRange, RowValues) == 0x0040);
static_assert(offsetof(UChooserParameterGameplayTag_ContextProperty, PropertyBindingChain) == 0x0030);
static_assert(offsetof(UChooserColumnGameplayTag, TagMatchType) == 0x0040);
static_assert(offsetof(UChooserColumnGameplayTag, RowValues) == 0x0048);
static_assert(offsetof(UObjectChooser_Asset, Asset) == 0x0030);
static_assert(offsetof(UChooserTable, RootChooser) == 0x0048);
static_assert(offsetof(UChooserTable, FallbackResult) == 0x0050);
static_assert(offsetof(UChooserTable, CookedResults) == 0x0060);
static_assert(offsetof(UChooserTable, ColumnsStructs) == 0x0070);
static_assert(offsetof(UChooserTable, ResultType) == 0x0080);
static_assert(offsetof(UChooserTable, OutputObjectType) == 0x0088);
static_assert(offsetof(UChooserTable, ContextData) == 0x0090);
static_assert(offsetof(UObjectChooser_EvaluateChooser, Chooser) == 0x0030);
static_assert(offsetof(FChooserPropertyBinding, PropertyBindingChain) == 0x0000);
static_assert(offsetof(FBoolContextProperty, PropertyBindingChain) == 0x0008);
static_assert(offsetof(FBoolContextProperty, Binding) == 0x0018);
static_assert(offsetof(FBoolColumn, InputValue) == 0x0008);
static_assert(offsetof(FBoolColumn, RowValuesWithAny) == 0x0018);
static_assert(offsetof(FContextObjectTypeBase, Direction) == 0x0000);
static_assert(offsetof(FContextObjectTypeClass, Class) == 0x0008);
static_assert(offsetof(FContextObjectTypeStruct, Struct) == 0x0008);
static_assert(offsetof(FEnumContextProperty, PropertyBindingChain) == 0x0008);
static_assert(offsetof(FEnumContextProperty, Binding) == 0x0018);
static_assert(offsetof(FEnumColumn, InputValue) == 0x0008);
static_assert(offsetof(FEnumColumn, RowValues) == 0x0018);
static_assert(offsetof(FFloatDistanceColumn, InputValue) == 0x0008);
static_assert(offsetof(FFloatDistanceColumn, RowValues) == 0x0038);
static_assert(offsetof(FFloatContextProperty, PropertyBindingChain) == 0x0008);
static_assert(offsetof(FFloatContextProperty, Binding) == 0x0018);
static_assert(offsetof(FFloatRangeColumn, InputValue) == 0x0008);
static_assert(offsetof(FFloatRangeColumn, RowValues) == 0x0030);
static_assert(offsetof(FGameplayTagContextProperty, PropertyBindingChain) == 0x0008);
static_assert(offsetof(FGameplayTagContextProperty, Binding) == 0x0018);
static_assert(offsetof(FGameplayTagColumn, InputValue) == 0x0008);
static_assert(offsetof(FGameplayTagColumn, TagMatchType) == 0x0018);
static_assert(offsetof(FGameplayTagColumn, TagMatchDirection) == 0x0019);
static_assert(offsetof(FGameplayTagColumn, RowValues) == 0x0020);
static_assert(offsetof(FMultiEnumColumn, InputValue) == 0x0008);
static_assert(offsetof(FMultiEnumColumn, RowValues) == 0x0018);
static_assert(offsetof(FAssetChooser, Asset) == 0x0008);
static_assert(offsetof(FSoftAssetChooser, Asset) == 0x0008);
static_assert(offsetof(FClassChooser, Class) == 0x0008);
static_assert(offsetof(FChooserObjectClassRowData, Comparison) == 0x0000);
static_assert(offsetof(FChooserObjectClassRowData, Value) == 0x0008);
static_assert(offsetof(FObjectClassColumn, InputValue) == 0x0008);
static_assert(offsetof(FObjectClassColumn, RowValues) == 0x0018);
static_assert(offsetof(FObjectContextProperty, Binding) == 0x0008);
static_assert(offsetof(FChooserObjectRowData, Comparison) == 0x0000);
static_assert(offsetof(FChooserObjectRowData, Value) == 0x0008);
static_assert(offsetof(FObjectColumn, InputValue) == 0x0008);
static_assert(offsetof(FObjectColumn, RowValues) == 0x0018);
static_assert(offsetof(FOutputBoolColumn, InputValue) == 0x0008);
static_assert(offsetof(FOutputBoolColumn, RowValues) == 0x0020);
static_assert(offsetof(FOutputEnumColumn, InputValue) == 0x0008);
static_assert(offsetof(FOutputEnumColumn, FallbackValue) == 0x0018);
static_assert(offsetof(FOutputEnumColumn, RowValues) == 0x0020);
static_assert(offsetof(FOutputFloatColumn, InputValue) == 0x0008);
static_assert(offsetof(FOutputFloatColumn, RowValues) == 0x0020);
static_assert(offsetof(FChooserOutputObjectRowData, Value) == 0x0000);
static_assert(offsetof(FOutputObjectColumn, InputValue) == 0x0008);
static_assert(offsetof(FOutputObjectColumn, RowValues) == 0x0018);
static_assert(offsetof(FOutputObjectColumn, FallbackValue) == 0x0028);
static_assert(offsetof(FStructContextProperty, Binding) == 0x0008);
static_assert(offsetof(FOutputStructColumn, InputValue) == 0x0008);
static_assert(offsetof(FOutputStructColumn, FallbackValue) == 0x0018);
static_assert(offsetof(FOutputStructColumn, RowValues) == 0x0028);
static_assert(offsetof(FRandomizeContextProperty, Binding) == 0x0008);
static_assert(offsetof(FRandomizeColumn, InputValue) == 0x0008);
static_assert(offsetof(FRandomizeColumn, RowValues) == 0x0020);
static_assert(offsetof(FAnimCurveOverride, CurveName) == 0x0000);
static_assert(offsetof(FAnimCurveOverrideList, Values) == 0x0000);
static_assert(offsetof(FChooserPlayerSettings, CurveOverrides) == 0x0010);
static_assert(offsetof(FChooserPlayerSettings, BlendProfile) == 0x0030);
static_assert(offsetof(FChooserPlayerSettings, BlendOption) == 0x0038);
static_assert(offsetof(FAnimNode_ChooserPlayer, EvaluationFrequency) == 0x00E0);
static_assert(offsetof(FAnimNode_ChooserPlayer, Chooser) == 0x00E8);
static_assert(offsetof(FAnimNode_ChooserPlayer, MirrorDataTable) == 0x00F8);
static_assert(offsetof(FAnimNode_ChooserPlayer, DefaultSettings) == 0x0110);
static_assert(offsetof(FAnimNode_ChooserPlayer, ChooserContextDefinition) == 0x0150);
static_assert(offsetof(FNestedChooser, Chooser) == 0x0008);
static_assert(offsetof(FEvaluateChooser, Chooser) == 0x0008);
