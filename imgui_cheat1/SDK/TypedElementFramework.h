
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: SlateCore

#pragma pack(push, 0x1)

/// Enum /Script/TypedElementFramework.FTypedElementAlertColumnType
/// Size: 0x01 (1 bytes)
enum class FTypedElementAlertColumnType : uint8_t
{
	FTypedElementAlertColumnType__Error                                              = 0,
	FTypedElementAlertColumnType__Warning                                            = 1
};

/// Enum /Script/TypedElementFramework.ESCCModification
/// Size: 0x04 (4 bytes)
enum class ESCCModification : uint32_t
{
	ESCCModification__Modified                                                       = 0,
	ESCCModification__Added                                                          = 1,
	ESCCModification__Removed                                                        = 2,
	ESCCModification__Conflicted                                                     = 3
};

/// Class /Script/TypedElementFramework.EditorDataStorageFactory
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UEditorDataStorageFactory : public UObject
{ 
public:
};

/// Class /Script/TypedElementFramework.Test_PingPongBetweenPhaseFactory
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UTest_PingPongBetweenPhaseFactory : public UEditorDataStorageFactory
{ 
public:
};

/// Class /Script/TypedElementFramework.TypedElementHandleLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UTypedElementHandleLibrary : public UObject
{ 
public:


	/// Functions
	// Function /Script/TypedElementFramework.TypedElementHandleLibrary.Release
	// void Release(FScriptTypedElementHandle& ElementHandle);                                                                  // [0x21603e0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementHandleLibrary.NotEqual
	// bool NotEqual(FScriptTypedElementHandle& LHS, FScriptTypedElementHandle& RHS);                                           // [0x2160140] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/TypedElementFramework.TypedElementHandleLibrary.IsSet
	// bool IsSet(FScriptTypedElementHandle& ElementHandle);                                                                    // [0x215fed0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/TypedElementFramework.TypedElementHandleLibrary.Equal
	// bool Equal(FScriptTypedElementHandle& LHS, FScriptTypedElementHandle& RHS);                                              // [0x215f0f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
};

/// Class /Script/TypedElementFramework.TypedElementListLibrary
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UTypedElementListLibrary : public UObject
{ 
public:


	/// Functions
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Shrink
	// void Shrink(FScriptTypedElementListProxy ElementList);                                                                   // [0x2160b30] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Reset
	// void Reset(FScriptTypedElementListProxy ElementList);                                                                    // [0x21608c0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Reserve
	// void Reserve(FScriptTypedElementListProxy ElementList, int32_t Size);                                                    // [0x21606b0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Remove
	// bool Remove(FScriptTypedElementListProxy ElementList, FScriptTypedElementHandle& ElementHandle);                         // [0x21604b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Num
	// int32_t Num(FScriptTypedElementListProxy ElementList);                                                                   // [0x2160280] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.IsValidIndex
	// bool IsValidIndex(FScriptTypedElementListProxy ElementList, int32_t Index);                                              // [0x215ffa0] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.HasElementsOfType
	// bool HasElementsOfType(FScriptTypedElementListProxy ElementList, FName ElementTypeName);                                 // [0x215fd10] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.HasElements
	// bool HasElements(FScriptTypedElementListProxy ElementList, class UClass* BaseInterfaceType);                             // [0x215fa70] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.GetElementInterface
	// class UObject* GetElementInterface(FScriptTypedElementListProxy ElementList, FScriptTypedElementHandle& ElementHandle, class UClass* BaseInterfaceType); // [0x215f610] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.GetElementHandles
	// TArray<FScriptTypedElementHandle> GetElementHandles(FScriptTypedElementListProxy ElementList, class UClass* BaseInterfaceType); // [0x215f470] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.GetElementHandleAt
	// FScriptTypedElementHandle GetElementHandleAt(FScriptTypedElementListProxy ElementList, int32_t Index);                   // [0x215f320] Final|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Empty
	// void Empty(FScriptTypedElementListProxy ElementList, int32_t Slack);                                                     // [0x215efd0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.CreateScriptElementList
	// FScriptTypedElementListProxy CreateScriptElementList(class UTypedElementRegistry* Registry);                             // [0x215ee80] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.CountElementsOfType
	// int32_t CountElementsOfType(FScriptTypedElementListProxy ElementList, FName ElementTypeName);                            // [0x215ecc0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.CountElements
	// int32_t CountElements(FScriptTypedElementListProxy ElementList, class UClass* BaseInterfaceType);                        // [0x215ea50] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Contains
	// bool Contains(FScriptTypedElementListProxy ElementList, FScriptTypedElementHandle& ElementHandle);                       // [0x215e8f0] Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Clone
	// FScriptTypedElementListProxy Clone(FScriptTypedElementListProxy ElementList);                                            // [0x215e7c0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.AppendList
	// void AppendList(FScriptTypedElementListProxy ElementList, FScriptTypedElementListProxy OtherElementList);                // [0x215e520] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Append
	// void Append(FScriptTypedElementListProxy ElementList, TArray<FScriptTypedElementHandle>& ElementHandles);                // [0x215e340] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/TypedElementFramework.TypedElementListLibrary.Add
	// bool Add(FScriptTypedElementListProxy ElementList, FScriptTypedElementHandle& ElementHandle);                            // [0x215e140] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/TypedElementFramework.TypedElementCounterInterface
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UTypedElementCounterInterface : public UInterface
{ 
public:
};

/// Class /Script/TypedElementFramework.TypedElementRegistry
/// Size: 0x0948 (2376 bytes) (0x000028 - 0x000948) align 8 MaxSize: 0x0948
class UTypedElementRegistry : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x920];                                     // 0x0028   (0x0920)  MISSED


	/// Functions
	// Function /Script/TypedElementFramework.TypedElementRegistry.GetInstance
	// class UTypedElementRegistry* GetInstance();                                                                              // [0x215f970] Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure 
	// Function /Script/TypedElementFramework.TypedElementRegistry.GetElementInterface
	// class UObject* GetElementInterface(FScriptTypedElementHandle& InElementHandle, class UClass* InBaseInterfaceType);       // [0x215f830] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/TypedElementFramework.TestTypedElementInterfaceA
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UTestTypedElementInterfaceA : public UInterface
{ 
public:


	/// Functions
	// Function /Script/TypedElementFramework.TestTypedElementInterfaceA.SetDisplayName
	// bool SetDisplayName(FScriptTypedElementHandle& InElementHandle, FText InNewName, bool bNotify);                          // [0x21609a0] Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/TypedElementFramework.TestTypedElementInterfaceA.GetDisplayName
	// FText GetDisplayName(FScriptTypedElementHandle& InElementHandle);                                                        // [0x215f230] Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/TypedElementFramework.TestTypedElementInterfaceB
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UTestTypedElementInterfaceB : public UInterface
{ 
public:


	/// Functions
	// Function /Script/TypedElementFramework.TestTypedElementInterfaceB.MarkAsTested
	// bool MarkAsTested(FScriptTypedElementHandle& InElementHandle);                                                           // [0x215f9a0] Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/TypedElementFramework.TestTypedElementInterfaceC
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UTestTypedElementInterfaceC : public UInterface
{ 
public:


	/// Functions
	// Function /Script/TypedElementFramework.TestTypedElementInterfaceC.GetIsTested
	// bool GetIsTested(FScriptTypedElementHandle& InElementHandle);                                                            // [0x215f9a0] Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/TypedElementFramework.TestTypedElementInterfaceA_ImplTyped
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UTestTypedElementInterfaceA_ImplTyped : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/TypedElementFramework.TestTypedElementInterfaceA_ImplUntyped
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
class UTestTypedElementInterfaceA_ImplUntyped : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0028   (0x0008)  MISSED
};

/// Class /Script/TypedElementFramework.TestTypedElementInterfaceBAndC_Typed
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
class UTestTypedElementInterfaceBAndC_Typed : public UObject
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0028   (0x0010)  MISSED
};

/// Struct /Script/TypedElementFramework.ScriptTypedElementHandle
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FScriptTypedElementHandle
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.EditorDataStorageColumn
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0000
struct FEditorDataStorageColumn
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementAlertColumn
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FTypedElementAlertColumn : FEditorDataStorageColumn
{ 
	FText                                              Message;                                                    // 0x0000   (0x0018)  
	FTypedElementAlertColumnType                       AlertType;                                                  // 0x0018   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0019   (0x0007)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementChildAlertColumn
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTypedElementChildAlertColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementAlertActionColumn
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 16 MaxSize: 0x0040
struct FTypedElementAlertActionColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x40];                                      // 0x0000   (0x0040)  MISSED
};

/// Struct /Script/TypedElementFramework.EditorDataStorageTag
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FEditorDataStorageTag
{ 
	unsigned char                                      UnknownData00_2[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementUObjectColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTypedElementUObjectColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementUObjectIdColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTypedElementUObjectIdColumn : FEditorDataStorageColumn
{ 
	uint32_t                                           ID;                                                         // 0x0000   (0x0004)  
	int32_t                                            SerialNumber;                                               // 0x0004   (0x0004)  
};

/// Struct /Script/TypedElementFramework.TypedElementExternalObjectColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTypedElementExternalObjectColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementClassDefaultObjectTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementClassDefaultObjectTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementActorTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementActorTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementWorldColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTypedElementWorldColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementPropertyBagPlaceholderTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementPropertyBagPlaceholderTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementLoosePropertyTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementLoosePropertyTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementPropertyBagPlaceholderTypeInfoColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTypedElementPropertyBagPlaceholderTypeInfoColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.Test_PingPongPrePhys
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTest_PingPongPrePhys : FEditorDataStorageColumn
{ 
	uint64_t                                           Value;                                                      // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.Test_PingPongDurPhys
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTest_PingPongDurPhys : FEditorDataStorageColumn
{ 
	uint64_t                                           Value;                                                      // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.Test_PingPongPostPhys
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTest_PingPongPostPhys : FEditorDataStorageColumn
{ 
	uint64_t                                           Value;                                                      // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.TypedElementWidgetConstructor
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FTypedElementWidgetConstructor
{ 
	unsigned char                                      UnknownData00_2[0x28];                                      // 0x0000   (0x0028)  MISSED
};

/// Struct /Script/TypedElementFramework.SimpleWidgetConstructor
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FSimpleWidgetConstructor : FTypedElementWidgetConstructor
{ 
};

/// Struct /Script/TypedElementFramework.FolderTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FFolderTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TedsRowHandle
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTedsRowHandle
{ 
	uint64_t                                           RowHandle;                                                  // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.TableRowParentColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTableRowParentColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.UnresolvedTableRowParentColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FUnresolvedTableRowParentColumn : FEditorDataStorageColumn
{ 
	uint64_t                                           ParentIdHash;                                               // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.TypedElementIconOverrideColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTypedElementIconOverrideColumn : FEditorDataStorageColumn
{ 
	FName                                              IconName;                                                   // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.TypedElementLabelColumn
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTypedElementLabelColumn : FEditorDataStorageColumn
{ 
	FString                                            Label;                                                      // 0x0000   (0x0010)  
};

/// Struct /Script/TypedElementFramework.TypedElementLabelHashColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTypedElementLabelHashColumn : FEditorDataStorageColumn
{ 
	uint64_t                                           LabelHash;                                                  // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.ScriptTypedElementListProxy
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FScriptTypedElementListProxy
{ 
	unsigned char                                      UnknownData00_2[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementSyncBackToWorldTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementSyncBackToWorldTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementSyncFromWorldTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementSyncFromWorldTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementSyncFromWorldInteractiveTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementSyncFromWorldInteractiveTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementRowReferenceColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTypedElementRowReferenceColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.NameColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FNameColumn : FEditorDataStorageColumn
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.ObjectOverrideColumn
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FObjectOverrideColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementPackageUnresolvedReference
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FTypedElementPackageUnresolvedReference : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x18];                                      // 0x0000   (0x0018)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementPackageReference
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTypedElementPackageReference : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementPackageUpdatedTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementPackageUpdatedTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementPackagePathColumn
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTypedElementPackagePathColumn : FEditorDataStorageColumn
{ 
	FString                                            Path;                                                       // 0x0000   (0x0010)  
};

/// Struct /Script/TypedElementFramework.TypedElementPackageLoadedPathColumn
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FTypedElementPackageLoadedPathColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0xC];                                       // 0x0000   (0x000C)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementPivotOffset
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FTypedElementPivotOffset : FEditorDataStorageColumn
{ 
	FVector                                            Offset;                                                     // 0x0000   (0x0018)  
};

/// Struct /Script/TypedElementFramework.SCCInChangelistTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FSCCInChangelistTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.SCCStagedTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FSCCStagedTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.SCCLockedTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FSCCLockedTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.SCCExternallyEditedTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FSCCExternallyEditedTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.SCCNotCurrentTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FSCCNotCurrentTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.SCCStatusColumn
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FSCCStatusColumn : FEditorDataStorageColumn
{ 
	ESCCModification                                   Modification;                                               // 0x0000   (0x0004)  
};

/// Struct /Script/TypedElementFramework.SCCRevisionId
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FSCCRevisionId
{ 
	uint32_t                                           ID[5];                                                      // 0x0000   (0x0014)  
};

/// Struct /Script/TypedElementFramework.SCCRevisionIdColumn
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FSCCRevisionIdColumn : FEditorDataStorageColumn
{ 
	FSCCRevisionId                                     RevisionId;                                                 // 0x0000   (0x0014)  
};

/// Struct /Script/TypedElementFramework.SCCExternalRevisionIdColumn
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FSCCExternalRevisionIdColumn : FEditorDataStorageColumn
{ 
	FSCCRevisionId                                     RevisionId;                                                 // 0x0000   (0x0014)  
};

/// Struct /Script/TypedElementFramework.SCCUserInfo
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FSCCUserInfo
{ 
	FString                                            Name;                                                       // 0x0000   (0x0010)  
};

/// Struct /Script/TypedElementFramework.SCCExternallyLockedColumn
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FSCCExternallyLockedColumn : FEditorDataStorageColumn
{ 
	FSCCUserInfo                                       LockedBy;                                                   // 0x0000   (0x0010)  
};

/// Struct /Script/TypedElementFramework.TypedElementSelectionColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTypedElementSelectionColumn : FEditorDataStorageColumn
{ 
	FName                                              SelectionSet;                                               // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.TypedElementSlateWidgetReferenceColumn
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FTypedElementSlateWidgetReferenceColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0000   (0x0030)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementSlateWidgetReferenceDeletesRowTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementSlateWidgetReferenceDeletesRowTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.DisplayNameColumn
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FDisplayNameColumn : FEditorDataStorageColumn
{ 
	FText                                              DisplayName;                                                // 0x0000   (0x0018)  
};

/// Struct /Script/TypedElementFramework.DescriptionColumn
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FDescriptionColumn : FEditorDataStorageColumn
{ 
	FText                                              Description;                                                // 0x0000   (0x0018)  
};

/// Struct /Script/TypedElementFramework.SlateColorColumn
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FSlateColorColumn : FEditorDataStorageColumn
{ 
	FSlateColor                                        Color;                                                      // 0x0000   (0x0014)  
};

/// Struct /Script/TypedElementFramework.TestColumnA
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTestColumnA : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TestColumnB
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTestColumnB : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TestColumnC
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTestColumnC : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TestColumnD
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTestColumnD : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TestColumnE
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTestColumnE : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TestColumnF
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTestColumnF : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TestColumnG
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTestColumnG : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/TypedElementFramework.TestColumnInt
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FTestColumnInt : FEditorDataStorageColumn
{ 
	int32_t                                            TestInt;                                                    // 0x0000   (0x0004)  
};

/// Struct /Script/TypedElementFramework.TestColumnString
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTestColumnString : FEditorDataStorageColumn
{ 
	FString                                            TestString;                                                 // 0x0000   (0x0010)  
};

/// Struct /Script/TypedElementFramework.TestTagColumnA
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTestTagColumnA : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TestTagColumnB
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTestTagColumnB : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TestTagColumnC
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTestTagColumnC : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TestTagColumnD
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTestTagColumnD : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TEDSProcessorTestsReferenceColumn
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FTEDSProcessorTestsReferenceColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/TypedElementFramework.TEDSProcessorTests_PrimaryTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTEDSProcessorTests_PrimaryTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TEDSProcessorTests_SecondaryTag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTEDSProcessorTests_SecondaryTag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TEDSProcessorTests_Linked
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FTEDSProcessorTests_Linked : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementLocalTransformColumn
/// Size: 0x0060 (96 bytes) (0x000000 - 0x000060) align 16 MaxSize: 0x0060
struct FTypedElementLocalTransformColumn : FEditorDataStorageColumn
{ 
	FTransform                                         Transform;                                                  // 0x0000   (0x0060)  
};

/// Struct /Script/TypedElementFramework.TypedElementClassTypeInfoColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTypedElementClassTypeInfoColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.TypedElementScriptStructTypeInfoColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FTypedElementScriptStructTypeInfoColumn : FEditorDataStorageColumn
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/TypedElementFramework.HideRowFromUITag
/// Size: 0x0001 (1 bytes) (0x000001 - 0x000001) align 1 MaxSize: 0x0001
struct FHideRowFromUITag : FEditorDataStorageTag
{ 
};

/// Struct /Script/TypedElementFramework.TypedElementU32IntValueCacheColumn
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FTypedElementU32IntValueCacheColumn : FEditorDataStorageColumn
{ 
	uint32_t                                           Value;                                                      // 0x0000   (0x0004)  
};

/// Struct /Script/TypedElementFramework.TypedElementI32IntValueCacheColumn
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FTypedElementI32IntValueCacheColumn : FEditorDataStorageColumn
{ 
	int32_t                                            Value;                                                      // 0x0000   (0x0004)  
};

/// Struct /Script/TypedElementFramework.TypedElementU64IntValueCacheColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTypedElementU64IntValueCacheColumn : FEditorDataStorageColumn
{ 
	uint64_t                                           Value;                                                      // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.TypedElementI64IntValueCacheColumn
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FTypedElementI64IntValueCacheColumn : FEditorDataStorageColumn
{ 
	int64_t                                            Value;                                                      // 0x0000   (0x0008)  
};

/// Struct /Script/TypedElementFramework.TypedElementFloatValueCacheColumn
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FTypedElementFloatValueCacheColumn : FEditorDataStorageColumn
{ 
	float                                              Value;                                                      // 0x0000   (0x0004)  
};

/// Struct /Script/TypedElementFramework.TypedElementViewportOutlineColorColumn
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FTypedElementViewportOutlineColorColumn : FEditorDataStorageColumn
{ 
	char                                               SelectionOutlineColorIndex;                                 // 0x0000   (0x0001)  
};

/// Struct /Script/TypedElementFramework.TypedElementViewportOverlayColorColumn
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FTypedElementViewportOverlayColorColumn : FEditorDataStorageColumn
{ 
	FColor                                             OverlayColor;                                               // 0x0000   (0x0004)  
};

#pragma pack(pop)


static_assert(sizeof(UEditorDataStorageFactory) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UTest_PingPongBetweenPhaseFactory) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UTypedElementHandleLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UTypedElementListLibrary) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UTypedElementCounterInterface) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UTypedElementRegistry) == 0x0948); // 2376 bytes (0x000028 - 0x000948)
static_assert(sizeof(UTestTypedElementInterfaceA) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UTestTypedElementInterfaceB) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UTestTypedElementInterfaceC) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UTestTypedElementInterfaceA_ImplTyped) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UTestTypedElementInterfaceA_ImplUntyped) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(UTestTypedElementInterfaceBAndC_Typed) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FScriptTypedElementHandle) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FEditorDataStorageColumn) == 0x0001); // 0 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTypedElementAlertColumn) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FTypedElementChildAlertColumn) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTypedElementAlertActionColumn) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FEditorDataStorageTag) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTypedElementUObjectColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementUObjectIdColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementExternalObjectColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementClassDefaultObjectTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementActorTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementWorldColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementPropertyBagPlaceholderTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementLoosePropertyTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementPropertyBagPlaceholderTypeInfoColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTest_PingPongPrePhys) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTest_PingPongDurPhys) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTest_PingPongPostPhys) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementWidgetConstructor) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FSimpleWidgetConstructor) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FFolderTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTedsRowHandle) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTableRowParentColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FUnresolvedTableRowParentColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementIconOverrideColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementLabelColumn) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTypedElementLabelHashColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FScriptTypedElementListProxy) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTypedElementSyncBackToWorldTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementSyncFromWorldTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementSyncFromWorldInteractiveTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementRowReferenceColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FNameColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FObjectOverrideColumn) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTypedElementPackageUnresolvedReference) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FTypedElementPackageReference) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementPackageUpdatedTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementPackagePathColumn) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTypedElementPackageLoadedPathColumn) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FTypedElementPivotOffset) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FSCCInChangelistTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FSCCStagedTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FSCCLockedTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FSCCExternallyEditedTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FSCCNotCurrentTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FSCCStatusColumn) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FSCCRevisionId) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FSCCRevisionIdColumn) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FSCCExternalRevisionIdColumn) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FSCCUserInfo) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FSCCExternallyLockedColumn) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTypedElementSelectionColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementSlateWidgetReferenceColumn) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FTypedElementSlateWidgetReferenceDeletesRowTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FDisplayNameColumn) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FDescriptionColumn) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FSlateColorColumn) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FTestColumnA) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTestColumnB) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTestColumnC) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTestColumnD) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTestColumnE) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTestColumnF) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTestColumnG) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTestColumnInt) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FTestColumnString) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTestTagColumnA) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTestTagColumnB) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTestTagColumnC) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTestTagColumnD) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTEDSProcessorTestsReferenceColumn) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FTEDSProcessorTests_PrimaryTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTEDSProcessorTests_SecondaryTag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTEDSProcessorTests_Linked) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementLocalTransformColumn) == 0x0060); // 96 bytes (0x000000 - 0x000060)
static_assert(sizeof(FTypedElementClassTypeInfoColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementScriptStructTypeInfoColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FHideRowFromUITag) == 0x0001); // 1 bytes (0x000001 - 0x000001)
static_assert(sizeof(FTypedElementU32IntValueCacheColumn) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FTypedElementI32IntValueCacheColumn) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FTypedElementU64IntValueCacheColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementI64IntValueCacheColumn) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FTypedElementFloatValueCacheColumn) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FTypedElementViewportOutlineColorColumn) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FTypedElementViewportOverlayColorColumn) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(offsetof(FTypedElementAlertColumn, Message) == 0x0000);
static_assert(offsetof(FTypedElementAlertColumn, AlertType) == 0x0018);
static_assert(offsetof(FTypedElementIconOverrideColumn, IconName) == 0x0000);
static_assert(offsetof(FTypedElementLabelColumn, Label) == 0x0000);
static_assert(offsetof(FNameColumn, Name) == 0x0000);
static_assert(offsetof(FTypedElementPackagePathColumn, Path) == 0x0000);
static_assert(offsetof(FTypedElementPivotOffset, Offset) == 0x0000);
static_assert(offsetof(FSCCStatusColumn, Modification) == 0x0000);
static_assert(offsetof(FSCCRevisionIdColumn, RevisionId) == 0x0000);
static_assert(offsetof(FSCCExternalRevisionIdColumn, RevisionId) == 0x0000);
static_assert(offsetof(FSCCUserInfo, Name) == 0x0000);
static_assert(offsetof(FSCCExternallyLockedColumn, LockedBy) == 0x0000);
static_assert(offsetof(FTypedElementSelectionColumn, SelectionSet) == 0x0000);
static_assert(offsetof(FDisplayNameColumn, DisplayName) == 0x0000);
static_assert(offsetof(FDescriptionColumn, Description) == 0x0000);
static_assert(offsetof(FSlateColorColumn, Color) == 0x0000);
static_assert(offsetof(FTestColumnString, TestString) == 0x0000);
static_assert(offsetof(FTypedElementLocalTransformColumn, Transform) == 0x0000);
static_assert(offsetof(FTypedElementViewportOverlayColorColumn, OverlayColor) == 0x0000);
