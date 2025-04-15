
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: MovieScene
/// dependency: MovieSceneTracks

#pragma pack(push, 0x1)

/// Class /Script/TakeMovieScene.MovieSceneTakeSection
/// Size: 0x0848 (2120 bytes) (0x0000F8 - 0x000848) align 8 MaxSize: 0x0848
class UMovieSceneTakeSection : public UMovieSceneSection
{ 
public:
	FMovieSceneIntegerChannel                          HoursCurve;                                                 // 0x00F8   (0x0108)  
	FMovieSceneIntegerChannel                          MinutesCurve;                                               // 0x0200   (0x0108)  
	FMovieSceneIntegerChannel                          SecondsCurve;                                               // 0x0308   (0x0108)  
	FMovieSceneIntegerChannel                          FramesCurve;                                                // 0x0410   (0x0108)  
	FMovieSceneFloatChannel                            SubFramesCurve;                                             // 0x0518   (0x0110)  
	FMovieSceneFloatChannel                            RateCurve;                                                  // 0x0628   (0x0110)  
	FMovieSceneStringChannel                           Slate;                                                      // 0x0738   (0x0110)  
};

/// Class /Script/TakeMovieScene.MovieSceneTakeSettings
/// Size: 0x0098 (152 bytes) (0x000028 - 0x000098) align 8 MaxSize: 0x0098
class UMovieSceneTakeSettings : public UObject
{ 
public:
	FString                                            HoursName;                                                  // 0x0028   (0x0010)  
	FString                                            MinutesName;                                                // 0x0038   (0x0010)  
	FString                                            SecondsName;                                                // 0x0048   (0x0010)  
	FString                                            FramesName;                                                 // 0x0058   (0x0010)  
	FString                                            SubFramesName;                                              // 0x0068   (0x0010)  
	FString                                            RateName;                                                   // 0x0078   (0x0010)  
	FString                                            SlateName;                                                  // 0x0088   (0x0010)  
};

/// Class /Script/TakeMovieScene.MovieSceneTakeTrack
/// Size: 0x0108 (264 bytes) (0x0000F8 - 0x000108) align 8 MaxSize: 0x0108
class UMovieSceneTakeTrack : public UMovieSceneNameableTrack
{ 
public:
	TArray<class UMovieSceneSection*>                  Sections;                                                   // 0x00F8   (0x0010)  
};

#pragma pack(pop)


static_assert(sizeof(UMovieSceneTakeSection) == 0x0848); // 2120 bytes (0x0000F8 - 0x000848)
static_assert(sizeof(UMovieSceneTakeSettings) == 0x0098); // 152 bytes (0x000028 - 0x000098)
static_assert(sizeof(UMovieSceneTakeTrack) == 0x0108); // 264 bytes (0x0000F8 - 0x000108)
static_assert(offsetof(UMovieSceneTakeSection, HoursCurve) == 0x00F8);
static_assert(offsetof(UMovieSceneTakeSection, MinutesCurve) == 0x0200);
static_assert(offsetof(UMovieSceneTakeSection, SecondsCurve) == 0x0308);
static_assert(offsetof(UMovieSceneTakeSection, FramesCurve) == 0x0410);
static_assert(offsetof(UMovieSceneTakeSection, SubFramesCurve) == 0x0518);
static_assert(offsetof(UMovieSceneTakeSection, RateCurve) == 0x0628);
static_assert(offsetof(UMovieSceneTakeSection, Slate) == 0x0738);
static_assert(offsetof(UMovieSceneTakeSettings, HoursName) == 0x0028);
static_assert(offsetof(UMovieSceneTakeSettings, MinutesName) == 0x0038);
static_assert(offsetof(UMovieSceneTakeSettings, SecondsName) == 0x0048);
static_assert(offsetof(UMovieSceneTakeSettings, FramesName) == 0x0058);
static_assert(offsetof(UMovieSceneTakeSettings, SubFramesName) == 0x0068);
static_assert(offsetof(UMovieSceneTakeSettings, RateName) == 0x0078);
static_assert(offsetof(UMovieSceneTakeSettings, SlateName) == 0x0088);
static_assert(offsetof(UMovieSceneTakeTrack, Sections) == 0x00F8);
