
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: AIModule
/// dependency: CoreUObject
/// dependency: DeveloperSettings
/// dependency: Engine
/// dependency: GameplayTags

#pragma pack(push, 0x1)

/// Enum /Script/StateTreeModule.EStateTreeBreakpointType
/// Size: 0x01 (1 bytes)
enum class EStateTreeBreakpointType : uint8_t
{
	EStateTreeBreakpointType__Unset                                                  = 0,
	EStateTreeBreakpointType__OnEnter                                                = 1,
	EStateTreeBreakpointType__OnExit                                                 = 2,
	EStateTreeBreakpointType__OnTransition                                           = 3
};

/// Enum /Script/StateTreeModule.EStateTreeUpdatePhase
/// Size: 0x01 (1 bytes)
enum class EStateTreeUpdatePhase : uint8_t
{
	EStateTreeUpdatePhase__Unset                                                     = 0,
	EStateTreeUpdatePhase__StartTree                                                 = 1,
	EStateTreeUpdatePhase__StopTree                                                  = 2,
	EStateTreeUpdatePhase__StartGlobalTasks                                          = 3,
	EStateTreeUpdatePhase__StopGlobalTasks                                           = 4,
	EStateTreeUpdatePhase__TickStateTree                                             = 5,
	EStateTreeUpdatePhase__ApplyTransitions                                          = 6,
	EStateTreeUpdatePhase__TriggerTransitions                                        = 7,
	EStateTreeUpdatePhase__TickingGlobalTasks                                        = 8,
	EStateTreeUpdatePhase__TickingTasks                                              = 9,
	EStateTreeUpdatePhase__TransitionConditions                                      = 10,
	EStateTreeUpdatePhase__StateSelection                                            = 11,
	EStateTreeUpdatePhase__TrySelectBehavior                                         = 12,
	EStateTreeUpdatePhase__EnterConditions                                           = 13,
	EStateTreeUpdatePhase__EnterStates                                               = 14,
	EStateTreeUpdatePhase__ExitStates                                                = 15,
	EStateTreeUpdatePhase__StateCompleted                                            = 16
};

/// Enum /Script/StateTreeModule.EStateTreeRunStatus
/// Size: 0x01 (1 bytes)
enum class EStateTreeRunStatus : uint8_t
{
	EStateTreeRunStatus__Running                                                     = 0,
	EStateTreeRunStatus__Failed                                                      = 1,
	EStateTreeRunStatus__Succeeded                                                   = 2,
	EStateTreeRunStatus__Stopped                                                     = 3,
	EStateTreeRunStatus__Unset                                                       = 4
};

/// Enum /Script/StateTreeModule.EStateTreeStateChangeType
/// Size: 0x01 (1 bytes)
enum class EStateTreeStateChangeType : uint8_t
{
	EStateTreeStateChangeType__None                                                  = 0,
	EStateTreeStateChangeType__Changed                                               = 1,
	EStateTreeStateChangeType__Sustained                                             = 2
};

/// Enum /Script/StateTreeModule.EStateTreeConditionEvaluationMode
/// Size: 0x01 (1 bytes)
enum class EStateTreeConditionEvaluationMode : uint8_t
{
	EStateTreeConditionEvaluationMode__Evaluated                                     = 0,
	EStateTreeConditionEvaluationMode__ForcedTrue                                    = 1,
	EStateTreeConditionEvaluationMode__ForcedFalse                                   = 2
};

/// Enum /Script/StateTreeModule.EStateTreeTransitionSourceType
/// Size: 0x01 (1 bytes)
enum class EStateTreeTransitionSourceType : uint8_t
{
	EStateTreeTransitionSourceType__Unset                                            = 0,
	EStateTreeTransitionSourceType__Asset                                            = 1,
	EStateTreeTransitionSourceType__ExternalRequest                                  = 2,
	EStateTreeTransitionSourceType__Internal                                         = 3
};

/// Enum /Script/StateTreeModule.EStateTreeRecordTransitions
/// Size: 0x01 (1 bytes)
enum class EStateTreeRecordTransitions : uint8_t
{
	EStateTreeRecordTransitions__No                                                  = 0,
	EStateTreeRecordTransitions__Yes                                                 = 1
};

/// Enum /Script/StateTreeModule.EStateTreeLinkerStatus
/// Size: 0x01 (1 bytes)
enum class EStateTreeLinkerStatus : uint8_t
{
	EStateTreeLinkerStatus__Succeeded                                                = 0,
	EStateTreeLinkerStatus__Failed                                                   = 1
};

/// Enum /Script/StateTreeModule.EStateTreeNodeFormatting
/// Size: 0x01 (1 bytes)
enum class EStateTreeNodeFormatting : uint8_t
{
	RichText                                                                         = 0,
	Text                                                                             = 1
};

/// Enum /Script/StateTreeModule.EStateTreePropertyRefType
/// Size: 0x01 (1 bytes)
enum class EStateTreePropertyRefType : uint8_t
{
	EStateTreePropertyRefType__None                                                  = 0,
	EStateTreePropertyRefType__Bool                                                  = 1,
	EStateTreePropertyRefType__Byte                                                  = 2,
	EStateTreePropertyRefType__Int32                                                 = 3,
	EStateTreePropertyRefType__Int64                                                 = 4,
	EStateTreePropertyRefType__Float                                                 = 5,
	EStateTreePropertyRefType__Double                                                = 6,
	EStateTreePropertyRefType__Name                                                  = 7,
	EStateTreePropertyRefType__String                                                = 8,
	EStateTreePropertyRefType__Text                                                  = 9,
	EStateTreePropertyRefType__Enum                                                  = 10,
	EStateTreePropertyRefType__Struct                                                = 11,
	EStateTreePropertyRefType__Object                                                = 12,
	EStateTreePropertyRefType__SoftObject                                            = 13,
	EStateTreePropertyRefType__Class                                                 = 14,
	EStateTreePropertyRefType__SoftClass                                             = 15
};

/// Enum /Script/StateTreeModule.EStateTreeTraceStatus
/// Size: 0x01 (1 bytes)
enum class EStateTreeTraceStatus : uint8_t
{
	EStateTreeTraceStatus__TracesStarted                                             = 0,
	EStateTreeTraceStatus__StoppingTrace                                             = 1,
	EStateTreeTraceStatus__TracesStopped                                             = 2
};

/// Enum /Script/StateTreeModule.EStateTreeTraceEventType
/// Size: 0x01 (1 bytes)
enum class EStateTreeTraceEventType : uint8_t
{
	EStateTreeTraceEventType__Unset                                                  = 0,
	EStateTreeTraceEventType__OnEntering                                             = 1,
	EStateTreeTraceEventType__OnEntered                                              = 2,
	EStateTreeTraceEventType__OnExiting                                              = 3,
	EStateTreeTraceEventType__OnExited                                               = 4,
	EStateTreeTraceEventType__Push                                                   = 5,
	EStateTreeTraceEventType__Pop                                                    = 6,
	EStateTreeTraceEventType__OnStateSelected                                        = 7,
	EStateTreeTraceEventType__OnStateCompleted                                       = 8,
	EStateTreeTraceEventType__OnTicking                                              = 9,
	EStateTreeTraceEventType__OnTaskCompleted                                        = 10,
	EStateTreeTraceEventType__OnTicked                                               = 11,
	EStateTreeTraceEventType__Passed                                                 = 12,
	EStateTreeTraceEventType__Failed                                                 = 13,
	EStateTreeTraceEventType__ForcedSuccess                                          = 14,
	EStateTreeTraceEventType__ForcedFailure                                          = 15,
	EStateTreeTraceEventType__InternalForcedFailure                                  = 16,
	EStateTreeTraceEventType__OnEvaluating                                           = 17,
	EStateTreeTraceEventType__OnTransition                                           = 18,
	EStateTreeTraceEventType__OnTreeStarted                                          = 19,
	EStateTreeTraceEventType__OnTreeStopped                                          = 20
};

/// Enum /Script/StateTreeModule.EStateTreeBlueprintPropertyCategory
/// Size: 0x01 (1 bytes)
enum class EStateTreeBlueprintPropertyCategory : uint8_t
{
	EStateTreeBlueprintPropertyCategory__NotSet                                      = 0,
	EStateTreeBlueprintPropertyCategory__Input                                       = 1,
	EStateTreeBlueprintPropertyCategory__Parameter                                   = 2,
	EStateTreeBlueprintPropertyCategory__Output                                      = 3,
	EStateTreeBlueprintPropertyCategory__ContextObject                               = 4
};

/// Enum /Script/StateTreeModule.EStateTreeLoopEvents
/// Size: 0x01 (1 bytes)
enum class EStateTreeLoopEvents : uint8_t
{
	EStateTreeLoopEvents__Next                                                       = 0,
	EStateTreeLoopEvents__Break                                                      = 1,
	EStateTreeLoopEvents__Consume                                                    = 2
};

/// Enum /Script/StateTreeModule.EStateTreeBindableStructSource
/// Size: 0x01 (1 bytes)
enum class EStateTreeBindableStructSource : uint8_t
{
	EStateTreeBindableStructSource__Context                                          = 0,
	EStateTreeBindableStructSource__Parameter                                        = 1,
	EStateTreeBindableStructSource__Evaluator                                        = 2,
	EStateTreeBindableStructSource__GlobalTask                                       = 3,
	EStateTreeBindableStructSource__StateParameter                                   = 4,
	EStateTreeBindableStructSource__Task                                             = 5,
	EStateTreeBindableStructSource__Condition                                        = 6,
	EStateTreeBindableStructSource__Consideration                                    = 7,
	EStateTreeBindableStructSource__TransitionEvent                                  = 8,
	EStateTreeBindableStructSource__StateEvent                                       = 9,
	EStateTreeBindableStructSource__PropertyFunction                                 = 10
};

/// Enum /Script/StateTreeModule.EStateTreePropertyAccessType
/// Size: 0x01 (1 bytes)
enum class EStateTreePropertyAccessType : uint8_t
{
	EStateTreePropertyAccessType__Offset                                             = 0,
	EStateTreePropertyAccessType__Object                                             = 1,
	EStateTreePropertyAccessType__WeakObject                                         = 2,
	EStateTreePropertyAccessType__SoftObject                                         = 3,
	EStateTreePropertyAccessType__ObjectInstance                                     = 4,
	EStateTreePropertyAccessType__StructInstance                                     = 5,
	EStateTreePropertyAccessType__IndexArray                                         = 6
};

/// Enum /Script/StateTreeModule.EStateTreePropertyCopyType
/// Size: 0x01 (1 bytes)
enum class EStateTreePropertyCopyType : uint8_t
{
	EStateTreePropertyCopyType__None                                                 = 0,
	EStateTreePropertyCopyType__CopyPlain                                            = 1,
	EStateTreePropertyCopyType__CopyComplex                                          = 2,
	EStateTreePropertyCopyType__CopyBool                                             = 3,
	EStateTreePropertyCopyType__CopyStruct                                           = 4,
	EStateTreePropertyCopyType__CopyObject                                           = 5,
	EStateTreePropertyCopyType__CopyName                                             = 6,
	EStateTreePropertyCopyType__CopyFixedArray                                       = 7,
	EStateTreePropertyCopyType__StructReference                                      = 8,
	EStateTreePropertyCopyType__PromoteBoolToByte                                    = 9,
	EStateTreePropertyCopyType__PromoteBoolToInt32                                   = 10,
	EStateTreePropertyCopyType__PromoteBoolToUInt32                                  = 11,
	EStateTreePropertyCopyType__PromoteBoolToInt64                                   = 12,
	EStateTreePropertyCopyType__PromoteBoolToFloat                                   = 13,
	EStateTreePropertyCopyType__PromoteBoolToDouble                                  = 14,
	EStateTreePropertyCopyType__PromoteByteToInt32                                   = 15,
	EStateTreePropertyCopyType__PromoteByteToUInt32                                  = 16,
	EStateTreePropertyCopyType__PromoteByteToInt64                                   = 17,
	EStateTreePropertyCopyType__PromoteByteToFloat                                   = 18,
	EStateTreePropertyCopyType__PromoteByteToDouble                                  = 19,
	EStateTreePropertyCopyType__PromoteInt32ToInt64                                  = 20,
	EStateTreePropertyCopyType__PromoteInt32ToFloat                                  = 21,
	EStateTreePropertyCopyType__PromoteInt32ToDouble                                 = 22,
	EStateTreePropertyCopyType__PromoteUInt32ToInt64                                 = 23,
	EStateTreePropertyCopyType__PromoteUInt32ToFloat                                 = 24,
	EStateTreePropertyCopyType__PromoteUInt32ToDouble                                = 25,
	EStateTreePropertyCopyType__PromoteFloatToInt32                                  = 26,
	EStateTreePropertyCopyType__PromoteFloatToInt64                                  = 27,
	EStateTreePropertyCopyType__PromoteFloatToDouble                                 = 28,
	EStateTreePropertyCopyType__DemoteDoubleToInt32                                  = 29,
	EStateTreePropertyCopyType__DemoteDoubleToInt64                                  = 30,
	EStateTreePropertyCopyType__DemoteDoubleToFloat                                  = 31
};

/// Enum /Script/StateTreeModule.EStateTreeTransitionType
/// Size: 0x01 (1 bytes)
enum class EStateTreeTransitionType : uint8_t
{
	EStateTreeTransitionType__None                                                   = 0,
	EStateTreeTransitionType__Succeeded                                              = 1,
	EStateTreeTransitionType__Failed                                                 = 2,
	EStateTreeTransitionType__GotoState                                              = 3,
	EStateTreeTransitionType__NextState                                              = 4,
	EStateTreeTransitionType__NextSelectableState                                    = 5,
	EStateTreeTransitionType__NotSet                                                 = 6
};

/// Enum /Script/StateTreeModule.EStateTreeExpressionOperand
/// Size: 0x01 (1 bytes)
enum class EStateTreeExpressionOperand : uint8_t
{
	EStateTreeExpressionOperand__Copy                                                = 0,
	EStateTreeExpressionOperand__And                                                 = 1,
	EStateTreeExpressionOperand__Or                                                  = 2
};

/// Enum /Script/StateTreeModule.EStateTreeStateType
/// Size: 0x01 (1 bytes)
enum class EStateTreeStateType : uint8_t
{
	EStateTreeStateType__State                                                       = 0,
	EStateTreeStateType__Group                                                       = 1,
	EStateTreeStateType__Linked                                                      = 2,
	EStateTreeStateType__LinkedAsset                                                 = 3,
	EStateTreeStateType__Subtree                                                     = 4
};

/// Enum /Script/StateTreeModule.EStateTreeStateSelectionBehavior
/// Size: 0x01 (1 bytes)
enum class EStateTreeStateSelectionBehavior : uint8_t
{
	EStateTreeStateSelectionBehavior__None                                           = 0,
	EStateTreeStateSelectionBehavior__TryEnterState                                  = 1,
	EStateTreeStateSelectionBehavior__TrySelectChildrenInOrder                       = 2,
	EStateTreeStateSelectionBehavior__TrySelectChildrenAtRandom                      = 3,
	EStateTreeStateSelectionBehavior__TrySelectChildrenWithHighestUtility            = 4,
	EStateTreeStateSelectionBehavior__TrySelectChildrenAtRandomWeightedByUtility     = 5,
	EStateTreeStateSelectionBehavior__TryFollowTransitions                           = 6,
	EStateTreeStateSelectionBehavior__TrySelectChildrenAtUniformRandom               = 3,
	EStateTreeStateSelectionBehavior__TrySelectChildrenBasedOnRelativeUtility        = 5
};

/// Enum /Script/StateTreeModule.EStateTreeTransitionTrigger
/// Size: 0x01 (1 bytes)
enum class EStateTreeTransitionTrigger : uint8_t
{
	EStateTreeTransitionTrigger__None                                                = 0,
	EStateTreeTransitionTrigger__OnStateCompleted                                    = 3,
	EStateTreeTransitionTrigger__OnStateSucceeded                                    = 1,
	EStateTreeTransitionTrigger__OnStateFailed                                       = 2,
	EStateTreeTransitionTrigger__OnTick                                              = 4,
	EStateTreeTransitionTrigger__OnEvent                                             = 8
};

/// Enum /Script/StateTreeModule.EStateTreeTransitionPriority
/// Size: 0x01 (1 bytes)
enum class EStateTreeTransitionPriority : uint8_t
{
	EStateTreeTransitionPriority__None                                               = 0,
	EStateTreeTransitionPriority__Low                                                = 1,
	EStateTreeTransitionPriority__Normal                                             = 2,
	EStateTreeTransitionPriority__Medium                                             = 3,
	EStateTreeTransitionPriority__High                                               = 4,
	EStateTreeTransitionPriority__Critical                                           = 5
};

/// Enum /Script/StateTreeModule.EStateTreeDataSourceType
/// Size: 0x01 (1 bytes)
enum class EStateTreeDataSourceType : uint8_t
{
	EStateTreeDataSourceType__None                                                   = 0,
	EStateTreeDataSourceType__GlobalInstanceData                                     = 1,
	EStateTreeDataSourceType__GlobalInstanceDataObject                               = 2,
	EStateTreeDataSourceType__ActiveInstanceData                                     = 3,
	EStateTreeDataSourceType__ActiveInstanceDataObject                               = 4,
	EStateTreeDataSourceType__SharedInstanceData                                     = 5,
	EStateTreeDataSourceType__SharedInstanceDataObject                               = 6,
	EStateTreeDataSourceType__ContextData                                            = 7,
	EStateTreeDataSourceType__ExternalData                                           = 8,
	EStateTreeDataSourceType__GlobalParameterData                                    = 9,
	EStateTreeDataSourceType__SubtreeParameterData                                   = 10,
	EStateTreeDataSourceType__StateParameterData                                     = 11,
	EStateTreeDataSourceType__TransitionEvent                                        = 12,
	EStateTreeDataSourceType__StateEvent                                             = 13
};

/// Enum /Script/StateTreeModule.EStateTreeSelectionFallback
/// Size: 0x01 (1 bytes)
enum class EStateTreeSelectionFallback : uint8_t
{
	EStateTreeSelectionFallback__None                                                = 0,
	EStateTreeSelectionFallback__NextSelectableSibling                               = 1
};

/// Enum /Script/StateTreeModule.EStateTreeExternalDataRequirement
/// Size: 0x01 (1 bytes)
enum class EStateTreeExternalDataRequirement : uint8_t
{
	EStateTreeExternalDataRequirement__Required                                      = 0,
	EStateTreeExternalDataRequirement__Optional                                      = 1
};

/// Enum /Script/StateTreeModule.EStateTreePropertyUsage
/// Size: 0x01 (1 bytes)
enum class EStateTreePropertyUsage : uint8_t
{
	EStateTreePropertyUsage__Invalid                                                 = 0,
	EStateTreePropertyUsage__Context                                                 = 1,
	EStateTreePropertyUsage__Input                                                   = 2,
	EStateTreePropertyUsage__Parameter                                               = 3,
	EStateTreePropertyUsage__Output                                                  = 4
};

/// Class /Script/StateTreeModule.StateTreeSchemaProvider
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UStateTreeSchemaProvider : public UInterface
{ 
public:
};

/// Class /Script/StateTreeModule.StateTreeSettings
/// Size: 0x0040 (64 bytes) (0x000038 - 0x000040) align 8 MaxSize: 0x0040
class UStateTreeSettings : public UDeveloperSettings
{ 
public:
	bool                                               bAutoStartDebuggerTracesOnNonEditorTargets;                 // 0x0038   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0039   (0x0007)  MISSED
};

/// Class /Script/StateTreeModule.StateTreeNodeBlueprintBase
/// Size: 0x0050 (80 bytes) (0x000028 - 0x000050) align 8 MaxSize: 0x0050
class UStateTreeNodeBlueprintBase : public UObject
{ 
public:
	unsigned char                                      UnknownData00_8[0x10];                                      // 0x0028   (0x0010)  MISSED
	class UObject*                                     CachedOwner;                                                // 0x0038   (0x0008)  
	class UStateTree*                                  CachedFrameStateTree;                                       // 0x0040   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0048   (0x0008)  MISSED


	/// Functions
	// Function /Script/StateTreeModule.StateTreeNodeBlueprintBase.SendEvent
	// void SendEvent(FStateTreeEvent& Event);                                                                                  // [0x6603970] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/StateTreeModule.StateTreeNodeBlueprintBase.RequestTransition
	// void RequestTransition(FStateTreeStateLink& TargetState, EStateTreeTransitionPriority Priority);                         // [0x66037e0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/StateTreeModule.StateTreeNodeBlueprintBase.ReceiveGetDescription
	// FText ReceiveGetDescription(TEnumAsByte<EStateTreeNodeFormatting> Formatting);                                           // [0x14c8bd0] Event|Protected|BlueprintEvent|Const 
	// Function /Script/StateTreeModule.StateTreeNodeBlueprintBase.IsPropertyRefValid
	// bool IsPropertyRefValid(FStateTreeBlueprintPropertyRef& PropertyRef);                                                    // [0x6603710] Final|Native|Public|HasOutParms|Const 
	// Function /Script/StateTreeModule.StateTreeNodeBlueprintBase.GetPropertyReference
	// void GetPropertyReference(FStateTreeBlueprintPropertyRef& PropertyRef);                                                  // [0x66035e0] Final|Native|Public|HasOutParms|Const 
	// Function /Script/StateTreeModule.StateTreeNodeBlueprintBase.GetPropertyDescriptionByPropertyName
	// FText GetPropertyDescriptionByPropertyName(FName PropertyName);                                                          // [0x6603540] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/StateTreeModule.StateTreeConditionBlueprintBase
/// Size: 0x0058 (88 bytes) (0x000050 - 0x000058) align 8 MaxSize: 0x0058
class UStateTreeConditionBlueprintBase : public UStateTreeNodeBlueprintBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0050   (0x0008)  MISSED


	/// Functions
	// Function /Script/StateTreeModule.StateTreeConditionBlueprintBase.ReceiveTestCondition
	// bool ReceiveTestCondition();                                                                                             // [0x14c8bd0] Event|Public|BlueprintEvent|Const 
};

/// Class /Script/StateTreeModule.StateTreeConsiderationBlueprintBase
/// Size: 0x0058 (88 bytes) (0x000050 - 0x000058) align 8 MaxSize: 0x0058
class UStateTreeConsiderationBlueprintBase : public UStateTreeNodeBlueprintBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0050   (0x0008)  MISSED


	/// Functions
	// Function /Script/StateTreeModule.StateTreeConsiderationBlueprintBase.ReceiveGetScore
	// float ReceiveGetScore();                                                                                                 // [0x14c8bd0] Event|Public|BlueprintEvent|Const 
};

/// Class /Script/StateTreeModule.StateTreeEvaluatorBlueprintBase
/// Size: 0x0058 (88 bytes) (0x000050 - 0x000058) align 8 MaxSize: 0x0058
class UStateTreeEvaluatorBlueprintBase : public UStateTreeNodeBlueprintBase
{ 
public:
	unsigned char                                      UnknownData00_1[0x8];                                       // 0x0050   (0x0008)  MISSED


	/// Functions
	// Function /Script/StateTreeModule.StateTreeEvaluatorBlueprintBase.ReceiveTreeStop
	// void ReceiveTreeStop();                                                                                                  // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/StateTreeModule.StateTreeEvaluatorBlueprintBase.ReceiveTreeStart
	// void ReceiveTreeStart();                                                                                                 // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/StateTreeModule.StateTreeEvaluatorBlueprintBase.ReceiveTick
	// void ReceiveTick(float DeltaTime);                                                                                       // [0x14c8bd0] Event|Public|BlueprintEvent 
};

/// Class /Script/StateTreeModule.StateTreeTaskBlueprintBase
/// Size: 0x0058 (88 bytes) (0x000050 - 0x000058) align 8 MaxSize: 0x0058
class UStateTreeTaskBlueprintBase : public UStateTreeNodeBlueprintBase
{ 
public:
	unsigned char                                      UnknownData00_8[0x1];                                       // 0x0050   (0x0001)  MISSED
	bool                                               bShouldStateChangeOnReselect : 1;                           // 0x0051:0 (0x0001)  
	unsigned char                                      UnknownBit01 : 1;                                           // 0x0051:1 (0x0001)  MISSED
	bool                                               bShouldCallTickOnlyOnEvents : 1;                            // 0x0051:2 (0x0001)  
	bool                                               bShouldCopyBoundPropertiesOnTick : 1;                       // 0x0051:3 (0x0001)  
	bool                                               bShouldCopyBoundPropertiesOnExitState : 1;                  // 0x0051:4 (0x0001)  
	unsigned char                                      UnknownData02_7[0x6];                                       // 0x0052   (0x0006)  MISSED


	/// Functions
	// Function /Script/StateTreeModule.StateTreeTaskBlueprintBase.ReceiveTick
	// EStateTreeRunStatus ReceiveTick(float DeltaTime);                                                                        // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/StateTreeModule.StateTreeTaskBlueprintBase.ReceiveStateCompleted
	// void ReceiveStateCompleted(EStateTreeRunStatus CompletionStatus, FStateTreeActiveStates CompletedActiveStates);          // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/StateTreeModule.StateTreeTaskBlueprintBase.ReceiveLatentTick
	// void ReceiveLatentTick(float DeltaTime);                                                                                 // [0x14c8bd0] Event|Public|BlueprintEvent 
	// Function /Script/StateTreeModule.StateTreeTaskBlueprintBase.ReceiveLatentEnterState
	// void ReceiveLatentEnterState(FStateTreeTransitionResult& Transition);                                                    // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/StateTreeModule.StateTreeTaskBlueprintBase.ReceiveExitState
	// void ReceiveExitState(FStateTreeTransitionResult& Transition);                                                           // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/StateTreeModule.StateTreeTaskBlueprintBase.ReceiveEnterState
	// EStateTreeRunStatus ReceiveEnterState(FStateTreeTransitionResult& Transition);                                           // [0x14c8bd0] Event|Public|HasOutParms|BlueprintEvent 
	// Function /Script/StateTreeModule.StateTreeTaskBlueprintBase.FinishTask
	// void FinishTask(bool bSucceeded);                                                                                        // [0x66034b0] Final|Native|Protected|BlueprintCallable 
};

/// Struct /Script/StateTreeModule.CompactEventDesc
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FCompactEventDesc
{ 
	class UScriptStruct*                               PayloadStruct;                                              // 0x0000   (0x0008)  
	FGameplayTag                                       Tag;                                                        // 0x0008   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeStateHandle
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 2 MaxSize: 0x0002
struct FStateTreeStateHandle
{ 
	uint16_t                                           Index;                                                      // 0x0000   (0x0002)  
};

/// Struct /Script/StateTreeModule.StateTreeIndex16
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 2 MaxSize: 0x0002
struct FStateTreeIndex16
{ 
	uint16_t                                           Value;                                                      // 0x0000   (0x0002)  
};

/// Struct /Script/StateTreeModule.StateTreeDataHandle
/// Size: 0x0006 (6 bytes) (0x000000 - 0x000006) align 2 MaxSize: 0x0006
struct FStateTreeDataHandle
{ 
	EStateTreeDataSourceType                           Source;                                                     // 0x0000   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x0001   (0x0001)  MISSED
	uint16_t                                           Index;                                                      // 0x0002   (0x0002)  
	FStateTreeStateHandle                              StateHandle;                                                // 0x0004   (0x0002)  
};

/// Struct /Script/StateTreeModule.CompactStateTreeState
/// Size: 0x0058 (88 bytes) (0x000000 - 0x000058) align 8 MaxSize: 0x0058
struct FCompactStateTreeState
{ 
	FCompactEventDesc                                  RequiredEventToEnter;                                       // 0x0000   (0x0010)  
	FName                                              Name;                                                       // 0x0010   (0x0008)  
	FGameplayTag                                       Tag;                                                        // 0x0018   (0x0008)  
	class UStateTree*                                  LinkedAsset;                                                // 0x0020   (0x0008)  
	FStateTreeStateHandle                              LinkedState;                                                // 0x0028   (0x0002)  
	FStateTreeStateHandle                              Parent;                                                     // 0x002A   (0x0002)  
	uint16_t                                           ChildrenBegin;                                              // 0x002C   (0x0002)  
	uint16_t                                           ChildrenEnd;                                                // 0x002E   (0x0002)  
	uint16_t                                           EnterConditionsBegin;                                       // 0x0030   (0x0002)  
	uint16_t                                           UtilityConsiderationsBegin;                                 // 0x0032   (0x0002)  
	uint16_t                                           TransitionsBegin;                                           // 0x0034   (0x0002)  
	uint16_t                                           TasksBegin;                                                 // 0x0036   (0x0002)  
	FStateTreeIndex16                                  ParameterTemplateIndex;                                     // 0x0038   (0x0002)  
	FStateTreeDataHandle                               ParameterDataHandle;                                        // 0x003A   (0x0006)  
	FStateTreeIndex16                                  ParameterBindingsBatch;                                     // 0x0040   (0x0002)  
	FStateTreeIndex16                                  EventDataIndex;                                             // 0x0042   (0x0002)  
	char                                               EnterConditionsNum;                                         // 0x0044   (0x0001)  
	char                                               UtilityConsiderationsNum;                                   // 0x0045   (0x0001)  
	char                                               TransitionsNum;                                             // 0x0046   (0x0001)  
	char                                               TasksNum;                                                   // 0x0047   (0x0001)  
	char                                               InstanceDataNum;                                            // 0x0048   (0x0001)  
	char                                               Depth;                                                      // 0x0049   (0x0001)  
	EStateTreeStateType                                Type;                                                       // 0x004A   (0x0001)  
	EStateTreeStateSelectionBehavior                   SelectionBehavior;                                          // 0x004B   (0x0001)  
	bool                                               bHasTransitionTasks : 1;                                    // 0x004C:0 (0x0001)  
	bool                                               bHasStateChangeConditions : 1;                              // 0x004C:1 (0x0001)  
	bool                                               bCheckPrerequisitesWhenActivatingChildDirectly : 1;         // 0x004C:2 (0x0001)  
	unsigned char                                      UnknownData00_5[0x3];                                       // 0x004D   (0x0003)  MISSED
	float                                              Weight;                                                     // 0x0050   (0x0004)  
	bool                                               bEnabled : 1;                                               // 0x0054:0 (0x0001)  
	bool                                               bConsumeEventOnSelect : 1;                                  // 0x0054:1 (0x0001)  
	unsigned char                                      UnknownData01_7[0x3];                                       // 0x0055   (0x0003)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeRandomTimeDuration
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 2 MaxSize: 0x0004
struct FStateTreeRandomTimeDuration
{ 
	uint16_t                                           Duration;                                                   // 0x0000   (0x0002)  
	uint16_t                                           RandomVariance;                                             // 0x0002   (0x0002)  
};

/// Struct /Script/StateTreeModule.CompactStateTransition
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FCompactStateTransition
{ 
	FCompactEventDesc                                  RequiredEvent;                                              // 0x0000   (0x0010)  
	uint16_t                                           ConditionsBegin;                                            // 0x0010   (0x0002)  
	FStateTreeStateHandle                              State;                                                      // 0x0012   (0x0002)  
	FStateTreeRandomTimeDuration                       Delay;                                                      // 0x0014   (0x0004)  
	EStateTreeTransitionTrigger                        Trigger;                                                    // 0x0018   (0x0001)  
	EStateTreeTransitionPriority                       Priority;                                                   // 0x0019   (0x0001)  
	EStateTreeSelectionFallback                        Fallback;                                                   // 0x001A   (0x0001)  
	char                                               ConditionsNum;                                              // 0x001B   (0x0001)  
	bool                                               bTransitionEnabled : 1;                                     // 0x001C:0 (0x0001)  
	bool                                               bConsumeEventOnSelect : 1;                                  // 0x001C:1 (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x001D   (0x0003)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeInstanceData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeInstanceData
{ 
	unsigned char                                      UnknownData00_2[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeExternalDataHandle
/// Size: 0x0006 (6 bytes) (0x000000 - 0x000006) align 2 MaxSize: 0x0006
struct FStateTreeExternalDataHandle
{ 
	FStateTreeDataHandle                               DataHandle;                                                 // 0x0000   (0x0006)  
};

/// Struct /Script/StateTreeModule.StateTreeExternalDataDesc
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FStateTreeExternalDataDesc
{ 
	class UStruct*                                     Struct;                                                     // 0x0000   (0x0008)  
	FName                                              Name;                                                       // 0x0008   (0x0008)  
	FStateTreeExternalDataHandle                       Handle;                                                     // 0x0010   (0x0006)  
	EStateTreeExternalDataRequirement                  Requirement;                                                // 0x0016   (0x0001)  
	unsigned char                                      UnknownData00_7[0x1];                                       // 0x0017   (0x0001)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeBindableStructDesc
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FStateTreeBindableStructDesc
{ 
	class UStruct*                                     Struct;                                                     // 0x0000   (0x0008)  
	FName                                              Name;                                                       // 0x0008   (0x0008)  
	FStateTreeDataHandle                               DataHandle;                                                 // 0x0010   (0x0006)  
	EStateTreeBindableStructSource                     DataSource;                                                 // 0x0016   (0x0001)  
	unsigned char                                      UnknownData00_7[0x1];                                       // 0x0017   (0x0001)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreePropertyCopyBatch
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreePropertyCopyBatch
{ 
	FStateTreeBindableStructDesc                       TargetStruct;                                               // 0x0000   (0x0018)  
	FStateTreeIndex16                                  BindingsBegin;                                              // 0x0018   (0x0002)  
	FStateTreeIndex16                                  BindingsEnd;                                                // 0x001A   (0x0002)  
	FStateTreeIndex16                                  PropertyFunctionsBegin;                                     // 0x001C   (0x0002)  
	FStateTreeIndex16                                  PropertyFunctionsEnd;                                       // 0x001E   (0x0002)  
};

/// Struct /Script/StateTreeModule.StateTreePropertyPathSegment
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FStateTreePropertyPathSegment
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
	int32_t                                            ArrayIndex;                                                 // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x000C   (0x0004)  MISSED
	class UStruct*                                     InstanceStruct;                                             // 0x0010   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreePropertyPath
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreePropertyPath
{ 
	TArray<FStateTreePropertyPathSegment>              Segments;                                                   // 0x0000   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreePropertyPathBinding
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreePropertyPathBinding
{ 
	FStateTreePropertyPath                             SourcePropertyPath;                                         // 0x0000   (0x0010)  
	FStateTreePropertyPath                             TargetPropertyPath;                                         // 0x0010   (0x0010)  
	FStateTreeDataHandle                               SourceDataHandle;                                           // 0x0020   (0x0006)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x0026   (0x0002)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreePropertyIndirection
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FStateTreePropertyIndirection
{ 
	FStateTreeIndex16                                  ArrayIndex;                                                 // 0x0000   (0x0002)  
	uint16_t                                           Offset;                                                     // 0x0002   (0x0002)  
	FStateTreeIndex16                                  NextIndex;                                                  // 0x0004   (0x0002)  
	EStateTreePropertyAccessType                       Type;                                                       // 0x0006   (0x0001)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x0007   (0x0001)  MISSED
	class UStruct*                                     InstanceStruct;                                             // 0x0008   (0x0008)  
	unsigned char                                      UnknownData01_7[0x8];                                       // 0x0010   (0x0008)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreePropertyCopy
/// Size: 0x0058 (88 bytes) (0x000000 - 0x000058) align 8 MaxSize: 0x0058
struct FStateTreePropertyCopy
{ 
	FStateTreePropertyIndirection                      SourceIndirection;                                          // 0x0000   (0x0018)  
	FStateTreePropertyIndirection                      TargetIndirection;                                          // 0x0018   (0x0018)  
	unsigned char                                      UnknownData00_6[0x10];                                      // 0x0030   (0x0010)  MISSED
	class UStruct*                                     SourceStructType;                                           // 0x0040   (0x0008)  
	int32_t                                            CopySize;                                                   // 0x0048   (0x0004)  
	FStateTreeDataHandle                               SourceDataHandle;                                           // 0x004C   (0x0006)  
	EStateTreePropertyCopyType                         Type;                                                       // 0x0052   (0x0001)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x0053   (0x0001)  MISSED
	FStateTreeIndex16                                  SourceStructIndex;                                          // 0x0054   (0x0002)  
	unsigned char                                      UnknownData02_7[0x2];                                       // 0x0056   (0x0002)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreePropertyRefPath
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FStateTreePropertyRefPath
{ 
	FStateTreePropertyPath                             SourcePropertyPath;                                         // 0x0000   (0x0010)  
	FStateTreeDataHandle                               SourceDataHandle;                                           // 0x0010   (0x0006)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x0016   (0x0002)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreePropertyAccess
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreePropertyAccess
{ 
	FStateTreePropertyIndirection                      SourceIndirection;                                          // 0x0000   (0x0018)  
	unsigned char                                      UnknownData00_6[0x8];                                       // 0x0018   (0x0008)  MISSED
	class UStruct*                                     SourceStructType;                                           // 0x0020   (0x0008)  
	FStateTreeDataHandle                               SourceDataHandle;                                           // 0x0028   (0x0006)  
	unsigned char                                      UnknownData01_7[0x2];                                       // 0x002E   (0x0002)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreePropertyBindings
/// Size: 0x0078 (120 bytes) (0x000000 - 0x000078) align 8 MaxSize: 0x0078
struct FStateTreePropertyBindings
{ 
	TArray<FStateTreeBindableStructDesc>               SourceStructs;                                              // 0x0000   (0x0010)  
	TArray<FStateTreePropertyCopyBatch>                CopyBatches;                                                // 0x0010   (0x0010)  
	TArray<FStateTreePropertyPathBinding>              PropertyPathBindings;                                       // 0x0020   (0x0010)  
	TArray<FStateTreePropertyCopy>                     PropertyCopies;                                             // 0x0030   (0x0010)  
	TArray<FStateTreePropertyRefPath>                  PropertyReferencePaths;                                     // 0x0040   (0x0010)  
	TArray<FStateTreePropertyAccess>                   PropertyAccesses;                                           // 0x0050   (0x0010)  
	TArray<FStateTreePropertyIndirection>              PropertyIndirections;                                       // 0x0060   (0x0010)  
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0070   (0x0008)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeStateIdToHandle
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FStateTreeStateIdToHandle
{ 
	FGuid                                              ID;                                                         // 0x0000   (0x0010)  
	FStateTreeStateHandle                              Handle;                                                     // 0x0010   (0x0002)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x0012   (0x0002)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeNodeIdToIndex
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FStateTreeNodeIdToIndex
{ 
	FGuid                                              ID;                                                         // 0x0000   (0x0010)  
	FStateTreeIndex16                                  Index;                                                      // 0x0010   (0x0002)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x0012   (0x0002)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeTransitionIdToIndex
/// Size: 0x0014 (20 bytes) (0x000000 - 0x000014) align 4 MaxSize: 0x0014
struct FStateTreeTransitionIdToIndex
{ 
	FGuid                                              ID;                                                         // 0x0000   (0x0010)  
	FStateTreeIndex16                                  Index;                                                      // 0x0010   (0x0002)  
	unsigned char                                      UnknownData00_7[0x2];                                       // 0x0012   (0x0002)  MISSED
};

/// Class /Script/StateTreeModule.StateTree
/// Size: 0x0198 (408 bytes) (0x000030 - 0x000198) align 8 MaxSize: 0x0198
class UStateTree : public UDataAsset
{ 
public:
	uint32_t                                           LastCompiledEditorDataHash;                                 // 0x0030   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0034   (0x0004)  MISSED
	class UStateTreeSchema*                            Schema;                                                     // 0x0038   (0x0008)  
	TArray<FCompactStateTreeState>                     States;                                                     // 0x0040   (0x0010)  
	TArray<FCompactStateTransition>                    Transitions;                                                // 0x0050   (0x0010)  
	FInstancedStructContainer                          Nodes;                                                      // 0x0060   (0x0010)  
	FStateTreeInstanceData                             DefaultInstanceData;                                        // 0x0070   (0x0010)  
	FStateTreeInstanceData                             SharedInstanceData;                                         // 0x0080   (0x0010)  
	unsigned char                                      UnknownData01_6[0x18];                                      // 0x0090   (0x0018)  MISSED
	TArray<FStateTreeExternalDataDesc>                 ContextDataDescs;                                           // 0x00A8   (0x0010)  
	FStateTreePropertyBindings                         PropertyBindings;                                           // 0x00B8   (0x0078)  
	TArray<FStateTreeStateIdToHandle>                  IDToStateMappings;                                          // 0x0130   (0x0010)  
	TArray<FStateTreeNodeIdToIndex>                    IDToNodeMappings;                                           // 0x0140   (0x0010)  
	TArray<FStateTreeTransitionIdToIndex>              IDToTransitionMappings;                                     // 0x0150   (0x0010)  
	FInstancedPropertyBag                              Parameters;                                                 // 0x0160   (0x0010)  
	uint16_t                                           NumContextData;                                             // 0x0170   (0x0002)  
	uint16_t                                           NumGlobalInstanceData;                                      // 0x0172   (0x0002)  
	uint16_t                                           EvaluatorsBegin;                                            // 0x0174   (0x0002)  
	uint16_t                                           EvaluatorsNum;                                              // 0x0176   (0x0002)  
	uint16_t                                           GlobalTasksBegin;                                           // 0x0178   (0x0002)  
	uint16_t                                           GlobalTasksNum;                                             // 0x017A   (0x0002)  
	bool                                               bHasGlobalTransitionTasks;                                  // 0x017C   (0x0001)  
	unsigned char                                      UnknownData02_6[0x3];                                       // 0x017D   (0x0003)  MISSED
	TArray<FStateTreeExternalDataDesc>                 ExternalDataDescs;                                          // 0x0180   (0x0010)  
	unsigned char                                      UnknownData03_7[0x8];                                       // 0x0190   (0x0008)  MISSED
};

/// Class /Script/StateTreeModule.StateTreeSchema
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UStateTreeSchema : public UObject
{ 
public:
};

/// Struct /Script/StateTreeModule.StateTreeAnyEnum
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeAnyEnum
{ 
	uint32_t                                           Value;                                                      // 0x0000   (0x0004)  
	unsigned char                                      UnknownData00_6[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UEnum*                                       Enum;                                                       // 0x0008   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeBooleanOperationPropertyFunctionInstanceData
/// Size: 0x0003 (3 bytes) (0x000000 - 0x000003) align 1 MaxSize: 0x0003
struct FStateTreeBooleanOperationPropertyFunctionInstanceData
{ 
	bool                                               bLeft;                                                      // 0x0000   (0x0001)  
	bool                                               bRight;                                                     // 0x0001   (0x0001)  
	bool                                               bResult;                                                    // 0x0002   (0x0001)  
};

/// Struct /Script/StateTreeModule.StateTreeNodeBase
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeNodeBase
{ 
	unsigned char                                      UnknownData00_7[0x8];                                       // 0x0000   (0x0008)  MISSED
	FName                                              Name;                                                       // 0x0008   (0x0008)  
	FStateTreeIndex16                                  BindingsBatch;                                              // 0x0010   (0x0002)  
	FStateTreeIndex16                                  InstanceTemplateIndex;                                      // 0x0012   (0x0002)  
	FStateTreeDataHandle                               InstanceDataHandle;                                         // 0x0014   (0x0006)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x001A   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreePropertyFunctionBase
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreePropertyFunctionBase : FStateTreeNodeBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreePropertyFunctionCommonBase
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreePropertyFunctionCommonBase : FStateTreePropertyFunctionBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeBooleanAndPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeBooleanAndPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeBooleanOrPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeBooleanOrPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeBooleanXOrPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeBooleanXOrPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeBooleanNotOperationPropertyFunctionInstanceData
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 1 MaxSize: 0x0002
struct FStateTreeBooleanNotOperationPropertyFunctionInstanceData
{ 
	bool                                               bInput;                                                     // 0x0000   (0x0001)  
	bool                                               bResult;                                                    // 0x0001   (0x0001)  
};

/// Struct /Script/StateTreeModule.StateTreeBooleanNotPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeBooleanNotPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeTransitionRequest
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FStateTreeTransitionRequest
{ 
	FStateTreeStateHandle                              SourceState;                                                // 0x0000   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x0002   (0x0006)  MISSED
	class UStateTree*                                  SourceStateTree;                                            // 0x0008   (0x0008)  
	FStateTreeStateHandle                              SourceRootState;                                            // 0x0010   (0x0002)  
	FStateTreeStateHandle                              TargetState;                                                // 0x0012   (0x0002)  
	EStateTreeTransitionPriority                       Priority;                                                   // 0x0014   (0x0001)  
	unsigned char                                      UnknownData01_7[0x3];                                       // 0x0015   (0x0003)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeActiveStates
/// Size: 0x0012 (18 bytes) (0x000000 - 0x000012) align 2 MaxSize: 0x0012
struct FStateTreeActiveStates
{ 
	FStateTreeStateHandle                              States[8];                                                  // 0x0000   (0x0010)  
	char                                               NumStates;                                                  // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0x1];                                       // 0x0011   (0x0001)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeTransitionSource
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 2 MaxSize: 0x0008
struct FStateTreeTransitionSource
{ 
	unsigned char                                      UnknownData00_2[0x8];                                       // 0x0000   (0x0008)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeSharedEvent
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeSharedEvent
{ 
	unsigned char                                      UnknownData00_2[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeTransitionDelayedState
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeTransitionDelayedState
{ 
	class UStateTree*                                  StateTree;                                                  // 0x0000   (0x0008)  
	FStateTreeIndex16                                  TransitionIndex;                                            // 0x0008   (0x0002)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x000A   (0x0002)  MISSED
	float                                              TimeLeft;                                                   // 0x000C   (0x0004)  
	FStateTreeSharedEvent                              CapturedEvent;                                              // 0x0010   (0x0010)  
	uint32_t                                           CapturedEventHash;                                          // 0x0020   (0x0004)  
	unsigned char                                      UnknownData01_7[0x4];                                       // 0x0024   (0x0004)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeExecutionFrame
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeExecutionFrame
{ 
	class UStateTree*                                  StateTree;                                                  // 0x0000   (0x0008)  
	FStateTreeStateHandle                              RootState;                                                  // 0x0008   (0x0002)  
	FStateTreeActiveStates                             ActiveStates;                                               // 0x000A   (0x0012)  
	FStateTreeIndex16                                  ExternalDataBaseIndex;                                      // 0x001C   (0x0002)  
	FStateTreeIndex16                                  GlobalInstanceIndexBase;                                    // 0x001E   (0x0002)  
	FStateTreeIndex16                                  ActiveInstanceIndexBase;                                    // 0x0020   (0x0002)  
	FStateTreeDataHandle                               StateParameterDataHandle;                                   // 0x0022   (0x0006)  
	FStateTreeDataHandle                               GlobalParameterDataHandle;                                  // 0x0028   (0x0006)  
	unsigned char                                      UnknownData00_6[0x1];                                       // 0x002E   (0x0001)  MISSED
	bool                                               bIsGlobalFrame : 1;                                         // 0x002F:0 (0x0001)  
};

/// Struct /Script/StateTreeModule.StateTreeExecutionState
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FStateTreeExecutionState
{ 
	TArray<FStateTreeExecutionFrame>                   ActiveFrames;                                               // 0x0000   (0x0010)  
	TArray<FStateTreeTransitionDelayedState>           DelayedTransitions;                                         // 0x0010   (0x0010)  
	FStateTreeIndex16                                  EnterStateFailedFrameIndex;                                 // 0x0020   (0x0002)  
	FStateTreeIndex16                                  EnterStateFailedTaskIndex;                                  // 0x0022   (0x0002)  
	EStateTreeRunStatus                                LastTickStatus;                                             // 0x0024   (0x0001)  
	EStateTreeRunStatus                                TreeRunStatus;                                              // 0x0025   (0x0001)  
	EStateTreeRunStatus                                RequestedStop;                                              // 0x0026   (0x0001)  
	EStateTreeUpdatePhase                              CurrentPhase;                                               // 0x0027   (0x0001)  
	FStateTreeIndex16                                  CompletedFrameIndex;                                        // 0x0028   (0x0002)  
	FStateTreeStateHandle                              CompletedStateHandle;                                       // 0x002A   (0x0002)  
	uint16_t                                           StateChangeCount;                                           // 0x002C   (0x0002)  
	unsigned char                                      UnknownData00_6[0x2];                                       // 0x002E   (0x0002)  MISSED
	FRandomStream                                      RandomStream;                                               // 0x0030   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeTransitionResult
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FStateTreeTransitionResult
{ 
	TArray<FStateTreeExecutionFrame>                   NextActiveFrames;                                           // 0x0000   (0x0010)  
	unsigned char                                      UnknownData00_6[0x10];                                      // 0x0010   (0x0010)  MISSED
	EStateTreeRunStatus                                CurrentRunStatus;                                           // 0x0020   (0x0001)  
	unsigned char                                      UnknownData01_6[0x1];                                       // 0x0021   (0x0001)  MISSED
	FStateTreeStateHandle                              SourceState;                                                // 0x0022   (0x0002)  
	FStateTreeStateHandle                              TargetState;                                                // 0x0024   (0x0002)  
	FStateTreeStateHandle                              CurrentState;                                               // 0x0026   (0x0002)  
	EStateTreeStateChangeType                          ChangeType;                                                 // 0x0028   (0x0001)  
	EStateTreeTransitionPriority                       Priority;                                                   // 0x0029   (0x0001)  
	unsigned char                                      UnknownData02_6[0x6];                                       // 0x002A   (0x0006)  MISSED
	class UStateTree*                                  SourceStateTree;                                            // 0x0030   (0x0008)  
	FStateTreeStateHandle                              SourceRootState;                                            // 0x0038   (0x0002)  
	unsigned char                                      UnknownData03_7[0x6];                                       // 0x003A   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.RecordedStateTreeExecutionFrame
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FRecordedStateTreeExecutionFrame
{ 
	class UStateTree*                                  StateTree;                                                  // 0x0000   (0x0008)  
	FStateTreeStateHandle                              RootState;                                                  // 0x0008   (0x0002)  
	FStateTreeActiveStates                             ActiveStates;                                               // 0x000A   (0x0012)  
	bool                                               bIsGlobalFrame : 1;                                         // 0x001C:0 (0x0001)  
	unsigned char                                      UnknownData00_7[0xB];                                       // 0x001D   (0x000B)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeEvent
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeEvent
{ 
	FGameplayTag                                       Tag;                                                        // 0x0000   (0x0008)  
	FInstancedStruct                                   Payload;                                                    // 0x0008   (0x0010)  
	FName                                              Origin;                                                     // 0x0018   (0x0008)  
};

/// Struct /Script/StateTreeModule.RecordedStateTreeTransitionResult
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FRecordedStateTreeTransitionResult
{ 
	TArray<FRecordedStateTreeExecutionFrame>           NextActiveFrames;                                           // 0x0000   (0x0010)  
	TArray<FStateTreeEvent>                            NextActiveFrameEvents;                                      // 0x0010   (0x0010)  
	FStateTreeStateHandle                              SourceState;                                                // 0x0020   (0x0002)  
	FStateTreeStateHandle                              TargetState;                                                // 0x0022   (0x0002)  
	EStateTreeTransitionPriority                       Priority;                                                   // 0x0024   (0x0001)  
	unsigned char                                      UnknownData00_6[0x3];                                       // 0x0025   (0x0003)  MISSED
	class UStateTree*                                  SourceStateTree;                                            // 0x0028   (0x0008)  
	FStateTreeStateHandle                              SourceRootState;                                            // 0x0030   (0x0002)  
	unsigned char                                      UnknownData01_7[0x6];                                       // 0x0032   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeFloatCombinaisonPropertyFunctionInstanceData
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FStateTreeFloatCombinaisonPropertyFunctionInstanceData
{ 
	float                                              Left;                                                       // 0x0000   (0x0004)  
	float                                              Right;                                                      // 0x0004   (0x0004)  
	float                                              Result;                                                     // 0x0008   (0x0004)  
};

/// Struct /Script/StateTreeModule.StateTreeAddFloatPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeAddFloatPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeSubtractFloatPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeSubtractFloatPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeMultiplyFloatPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeMultiplyFloatPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeDivideFloatPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeDivideFloatPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeSingleFloatPropertyFunctionInstanceData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FStateTreeSingleFloatPropertyFunctionInstanceData
{ 
	float                                              Input;                                                      // 0x0000   (0x0004)  
	float                                              Result;                                                     // 0x0004   (0x0004)  
};

/// Struct /Script/StateTreeModule.StateTreeInvertFloatPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeInvertFloatPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeAbsoluteFloatPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeAbsoluteFloatPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeIndex8
/// Size: 0x0001 (1 bytes) (0x000000 - 0x000001) align 1 MaxSize: 0x0001
struct FStateTreeIndex8
{ 
	char                                               Value;                                                      // 0x0000   (0x0001)  
};

/// Struct /Script/StateTreeModule.StateTreeMakeIntervalPropertyFunctionInstanceData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FStateTreeMakeIntervalPropertyFunctionInstanceData
{ 
	float                                              Min;                                                        // 0x0000   (0x0004)  
	float                                              Max;                                                        // 0x0004   (0x0004)  
	FFloatInterval                                     Result;                                                     // 0x0008   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeMakeIntervalPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeMakeIntervalPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeIntCombinaisonPropertyFunctionInstanceData
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FStateTreeIntCombinaisonPropertyFunctionInstanceData
{ 
	int32_t                                            Left;                                                       // 0x0000   (0x0004)  
	int32_t                                            Right;                                                      // 0x0004   (0x0004)  
	int32_t                                            Result;                                                     // 0x0008   (0x0004)  
};

/// Struct /Script/StateTreeModule.StateTreeAddIntPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeAddIntPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeSubtractIntPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeSubtractIntPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeMultiplyIntPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeMultiplyIntPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeDivideIntPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeDivideIntPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeSingleIntPropertyFunctionInstanceData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FStateTreeSingleIntPropertyFunctionInstanceData
{ 
	int32_t                                            Input;                                                      // 0x0000   (0x0004)  
	int32_t                                            Result;                                                     // 0x0004   (0x0004)  
};

/// Struct /Script/StateTreeModule.StateTreeInvertIntPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeInvertIntPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeAbsoluteIntPropertyFunction
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeAbsoluteIntPropertyFunction : FStateTreePropertyFunctionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreePropertyRef
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 2 MaxSize: 0x0002
struct FStateTreePropertyRef
{ 
	FStateTreeIndex16                                  RefAccessIndex;                                             // 0x0000   (0x0002)  
};

/// Struct /Script/StateTreeModule.StateTreeBlueprintPropertyRef
/// Size: 0x0010 (16 bytes) (0x000002 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeBlueprintPropertyRef : FStateTreePropertyRef
{ 
	EStateTreePropertyRefType                          RefType;                                                    // 0x0002   (0x0001)  
	bool                                               bIsRefToArray : 1;                                          // 0x0003:0 (0x0001)  
	bool                                               bIsOptional : 1;                                            // 0x0003:1 (0x0001)  
	unsigned char                                      UnknownData00_5[0x4];                                       // 0x0004   (0x0004)  MISSED
	class UObject*                                     TypeObject;                                                 // 0x0008   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeReference
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeReference
{ 
	class UStateTree*                                  StateTree;                                                  // 0x0000   (0x0008)  
	FInstancedPropertyBag                              Parameters;                                                 // 0x0008   (0x0010)  
	TArray<FGuid>                                      PropertyOverrides;                                          // 0x0018   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeRunParallelStateTreeTaskInstanceData
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FStateTreeRunParallelStateTreeTaskInstanceData
{ 
	FStateTreeReference                                StateTree;                                                  // 0x0000   (0x0028)  
	FStateTreeInstanceData                             TreeInstanceData;                                           // 0x0028   (0x0010)  
	class UStateTree*                                  RunningStateTree;                                           // 0x0038   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeTaskBase
/// Size: 0x0028 (40 bytes) (0x000020 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeTaskBase : FStateTreeNodeBase
{ 
	bool                                               bTaskEnabled : 1;                                           // 0x0020:6 (0x0001)  
	EStateTreeTransitionPriority                       TransitionHandlingPriority;                                 // 0x0021   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0022   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeTaskCommonBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeTaskCommonBase : FStateTreeTaskBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeRunParallelStateTreeTask
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeRunParallelStateTreeTask : FStateTreeTaskCommonBase
{ 
	FGameplayTag                                       StateTreeOverrideTag;                                       // 0x0028   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeConditionBase
/// Size: 0x0028 (40 bytes) (0x000020 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeConditionBase : FStateTreeNodeBase
{ 
	EStateTreeExpressionOperand                        Operand;                                                    // 0x0020   (0x0001)  
	int8_t                                             DeltaIndent;                                                // 0x0021   (0x0001)  
	EStateTreeConditionEvaluationMode                  EvaluationMode;                                             // 0x0022   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x0023   (0x0005)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeBlueprintConditionWrapper
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeBlueprintConditionWrapper : FStateTreeConditionBase
{ 
	class UClass*                                      ConditionClass;                                             // 0x0028   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeConsiderationBase
/// Size: 0x0028 (40 bytes) (0x000020 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeConsiderationBase : FStateTreeNodeBase
{ 
	EStateTreeExpressionOperand                        Operand;                                                    // 0x0020   (0x0001)  
	int8_t                                             DeltaIndent;                                                // 0x0021   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x0022   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeBlueprintConsiderationWrapper
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeBlueprintConsiderationWrapper : FStateTreeConsiderationBase
{ 
	class UClass*                                      ConsiderationClass;                                         // 0x0028   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeEvaluatorBase
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeEvaluatorBase : FStateTreeNodeBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeBlueprintEvaluatorWrapper
/// Size: 0x0028 (40 bytes) (0x000020 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeBlueprintEvaluatorWrapper : FStateTreeEvaluatorBase
{ 
	class UClass*                                      EvaluatorClass;                                             // 0x0020   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeBlueprintTaskWrapper
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeBlueprintTaskWrapper : FStateTreeTaskBase
{ 
	class UClass*                                      TaskClass;                                                  // 0x0028   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeCompareIntConditionInstanceData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 4 MaxSize: 0x0008
struct FStateTreeCompareIntConditionInstanceData
{ 
	int32_t                                            Left;                                                       // 0x0000   (0x0004)  
	int32_t                                            Right;                                                      // 0x0004   (0x0004)  
};

/// Struct /Script/StateTreeModule.StateTreeConditionCommonBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeConditionCommonBase : FStateTreeConditionBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeCompareIntCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeCompareIntCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bInvert;                                                    // 0x0028   (0x0001)  
	EGenericAICheck                                    Operator;                                                   // 0x0029   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x002A   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeCompareFloatConditionInstanceData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeCompareFloatConditionInstanceData
{ 
	double                                             Left;                                                       // 0x0000   (0x0008)  
	double                                             Right;                                                      // 0x0008   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeCompareFloatCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeCompareFloatCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bInvert;                                                    // 0x0028   (0x0001)  
	EGenericAICheck                                    Operator;                                                   // 0x0029   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x002A   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeCompareBoolConditionInstanceData
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 1 MaxSize: 0x0002
struct FStateTreeCompareBoolConditionInstanceData
{ 
	bool                                               bLeft;                                                      // 0x0000   (0x0001)  
	bool                                               bRight;                                                     // 0x0001   (0x0001)  
};

/// Struct /Script/StateTreeModule.StateTreeCompareBoolCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeCompareBoolCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bInvert;                                                    // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeCompareEnumConditionInstanceData
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeCompareEnumConditionInstanceData
{ 
	FStateTreeAnyEnum                                  Left;                                                       // 0x0000   (0x0010)  
	FStateTreeAnyEnum                                  Right;                                                      // 0x0010   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeCompareEnumCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeCompareEnumCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bInvert;                                                    // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeCompareDistanceConditionInstanceData
/// Size: 0x0038 (56 bytes) (0x000000 - 0x000038) align 8 MaxSize: 0x0038
struct FStateTreeCompareDistanceConditionInstanceData
{ 
	FVector                                            Source;                                                     // 0x0000   (0x0018)  
	FVector                                            Target;                                                     // 0x0018   (0x0018)  
	double                                             Distance;                                                   // 0x0030   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeCompareDistanceCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeCompareDistanceCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bInvert;                                                    // 0x0028   (0x0001)  
	EGenericAICheck                                    Operator;                                                   // 0x0029   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x002A   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeRandomConditionInstanceData
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FStateTreeRandomConditionInstanceData
{ 
	float                                              Threshold;                                                  // 0x0000   (0x0004)  
};

/// Struct /Script/StateTreeModule.StateTreeRandomCondition
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeRandomCondition : FStateTreeConditionCommonBase
{ 
};

/// Struct /Script/StateTreeModule.GameplayTagMatchConditionInstanceData
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FGameplayTagMatchConditionInstanceData
{ 
	FGameplayTagContainer                              TagContainer;                                               // 0x0000   (0x0020)  
	FGameplayTag                                       Tag;                                                        // 0x0020   (0x0008)  
};

/// Struct /Script/StateTreeModule.GameplayTagMatchCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FGameplayTagMatchCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bExactMatch;                                                // 0x0028   (0x0001)  
	bool                                               bInvert;                                                    // 0x0029   (0x0001)  
	unsigned char                                      UnknownData00_7[0x6];                                       // 0x002A   (0x0006)  MISSED
};

/// Struct /Script/StateTreeModule.GameplayTagContainerMatchConditionInstanceData
/// Size: 0x0040 (64 bytes) (0x000000 - 0x000040) align 8 MaxSize: 0x0040
struct FGameplayTagContainerMatchConditionInstanceData
{ 
	FGameplayTagContainer                              TagContainer;                                               // 0x0000   (0x0020)  
	FGameplayTagContainer                              OtherContainer;                                             // 0x0020   (0x0020)  
};

/// Struct /Script/StateTreeModule.GameplayTagContainerMatchCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FGameplayTagContainerMatchCondition : FStateTreeConditionCommonBase
{ 
	EGameplayContainerMatchType                        MatchType;                                                  // 0x0028   (0x0001)  
	bool                                               bExactMatch;                                                // 0x0029   (0x0001)  
	bool                                               bInvert;                                                    // 0x002A   (0x0001)  
	unsigned char                                      UnknownData00_7[0x5];                                       // 0x002B   (0x0005)  MISSED
};

/// Struct /Script/StateTreeModule.GameplayTagQueryConditionInstanceData
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FGameplayTagQueryConditionInstanceData
{ 
	FGameplayTagContainer                              TagContainer;                                               // 0x0000   (0x0020)  
};

/// Struct /Script/StateTreeModule.GameplayTagQueryCondition
/// Size: 0x0078 (120 bytes) (0x000028 - 0x000078) align 8 MaxSize: 0x0078
struct FGameplayTagQueryCondition : FStateTreeConditionCommonBase
{ 
	FGameplayTagQuery                                  TagQuery;                                                   // 0x0028   (0x0048)  
	bool                                               bInvert;                                                    // 0x0070   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0071   (0x0007)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeObjectIsValidConditionInstanceData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FStateTreeObjectIsValidConditionInstanceData
{ 
	class UObject*                                     Object;                                                     // 0x0000   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeObjectIsValidCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeObjectIsValidCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bInvert;                                                    // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeObjectEqualsConditionInstanceData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeObjectEqualsConditionInstanceData
{ 
	class UObject*                                     Left;                                                       // 0x0000   (0x0008)  
	class UObject*                                     Right;                                                      // 0x0008   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeObjectEqualsCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeObjectEqualsCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bInvert;                                                    // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeObjectIsChildOfClassConditionInstanceData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeObjectIsChildOfClassConditionInstanceData
{ 
	class UObject*                                     Object;                                                     // 0x0000   (0x0008)  
	class UClass*                                      Class;                                                      // 0x0008   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeObjectIsChildOfClassCondition
/// Size: 0x0030 (48 bytes) (0x000028 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeObjectIsChildOfClassCondition : FStateTreeConditionCommonBase
{ 
	bool                                               bInvert;                                                    // 0x0028   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0029   (0x0007)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeConstantConsiderationInstanceData
/// Size: 0x0004 (4 bytes) (0x000000 - 0x000004) align 4 MaxSize: 0x0004
struct FStateTreeConstantConsiderationInstanceData
{ 
	float                                              Constant;                                                   // 0x0000   (0x0004)  
};

/// Struct /Script/StateTreeModule.StateTreeConsiderationCommonBase
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeConsiderationCommonBase : FStateTreeConsiderationBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeConstantConsideration
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeConstantConsideration : FStateTreeConsiderationCommonBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeConsiderationResponseCurve
/// Size: 0x0088 (136 bytes) (0x000000 - 0x000088) align 8 MaxSize: 0x0088
struct FStateTreeConsiderationResponseCurve
{ 
	FRuntimeFloatCurve                                 CurveInfo;                                                  // 0x0000   (0x0088)  
};

/// Struct /Script/StateTreeModule.StateTreeFloatInputConsiderationInstanceData
/// Size: 0x000C (12 bytes) (0x000000 - 0x00000C) align 4 MaxSize: 0x000C
struct FStateTreeFloatInputConsiderationInstanceData
{ 
	float                                              Input;                                                      // 0x0000   (0x0004)  
	FFloatInterval                                     Interval;                                                   // 0x0004   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeFloatInputConsideration
/// Size: 0x00B0 (176 bytes) (0x000028 - 0x0000B0) align 8 MaxSize: 0x00B0
struct FStateTreeFloatInputConsideration : FStateTreeConsiderationCommonBase
{ 
	FStateTreeConsiderationResponseCurve               ResponseCurve;                                              // 0x0028   (0x0088)  
};

/// Struct /Script/StateTreeModule.StateTreeEnumValueScorePair
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeEnumValueScorePair
{ 
	int64_t                                            EnumValue;                                                  // 0x0000   (0x0008)  
	float                                              Score;                                                      // 0x0008   (0x0004)  
	unsigned char                                      UnknownData00_7[0x4];                                       // 0x000C   (0x0004)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeEnumValueScorePairs
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeEnumValueScorePairs
{ 
	TArray<FStateTreeEnumValueScorePair>               Data;                                                       // 0x0000   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeEnumInputConsiderationInstanceData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeEnumInputConsiderationInstanceData
{ 
	FStateTreeAnyEnum                                  Input;                                                      // 0x0000   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeEnumInputConsideration
/// Size: 0x0038 (56 bytes) (0x000028 - 0x000038) align 8 MaxSize: 0x0038
struct FStateTreeEnumInputConsideration : FStateTreeConsiderationCommonBase
{ 
	FStateTreeEnumValueScorePairs                      EnumValueScorePairs;                                        // 0x0028   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeEvaluatorCommonBase
/// Size: 0x0020 (32 bytes) (0x000020 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeEvaluatorCommonBase : FStateTreeEvaluatorBase
{ 
};

/// Struct /Script/StateTreeModule.StateTreeEventQueue
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeEventQueue
{ 
	TArray<FStateTreeSharedEvent>                      SharedEvents;                                               // 0x0000   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeInstanceObjectWrapper
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FStateTreeInstanceObjectWrapper
{ 
	class UObject*                                     InstanceObject;                                             // 0x0000   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeTemporaryInstanceData
/// Size: 0x0028 (40 bytes) (0x000000 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeTemporaryInstanceData
{ 
	class UStateTree*                                  StateTree;                                                  // 0x0000   (0x0008)  
	FStateTreeStateHandle                              RootState;                                                  // 0x0008   (0x0002)  
	FStateTreeDataHandle                               DataHandle;                                                 // 0x000A   (0x0006)  
	FStateTreeIndex16                                  OwnerNodeIndex;                                             // 0x0010   (0x0002)  
	unsigned char                                      UnknownData00_6[0x6];                                       // 0x0012   (0x0006)  MISSED
	FInstancedStruct                                   Instance;                                                   // 0x0018   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeInstanceStorage
/// Size: 0x0090 (144 bytes) (0x000000 - 0x000090) align 8 MaxSize: 0x0090
struct FStateTreeInstanceStorage
{ 
	FInstancedStructContainer                          InstanceStructs;                                            // 0x0000   (0x0010)  
	FStateTreeExecutionState                           ExecutionState;                                             // 0x0010   (0x0038)  
	TArray<FStateTreeTemporaryInstanceData>            TemporaryInstances;                                         // 0x0048   (0x0010)  
	unsigned char                                      UnknownData00_6[0x18];                                      // 0x0058   (0x0018)  MISSED
	TArray<FStateTreeTransitionRequest>                TransitionRequests;                                         // 0x0070   (0x0010)  
	FInstancedPropertyBag                              GlobalParameters;                                           // 0x0080   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeEditorPropertyPath
/// Size: 0x0020 (32 bytes) (0x000000 - 0x000020) align 8 MaxSize: 0x0020
struct FStateTreeEditorPropertyPath
{ 
	FGuid                                              StructID;                                                   // 0x0000   (0x0010)  
	TArray<FString>                                    Path;                                                       // 0x0010   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreePropertySegment
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FStateTreePropertySegment
{ 
	FName                                              Name;                                                       // 0x0000   (0x0008)  
	FStateTreeIndex16                                  ArrayIndex;                                                 // 0x0008   (0x0002)  
	FStateTreeIndex16                                  NextIndex;                                                  // 0x000A   (0x0002)  
	EStateTreePropertyAccessType                       Type;                                                       // 0x000C   (0x0001)  
	unsigned char                                      UnknownData00_7[0x3];                                       // 0x000D   (0x0003)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreePropertyBinding
/// Size: 0x0024 (36 bytes) (0x000000 - 0x000024) align 4 MaxSize: 0x0024
struct FStateTreePropertyBinding
{ 
	FStateTreePropertySegment                          SourcePath;                                                 // 0x0000   (0x0010)  
	FStateTreePropertySegment                          TargetPath;                                                 // 0x0010   (0x0010)  
	FStateTreeIndex16                                  SourceStructIndex;                                          // 0x0020   (0x0002)  
	EStateTreePropertyCopyType                         CopyType;                                                   // 0x0022   (0x0001)  
	unsigned char                                      UnknownData00_7[0x1];                                       // 0x0023   (0x0001)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeReferenceOverrideItem
/// Size: 0x0030 (48 bytes) (0x000000 - 0x000030) align 8 MaxSize: 0x0030
struct FStateTreeReferenceOverrideItem
{ 
	FGameplayTag                                       StateTag;                                                   // 0x0000   (0x0008)  
	FStateTreeReference                                StateTreeReference;                                         // 0x0008   (0x0028)  
};

/// Struct /Script/StateTreeModule.StateTreeReferenceOverrides
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeReferenceOverrides
{ 
	TArray<FStateTreeReferenceOverrideItem>            OverrideItems;                                              // 0x0000   (0x0010)  
};

/// Struct /Script/StateTreeModule.CompactStateTreeParameters
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FCompactStateTreeParameters
{ 
	FInstancedPropertyBag                              Parameters;                                                 // 0x0000   (0x0010)  
};

/// Struct /Script/StateTreeModule.StateTreeStructRef
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 8 MaxSize: 0x0010
struct FStateTreeStructRef
{ 
	unsigned char                                      UnknownData00_2[0x10];                                      // 0x0000   (0x0010)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeStateLink
/// Size: 0x0002 (2 bytes) (0x000000 - 0x000002) align 2 MaxSize: 0x0002
struct FStateTreeStateLink
{ 
	FStateTreeStateHandle                              StateHandle;                                                // 0x0000   (0x0002)  
};

/// Struct /Script/StateTreeModule.StateTreeDebugTextTaskInstanceData
/// Size: 0x0008 (8 bytes) (0x000000 - 0x000008) align 8 MaxSize: 0x0008
struct FStateTreeDebugTextTaskInstanceData
{ 
	class AActor*                                      ReferenceActor;                                             // 0x0000   (0x0008)  
};

/// Struct /Script/StateTreeModule.StateTreeDebugTextTask
/// Size: 0x0060 (96 bytes) (0x000028 - 0x000060) align 8 MaxSize: 0x0060
struct FStateTreeDebugTextTask : FStateTreeTaskCommonBase
{ 
	FString                                            Text;                                                       // 0x0028   (0x0010)  
	FColor                                             TextColor;                                                  // 0x0038   (0x0004)  
	float                                              FontScale;                                                  // 0x003C   (0x0004)  
	FVector                                            Offset;                                                     // 0x0040   (0x0018)  
	bool                                               bEnabled;                                                   // 0x0058   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0059   (0x0007)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeDelayTaskInstanceData
/// Size: 0x0010 (16 bytes) (0x000000 - 0x000010) align 4 MaxSize: 0x0010
struct FStateTreeDelayTaskInstanceData
{ 
	float                                              Duration;                                                   // 0x0000   (0x0004)  
	float                                              RandomDeviation;                                            // 0x0004   (0x0004)  
	bool                                               bRunForever;                                                // 0x0008   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0009   (0x0007)  MISSED
};

/// Struct /Script/StateTreeModule.StateTreeDelayTask
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
struct FStateTreeDelayTask : FStateTreeTaskCommonBase
{ 
};

#pragma pack(pop)


static_assert(sizeof(UStateTreeSchemaProvider) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UStateTreeSettings) == 0x0040); // 64 bytes (0x000038 - 0x000040)
static_assert(sizeof(UStateTreeNodeBlueprintBase) == 0x0050); // 80 bytes (0x000028 - 0x000050)
static_assert(sizeof(UStateTreeConditionBlueprintBase) == 0x0058); // 88 bytes (0x000050 - 0x000058)
static_assert(sizeof(UStateTreeConsiderationBlueprintBase) == 0x0058); // 88 bytes (0x000050 - 0x000058)
static_assert(sizeof(UStateTreeEvaluatorBlueprintBase) == 0x0058); // 88 bytes (0x000050 - 0x000058)
static_assert(sizeof(UStateTreeTaskBlueprintBase) == 0x0058); // 88 bytes (0x000050 - 0x000058)
static_assert(sizeof(FCompactEventDesc) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeStateHandle) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(FStateTreeIndex16) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(FStateTreeDataHandle) == 0x0006); // 6 bytes (0x000000 - 0x000006)
static_assert(sizeof(FCompactStateTreeState) == 0x0058); // 88 bytes (0x000000 - 0x000058)
static_assert(sizeof(FStateTreeRandomTimeDuration) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FCompactStateTransition) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FStateTreeInstanceData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeExternalDataHandle) == 0x0006); // 6 bytes (0x000000 - 0x000006)
static_assert(sizeof(FStateTreeExternalDataDesc) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FStateTreeBindableStructDesc) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FStateTreePropertyCopyBatch) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FStateTreePropertyPathSegment) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FStateTreePropertyPath) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreePropertyPathBinding) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FStateTreePropertyIndirection) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FStateTreePropertyCopy) == 0x0058); // 88 bytes (0x000000 - 0x000058)
static_assert(sizeof(FStateTreePropertyRefPath) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FStateTreePropertyAccess) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FStateTreePropertyBindings) == 0x0078); // 120 bytes (0x000000 - 0x000078)
static_assert(sizeof(FStateTreeStateIdToHandle) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FStateTreeNodeIdToIndex) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(FStateTreeTransitionIdToIndex) == 0x0014); // 20 bytes (0x000000 - 0x000014)
static_assert(sizeof(UStateTree) == 0x0198); // 408 bytes (0x000030 - 0x000198)
static_assert(sizeof(UStateTreeSchema) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FStateTreeAnyEnum) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeBooleanOperationPropertyFunctionInstanceData) == 0x0003); // 3 bytes (0x000000 - 0x000003)
static_assert(sizeof(FStateTreeNodeBase) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FStateTreePropertyFunctionBase) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreePropertyFunctionCommonBase) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeBooleanAndPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeBooleanOrPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeBooleanXOrPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeBooleanNotOperationPropertyFunctionInstanceData) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(FStateTreeBooleanNotPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeTransitionRequest) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FStateTreeActiveStates) == 0x0012); // 18 bytes (0x000000 - 0x000012)
static_assert(sizeof(FStateTreeTransitionSource) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FStateTreeSharedEvent) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeTransitionDelayedState) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FStateTreeExecutionFrame) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FStateTreeExecutionState) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FStateTreeTransitionResult) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FRecordedStateTreeExecutionFrame) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FStateTreeEvent) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FRecordedStateTreeTransitionResult) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FStateTreeFloatCombinaisonPropertyFunctionInstanceData) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FStateTreeAddFloatPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeSubtractFloatPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeMultiplyFloatPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeDivideFloatPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeSingleFloatPropertyFunctionInstanceData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FStateTreeInvertFloatPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeAbsoluteFloatPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeIndex8) == 0x0001); // 1 bytes (0x000000 - 0x000001)
static_assert(sizeof(FStateTreeMakeIntervalPropertyFunctionInstanceData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeMakeIntervalPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeIntCombinaisonPropertyFunctionInstanceData) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FStateTreeAddIntPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeSubtractIntPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeMultiplyIntPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeDivideIntPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeSingleIntPropertyFunctionInstanceData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FStateTreeInvertIntPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeAbsoluteIntPropertyFunction) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreePropertyRef) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(FStateTreeBlueprintPropertyRef) == 0x0010); // 16 bytes (0x000002 - 0x000010)
static_assert(sizeof(FStateTreeReference) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FStateTreeRunParallelStateTreeTaskInstanceData) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FStateTreeTaskBase) == 0x0028); // 40 bytes (0x000020 - 0x000028)
static_assert(sizeof(FStateTreeTaskCommonBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FStateTreeRunParallelStateTreeTask) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeConditionBase) == 0x0028); // 40 bytes (0x000020 - 0x000028)
static_assert(sizeof(FStateTreeBlueprintConditionWrapper) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeConsiderationBase) == 0x0028); // 40 bytes (0x000020 - 0x000028)
static_assert(sizeof(FStateTreeBlueprintConsiderationWrapper) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeEvaluatorBase) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeBlueprintEvaluatorWrapper) == 0x0028); // 40 bytes (0x000020 - 0x000028)
static_assert(sizeof(FStateTreeBlueprintTaskWrapper) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeCompareIntConditionInstanceData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FStateTreeConditionCommonBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FStateTreeCompareIntCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeCompareFloatConditionInstanceData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeCompareFloatCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeCompareBoolConditionInstanceData) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(FStateTreeCompareBoolCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeCompareEnumConditionInstanceData) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FStateTreeCompareEnumCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeCompareDistanceConditionInstanceData) == 0x0038); // 56 bytes (0x000000 - 0x000038)
static_assert(sizeof(FStateTreeCompareDistanceCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeRandomConditionInstanceData) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FStateTreeRandomCondition) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FGameplayTagMatchConditionInstanceData) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FGameplayTagMatchCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FGameplayTagContainerMatchConditionInstanceData) == 0x0040); // 64 bytes (0x000000 - 0x000040)
static_assert(sizeof(FGameplayTagContainerMatchCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FGameplayTagQueryConditionInstanceData) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FGameplayTagQueryCondition) == 0x0078); // 120 bytes (0x000028 - 0x000078)
static_assert(sizeof(FStateTreeObjectIsValidConditionInstanceData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FStateTreeObjectIsValidCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeObjectEqualsConditionInstanceData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeObjectEqualsCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeObjectIsChildOfClassConditionInstanceData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeObjectIsChildOfClassCondition) == 0x0030); // 48 bytes (0x000028 - 0x000030)
static_assert(sizeof(FStateTreeConstantConsiderationInstanceData) == 0x0004); // 4 bytes (0x000000 - 0x000004)
static_assert(sizeof(FStateTreeConsiderationCommonBase) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FStateTreeConstantConsideration) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(FStateTreeConsiderationResponseCurve) == 0x0088); // 136 bytes (0x000000 - 0x000088)
static_assert(sizeof(FStateTreeFloatInputConsiderationInstanceData) == 0x000C); // 12 bytes (0x000000 - 0x00000C)
static_assert(sizeof(FStateTreeFloatInputConsideration) == 0x00B0); // 176 bytes (0x000028 - 0x0000B0)
static_assert(sizeof(FStateTreeEnumValueScorePair) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeEnumValueScorePairs) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeEnumInputConsiderationInstanceData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeEnumInputConsideration) == 0x0038); // 56 bytes (0x000028 - 0x000038)
static_assert(sizeof(FStateTreeEvaluatorCommonBase) == 0x0020); // 32 bytes (0x000020 - 0x000020)
static_assert(sizeof(FStateTreeEventQueue) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeInstanceObjectWrapper) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FStateTreeTemporaryInstanceData) == 0x0028); // 40 bytes (0x000000 - 0x000028)
static_assert(sizeof(FStateTreeInstanceStorage) == 0x0090); // 144 bytes (0x000000 - 0x000090)
static_assert(sizeof(FStateTreeEditorPropertyPath) == 0x0020); // 32 bytes (0x000000 - 0x000020)
static_assert(sizeof(FStateTreePropertySegment) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreePropertyBinding) == 0x0024); // 36 bytes (0x000000 - 0x000024)
static_assert(sizeof(FStateTreeReferenceOverrideItem) == 0x0030); // 48 bytes (0x000000 - 0x000030)
static_assert(sizeof(FStateTreeReferenceOverrides) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FCompactStateTreeParameters) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeStructRef) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeStateLink) == 0x0002); // 2 bytes (0x000000 - 0x000002)
static_assert(sizeof(FStateTreeDebugTextTaskInstanceData) == 0x0008); // 8 bytes (0x000000 - 0x000008)
static_assert(sizeof(FStateTreeDebugTextTask) == 0x0060); // 96 bytes (0x000028 - 0x000060)
static_assert(sizeof(FStateTreeDelayTaskInstanceData) == 0x0010); // 16 bytes (0x000000 - 0x000010)
static_assert(sizeof(FStateTreeDelayTask) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(offsetof(UStateTreeNodeBlueprintBase, CachedOwner) == 0x0038);
static_assert(offsetof(UStateTreeNodeBlueprintBase, CachedFrameStateTree) == 0x0040);
static_assert(offsetof(FCompactEventDesc, PayloadStruct) == 0x0000);
static_assert(offsetof(FCompactEventDesc, Tag) == 0x0008);
static_assert(offsetof(FStateTreeDataHandle, Source) == 0x0000);
static_assert(offsetof(FStateTreeDataHandle, StateHandle) == 0x0004);
static_assert(offsetof(FCompactStateTreeState, RequiredEventToEnter) == 0x0000);
static_assert(offsetof(FCompactStateTreeState, Name) == 0x0010);
static_assert(offsetof(FCompactStateTreeState, Tag) == 0x0018);
static_assert(offsetof(FCompactStateTreeState, LinkedAsset) == 0x0020);
static_assert(offsetof(FCompactStateTreeState, LinkedState) == 0x0028);
static_assert(offsetof(FCompactStateTreeState, Parent) == 0x002A);
static_assert(offsetof(FCompactStateTreeState, ParameterTemplateIndex) == 0x0038);
static_assert(offsetof(FCompactStateTreeState, ParameterDataHandle) == 0x003A);
static_assert(offsetof(FCompactStateTreeState, ParameterBindingsBatch) == 0x0040);
static_assert(offsetof(FCompactStateTreeState, EventDataIndex) == 0x0042);
static_assert(offsetof(FCompactStateTreeState, Type) == 0x004A);
static_assert(offsetof(FCompactStateTreeState, SelectionBehavior) == 0x004B);
static_assert(offsetof(FCompactStateTransition, RequiredEvent) == 0x0000);
static_assert(offsetof(FCompactStateTransition, State) == 0x0012);
static_assert(offsetof(FCompactStateTransition, Delay) == 0x0014);
static_assert(offsetof(FCompactStateTransition, Trigger) == 0x0018);
static_assert(offsetof(FCompactStateTransition, Priority) == 0x0019);
static_assert(offsetof(FCompactStateTransition, Fallback) == 0x001A);
static_assert(offsetof(FStateTreeExternalDataHandle, DataHandle) == 0x0000);
static_assert(offsetof(FStateTreeExternalDataDesc, Struct) == 0x0000);
static_assert(offsetof(FStateTreeExternalDataDesc, Name) == 0x0008);
static_assert(offsetof(FStateTreeExternalDataDesc, Handle) == 0x0010);
static_assert(offsetof(FStateTreeExternalDataDesc, Requirement) == 0x0016);
static_assert(offsetof(FStateTreeBindableStructDesc, Struct) == 0x0000);
static_assert(offsetof(FStateTreeBindableStructDesc, Name) == 0x0008);
static_assert(offsetof(FStateTreeBindableStructDesc, DataHandle) == 0x0010);
static_assert(offsetof(FStateTreeBindableStructDesc, DataSource) == 0x0016);
static_assert(offsetof(FStateTreePropertyCopyBatch, TargetStruct) == 0x0000);
static_assert(offsetof(FStateTreePropertyCopyBatch, BindingsBegin) == 0x0018);
static_assert(offsetof(FStateTreePropertyCopyBatch, BindingsEnd) == 0x001A);
static_assert(offsetof(FStateTreePropertyCopyBatch, PropertyFunctionsBegin) == 0x001C);
static_assert(offsetof(FStateTreePropertyCopyBatch, PropertyFunctionsEnd) == 0x001E);
static_assert(offsetof(FStateTreePropertyPathSegment, Name) == 0x0000);
static_assert(offsetof(FStateTreePropertyPathSegment, InstanceStruct) == 0x0010);
static_assert(offsetof(FStateTreePropertyPath, Segments) == 0x0000);
static_assert(offsetof(FStateTreePropertyPathBinding, SourcePropertyPath) == 0x0000);
static_assert(offsetof(FStateTreePropertyPathBinding, TargetPropertyPath) == 0x0010);
static_assert(offsetof(FStateTreePropertyPathBinding, SourceDataHandle) == 0x0020);
static_assert(offsetof(FStateTreePropertyIndirection, ArrayIndex) == 0x0000);
static_assert(offsetof(FStateTreePropertyIndirection, NextIndex) == 0x0004);
static_assert(offsetof(FStateTreePropertyIndirection, Type) == 0x0006);
static_assert(offsetof(FStateTreePropertyIndirection, InstanceStruct) == 0x0008);
static_assert(offsetof(FStateTreePropertyCopy, SourceIndirection) == 0x0000);
static_assert(offsetof(FStateTreePropertyCopy, TargetIndirection) == 0x0018);
static_assert(offsetof(FStateTreePropertyCopy, SourceStructType) == 0x0040);
static_assert(offsetof(FStateTreePropertyCopy, SourceDataHandle) == 0x004C);
static_assert(offsetof(FStateTreePropertyCopy, Type) == 0x0052);
static_assert(offsetof(FStateTreePropertyCopy, SourceStructIndex) == 0x0054);
static_assert(offsetof(FStateTreePropertyRefPath, SourcePropertyPath) == 0x0000);
static_assert(offsetof(FStateTreePropertyRefPath, SourceDataHandle) == 0x0010);
static_assert(offsetof(FStateTreePropertyAccess, SourceIndirection) == 0x0000);
static_assert(offsetof(FStateTreePropertyAccess, SourceStructType) == 0x0020);
static_assert(offsetof(FStateTreePropertyAccess, SourceDataHandle) == 0x0028);
static_assert(offsetof(FStateTreePropertyBindings, SourceStructs) == 0x0000);
static_assert(offsetof(FStateTreePropertyBindings, CopyBatches) == 0x0010);
static_assert(offsetof(FStateTreePropertyBindings, PropertyPathBindings) == 0x0020);
static_assert(offsetof(FStateTreePropertyBindings, PropertyCopies) == 0x0030);
static_assert(offsetof(FStateTreePropertyBindings, PropertyReferencePaths) == 0x0040);
static_assert(offsetof(FStateTreePropertyBindings, PropertyAccesses) == 0x0050);
static_assert(offsetof(FStateTreePropertyBindings, PropertyIndirections) == 0x0060);
static_assert(offsetof(FStateTreeStateIdToHandle, ID) == 0x0000);
static_assert(offsetof(FStateTreeStateIdToHandle, Handle) == 0x0010);
static_assert(offsetof(FStateTreeNodeIdToIndex, ID) == 0x0000);
static_assert(offsetof(FStateTreeNodeIdToIndex, Index) == 0x0010);
static_assert(offsetof(FStateTreeTransitionIdToIndex, ID) == 0x0000);
static_assert(offsetof(FStateTreeTransitionIdToIndex, Index) == 0x0010);
static_assert(offsetof(UStateTree, Schema) == 0x0038);
static_assert(offsetof(UStateTree, States) == 0x0040);
static_assert(offsetof(UStateTree, Transitions) == 0x0050);
static_assert(offsetof(UStateTree, Nodes) == 0x0060);
static_assert(offsetof(UStateTree, DefaultInstanceData) == 0x0070);
static_assert(offsetof(UStateTree, SharedInstanceData) == 0x0080);
static_assert(offsetof(UStateTree, ContextDataDescs) == 0x00A8);
static_assert(offsetof(UStateTree, PropertyBindings) == 0x00B8);
static_assert(offsetof(UStateTree, IDToStateMappings) == 0x0130);
static_assert(offsetof(UStateTree, IDToNodeMappings) == 0x0140);
static_assert(offsetof(UStateTree, IDToTransitionMappings) == 0x0150);
static_assert(offsetof(UStateTree, Parameters) == 0x0160);
static_assert(offsetof(UStateTree, ExternalDataDescs) == 0x0180);
static_assert(offsetof(FStateTreeAnyEnum, Enum) == 0x0008);
static_assert(offsetof(FStateTreeNodeBase, Name) == 0x0008);
static_assert(offsetof(FStateTreeNodeBase, BindingsBatch) == 0x0010);
static_assert(offsetof(FStateTreeNodeBase, InstanceTemplateIndex) == 0x0012);
static_assert(offsetof(FStateTreeNodeBase, InstanceDataHandle) == 0x0014);
static_assert(offsetof(FStateTreeTransitionRequest, SourceState) == 0x0000);
static_assert(offsetof(FStateTreeTransitionRequest, SourceStateTree) == 0x0008);
static_assert(offsetof(FStateTreeTransitionRequest, SourceRootState) == 0x0010);
static_assert(offsetof(FStateTreeTransitionRequest, TargetState) == 0x0012);
static_assert(offsetof(FStateTreeTransitionRequest, Priority) == 0x0014);
static_assert(offsetof(FStateTreeActiveStates, States) == 0x0000);
static_assert(offsetof(FStateTreeTransitionDelayedState, StateTree) == 0x0000);
static_assert(offsetof(FStateTreeTransitionDelayedState, TransitionIndex) == 0x0008);
static_assert(offsetof(FStateTreeTransitionDelayedState, CapturedEvent) == 0x0010);
static_assert(offsetof(FStateTreeExecutionFrame, StateTree) == 0x0000);
static_assert(offsetof(FStateTreeExecutionFrame, RootState) == 0x0008);
static_assert(offsetof(FStateTreeExecutionFrame, ActiveStates) == 0x000A);
static_assert(offsetof(FStateTreeExecutionFrame, ExternalDataBaseIndex) == 0x001C);
static_assert(offsetof(FStateTreeExecutionFrame, GlobalInstanceIndexBase) == 0x001E);
static_assert(offsetof(FStateTreeExecutionFrame, ActiveInstanceIndexBase) == 0x0020);
static_assert(offsetof(FStateTreeExecutionFrame, StateParameterDataHandle) == 0x0022);
static_assert(offsetof(FStateTreeExecutionFrame, GlobalParameterDataHandle) == 0x0028);
static_assert(offsetof(FStateTreeExecutionState, ActiveFrames) == 0x0000);
static_assert(offsetof(FStateTreeExecutionState, DelayedTransitions) == 0x0010);
static_assert(offsetof(FStateTreeExecutionState, EnterStateFailedFrameIndex) == 0x0020);
static_assert(offsetof(FStateTreeExecutionState, EnterStateFailedTaskIndex) == 0x0022);
static_assert(offsetof(FStateTreeExecutionState, LastTickStatus) == 0x0024);
static_assert(offsetof(FStateTreeExecutionState, TreeRunStatus) == 0x0025);
static_assert(offsetof(FStateTreeExecutionState, RequestedStop) == 0x0026);
static_assert(offsetof(FStateTreeExecutionState, CurrentPhase) == 0x0027);
static_assert(offsetof(FStateTreeExecutionState, CompletedFrameIndex) == 0x0028);
static_assert(offsetof(FStateTreeExecutionState, CompletedStateHandle) == 0x002A);
static_assert(offsetof(FStateTreeExecutionState, RandomStream) == 0x0030);
static_assert(offsetof(FStateTreeTransitionResult, NextActiveFrames) == 0x0000);
static_assert(offsetof(FStateTreeTransitionResult, CurrentRunStatus) == 0x0020);
static_assert(offsetof(FStateTreeTransitionResult, SourceState) == 0x0022);
static_assert(offsetof(FStateTreeTransitionResult, TargetState) == 0x0024);
static_assert(offsetof(FStateTreeTransitionResult, CurrentState) == 0x0026);
static_assert(offsetof(FStateTreeTransitionResult, ChangeType) == 0x0028);
static_assert(offsetof(FStateTreeTransitionResult, Priority) == 0x0029);
static_assert(offsetof(FStateTreeTransitionResult, SourceStateTree) == 0x0030);
static_assert(offsetof(FStateTreeTransitionResult, SourceRootState) == 0x0038);
static_assert(offsetof(FRecordedStateTreeExecutionFrame, StateTree) == 0x0000);
static_assert(offsetof(FRecordedStateTreeExecutionFrame, RootState) == 0x0008);
static_assert(offsetof(FRecordedStateTreeExecutionFrame, ActiveStates) == 0x000A);
static_assert(offsetof(FStateTreeEvent, Tag) == 0x0000);
static_assert(offsetof(FStateTreeEvent, Payload) == 0x0008);
static_assert(offsetof(FStateTreeEvent, Origin) == 0x0018);
static_assert(offsetof(FRecordedStateTreeTransitionResult, NextActiveFrames) == 0x0000);
static_assert(offsetof(FRecordedStateTreeTransitionResult, NextActiveFrameEvents) == 0x0010);
static_assert(offsetof(FRecordedStateTreeTransitionResult, SourceState) == 0x0020);
static_assert(offsetof(FRecordedStateTreeTransitionResult, TargetState) == 0x0022);
static_assert(offsetof(FRecordedStateTreeTransitionResult, Priority) == 0x0024);
static_assert(offsetof(FRecordedStateTreeTransitionResult, SourceStateTree) == 0x0028);
static_assert(offsetof(FRecordedStateTreeTransitionResult, SourceRootState) == 0x0030);
static_assert(offsetof(FStateTreeMakeIntervalPropertyFunctionInstanceData, Result) == 0x0008);
static_assert(offsetof(FStateTreePropertyRef, RefAccessIndex) == 0x0000);
static_assert(offsetof(FStateTreeBlueprintPropertyRef, RefType) == 0x0002);
static_assert(offsetof(FStateTreeBlueprintPropertyRef, TypeObject) == 0x0008);
static_assert(offsetof(FStateTreeReference, StateTree) == 0x0000);
static_assert(offsetof(FStateTreeReference, Parameters) == 0x0008);
static_assert(offsetof(FStateTreeReference, PropertyOverrides) == 0x0018);
static_assert(offsetof(FStateTreeRunParallelStateTreeTaskInstanceData, StateTree) == 0x0000);
static_assert(offsetof(FStateTreeRunParallelStateTreeTaskInstanceData, TreeInstanceData) == 0x0028);
static_assert(offsetof(FStateTreeRunParallelStateTreeTaskInstanceData, RunningStateTree) == 0x0038);
static_assert(offsetof(FStateTreeTaskBase, TransitionHandlingPriority) == 0x0021);
static_assert(offsetof(FStateTreeRunParallelStateTreeTask, StateTreeOverrideTag) == 0x0028);
static_assert(offsetof(FStateTreeConditionBase, Operand) == 0x0020);
static_assert(offsetof(FStateTreeConditionBase, EvaluationMode) == 0x0022);
static_assert(offsetof(FStateTreeBlueprintConditionWrapper, ConditionClass) == 0x0028);
static_assert(offsetof(FStateTreeConsiderationBase, Operand) == 0x0020);
static_assert(offsetof(FStateTreeBlueprintConsiderationWrapper, ConsiderationClass) == 0x0028);
static_assert(offsetof(FStateTreeBlueprintEvaluatorWrapper, EvaluatorClass) == 0x0020);
static_assert(offsetof(FStateTreeBlueprintTaskWrapper, TaskClass) == 0x0028);
static_assert(offsetof(FStateTreeCompareIntCondition, Operator) == 0x0029);
static_assert(offsetof(FStateTreeCompareFloatCondition, Operator) == 0x0029);
static_assert(offsetof(FStateTreeCompareEnumConditionInstanceData, Left) == 0x0000);
static_assert(offsetof(FStateTreeCompareEnumConditionInstanceData, Right) == 0x0010);
static_assert(offsetof(FStateTreeCompareDistanceConditionInstanceData, Source) == 0x0000);
static_assert(offsetof(FStateTreeCompareDistanceConditionInstanceData, Target) == 0x0018);
static_assert(offsetof(FStateTreeCompareDistanceCondition, Operator) == 0x0029);
static_assert(offsetof(FGameplayTagMatchConditionInstanceData, TagContainer) == 0x0000);
static_assert(offsetof(FGameplayTagMatchConditionInstanceData, Tag) == 0x0020);
static_assert(offsetof(FGameplayTagContainerMatchConditionInstanceData, TagContainer) == 0x0000);
static_assert(offsetof(FGameplayTagContainerMatchConditionInstanceData, OtherContainer) == 0x0020);
static_assert(offsetof(FGameplayTagContainerMatchCondition, MatchType) == 0x0028);
static_assert(offsetof(FGameplayTagQueryConditionInstanceData, TagContainer) == 0x0000);
static_assert(offsetof(FGameplayTagQueryCondition, TagQuery) == 0x0028);
static_assert(offsetof(FStateTreeObjectIsValidConditionInstanceData, Object) == 0x0000);
static_assert(offsetof(FStateTreeObjectEqualsConditionInstanceData, Left) == 0x0000);
static_assert(offsetof(FStateTreeObjectEqualsConditionInstanceData, Right) == 0x0008);
static_assert(offsetof(FStateTreeObjectIsChildOfClassConditionInstanceData, Object) == 0x0000);
static_assert(offsetof(FStateTreeObjectIsChildOfClassConditionInstanceData, Class) == 0x0008);
static_assert(offsetof(FStateTreeConsiderationResponseCurve, CurveInfo) == 0x0000);
static_assert(offsetof(FStateTreeFloatInputConsiderationInstanceData, Interval) == 0x0004);
static_assert(offsetof(FStateTreeFloatInputConsideration, ResponseCurve) == 0x0028);
static_assert(offsetof(FStateTreeEnumValueScorePairs, Data) == 0x0000);
static_assert(offsetof(FStateTreeEnumInputConsiderationInstanceData, Input) == 0x0000);
static_assert(offsetof(FStateTreeEnumInputConsideration, EnumValueScorePairs) == 0x0028);
static_assert(offsetof(FStateTreeEventQueue, SharedEvents) == 0x0000);
static_assert(offsetof(FStateTreeInstanceObjectWrapper, InstanceObject) == 0x0000);
static_assert(offsetof(FStateTreeTemporaryInstanceData, StateTree) == 0x0000);
static_assert(offsetof(FStateTreeTemporaryInstanceData, RootState) == 0x0008);
static_assert(offsetof(FStateTreeTemporaryInstanceData, DataHandle) == 0x000A);
static_assert(offsetof(FStateTreeTemporaryInstanceData, OwnerNodeIndex) == 0x0010);
static_assert(offsetof(FStateTreeTemporaryInstanceData, Instance) == 0x0018);
static_assert(offsetof(FStateTreeInstanceStorage, InstanceStructs) == 0x0000);
static_assert(offsetof(FStateTreeInstanceStorage, ExecutionState) == 0x0010);
static_assert(offsetof(FStateTreeInstanceStorage, TemporaryInstances) == 0x0048);
static_assert(offsetof(FStateTreeInstanceStorage, TransitionRequests) == 0x0070);
static_assert(offsetof(FStateTreeInstanceStorage, GlobalParameters) == 0x0080);
static_assert(offsetof(FStateTreeEditorPropertyPath, StructID) == 0x0000);
static_assert(offsetof(FStateTreeEditorPropertyPath, Path) == 0x0010);
static_assert(offsetof(FStateTreePropertySegment, Name) == 0x0000);
static_assert(offsetof(FStateTreePropertySegment, ArrayIndex) == 0x0008);
static_assert(offsetof(FStateTreePropertySegment, NextIndex) == 0x000A);
static_assert(offsetof(FStateTreePropertySegment, Type) == 0x000C);
static_assert(offsetof(FStateTreePropertyBinding, SourcePath) == 0x0000);
static_assert(offsetof(FStateTreePropertyBinding, TargetPath) == 0x0010);
static_assert(offsetof(FStateTreePropertyBinding, SourceStructIndex) == 0x0020);
static_assert(offsetof(FStateTreePropertyBinding, CopyType) == 0x0022);
static_assert(offsetof(FStateTreeReferenceOverrideItem, StateTag) == 0x0000);
static_assert(offsetof(FStateTreeReferenceOverrideItem, StateTreeReference) == 0x0008);
static_assert(offsetof(FStateTreeReferenceOverrides, OverrideItems) == 0x0000);
static_assert(offsetof(FCompactStateTreeParameters, Parameters) == 0x0000);
static_assert(offsetof(FStateTreeStateLink, StateHandle) == 0x0000);
static_assert(offsetof(FStateTreeDebugTextTaskInstanceData, ReferenceActor) == 0x0000);
static_assert(offsetof(FStateTreeDebugTextTask, Text) == 0x0028);
static_assert(offsetof(FStateTreeDebugTextTask, TextColor) == 0x0038);
static_assert(offsetof(FStateTreeDebugTextTask, Offset) == 0x0040);
