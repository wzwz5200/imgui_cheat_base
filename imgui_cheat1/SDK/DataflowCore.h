
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: DeveloperSettings

#pragma pack(push, 0x1)

/// Enum /Script/DataflowCore.EDataflowMathConstantsEnum
/// Size: 0x01 (1 bytes)
enum class EDataflowMathConstantsEnum : uint8_t
{
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_Pi                           = 0,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_HalfPi                       = 1,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_TwoPi                        = 2,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_FourPi                       = 3,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_InvPi                        = 4,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_InvTwoPi                     = 5,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_Sqrt2                        = 6,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_InvSqrt2                     = 7,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_Sqrt3                        = 8,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_InvSqrt3                     = 9,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_E                            = 10,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_Gamma                        = 11,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_GoldenRatio                  = 12,
	EDataflowMathConstantsEnum__Dataflow_Math_Constants_Max                          = 13
};

/// Struct /Script/DataflowCore.NodeColors
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 4 MaxSize: 0x0020
struct FNodeColors
{ 
	FLinearColor                                       NodeTitleColor;                                             // 0x0000   (0x0010)  
	FLinearColor                                       NodeBodyTintColor;                                          // 0x0010   (0x0010)  
};

/// Class /Script/DataflowCore.DataflowSettings
/// Size: 0x00F0 (240 bytes) (0x000038 - 0x0000F0) align 8 MaxSize: 0x00F0
class UDataflowSettings : public UDeveloperSettings
{ 
public:
	FLinearColor                                       ArrayPinTypeColor;                                          // 0x0038   (0x0010)  
	FLinearColor                                       ManagedArrayCollectionPinTypeColor;                         // 0x0048   (0x0010)  
	FLinearColor                                       BoxPinTypeColor;                                            // 0x0058   (0x0010)  
	FLinearColor                                       SpherePinTypeColor;                                         // 0x0068   (0x0010)  
	FLinearColor                                       DataflowAnyTypePinTypeColor;                                // 0x0078   (0x0010)  
	TMap<FName, FNodeColors>                           NodeColorsMap;                                              // 0x0088   (0x0050)  
	unsigned char                                      UnknownData00_7[0x18];                                      // 0x00D8   (0x0018)  MISSED
};

/// Struct /Script/DataflowCore.DataflowAnyType
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0000
struct FDataflowAnyType
{ 
};

/// Struct /Script/DataflowCore.DataflowAllTypes
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FDataflowAllTypes : FDataflowAnyType
{ 
	unsigned char                                      UnknownData00_1[0x1];                                       // 0x0000   (0x0001)  MISSED
};

/// Struct /Script/DataflowCore.DataflowNumericTypes
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FDataflowNumericTypes : FDataflowAnyType
{ 
	double                                             Value;                                                      // 0x0000   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowVectorTypes
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 16 MaxSize: 0x0020
struct FDataflowVectorTypes : FDataflowAnyType
{ 
	FVector4                                           Value;                                                      // 0x0000   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowStringTypes
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FDataflowStringTypes : FDataflowAnyType
{ 
	FString                                            Value;                                                      // 0x0000   (0x0010)  
};

/// Struct /Script/DataflowCore.DataflowStringConvertibleTypes
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FDataflowStringConvertibleTypes : FDataflowAnyType
{ 
	FString                                            Value;                                                      // 0x0000   (0x0010)  
};

/// Struct /Script/DataflowCore.DataflowUObjectConvertibleTypes
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FDataflowUObjectConvertibleTypes : FDataflowAnyType
{ 
	class UObject*                                     Value;                                                      // 0x0000   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowNode
/// Size: 0x0198 (408 bytes) (0x000000 - 0x000198) align 8 MaxSize: 0x0198
struct FDataflowNode
{ 
	unsigned char                                      UnknownData00_7[0xC8];                                      // 0x0000   (0x00C8)  MISSED
	bool                                               bActive;                                                    // 0x00C8   (0x0001)  
	unsigned char                                      UnknownData01_7[0xCF];                                      // 0x00C9   (0x00CF)  MISSED
};

/// Struct /Script/DataflowCore.DataflowReRouteNode
/// Size: 0x01A0 (416 bytes) (0x000198 - 0x0001A0) align 8 MaxSize: 0x01A0
struct FDataflowReRouteNode : FDataflowNode
{ 
	FDataflowAnyType                                   Value;                                                      // 0x0198   (0x0000)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0198   (0x0008)  MISSED
};

/// Struct /Script/DataflowCore.DataflowBranchNode
/// Size: 0x01A0 (416 bytes) (0x000198 - 0x0001A0) align 8 MaxSize: 0x01A0
struct FDataflowBranchNode : FDataflowNode
{ 
	FDataflowAnyType                                   TrueValue;                                                  // 0x0198   (0x0000)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x0198   (0x0001)  MISSED
	FDataflowAnyType                                   FalseValue;                                                 // 0x0199   (0x0000)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x0199   (0x0001)  MISSED
	bool                                               bCondition;                                                 // 0x019A   (0x0001)  
	FDataflowAnyType                                   Result;                                                     // 0x019B   (0x0000)  
	unsigned char                                      UnknownData02_7[0x5];                                       // 0x019B   (0x0005)  MISSED
};

/// Struct /Script/DataflowCore.DataflowSelectNode
/// Size: 0x01B0 (432 bytes) (0x000198 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowSelectNode : FDataflowNode
{ 
	TArray<FDataflowAnyType>                           Inputs;                                                     // 0x0198   (0x0010)  
	int32_t                                            SelectedIndex;                                              // 0x01A8   (0x0004)  
	FDataflowAnyType                                   Result;                                                     // 0x01AC   (0x0000)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x01AC   (0x0004)  MISSED
};

/// Struct /Script/DataflowCore.DataflowPrintNode
/// Size: 0x01A8 (424 bytes) (0x000198 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowPrintNode : FDataflowNode
{ 
	FDataflowStringConvertibleTypes                    Value;                                                      // 0x0198   (0x0010)  
};

/// Struct /Script/DataflowCore.DataflowMathOneInputOperatorNode
/// Size: 0x01A8 (424 bytes) (0x000198 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathOneInputOperatorNode : FDataflowNode
{ 
	FDataflowNumericTypes                              A;                                                          // 0x0198   (0x0008)  
	FDataflowNumericTypes                              Result;                                                     // 0x01A0   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathTwoInputsOperatorNode
/// Size: 0x01B0 (432 bytes) (0x000198 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathTwoInputsOperatorNode : FDataflowNode
{ 
	FDataflowNumericTypes                              A;                                                          // 0x0198   (0x0008)  
	FDataflowNumericTypes                              B;                                                          // 0x01A0   (0x0008)  
	FDataflowNumericTypes                              Result;                                                     // 0x01A8   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathAddNode
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathAddNode : FDataflowMathTwoInputsOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathSubtractNode
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathSubtractNode : FDataflowMathTwoInputsOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathMultiplyNode
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathMultiplyNode : FDataflowMathTwoInputsOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathDivideNode
/// Size: 0x01B8 (440 bytes) (0x0001B0 - 0x0001B8) align 8 MaxSize: 0x01B8
struct FDataflowMathDivideNode : FDataflowMathTwoInputsOperatorNode
{ 
	FDataflowNumericTypes                              Fallback;                                                   // 0x01B0   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathMinimumNode
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathMinimumNode : FDataflowMathTwoInputsOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathMaximumNode
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathMaximumNode : FDataflowMathTwoInputsOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathReciprocalNode
/// Size: 0x01B0 (432 bytes) (0x0001A8 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathReciprocalNode : FDataflowMathOneInputOperatorNode
{ 
	FDataflowNumericTypes                              Fallback;                                                   // 0x01A8   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathSquareNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathSquareNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathCubeNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathCubeNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathSquareRootNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathSquareRootNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathInverseSquareRootNode
/// Size: 0x01B0 (432 bytes) (0x0001A8 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathInverseSquareRootNode : FDataflowMathOneInputOperatorNode
{ 
	FDataflowNumericTypes                              Fallback;                                                   // 0x01A8   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathNegateNode
/// Size: 0x01B0 (432 bytes) (0x0001A8 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathNegateNode : FDataflowMathOneInputOperatorNode
{ 
	FDataflowNumericTypes                              Fallback;                                                   // 0x01A8   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathAbsNode
/// Size: 0x01B0 (432 bytes) (0x0001A8 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathAbsNode : FDataflowMathOneInputOperatorNode
{ 
	FDataflowNumericTypes                              Fallback;                                                   // 0x01A8   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathFloorNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathFloorNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathCeilNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathCeilNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathRoundNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathRoundNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathTruncNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathTruncNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathFracNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathFracNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathPowNode
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathPowNode : FDataflowMathTwoInputsOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathLogXNode
/// Size: 0x01B0 (432 bytes) (0x0001A8 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathLogXNode : FDataflowMathOneInputOperatorNode
{ 
	FDataflowNumericTypes                              base;                                                       // 0x01A8   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathLogNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathLogNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathExpNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathExpNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathSignNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathSignNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathOneMinusNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathOneMinusNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathConstantNode
/// Size: 0x01A8 (424 bytes) (0x000198 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathConstantNode : FDataflowNode
{ 
	EDataflowMathConstantsEnum                         Constant;                                                   // 0x0198   (0x0001)  
	unsigned char                                      UnknownData00_6[0x7];                                       // 0x0199   (0x0007)  MISSED
	FDataflowNumericTypes                              Result;                                                     // 0x01A0   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowMathSinNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathSinNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathCosNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathCosNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathTanNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathTanNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathArcSinNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathArcSinNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathArcCosNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathArcCosNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathArcTanNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathArcTanNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathArcTan2Node
/// Size: 0x01B0 (432 bytes) (0x0001B0 - 0x0001B0) align 8 MaxSize: 0x01B0
struct FDataflowMathArcTan2Node : FDataflowMathTwoInputsOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathDegToRadNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathDegToRadNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowMathRadToDegNode
/// Size: 0x01A8 (424 bytes) (0x0001A8 - 0x0001A8) align 8 MaxSize: 0x01A8
struct FDataflowMathRadToDegNode : FDataflowMathOneInputOperatorNode
{ 
};

/// Struct /Script/DataflowCore.DataflowVectorMakeVec2Node
/// Size: 0x01D0 (464 bytes) (0x000198 - 0x0001D0) align 16 MaxSize: 0x01D0
struct FDataflowVectorMakeVec2Node : FDataflowNode
{ 
	FDataflowNumericTypes                              X;                                                          // 0x0198   (0x0008)  
	FDataflowNumericTypes                              Y;                                                          // 0x01A0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x01A8   (0x0008)  MISSED
	FDataflowVectorTypes                               Vector2D;                                                   // 0x01B0   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowVectorMakeVec3Node
/// Size: 0x01D0 (464 bytes) (0x000198 - 0x0001D0) align 16 MaxSize: 0x01D0
struct FDataflowVectorMakeVec3Node : FDataflowNode
{ 
	FDataflowNumericTypes                              X;                                                          // 0x0198   (0x0008)  
	FDataflowNumericTypes                              Y;                                                          // 0x01A0   (0x0008)  
	FDataflowNumericTypes                              Z;                                                          // 0x01A8   (0x0008)  
	FDataflowVectorTypes                               Vector3d;                                                   // 0x01B0   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowVectorMakeVec4Node
/// Size: 0x01E0 (480 bytes) (0x000198 - 0x0001E0) align 16 MaxSize: 0x01E0
struct FDataflowVectorMakeVec4Node : FDataflowNode
{ 
	FDataflowNumericTypes                              X;                                                          // 0x0198   (0x0008)  
	FDataflowNumericTypes                              Y;                                                          // 0x01A0   (0x0008)  
	FDataflowNumericTypes                              Z;                                                          // 0x01A8   (0x0008)  
	FDataflowNumericTypes                              W;                                                          // 0x01B0   (0x0008)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x01B8   (0x0008)  MISSED
	FDataflowVectorTypes                               Vector4d;                                                   // 0x01C0   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowVectorBreakNode
/// Size: 0x01E0 (480 bytes) (0x000198 - 0x0001E0) align 16 MaxSize: 0x01E0
struct FDataflowVectorBreakNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               V;                                                          // 0x01A0   (0x0020)  
	FDataflowNumericTypes                              X;                                                          // 0x01C0   (0x0008)  
	FDataflowNumericTypes                              Y;                                                          // 0x01C8   (0x0008)  
	FDataflowNumericTypes                              Z;                                                          // 0x01D0   (0x0008)  
	FDataflowNumericTypes                              W;                                                          // 0x01D8   (0x0008)  
};

/// Struct /Script/DataflowCore.DataflowVectorAddNode
/// Size: 0x0200 (512 bytes) (0x000198 - 0x000200) align 16 MaxSize: 0x0200
struct FDataflowVectorAddNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               A;                                                          // 0x01A0   (0x0020)  
	FDataflowVectorTypes                               B;                                                          // 0x01C0   (0x0020)  
	FDataflowVectorTypes                               V;                                                          // 0x01E0   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowVectorSubtractNode
/// Size: 0x0200 (512 bytes) (0x000198 - 0x000200) align 16 MaxSize: 0x0200
struct FDataflowVectorSubtractNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               A;                                                          // 0x01A0   (0x0020)  
	FDataflowVectorTypes                               B;                                                          // 0x01C0   (0x0020)  
	FDataflowVectorTypes                               V;                                                          // 0x01E0   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowVectorDotProductNode
/// Size: 0x01F0 (496 bytes) (0x000198 - 0x0001F0) align 16 MaxSize: 0x01F0
struct FDataflowVectorDotProductNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               A;                                                          // 0x01A0   (0x0020)  
	FDataflowVectorTypes                               B;                                                          // 0x01C0   (0x0020)  
	FDataflowNumericTypes                              DotProduct;                                                 // 0x01E0   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x01E8   (0x0008)  MISSED
};

/// Struct /Script/DataflowCore.DataflowVectorLengthNode
/// Size: 0x01D0 (464 bytes) (0x000198 - 0x0001D0) align 16 MaxSize: 0x01D0
struct FDataflowVectorLengthNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               V;                                                          // 0x01A0   (0x0020)  
	FDataflowNumericTypes                              Length;                                                     // 0x01C0   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x01C8   (0x0008)  MISSED
};

/// Struct /Script/DataflowCore.DataflowVectorSquaredLengthNode
/// Size: 0x01D0 (464 bytes) (0x000198 - 0x0001D0) align 16 MaxSize: 0x01D0
struct FDataflowVectorSquaredLengthNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               V;                                                          // 0x01A0   (0x0020)  
	FDataflowNumericTypes                              SquaredLength;                                              // 0x01C0   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x01C8   (0x0008)  MISSED
};

/// Struct /Script/DataflowCore.DataflowVectorDistanceNode
/// Size: 0x01F0 (496 bytes) (0x000198 - 0x0001F0) align 16 MaxSize: 0x01F0
struct FDataflowVectorDistanceNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               A;                                                          // 0x01A0   (0x0020)  
	FDataflowVectorTypes                               B;                                                          // 0x01C0   (0x0020)  
	FDataflowNumericTypes                              Distance;                                                   // 0x01E0   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x01E8   (0x0008)  MISSED
};

/// Struct /Script/DataflowCore.DataflowVectorCrossProductNode
/// Size: 0x0200 (512 bytes) (0x000198 - 0x000200) align 16 MaxSize: 0x0200
struct FDataflowVectorCrossProductNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               A;                                                          // 0x01A0   (0x0020)  
	FDataflowVectorTypes                               B;                                                          // 0x01C0   (0x0020)  
	FDataflowVectorTypes                               CrossProduct;                                               // 0x01E0   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowVectorScaleNode
/// Size: 0x01F0 (496 bytes) (0x000198 - 0x0001F0) align 16 MaxSize: 0x01F0
struct FDataflowVectorScaleNode : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               V;                                                          // 0x01A0   (0x0020)  
	FDataflowNumericTypes                              Scale;                                                      // 0x01C0   (0x0008)  
	unsigned char                                      UnknownData01_6[0x8];                                       // 0x01C8   (0x0008)  MISSED
	FDataflowVectorTypes                               Scaled;                                                     // 0x01D0   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowVectorNormalize
/// Size: 0x01E0 (480 bytes) (0x000198 - 0x0001E0) align 16 MaxSize: 0x01E0
struct FDataflowVectorNormalize : FDataflowNode
{ 
	unsigned char                                      UnknownData00_8[0x8];                                       // 0x0198   (0x0008)  MISSED
	FDataflowVectorTypes                               V;                                                          // 0x01A0   (0x0020)  
	FDataflowVectorTypes                               Normalized;                                                 // 0x01C0   (0x0020)  
};

/// Struct /Script/DataflowCore.DataflowConnection
/// Size: 0x0048 (72 bytes) (0x000000 - 0x000048) align 8 MaxSize: 0x0048
struct FDataflowConnection
{ 
	unsigned char                                      UnknownData00_2[0x48];                                      // 0x0000   (0x0048)  MISSED
};

/// Struct /Script/DataflowCore.DataflowInput
/// Size: 0x0050 (80 bytes) (0x000048 - 0x000050) align 8 MaxSize: 0x0050
struct FDataflowInput : FDataflowConnection
{ 
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0048   (0x0008)  MISSED
};

/// Struct /Script/DataflowCore.DataflowArrayInput
/// Size: 0x0060 (96 bytes) (0x000050 - 0x000060) align 8 MaxSize: 0x0060
struct FDataflowArrayInput : FDataflowInput
{ 
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0050   (0x0010)  MISSED
};

/// Struct /Script/DataflowCore.DataflowOutput
/// Size: 0x0078 (120 bytes) (0x000048 - 0x000078) align 8 MaxSize: 0x0078
struct FDataflowOutput : FDataflowConnection
{ 
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0048   (0x0030)  MISSED
};

/// Struct /Script/DataflowCore.DataflowOverrideNode
/// Size: 0x01B8 (440 bytes) (0x000198 - 0x0001B8) align 8 MaxSize: 0x01B8
struct FDataflowOverrideNode : FDataflowNode
{ 
	FName                                              Key;                                                        // 0x0198   (0x0008)  
	FString                                            Default;                                                    // 0x01A0   (0x0010)  
	bool                                               IsOverriden;                                                // 0x01B0   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x01B1   (0x0007)  MISSED
};

/// Struct /Script/DataflowCore.DataflowSelection
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FDataflowSelection
{ 
	unsigned char                                      UnknownData00_2[0x20];                                      // 0x0000   (0x0020)  MISSED
};

/// Struct /Script/DataflowCore.DataflowTransformSelection
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FDataflowTransformSelection : FDataflowSelection
{ 
};

/// Struct /Script/DataflowCore.DataflowVertexSelection
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FDataflowVertexSelection : FDataflowSelection
{ 
};

/// Struct /Script/DataflowCore.DataflowFaceSelection
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FDataflowFaceSelection : FDataflowSelection
{ 
};

/// Struct /Script/DataflowCore.DataflowGeometrySelection
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FDataflowGeometrySelection : FDataflowSelection
{ 
};

/// Struct /Script/DataflowCore.DataflowMaterialSelection
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FDataflowMaterialSelection : FDataflowSelection
{ 
};

/// Struct /Script/DataflowCore.DataflowTerminalNode
/// Size: 0x0198 (408 bytes) (0x000198 - 0x000198) align 8 MaxSize: 0x0198
struct FDataflowTerminalNode : FDataflowNode
{ 
};

#pragma pack(pop)


static_assert(sizeof(FNodeColors) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(UDataflowSettings) == 0x00F0); // 240 bytes (0x000038 - 0x0000F0)
static_assert(sizeof(FDataflowAnyType) == 0x0001); // 0 bytes (0x000000 - 0x000001)
static_assert(sizeof(FDataflowAllTypes) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FDataflowNumericTypes) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FDataflowVectorTypes) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FDataflowStringTypes) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FDataflowStringConvertibleTypes) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FDataflowUObjectConvertibleTypes) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FDataflowNode) == 0x0198); // 408 bytes (0x000000 - 0x000198)
static_assert(sizeof(FDataflowReRouteNode) == 0x01A0); // 416 bytes (0x000198 - 0x0001A0)
static_assert(sizeof(FDataflowBranchNode) == 0x01A0); // 416 bytes (0x000198 - 0x0001A0)
static_assert(sizeof(FDataflowSelectNode) == 0x01B0); // 432 bytes (0x000198 - 0x0001B0)
static_assert(sizeof(FDataflowPrintNode) == 0x01A8); // 424 bytes (0x000198 - 0x0001A8)
static_assert(sizeof(FDataflowMathOneInputOperatorNode) == 0x01A8); // 424 bytes (0x000198 - 0x0001A8)
static_assert(sizeof(FDataflowMathTwoInputsOperatorNode) == 0x01B0); // 432 bytes (0x000198 - 0x0001B0)
static_assert(sizeof(FDataflowMathAddNode) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(FDataflowMathSubtractNode) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(FDataflowMathMultiplyNode) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(FDataflowMathDivideNode) == 0x01B8); // 440 bytes (0x0001B0 - 0x0001B8)
static_assert(sizeof(FDataflowMathMinimumNode) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(FDataflowMathMaximumNode) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(FDataflowMathReciprocalNode) == 0x01B0); // 432 bytes (0x0001A8 - 0x0001B0)
static_assert(sizeof(FDataflowMathSquareNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathCubeNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathSquareRootNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathInverseSquareRootNode) == 0x01B0); // 432 bytes (0x0001A8 - 0x0001B0)
static_assert(sizeof(FDataflowMathNegateNode) == 0x01B0); // 432 bytes (0x0001A8 - 0x0001B0)
static_assert(sizeof(FDataflowMathAbsNode) == 0x01B0); // 432 bytes (0x0001A8 - 0x0001B0)
static_assert(sizeof(FDataflowMathFloorNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathCeilNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathRoundNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathTruncNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathFracNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathPowNode) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(FDataflowMathLogXNode) == 0x01B0); // 432 bytes (0x0001A8 - 0x0001B0)
static_assert(sizeof(FDataflowMathLogNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathExpNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathSignNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathOneMinusNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathConstantNode) == 0x01A8); // 424 bytes (0x000198 - 0x0001A8)
static_assert(sizeof(FDataflowMathSinNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathCosNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathTanNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathArcSinNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathArcCosNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathArcTanNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathArcTan2Node) == 0x01B0); // 432 bytes (0x0001B0 - 0x0001B0)
static_assert(sizeof(FDataflowMathDegToRadNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowMathRadToDegNode) == 0x01A8); // 424 bytes (0x0001A8 - 0x0001A8)
static_assert(sizeof(FDataflowVectorMakeVec2Node) == 0x01D0); // 464 bytes (0x000198 - 0x0001D0)
static_assert(sizeof(FDataflowVectorMakeVec3Node) == 0x01D0); // 464 bytes (0x000198 - 0x0001D0)
static_assert(sizeof(FDataflowVectorMakeVec4Node) == 0x01E0); // 480 bytes (0x000198 - 0x0001E0)
static_assert(sizeof(FDataflowVectorBreakNode) == 0x01E0); // 480 bytes (0x000198 - 0x0001E0)
static_assert(sizeof(FDataflowVectorAddNode) == 0x0200); // 512 bytes (0x000198 - 0x000200)
static_assert(sizeof(FDataflowVectorSubtractNode) == 0x0200); // 512 bytes (0x000198 - 0x000200)
static_assert(sizeof(FDataflowVectorDotProductNode) == 0x01F0); // 496 bytes (0x000198 - 0x0001F0)
static_assert(sizeof(FDataflowVectorLengthNode) == 0x01D0); // 464 bytes (0x000198 - 0x0001D0)
static_assert(sizeof(FDataflowVectorSquaredLengthNode) == 0x01D0); // 464 bytes (0x000198 - 0x0001D0)
static_assert(sizeof(FDataflowVectorDistanceNode) == 0x01F0); // 496 bytes (0x000198 - 0x0001F0)
static_assert(sizeof(FDataflowVectorCrossProductNode) == 0x0200); // 512 bytes (0x000198 - 0x000200)
static_assert(sizeof(FDataflowVectorScaleNode) == 0x01F0); // 496 bytes (0x000198 - 0x0001F0)
static_assert(sizeof(FDataflowVectorNormalize) == 0x01E0); // 480 bytes (0x000198 - 0x0001E0)
static_assert(sizeof(FDataflowConnection) == 0x0048); // 72 bytes (0x000000 - 0x000048)
static_assert(sizeof(FDataflowInput) == 0x0050); // 80 bytes (0x000048 - 0x000050)
static_assert(sizeof(FDataflowArrayInput) == 0x0060); // 96 bytes (0x000050 - 0x000060)
static_assert(sizeof(FDataflowOutput) == 0x0078); // 120 bytes (0x000048 - 0x000078)
static_assert(sizeof(FDataflowOverrideNode) == 0x01B8); // 440 bytes (0x000198 - 0x0001B8)
static_assert(sizeof(FDataflowSelection) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FDataflowTransformSelection) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FDataflowVertexSelection) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FDataflowFaceSelection) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FDataflowGeometrySelection) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FDataflowMaterialSelection) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FDataflowTerminalNode) == 0x0198); // 408 bytes (0x000198 - 0x000198)
static_assert(offsetof(FNodeColors, NodeTitleColor) == 0x0000);
static_assert(offsetof(FNodeColors, NodeBodyTintColor) == 0x0010);
static_assert(offsetof(UDataflowSettings, ArrayPinTypeColor) == 0x0038);
static_assert(offsetof(UDataflowSettings, ManagedArrayCollectionPinTypeColor) == 0x0048);
static_assert(offsetof(UDataflowSettings, BoxPinTypeColor) == 0x0058);
static_assert(offsetof(UDataflowSettings, SpherePinTypeColor) == 0x0068);
static_assert(offsetof(UDataflowSettings, DataflowAnyTypePinTypeColor) == 0x0078);
static_assert(offsetof(UDataflowSettings, NodeColorsMap) == 0x0088);
static_assert(offsetof(FDataflowVectorTypes, Value) == 0x0000);
static_assert(offsetof(FDataflowStringTypes, Value) == 0x0000);
static_assert(offsetof(FDataflowStringConvertibleTypes, Value) == 0x0000);
static_assert(offsetof(FDataflowUObjectConvertibleTypes, Value) == 0x0000);
static_assert(offsetof(FDataflowReRouteNode, Value) == 0x0198);
static_assert(offsetof(FDataflowBranchNode, TrueValue) == 0x0198);
static_assert(offsetof(FDataflowBranchNode, FalseValue) == 0x0199);
static_assert(offsetof(FDataflowBranchNode, Result) == 0x019B);
static_assert(offsetof(FDataflowSelectNode, Inputs) == 0x0198);
static_assert(offsetof(FDataflowSelectNode, Result) == 0x01AC);
static_assert(offsetof(FDataflowPrintNode, Value) == 0x0198);
static_assert(offsetof(FDataflowMathOneInputOperatorNode, A) == 0x0198);
static_assert(offsetof(FDataflowMathOneInputOperatorNode, Result) == 0x01A0);
static_assert(offsetof(FDataflowMathTwoInputsOperatorNode, A) == 0x0198);
static_assert(offsetof(FDataflowMathTwoInputsOperatorNode, B) == 0x01A0);
static_assert(offsetof(FDataflowMathTwoInputsOperatorNode, Result) == 0x01A8);
static_assert(offsetof(FDataflowMathDivideNode, Fallback) == 0x01B0);
static_assert(offsetof(FDataflowMathReciprocalNode, Fallback) == 0x01A8);
static_assert(offsetof(FDataflowMathInverseSquareRootNode, Fallback) == 0x01A8);
static_assert(offsetof(FDataflowMathNegateNode, Fallback) == 0x01A8);
static_assert(offsetof(FDataflowMathAbsNode, Fallback) == 0x01A8);
static_assert(offsetof(FDataflowMathLogXNode, base) == 0x01A8);
static_assert(offsetof(FDataflowMathConstantNode, Constant) == 0x0198);
static_assert(offsetof(FDataflowMathConstantNode, Result) == 0x01A0);
static_assert(offsetof(FDataflowVectorMakeVec2Node, X) == 0x0198);
static_assert(offsetof(FDataflowVectorMakeVec2Node, Y) == 0x01A0);
static_assert(offsetof(FDataflowVectorMakeVec2Node, Vector2D) == 0x01B0);
static_assert(offsetof(FDataflowVectorMakeVec3Node, X) == 0x0198);
static_assert(offsetof(FDataflowVectorMakeVec3Node, Y) == 0x01A0);
static_assert(offsetof(FDataflowVectorMakeVec3Node, Z) == 0x01A8);
static_assert(offsetof(FDataflowVectorMakeVec3Node, Vector3d) == 0x01B0);
static_assert(offsetof(FDataflowVectorMakeVec4Node, X) == 0x0198);
static_assert(offsetof(FDataflowVectorMakeVec4Node, Y) == 0x01A0);
static_assert(offsetof(FDataflowVectorMakeVec4Node, Z) == 0x01A8);
static_assert(offsetof(FDataflowVectorMakeVec4Node, W) == 0x01B0);
static_assert(offsetof(FDataflowVectorMakeVec4Node, Vector4d) == 0x01C0);
static_assert(offsetof(FDataflowVectorBreakNode, V) == 0x01A0);
static_assert(offsetof(FDataflowVectorBreakNode, X) == 0x01C0);
static_assert(offsetof(FDataflowVectorBreakNode, Y) == 0x01C8);
static_assert(offsetof(FDataflowVectorBreakNode, Z) == 0x01D0);
static_assert(offsetof(FDataflowVectorBreakNode, W) == 0x01D8);
static_assert(offsetof(FDataflowVectorAddNode, A) == 0x01A0);
static_assert(offsetof(FDataflowVectorAddNode, B) == 0x01C0);
static_assert(offsetof(FDataflowVectorAddNode, V) == 0x01E0);
static_assert(offsetof(FDataflowVectorSubtractNode, A) == 0x01A0);
static_assert(offsetof(FDataflowVectorSubtractNode, B) == 0x01C0);
static_assert(offsetof(FDataflowVectorSubtractNode, V) == 0x01E0);
static_assert(offsetof(FDataflowVectorDotProductNode, A) == 0x01A0);
static_assert(offsetof(FDataflowVectorDotProductNode, B) == 0x01C0);
static_assert(offsetof(FDataflowVectorDotProductNode, DotProduct) == 0x01E0);
static_assert(offsetof(FDataflowVectorLengthNode, V) == 0x01A0);
static_assert(offsetof(FDataflowVectorLengthNode, Length) == 0x01C0);
static_assert(offsetof(FDataflowVectorSquaredLengthNode, V) == 0x01A0);
static_assert(offsetof(FDataflowVectorSquaredLengthNode, SquaredLength) == 0x01C0);
static_assert(offsetof(FDataflowVectorDistanceNode, A) == 0x01A0);
static_assert(offsetof(FDataflowVectorDistanceNode, B) == 0x01C0);
static_assert(offsetof(FDataflowVectorDistanceNode, Distance) == 0x01E0);
static_assert(offsetof(FDataflowVectorCrossProductNode, A) == 0x01A0);
static_assert(offsetof(FDataflowVectorCrossProductNode, B) == 0x01C0);
static_assert(offsetof(FDataflowVectorCrossProductNode, CrossProduct) == 0x01E0);
static_assert(offsetof(FDataflowVectorScaleNode, V) == 0x01A0);
static_assert(offsetof(FDataflowVectorScaleNode, Scale) == 0x01C0);
static_assert(offsetof(FDataflowVectorScaleNode, Scaled) == 0x01D0);
static_assert(offsetof(FDataflowVectorNormalize, V) == 0x01A0);
static_assert(offsetof(FDataflowVectorNormalize, Normalized) == 0x01C0);
static_assert(offsetof(FDataflowOverrideNode, Key) == 0x0198);
static_assert(offsetof(FDataflowOverrideNode, Default) == 0x01A0);
