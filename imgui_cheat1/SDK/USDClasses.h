
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: Engine

#pragma pack(push, 0x1)

/// Enum /Script/USDClasses.EUsdDrawMode
/// Size: 0x04 (4 bytes)
enum class EUsdDrawMode : uint32_t
{
	EUsdDrawMode__Origin                                                             = 0,
	EUsdDrawMode__Bounds                                                             = 1,
	EUsdDrawMode__Cards                                                              = 2,
	EUsdDrawMode__Default                                                            = 3,
	EUsdDrawMode__Inherited                                                          = 4
};

/// Enum /Script/USDClasses.EUsdModelCardGeometry
/// Size: 0x04 (4 bytes)
enum class EUsdModelCardGeometry : uint32_t
{
	EUsdModelCardGeometry__Cross                                                     = 0,
	EUsdModelCardGeometry__Box                                                       = 1,
	EUsdModelCardGeometry__FromTexture                                               = 2
};

/// Enum /Script/USDClasses.EUsdModelCardFace
/// Size: 0x01 (1 bytes)
enum class EUsdModelCardFace : uint8_t
{
	EUsdModelCardFace__None                                                          = 0,
	EUsdModelCardFace__XPos                                                          = 1,
	EUsdModelCardFace__YPos                                                          = 2,
	EUsdModelCardFace__ZPos                                                          = 4,
	EUsdModelCardFace__XNeg                                                          = 8,
	EUsdModelCardFace__YNeg                                                          = 16,
	EUsdModelCardFace__ZNeg                                                          = 32
};

/// Enum /Script/USDClasses.EUsdDuplicateType
/// Size: 0x01 (1 bytes)
enum class EUsdDuplicateType : uint8_t
{
	EUsdDuplicateType__FlattenComposedPrim                                           = 0,
	EUsdDuplicateType__SingleLayerSpecs                                              = 1,
	EUsdDuplicateType__AllLocalLayerSpecs                                            = 2
};

/// Enum /Script/USDClasses.EUsdSaveDialogBehavior
/// Size: 0x01 (1 bytes)
enum class EUsdSaveDialogBehavior : uint8_t
{
	EUsdSaveDialogBehavior__NeverSave                                                = 0,
	EUsdSaveDialogBehavior__AlwaysSave                                               = 1,
	EUsdSaveDialogBehavior__ShowPrompt                                               = 2
};

/// Enum /Script/USDClasses.EUsdEditInInstanceBehavior
/// Size: 0x01 (1 bytes)
enum class EUsdEditInInstanceBehavior : uint8_t
{
	EUsdEditInInstanceBehavior__Ignore                                               = 0,
	EUsdEditInInstanceBehavior__RemoveInstanceable                                   = 1,
	EUsdEditInInstanceBehavior__ShowPrompt                                           = 2
};

/// Enum /Script/USDClasses.EUsdUpAxis
/// Size: 0x01 (1 bytes)
enum class EUsdUpAxis : uint8_t
{
	EUsdUpAxis__YAxis                                                                = 0,
	EUsdUpAxis__ZAxis                                                                = 1
};

/// Class /Script/USDClasses.UsdAssetCache
/// Size: 0x01E8 (488 bytes) (0x000028 - 0x0001E8) align 8 MaxSize: 0x01E8
class UUsdAssetCache : public UObject
{ 
public:
	TMap<FString, class UObject*>                      TransientStorage;                                           // 0x0028   (0x0050)  
	TMap<FString, class UObject*>                      PersistentStorage;                                          // 0x0078   (0x0050)  
	bool                                               bAllowPersistentStorage;                                    // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x00C9   (0x0007)  MISSED
	SDK_UNDEFINED(80,772) /* TSet<TWeakObjectPtr<UObject*>> */ __um(OwnedAssets);                                  // 0x00D0   (0x0050)  
	SDK_UNDEFINED(80,773) /* TMap<FString, TWeakObjectPtr<UObject*>> */ __um(PrimPathToAssets);                    // 0x0120   (0x0050)  
	unsigned char                                      UnknownData01_7[0x78];                                      // 0x0170   (0x0078)  MISSED
};

/// Class /Script/USDClasses.UsdAssetCache2
/// Size: 0x01A0 (416 bytes) (0x000028 - 0x0001A0) align 8 MaxSize: 0x01A0
class UUsdAssetCache2 : public UObject
{ 
public:
	double                                             UnreferencedAssetStorageSizeMB;                             // 0x0028   (0x0008)  
	double                                             PersistentAssetStorageSizeMB;                               // 0x0030   (0x0008)  
	TMap<FString, class UObject*>                      AssetStorage;                                               // 0x0038   (0x0050)  
	unsigned char                                      UnknownData00_7[0x118];                                     // 0x0088   (0x0118)  MISSED


	/// Functions
	// Function /Script/USDClasses.UsdAssetCache2.TouchAsset
	// bool TouchAsset(class UObject* Asset, class UObject* Referencer);                                                        // [0x677c010] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.Reset
	// void Reset();                                                                                                            // [0x677afc0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.RemoveAssetReference
	// bool RemoveAssetReference(class UObject* Asset, class UObject* Referencer);                                              // [0x677a5d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.RemoveAsset
	// class UObject* RemoveAsset(FString Hash);                                                                                // [0x677a520] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.RemoveAllAssetReferences
	// bool RemoveAllAssetReferences(class UObject* Referencer);                                                                // [0x6779c20] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.RefreshStorage
	// void RefreshStorage();                                                                                                   // [0x6779b50] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.IsAssetOwnedByCache
	// bool IsAssetOwnedByCache(FString AssetPath);                                                                             // [0x6779660] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache2.GetNumAssets
	// int32_t GetNumAssets();                                                                                                  // [0x6779150] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache2.GetHashForAsset
	// FString GetHashForAsset(class UObject* Asset);                                                                           // [0x6778c80] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache2.GetCachedAsset
	// class UObject* GetCachedAsset(FString Hash);                                                                             // [0x6778950] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.GetAllLoadedAssets
	// TArray<UObject*> GetAllLoadedAssets();                                                                                   // [0x6778700] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache2.GetAllCachedAssetPaths
	// TArray<FString> GetAllCachedAssetPaths();                                                                                // [0x6778570] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache2.GetAllAssetHashes
	// TArray<FString> GetAllAssetHashes();                                                                                     // [0x6778410] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache2.CanRemoveAsset
	// bool CanRemoveAsset(FString Hash);                                                                                       // [0x67782b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.CacheAsset
	// void CacheAsset(FString Hash, class UObject* Asset, class UObject* Referencer);                                          // [0x6777d00] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache2.AddAssetReference
	// bool AddAssetReference(class UObject* Asset, class UObject* Referencer);                                                 // [0x6777450] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/USDClasses.UsdAssetCache3
/// Size: 0x0290 (656 bytes) (0x000028 - 0x000290) align 8 MaxSize: 0x0290
class UUsdAssetCache3 : public UObject
{ 
public:
	FDirectoryPath                                     AssetDirectory;                                             // 0x0028   (0x0010)  
	bool                                               bOnlyHandleAssetsWithinAssetDirectory;                      // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0039   (0x0007)  MISSED
	TMap<FString, FSoftObjectPath>                     HashToAssetPaths;                                           // 0x0040   (0x0050)  
	bool                                               bCleanUpUnreferencedAssets;                                 // 0x0090   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0091   (0x0007)  MISSED
	TMap<FSoftObjectPath, FString>                     AssetPathToHashes;                                          // 0x0098   (0x0050)  
	TMap<FString, class UObject*>                      TransientObjectStorage;                                     // 0x00E8   (0x0050)  
	unsigned char                                      UnknownData02_7[0x158];                                     // 0x0138   (0x0158)  MISSED


	/// Functions
	// Function /Script/USDClasses.UsdAssetCache3.StopTrackingAsset
	// FSoftObjectPath StopTrackingAsset(FString Hash);                                                                         // [0x677bc00] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.SetAssetDeletable
	// void SetAssetDeletable(class UObject* Asset, bool bIsDeletable);                                                         // [0x677b0a0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.RescanAssetDirectory
	// void RescanAssetDirectory();                                                                                             // [0x677afa0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.RemoveAssetReferencer
	// bool RemoveAssetReferencer(class UObject* Asset, class UObject* Referencer);                                             // [0x677aa90] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.RemoveAllReferencersForAsset
	// bool RemoveAllReferencersForAsset(class UObject* Asset);                                                                 // [0x677a1f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.RemoveAllReferencerAssets
	// bool RemoveAllReferencerAssets(class UObject* Referencer);                                                               // [0x6779ea0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.RemoveAllAssetReferencers
	// bool RemoveAllAssetReferencers();                                                                                        // [0x6779b70] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.LoadAndGetAllTrackedAssets
	// TMap<FString, UObject*> LoadAndGetAllTrackedAssets();                                                                    // [0x6779a60] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache3.IsAssetTrackedByCache
	// bool IsAssetTrackedByCache(FSoftObjectPath& AssetPath);                                                                  // [0x67799a0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache3.IsAssetDeletable
	// bool IsAssetDeletable(class UObject* Asset);                                                                             // [0x67795c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache3.GetOrCreateCachedAsset
	// class UObject* GetOrCreateCachedAsset(FString Hash, class UClass* Class, FString DesiredName, int32_t DesiredFlags, bool& bOutCreatedAsset, class UObject* Referencer); // [0x67791f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.GetNumAssets
	// int32_t GetNumAssets();                                                                                                  // [0x6779180] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache3.GetHashForAsset
	// FString GetHashForAsset(FSoftObjectPath& AssetPath);                                                                     // [0x6779050] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache3.GetCachedAssetPath
	// FSoftObjectPath GetCachedAssetPath(FString Hash);                                                                        // [0x6778b80] Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache3.GetCachedAsset
	// class UObject* GetCachedAsset(FString Hash);                                                                             // [0x6778a00] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache3.GetAllTrackedAssets
	// TMap<FString, FSoftObjectPath> GetAllTrackedAssets();                                                                    // [0x6778780] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/USDClasses.UsdAssetCache3.DeleteUnreferencedAssetsWithConfirmation
	// void DeleteUnreferencedAssetsWithConfirmation();                                                                         // [0x67783f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.DeleteUnreferencedAssets
	// void DeleteUnreferencedAssets(bool bShowConfirmation);                                                                   // [0x6778360] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.CacheAsset
	// void CacheAsset(FString Hash, FSoftObjectPath& AssetPath, class UObject* Referencer);                                    // [0x6777e30] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/USDClasses.UsdAssetCache3.AddAssetReferencer
	// bool AddAssetReferencer(class UObject* Asset, class UObject* Referencer);                                                // [0x6777860] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/USDClasses.UsdAssetImportData
/// Size: 0x0040 (64 bytes) (0x000028 - 0x000040) align 8 MaxSize: 0x0040
class UUsdAssetImportData : public UAssetImportData
{ 
public:
	FString                                            PrimPath;                                                   // 0x0028   (0x0010)  
	class UObject*                                     ImportOptions;                                              // 0x0038   (0x0008)  
};

/// Class /Script/USDClasses.UsdAnimSequenceAssetImportData
/// Size: 0x0048 (72 bytes) (0x000040 - 0x000048) align 8 MaxSize: 0x0048
class UUsdAnimSequenceAssetImportData : public UUsdAssetImportData
{ 
public:
	float                                              LayerStartOffsetSeconds;                                    // 0x0040   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x0044   (0x0004)  MISSED
};

/// Struct /Script/USDClasses.UsdPrimPathList
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FUsdPrimPathList
{ 
	TArray<FString>                                    PrimPaths;                                                  // 0x0000   (0x0010)  
};

/// Class /Script/USDClasses.UsdMeshAssetImportData
/// Size: 0x0090 (144 bytes) (0x000040 - 0x000090) align 8 MaxSize: 0x0090
class UUsdMeshAssetImportData : public UUsdAssetImportData
{ 
public:
	TMap<int32_t, FUsdPrimPathList>                    MaterialSlotToPrimPaths;                                    // 0x0040   (0x0050)  
};

/// Struct /Script/USDClasses.UsdMetadataValue
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FUsdMetadataValue
{ 
	FString                                            TypeName;                                                   // 0x0000   (0x0010)  
	FString                                            StringifiedValue;                                           // 0x0010   (0x0010)  
};

/// Struct /Script/USDClasses.UsdPrimMetadata
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FUsdPrimMetadata
{ 
	TMap<FString, FUsdMetadataValue>                   MetaData;                                                   // 0x0000   (0x0050)  
};

/// Struct /Script/USDClasses.UsdCombinedPrimMetadata
/// Size: 0x0050 (80 bytes) (0x000000 - 0x000050) align 8 MaxSize: 0x0050
struct FUsdCombinedPrimMetadata
{ 
	TMap<FString, FUsdPrimMetadata>                    PrimPathToMetadata;                                         // 0x0000   (0x0050)  
};

/// Class /Script/USDClasses.UsdAssetUserData
/// Size: 0x0098 (152 bytes) (0x000028 - 0x000098) align 8 MaxSize: 0x0098
class UUsdAssetUserData : public UAssetUserData
{ 
public:
	TArray<FString>                                    PrimPaths;                                                  // 0x0028   (0x0010)  
	TMap<FString, FUsdCombinedPrimMetadata>            StageIdentifierToMetadata;                                  // 0x0038   (0x0050)  
	FString                                            OriginalHash;                                               // 0x0088   (0x0010)  
};

/// Class /Script/USDClasses.UsdAnimSequenceAssetUserData
/// Size: 0x00A0 (160 bytes) (0x000098 - 0x0000A0) align 8 MaxSize: 0x00A0
class UUsdAnimSequenceAssetUserData : public UUsdAssetUserData
{ 
public:
	float                                              LayerStartOffsetSeconds;                                    // 0x0098   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x009C   (0x0004)  MISSED
};

/// Class /Script/USDClasses.UsdMaterialAssetUserData
/// Size: 0x0138 (312 bytes) (0x000098 - 0x000138) align 8 MaxSize: 0x0138
class UUsdMaterialAssetUserData : public UUsdAssetUserData
{ 
public:
	TMap<FString, FString>                             ParameterToPrimvar;                                         // 0x0098   (0x0050)  
	TMap<FString, int32_t>                             PrimvarToUVIndex;                                           // 0x00E8   (0x0050)  
};

/// Class /Script/USDClasses.UsdMeshAssetUserData
/// Size: 0x0138 (312 bytes) (0x000098 - 0x000138) align 8 MaxSize: 0x0138
class UUsdMeshAssetUserData : public UUsdAssetUserData
{ 
public:
	TMap<int32_t, FUsdPrimPathList>                    MaterialSlotToPrimPaths;                                    // 0x0098   (0x0050)  
	TMap<FString, int32_t>                             PrimvarToUVIndex;                                           // 0x00E8   (0x0050)  
};

/// Class /Script/USDClasses.UsdGeometryCacheAssetUserData
/// Size: 0x0140 (320 bytes) (0x000138 - 0x000140) align 8 MaxSize: 0x0140
class UUsdGeometryCacheAssetUserData : public UUsdMeshAssetUserData
{ 
public:
	float                                              LayerStartOffsetSeconds;                                    // 0x0138   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x013C   (0x0004)  MISSED
};

/// Class /Script/USDClasses.UsdLevelSequenceAssetUserData
/// Size: 0x0088 (136 bytes) (0x000028 - 0x000088) align 8 MaxSize: 0x0088
class UUsdLevelSequenceAssetUserData : public UAssetUserData
{ 
public:
	FGuid                                              LastCheckedSignature;                                       // 0x0028   (0x0010)  
	SDK_UNDEFINED(80,774) /* TSet<FGuid> */            __um(HandledBindingGuids);                                  // 0x0038   (0x0050)  
};

/// Class /Script/USDClasses.UsdSparseVolumeTextureAssetUserData
/// Size: 0x00D8 (216 bytes) (0x000098 - 0x0000D8) align 8 MaxSize: 0x00D8
class UUsdSparseVolumeTextureAssetUserData : public UUsdAssetUserData
{ 
public:
	TArray<FString>                                    SourceOpenVDBAssetPrimPaths;                                // 0x0098   (0x0010)  
	TArray<double>                                     TimeSamplePathTimeCodes;                                    // 0x00A8   (0x0010)  
	TArray<int32_t>                                    TimeSamplePathIndices;                                      // 0x00B8   (0x0010)  
	TArray<FString>                                    TimeSamplePaths;                                            // 0x00C8   (0x0010)  
};

/// Class /Script/USDClasses.UsdDrawModeComponent
/// Size: 0x0580 (1408 bytes) (0x0004E8 - 0x000580) align 16 MaxSize: 0x0580
class UUsdDrawModeComponent : public UPrimitiveComponent
{ 
public:
	FVector                                            BoundsMin;                                                  // 0x04E8   (0x0018)  
	FVector                                            BoundsMax;                                                  // 0x0500   (0x0018)  
	EUsdDrawMode                                       DrawMode;                                                   // 0x0518   (0x0004)  
	FLinearColor                                       BoundsColor;                                                // 0x051C   (0x0010)  
	EUsdModelCardGeometry                              CardGeometry;                                               // 0x052C   (0x0004)  
	class UTexture2D*                                  CardTextureXPos;                                            // 0x0530   (0x0008)  
	class UTexture2D*                                  CardTextureYPos;                                            // 0x0538   (0x0008)  
	class UTexture2D*                                  CardTextureZPos;                                            // 0x0540   (0x0008)  
	class UTexture2D*                                  CardTextureXNeg;                                            // 0x0548   (0x0008)  
	class UTexture2D*                                  CardTextureYNeg;                                            // 0x0550   (0x0008)  
	class UTexture2D*                                  CardTextureZNeg;                                            // 0x0558   (0x0008)  
	TArray<class UMaterialInstance*>                   MaterialInstances;                                          // 0x0560   (0x0010)  
	int32_t                                            AuthoredFaces;                                              // 0x0570   (0x0004)  
	unsigned char                                      UnknownData00_7[0xC];                                       // 0x0574   (0x000C)  MISSED


	/// Functions
	// Function /Script/USDClasses.UsdDrawModeComponent.SetTextureForFace
	// void SetTextureForFace(EUsdModelCardFace Face, class UTexture2D* Texture);                                               // [0x677b950] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetDrawMode
	// void SetDrawMode(EUsdDrawMode NewDrawMode);                                                                              // [0x677b8c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetCardTextureZPos
	// void SetCardTextureZPos(class UTexture2D* NewTexture);                                                                   // [0x677b800] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetCardTextureZNeg
	// void SetCardTextureZNeg(class UTexture2D* NewTexture);                                                                   // [0x677b740] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetCardTextureYPos
	// void SetCardTextureYPos(class UTexture2D* NewTexture);                                                                   // [0x677b680] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetCardTextureYNeg
	// void SetCardTextureYNeg(class UTexture2D* NewTexture);                                                                   // [0x677b5c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetCardTextureXPos
	// void SetCardTextureXPos(class UTexture2D* NewTexture);                                                                   // [0x677b500] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetCardTextureXNeg
	// void SetCardTextureXNeg(class UTexture2D* NewTexture);                                                                   // [0x677b440] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetCardGeometry
	// void SetCardGeometry(EUsdModelCardGeometry NewGeometry);                                                                 // [0x677b3b0] Final|Native|Public|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetBoundsMin
	// void SetBoundsMin(FVector& NewMin);                                                                                      // [0x677b300] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetBoundsMax
	// void SetBoundsMax(FVector& NewMax);                                                                                      // [0x677b250] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.SetBoundsColor
	// void SetBoundsColor(FLinearColor NewColor);                                                                              // [0x677b1d0] Final|Native|Public|HasDefaults|BlueprintCallable 
	// Function /Script/USDClasses.UsdDrawModeComponent.GetTextureForFace
	// class UTexture2D* GetTextureForFace(EUsdModelCardFace Face);                                                             // [0x6779430] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/USDClasses.UsdProjectSettings
/// Size: 0x0280 (640 bytes) (0x000038 - 0x000280) align 8 MaxSize: 0x0280
class UUsdProjectSettings : public UDeveloperSettings
{ 
public:
	TArray<FDirectoryPath>                             AdditionalPluginDirectories;                                // 0x0038   (0x0010)  
	TArray<FDirectoryPath>                             DefaultResolverSearchPath;                                  // 0x0048   (0x0010)  
	TArray<FName>                                      AdditionalMaterialPurposes;                                 // 0x0058   (0x0010)  
	bool                                               bLogUsdSdkErrors;                                           // 0x0068   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0069   (0x0007)  MISSED
	FSoftObjectPath                                    DefaultAssetCache;                                          // 0x0070   (0x0020)  
	bool                                               bShowCreateDefaultAssetCacheDialog;                         // 0x0090   (0x0001)  
	bool                                               bShowConfirmationWhenClearingLayers;                        // 0x0091   (0x0001)  
	bool                                               bShowConfirmationWhenMutingDirtyLayers;                     // 0x0092   (0x0001)  
	bool                                               bShowConfirmationWhenReloadingDirtyLayers;                  // 0x0093   (0x0001)  
	bool                                               bShowOverriddenOpinionsWarning;                             // 0x0094   (0x0001)  
	EUsdEditInInstanceBehavior                         EditInInstanceableBehavior;                                 // 0x0095   (0x0001)  
	bool                                               bShowWarningOnIncompleteDuplication;                        // 0x0096   (0x0001)  
	bool                                               bShowTransformOnCameraComponentWarning;                     // 0x0097   (0x0001)  
	bool                                               bShowTransformTrackOnCameraComponentWarning;                // 0x0098   (0x0001)  
	bool                                               bShowInheritedVisibilityWarning;                            // 0x0099   (0x0001)  
	EUsdSaveDialogBehavior                             ShowSaveLayersDialogWhenSaving;                             // 0x009A   (0x0001)  
	EUsdSaveDialogBehavior                             ShowSaveLayersDialogWhenClosing;                            // 0x009B   (0x0001)  
	unsigned char                                      UnknownData01_6[0x4];                                       // 0x009C   (0x0004)  MISSED
	FSoftObjectPath                                    DefaultSoundAttenuation;                                    // 0x00A0   (0x0020)  
	FSoftObjectPath                                    ReferenceDefaultSVTMaterial;                                // 0x00C0   (0x0020)  
	FSoftObjectPath                                    ReferenceModelCardTextureMaterial;                          // 0x00E0   (0x0020)  
	FSoftObjectPath                                    ReferencePreviewSurfaceMaterial;                            // 0x0100   (0x0020)  
	FSoftObjectPath                                    ReferencePreviewSurfaceTranslucentMaterial;                 // 0x0120   (0x0020)  
	FSoftObjectPath                                    ReferencePreviewSurfaceTwoSidedMaterial;                    // 0x0140   (0x0020)  
	FSoftObjectPath                                    ReferencePreviewSurfaceTranslucentTwoSidedMaterial;         // 0x0160   (0x0020)  
	FSoftObjectPath                                    ReferencePreviewSurfaceVTMaterial;                          // 0x0180   (0x0020)  
	FSoftObjectPath                                    ReferencePreviewSurfaceTranslucentVTMaterial;               // 0x01A0   (0x0020)  
	FSoftObjectPath                                    ReferencePreviewSurfaceTwoSidedVTMaterial;                  // 0x01C0   (0x0020)  
	FSoftObjectPath                                    ReferencePreviewSurfaceTranslucentTwoSidedVTMaterial;       // 0x01E0   (0x0020)  
	FSoftObjectPath                                    ReferenceDisplayColorMaterial;                              // 0x0200   (0x0020)  
	FSoftObjectPath                                    ReferenceDisplayColorAndOpacityMaterial;                    // 0x0220   (0x0020)  
	FSoftObjectPath                                    ReferenceDisplayColorTwoSidedMaterial;                      // 0x0240   (0x0020)  
	FSoftObjectPath                                    ReferenceDisplayColorAndOpacityTwoSidedMaterial;            // 0x0260   (0x0020)  
};

/// Class /Script/USDClasses.UsdReferenceOptions
/// Size: 0x0060 (96 bytes) (0x000028 - 0x000060) align 8 MaxSize: 0x0060
class UUsdReferenceOptions : public UObject
{ 
public:
	bool                                               bInternalReference;                                         // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0029   (0x0007)  MISSED
	FFilePath                                          TargetFile;                                                 // 0x0030   (0x0010)  
	bool                                               bUseDefaultPrim;                                            // 0x0040   (0x0001)  
	unsigned char                                      UnknownData01_6[0x7];                                       // 0x0041   (0x0007)  MISSED
	FString                                            TargetPrimPath;                                             // 0x0048   (0x0010)  
	float                                              TimeCodeOffset;                                             // 0x0058   (0x0004)  
	float                                              TimeCodeScale;                                              // 0x005C   (0x0004)  
};

/// Struct /Script/USDClasses.UsdMetadataImportOptions
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FUsdMetadataImportOptions
{ 
	bool                                               bCollectMetadata;                                           // 0x0000   (0x0001)  
	bool                                               bCollectFromEntireSubtrees;                                 // 0x0001   (0x0001)  
	bool                                               bCollectOnComponents;                                       // 0x0002   (0x0001)  
	unsigned char                                      UnknownData00_6[0x5];                                       // 0x0003   (0x0005)  MISSED
	TArray<FString>                                    BlockedPrefixFilters;                                       // 0x0008   (0x0010)  
	bool                                               bInvertFilters;                                             // 0x0018   (0x0001)  
	unsigned char                                      UnknownData01_7[0x7];                                       // 0x0019   (0x0007)  MISSED
};

/// Struct /Script/USDClasses.UsdStageOptions
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FUsdStageOptions
{ 
	float                                              MetersPerUnit;                                              // 0x0000   (0x0004)  
	EUsdUpAxis                                         UpAxis;                                                     // 0x0004   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x0005   (0x0003)  MISSED
};

/// Struct /Script/USDClasses.UsdUnrealAssetInfo
/// Size: 0x0070 (112 bytes) (0x000000 - 0x000070) align 8 MaxSize: 0x0070
struct FUsdUnrealAssetInfo
{ 
	FString                                            Name;                                                       // 0x0000   (0x0010)  
	FString                                            Identifier;                                                 // 0x0010   (0x0010)  
	FString                                            Version;                                                    // 0x0020   (0x0010)  
	FString                                            UnrealContentPath;                                          // 0x0030   (0x0010)  
	FString                                            UnrealAssetType;                                            // 0x0040   (0x0010)  
	FString                                            UnrealExportTime;                                           // 0x0050   (0x0010)  
	FString                                            UnrealEngineVersion;                                        // 0x0060   (0x0010)  
};

#pragma pack(pop)


static_assert(sizeof(UUsdAssetCache) == 0x01E8); // 488 bytes (0x000028 - 0x0001E8)
static_assert(sizeof(UUsdAssetCache2) == 0x01A0); // 416 bytes (0x000028 - 0x0001A0)
static_assert(sizeof(UUsdAssetCache3) == 0x0290); // 656 bytes (0x000028 - 0x000290)
static_assert(sizeof(UUsdAssetImportData) == 0x0040); // 64 bytes (0x000028 - 0x000040)
static_assert(sizeof(UUsdAnimSequenceAssetImportData) == 0x0048); // 72 bytes (0x000040 - 0x000048)
static_assert(sizeof(FUsdPrimPathList) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(UUsdMeshAssetImportData) == 0x0090); // 144 bytes (0x000040 - 0x000090)
static_assert(sizeof(FUsdMetadataValue) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FUsdPrimMetadata) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(FUsdCombinedPrimMetadata) == 0x0050); // 80 bytes (0x000000 - 0x000050)
static_assert(sizeof(UUsdAssetUserData) == 0x0098); // 152 bytes (0x000028 - 0x000098)
static_assert(sizeof(UUsdAnimSequenceAssetUserData) == 0x00A0); // 160 bytes (0x000098 - 0x0000A0)
static_assert(sizeof(UUsdMaterialAssetUserData) == 0x0138); // 312 bytes (0x000098 - 0x000138)
static_assert(sizeof(UUsdMeshAssetUserData) == 0x0138); // 312 bytes (0x000098 - 0x000138)
static_assert(sizeof(UUsdGeometryCacheAssetUserData) == 0x0140); // 320 bytes (0x000138 - 0x000140)
static_assert(sizeof(UUsdLevelSequenceAssetUserData) == 0x0088); // 136 bytes (0x000028 - 0x000088)
static_assert(sizeof(UUsdSparseVolumeTextureAssetUserData) == 0x00D8); // 216 bytes (0x000098 - 0x0000D8)
static_assert(sizeof(UUsdDrawModeComponent) == 0x0580); // 1408 bytes (0x0004E8 - 0x000580)
static_assert(sizeof(UUsdProjectSettings) == 0x0280); // 640 bytes (0x000038 - 0x000280)
static_assert(sizeof(UUsdReferenceOptions) == 0x0060); // 96 bytes (0x000028 - 0x000060)
static_assert(sizeof(FUsdMetadataImportOptions) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FUsdStageOptions) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FUsdUnrealAssetInfo) == 0x0070); // 112 bytes (0x000000 - 0x000070)
static_assert(offsetof(UUsdAssetCache, TransientStorage) == 0x0028);
static_assert(offsetof(UUsdAssetCache, PersistentStorage) == 0x0078);
static_assert(offsetof(UUsdAssetCache2, AssetStorage) == 0x0038);
static_assert(offsetof(UUsdAssetCache3, AssetDirectory) == 0x0028);
static_assert(offsetof(UUsdAssetCache3, HashToAssetPaths) == 0x0040);
static_assert(offsetof(UUsdAssetCache3, AssetPathToHashes) == 0x0098);
static_assert(offsetof(UUsdAssetCache3, TransientObjectStorage) == 0x00E8);
static_assert(offsetof(UUsdAssetImportData, PrimPath) == 0x0028);
static_assert(offsetof(UUsdAssetImportData, ImportOptions) == 0x0038);
static_assert(offsetof(FUsdPrimPathList, PrimPaths) == 0x0000);
static_assert(offsetof(UUsdMeshAssetImportData, MaterialSlotToPrimPaths) == 0x0040);
static_assert(offsetof(FUsdMetadataValue, TypeName) == 0x0000);
static_assert(offsetof(FUsdMetadataValue, StringifiedValue) == 0x0010);
static_assert(offsetof(FUsdPrimMetadata, MetaData) == 0x0000);
static_assert(offsetof(FUsdCombinedPrimMetadata, PrimPathToMetadata) == 0x0000);
static_assert(offsetof(UUsdAssetUserData, PrimPaths) == 0x0028);
static_assert(offsetof(UUsdAssetUserData, StageIdentifierToMetadata) == 0x0038);
static_assert(offsetof(UUsdAssetUserData, OriginalHash) == 0x0088);
static_assert(offsetof(UUsdMaterialAssetUserData, ParameterToPrimvar) == 0x0098);
static_assert(offsetof(UUsdMaterialAssetUserData, PrimvarToUVIndex) == 0x00E8);
static_assert(offsetof(UUsdMeshAssetUserData, MaterialSlotToPrimPaths) == 0x0098);
static_assert(offsetof(UUsdMeshAssetUserData, PrimvarToUVIndex) == 0x00E8);
static_assert(offsetof(UUsdLevelSequenceAssetUserData, LastCheckedSignature) == 0x0028);
static_assert(offsetof(UUsdSparseVolumeTextureAssetUserData, SourceOpenVDBAssetPrimPaths) == 0x0098);
static_assert(offsetof(UUsdSparseVolumeTextureAssetUserData, TimeSamplePathTimeCodes) == 0x00A8);
static_assert(offsetof(UUsdSparseVolumeTextureAssetUserData, TimeSamplePathIndices) == 0x00B8);
static_assert(offsetof(UUsdSparseVolumeTextureAssetUserData, TimeSamplePaths) == 0x00C8);
static_assert(offsetof(UUsdDrawModeComponent, BoundsMin) == 0x04E8);
static_assert(offsetof(UUsdDrawModeComponent, BoundsMax) == 0x0500);
static_assert(offsetof(UUsdDrawModeComponent, DrawMode) == 0x0518);
static_assert(offsetof(UUsdDrawModeComponent, BoundsColor) == 0x051C);
static_assert(offsetof(UUsdDrawModeComponent, CardGeometry) == 0x052C);
static_assert(offsetof(UUsdDrawModeComponent, CardTextureXPos) == 0x0530);
static_assert(offsetof(UUsdDrawModeComponent, CardTextureYPos) == 0x0538);
static_assert(offsetof(UUsdDrawModeComponent, CardTextureZPos) == 0x0540);
static_assert(offsetof(UUsdDrawModeComponent, CardTextureXNeg) == 0x0548);
static_assert(offsetof(UUsdDrawModeComponent, CardTextureYNeg) == 0x0550);
static_assert(offsetof(UUsdDrawModeComponent, CardTextureZNeg) == 0x0558);
static_assert(offsetof(UUsdDrawModeComponent, MaterialInstances) == 0x0560);
static_assert(offsetof(UUsdProjectSettings, AdditionalPluginDirectories) == 0x0038);
static_assert(offsetof(UUsdProjectSettings, DefaultResolverSearchPath) == 0x0048);
static_assert(offsetof(UUsdProjectSettings, AdditionalMaterialPurposes) == 0x0058);
static_assert(offsetof(UUsdProjectSettings, DefaultAssetCache) == 0x0070);
static_assert(offsetof(UUsdProjectSettings, EditInInstanceableBehavior) == 0x0095);
static_assert(offsetof(UUsdProjectSettings, ShowSaveLayersDialogWhenSaving) == 0x009A);
static_assert(offsetof(UUsdProjectSettings, ShowSaveLayersDialogWhenClosing) == 0x009B);
static_assert(offsetof(UUsdProjectSettings, DefaultSoundAttenuation) == 0x00A0);
static_assert(offsetof(UUsdProjectSettings, ReferenceDefaultSVTMaterial) == 0x00C0);
static_assert(offsetof(UUsdProjectSettings, ReferenceModelCardTextureMaterial) == 0x00E0);
static_assert(offsetof(UUsdProjectSettings, ReferencePreviewSurfaceMaterial) == 0x0100);
static_assert(offsetof(UUsdProjectSettings, ReferencePreviewSurfaceTranslucentMaterial) == 0x0120);
static_assert(offsetof(UUsdProjectSettings, ReferencePreviewSurfaceTwoSidedMaterial) == 0x0140);
static_assert(offsetof(UUsdProjectSettings, ReferencePreviewSurfaceTranslucentTwoSidedMaterial) == 0x0160);
static_assert(offsetof(UUsdProjectSettings, ReferencePreviewSurfaceVTMaterial) == 0x0180);
static_assert(offsetof(UUsdProjectSettings, ReferencePreviewSurfaceTranslucentVTMaterial) == 0x01A0);
static_assert(offsetof(UUsdProjectSettings, ReferencePreviewSurfaceTwoSidedVTMaterial) == 0x01C0);
static_assert(offsetof(UUsdProjectSettings, ReferencePreviewSurfaceTranslucentTwoSidedVTMaterial) == 0x01E0);
static_assert(offsetof(UUsdProjectSettings, ReferenceDisplayColorMaterial) == 0x0200);
static_assert(offsetof(UUsdProjectSettings, ReferenceDisplayColorAndOpacityMaterial) == 0x0220);
static_assert(offsetof(UUsdProjectSettings, ReferenceDisplayColorTwoSidedMaterial) == 0x0240);
static_assert(offsetof(UUsdProjectSettings, ReferenceDisplayColorAndOpacityTwoSidedMaterial) == 0x0260);
static_assert(offsetof(UUsdReferenceOptions, TargetFile) == 0x0030);
static_assert(offsetof(UUsdReferenceOptions, TargetPrimPath) == 0x0048);
static_assert(offsetof(FUsdMetadataImportOptions, BlockedPrefixFilters) == 0x0008);
static_assert(offsetof(FUsdStageOptions, UpAxis) == 0x0004);
static_assert(offsetof(FUsdUnrealAssetInfo, Name) == 0x0000);
static_assert(offsetof(FUsdUnrealAssetInfo, Identifier) == 0x0010);
static_assert(offsetof(FUsdUnrealAssetInfo, Version) == 0x0020);
static_assert(offsetof(FUsdUnrealAssetInfo, UnrealContentPath) == 0x0030);
static_assert(offsetof(FUsdUnrealAssetInfo, UnrealAssetType) == 0x0040);
static_assert(offsetof(FUsdUnrealAssetInfo, UnrealExportTime) == 0x0050);
static_assert(offsetof(FUsdUnrealAssetInfo, UnrealEngineVersion) == 0x0060);
