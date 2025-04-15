
/********************************************************
*                                                       *
*   Package generated using UEDumper by Spuckwaffel.    *
*                                                       *
********************************************************/

#pragma once
/// dependency: BasicType
/// dependency: CoreUObject
/// dependency: InterchangeCore

#pragma pack(push, 0x1)

/// Enum /Script/InterchangeNodes.EInterchangePropertyTracks
/// Size: 0x02 (2 bytes)
enum class EInterchangePropertyTracks : uint16_t
{
	EInterchangePropertyTracks__AffectDistanceFieldLighting                          = 0,
	EInterchangePropertyTracks__AffectDynamicIndirectLighting                        = 1,
	EInterchangePropertyTracks__AffectIndirectLightingWhileHidden                    = 2,
	EInterchangePropertyTracks__AutoActivate                                         = 3,
	EInterchangePropertyTracks__BodyInstanceAngularDamping                           = 4,
	EInterchangePropertyTracks__BodyInstancebEnableGravity                           = 5,
	EInterchangePropertyTracks__BodyInstancebNotifyRigidBodyCollision                = 6,
	EInterchangePropertyTracks__BodyInstancebSimulatePhysics                         = 7,
	EInterchangePropertyTracks__BodyInstancebUpdateKinematicFromSimulation           = 8,
	EInterchangePropertyTracks__BodyInstancebUseCCD                                  = 9,
	EInterchangePropertyTracks__BodyInstanceLinearDamping                            = 10,
	EInterchangePropertyTracks__BodyInstanceMassScale                                = 11,
	EInterchangePropertyTracks__BoundsScale                                          = 12,
	EInterchangePropertyTracks__CastContactShadow                                    = 13,
	EInterchangePropertyTracks__CastHiddenShadow                                     = 14,
	EInterchangePropertyTracks__CastInsetShadow                                      = 15,
	EInterchangePropertyTracks__CastShadow                                           = 16,
	EInterchangePropertyTracks__CustomDepthStencilValue                              = 17,
	EInterchangePropertyTracks__CustomDepthStencilWriteMask                          = 18,
	EInterchangePropertyTracks__DefaultUpVector                                      = 19,
	EInterchangePropertyTracks__DrawDebug                                            = 20,
	EInterchangePropertyTracks__EmissiveLightSource                                  = 21,
	EInterchangePropertyTracks__ExcludeFromLightAttachmentGroup                      = 22,
	EInterchangePropertyTracks__HiddenInGame                                         = 23,
	EInterchangePropertyTracks__HiddenInSceneCapture                                 = 24,
	EInterchangePropertyTracks__Holdout                                              = 25,
	EInterchangePropertyTracks__LightAttachmentsAsGroup                              = 26,
	EInterchangePropertyTracks__Mobility                                             = 27,
	EInterchangePropertyTracks__OnlyOwnerSee                                         = 28,
	EInterchangePropertyTracks__OwnerNoSee                                           = 29,
	EInterchangePropertyTracks__ReceivesDecals                                       = 30,
	EInterchangePropertyTracks__RenderCustomDepth                                    = 31,
	EInterchangePropertyTracks__RenderInDepthPass                                    = 32,
	EInterchangePropertyTracks__RenderInMainPass                                     = 33,
	EInterchangePropertyTracks__SingleSampleShadowFromStationaryLights               = 34,
	EInterchangePropertyTracks__TranslucencySortDistanceOffset                       = 35,
	EInterchangePropertyTracks__VisibleInRayTracing                                  = 36,
	EInterchangePropertyTracks__VisibleInSceneCaptureOnly                            = 37,
	EInterchangePropertyTracks__Visibility                                           = 38,
	EInterchangePropertyTracks__LightAffectGlobalIllumination                        = 39,
	EInterchangePropertyTracks__LightAffectReflection                                = 40,
	EInterchangePropertyTracks__LightAffectTranslucentLighting                       = 41,
	EInterchangePropertyTracks__LightAtmosphereSunDiskColorScale                     = 42,
	EInterchangePropertyTracks__LightAtmosphereSunLight                              = 43,
	EInterchangePropertyTracks__LightAtmosphereSunLightIndex                         = 44,
	EInterchangePropertyTracks__LightAttenuationRadius                               = 45,
	EInterchangePropertyTracks__LightBarnDoorAngle                                   = 46,
	EInterchangePropertyTracks__LightBarnDoorLength                                  = 47,
	EInterchangePropertyTracks__LightBloomMaxBrightness                              = 48,
	EInterchangePropertyTracks__LightBloomScale                                      = 49,
	EInterchangePropertyTracks__LightBloomThreshold                                  = 50,
	EInterchangePropertyTracks__LightBloomTint                                       = 51,
	EInterchangePropertyTracks__LightCascadeDistributionExponent                     = 52,
	EInterchangePropertyTracks__LightCascadeTransitionFraction                       = 53,
	EInterchangePropertyTracks__LightCastDeepShadow                                  = 54,
	EInterchangePropertyTracks__LightCastShadows                                     = 55,
	EInterchangePropertyTracks__LightCastVolumetricShadow                            = 56,
	EInterchangePropertyTracks__LightCloudAmbientOcclusionStrength                   = 57,
	EInterchangePropertyTracks__LightCloudScatteredLuminanceScale                    = 58,
	EInterchangePropertyTracks__LightCloudShadowOnAtmosphereStrength                 = 59,
	EInterchangePropertyTracks__LightCloudShadowOnSurfaceStrength                    = 60,
	EInterchangePropertyTracks__LightCloudShadowStrength                             = 61,
	EInterchangePropertyTracks__LightColor                                           = 62,
	EInterchangePropertyTracks__LightDynamicShadowCascades                           = 63,
	EInterchangePropertyTracks__LightDynamicShadowDistanceMovableLight               = 64,
	EInterchangePropertyTracks__LightDynamicShadowDistanceStationaryLight            = 65,
	EInterchangePropertyTracks__LightEnableLightShaftBloom                           = 66,
	EInterchangePropertyTracks__LightEnableLightShaftOcclusion                       = 67,
	EInterchangePropertyTracks__LightFalloffExponent                                 = 68,
	EInterchangePropertyTracks__LightForceCachedShadowsForMovablePrimitives          = 69,
	EInterchangePropertyTracks__LightForwardShadingPriority                          = 70,
	EInterchangePropertyTracks__LightFunctionFadeDistance                            = 71,
	EInterchangePropertyTracks__LightFunctionScale                                   = 72,
	EInterchangePropertyTracks__LightIESBrightnessScale                              = 73,
	EInterchangePropertyTracks__LightIndirectLightingIntensity                       = 74,
	EInterchangePropertyTracks__LightInnerConeAngle                                  = 75,
	EInterchangePropertyTracks__LightIntensity                                       = 76,
	EInterchangePropertyTracks__LightIntensityUnits                                  = 77,
	EInterchangePropertyTracks__LightInverseExposureBlend                            = 78,
	EInterchangePropertyTracks__LightLowerHemisphereColor                            = 79,
	EInterchangePropertyTracks__LightmassSettingsLightSourceAngle                    = 80,
	EInterchangePropertyTracks__LightMinOcclusion                                    = 81,
	EInterchangePropertyTracks__LightModulatedShadowColor                            = 82,
	EInterchangePropertyTracks__LightOcclusionDepthRange                             = 83,
	EInterchangePropertyTracks__LightOcclusionExponent                               = 84,
	EInterchangePropertyTracks__LightOcclusionMaskDarkness                           = 85,
	EInterchangePropertyTracks__LightOcclusionTint                                   = 86,
	EInterchangePropertyTracks__LightOuterConeAngle                                  = 87,
	EInterchangePropertyTracks__LightSamplesPerPixel                                 = 88,
	EInterchangePropertyTracks__LightShadowAmount                                    = 89,
	EInterchangePropertyTracks__LightShadowBias                                      = 90,
	EInterchangePropertyTracks__LightShadowCascadeBiasDistribution                   = 91,
	EInterchangePropertyTracks__LightShadowDistanceFadeoutFraction                   = 92,
	EInterchangePropertyTracks__LightShadowSlopeBias                                 = 93,
	EInterchangePropertyTracks__LightShadowSourceAngleFactor                         = 94,
	EInterchangePropertyTracks__LightShaftOverrideDirection                          = 95,
	EInterchangePropertyTracks__LightSoftSourceRadius                                = 96,
	EInterchangePropertyTracks__LightSourceAngle                                     = 97,
	EInterchangePropertyTracks__LightSourceCubemapAngle                              = 98,
	EInterchangePropertyTracks__LightSourceHeight                                    = 99,
	EInterchangePropertyTracks__LightSourceLength                                    = 100,
	EInterchangePropertyTracks__LightSourceRadius                                    = 101,
	EInterchangePropertyTracks__LightSourceSoftAngle                                 = 102,
	EInterchangePropertyTracks__LightSourceWidth                                     = 103,
	EInterchangePropertyTracks__LightSpecularScale                                   = 104,
	EInterchangePropertyTracks__LightDiffuseScale                                    = 105,
	EInterchangePropertyTracks__LightTemperature                                     = 106,
	EInterchangePropertyTracks__LightTransmission                                    = 107,
	EInterchangePropertyTracks__LightUseIESBrightness                                = 108,
	EInterchangePropertyTracks__LightUseInverseSquaredFalloff                        = 109,
	EInterchangePropertyTracks__LightUseTemperature                                  = 110,
	EInterchangePropertyTracks__LightVolumetricScatteringIntensity                   = 111,
	EInterchangePropertyTracks__CameraAspectRatio                                    = 112,
	EInterchangePropertyTracks__CameraAspectRatioAxisConstraint                      = 113,
	EInterchangePropertyTracks__CameraAutoCalculateOrthoPlanes                       = 114,
	EInterchangePropertyTracks__CameraAutoPlaneShift                                 = 115,
	EInterchangePropertyTracks__CameraConstrainAspectRatio                           = 116,
	EInterchangePropertyTracks__CameraCurrentAperture                                = 117,
	EInterchangePropertyTracks__CameraCurrentFocalLength                             = 118,
	EInterchangePropertyTracks__CameraCustomNearClippingPlane                        = 119,
	EInterchangePropertyTracks__CameraFieldOfView                                    = 120,
	EInterchangePropertyTracks__CameraFilmbackSensorAspectRatio                      = 121,
	EInterchangePropertyTracks__CameraFilmbackSensorHeight                           = 122,
	EInterchangePropertyTracks__CameraFilmbackSensorWidth                            = 123,
	EInterchangePropertyTracks__CameraFocusSettingsFocusOffset                       = 124,
	EInterchangePropertyTracks__CameraFocusSettingsManualFocusDistance               = 125,
	EInterchangePropertyTracks__CameraFocusSettingsTrackingFocusSettingsRelativeOffset = 126,
	EInterchangePropertyTracks__CameraOrthoFarClipPlane                              = 127,
	EInterchangePropertyTracks__CameraOrthoNearClipPlane                             = 128,
	EInterchangePropertyTracks__CameraOrthoWidth                                     = 129,
	EInterchangePropertyTracks__CameraOverrideAspectRatioAxisConstraint              = 130,
	EInterchangePropertyTracks__CameraPostProcessBlendWeight                         = 131,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientCubemapIntensity     = 132,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientCubemapTint          = 133,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionBias        = 134,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionFadeDistance = 135,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionFadeRadius  = 136,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionIntensity   = 137,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionMipBlend    = 138,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionMipScale    = 139,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionMipThreshold = 140,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionPower       = 141,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionQuality     = 142,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionRadius      = 143,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionStaticFraction = 144,
	EInterchangePropertyTracks__CameraPostProcessSettingsAmbientOcclusionTemporalBlendWeight = 145,
	EInterchangePropertyTracks__CameraPostProcessSettingsAutoExposureBias            = 146,
	EInterchangePropertyTracks__CameraPostProcessSettingsAutoExposureHighPercent     = 147,
	EInterchangePropertyTracks__CameraPostProcessSettingsAutoExposureLowPercent      = 148,
	EInterchangePropertyTracks__CameraPostProcessSettingsAutoExposureMaxBrightness   = 149,
	EInterchangePropertyTracks__CameraPostProcessSettingsAutoExposureMinBrightness   = 150,
	EInterchangePropertyTracks__CameraPostProcessSettingsAutoExposureSpeedDown       = 151,
	EInterchangePropertyTracks__CameraPostProcessSettingsAutoExposureSpeedUp         = 152,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom1Size                  = 153,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom1Tint                  = 154,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom2Size                  = 155,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom2Tint                  = 156,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom3Size                  = 157,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom3Tint                  = 158,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom4Size                  = 159,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom4Tint                  = 160,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom5Size                  = 161,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom5Tint                  = 162,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom6Size                  = 163,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloom6Tint                  = 164,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomConvolutionBufferScale = 165,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomConvolutionCenterUV    = 166,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomConvolutionPreFilterMax = 167,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomConvolutionPreFilterMin = 168,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomConvolutionPreFilterMult = 169,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomConvolutionScatterDispersion = 170,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomConvolutionSize        = 171,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomDirtMaskIntensity      = 172,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomDirtMaskTint           = 173,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomIntensity              = 174,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomSizeScale              = 175,
	EInterchangePropertyTracks__CameraPostProcessSettingsBloomThreshold              = 176,
	EInterchangePropertyTracks__CameraPostProcessSettingsBlueCorrection              = 177,
	EInterchangePropertyTracks__CameraPostProcessSettingsChromaticAberrationStartOffset = 178,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorContrast               = 179,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorContrastHighlights     = 180,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorContrastMidtones       = 181,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorContrastShadows        = 182,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorCorrectionHighlightsMax = 183,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorCorrectionHighlightsMin = 184,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorCorrectionShadowsMax   = 185,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGain                   = 186,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGainHighlights         = 187,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGainMidtones           = 188,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGainShadows            = 189,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGamma                  = 190,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGammaHighlights        = 191,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGammaMidtones          = 192,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGammaShadows           = 193,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorGradingIntensity       = 194,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorOffset                 = 195,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorOffsetHighlights       = 196,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorOffsetMidtones         = 197,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorOffsetShadows          = 198,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorSaturation             = 199,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorSaturationHighlights   = 200,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorSaturationMidtones     = 201,
	EInterchangePropertyTracks__CameraPostProcessSettingsColorSaturationShadows      = 202,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldBladeCount      = 203,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldDepthBlurAmount = 204,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldDepthBlurRadius = 205,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldFarBlurSize     = 206,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldFarTransitionRegion = 207,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldFocalDistance   = 208,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldFocalRegion     = 209,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldFstop           = 210,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldMinFstop        = 211,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldNearBlurSize    = 212,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldNearTransitionRegion = 213,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldOcclusion       = 214,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldScale           = 215,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldSkyFocusDistance = 216,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldUseHairDepth    = 217,
	EInterchangePropertyTracks__CameraPostProcessSettingsDepthOfFieldVignetteSize    = 218,
	EInterchangePropertyTracks__CameraPostProcessSettingsDynamicGlobalIlluminationMethod = 219,
	EInterchangePropertyTracks__CameraPostProcessSettingsExpandGamut                 = 220,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmBlackClip               = 221,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmGrainHighlightsMax      = 222,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmGrainHighlightsMin      = 223,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmGrainIntensity          = 224,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmGrainIntensityHighlights = 225,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmGrainIntensityMidtones  = 226,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmGrainIntensityShadows   = 227,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmGrainShadowsMax         = 228,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmGrainTexelSize          = 229,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmShoulder                = 230,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmSlope                   = 231,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmToe                     = 232,
	EInterchangePropertyTracks__CameraPostProcessSettingsFilmWhiteClip               = 233,
	EInterchangePropertyTracks__CameraPostProcessSettingsHistogramLogMax             = 234,
	EInterchangePropertyTracks__CameraPostProcessSettingsHistogramLogMin             = 235,
	EInterchangePropertyTracks__CameraPostProcessSettingsIndirectLightingColor       = 236,
	EInterchangePropertyTracks__CameraPostProcessSettingsIndirectLightingIntensity   = 237,
	EInterchangePropertyTracks__CameraPostProcessSettingsLensFlareBokehSize          = 238,
	EInterchangePropertyTracks__CameraPostProcessSettingsLensFlareIntensity          = 239,
	EInterchangePropertyTracks__CameraPostProcessSettingsLensFlareThreshold          = 240,
	EInterchangePropertyTracks__CameraPostProcessSettingsLensFlareTint               = 241,
	EInterchangePropertyTracks__CameraPostProcessSettingsLocalExposureBlurredLuminanceBlend = 242,
	EInterchangePropertyTracks__CameraPostProcessSettingsLocalExposureBlurredLuminanceKernelSizePercent = 243,
	EInterchangePropertyTracks__CameraPostProcessSettingsLocalExposureDetailStrength = 244,
	EInterchangePropertyTracks__CameraPostProcessSettingsLocalExposureHighlightContrastScale = 245,
	EInterchangePropertyTracks__CameraPostProcessSettingsLocalExposureHighlightThreshold = 246,
	EInterchangePropertyTracks__CameraPostProcessSettingsLocalExposureMiddleGreyBias = 247,
	EInterchangePropertyTracks__CameraPostProcessSettingsLocalExposureShadowContrastScale = 248,
	EInterchangePropertyTracks__CameraPostProcessSettingsLocalExposureShadowThreshold = 249,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenDiffuseColorBoost      = 250,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenFinalGatherLightingUpdateSpeed = 251,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenFinalGatherQuality     = 252,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenFinalGatherScreenTraces = 253,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenFrontLayerTranslucencyReflections = 254,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenFullSkylightLeakingDistance = 255,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenMaxReflectionBounces   = 256,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenMaxRefractionBounces   = 257,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenMaxRoughnessToTraceReflections = 258,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenMaxTraceDistance       = 259,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenRayLightingMode        = 260,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenReflectionQuality      = 261,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenReflectionsScreenTraces = 262,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenSceneDetail            = 263,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenSceneLightingQuality   = 264,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenSceneLightingUpdateSpeed = 265,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenSceneViewDistance      = 266,
	EInterchangePropertyTracks__CameraPostProcessSettingsLumenSkylightLeaking        = 267,
	EInterchangePropertyTracks__CameraPostProcessSettingsMotionBlurAmount            = 268,
	EInterchangePropertyTracks__CameraPostProcessSettingsMotionBlurMax               = 269,
	EInterchangePropertyTracks__CameraPostProcessSettingsMotionBlurPerObjectSize     = 270,
	EInterchangePropertyTracks__CameraPostProcessSettingsPathTracingMaxBounces       = 271,
	EInterchangePropertyTracks__CameraPostProcessSettingsPathTracingMaxPathIntensity = 272,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingAO                = 273,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingAOIntensity       = 274,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingAORadius          = 275,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingAOSamplesPerPixel = 276,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingTranslucencyMaxRoughness = 277,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingTranslucencyRefraction = 278,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingTranslucencyRefractionRays = 279,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingTranslucencySamplesPerPixel = 280,
	EInterchangePropertyTracks__CameraPostProcessSettingsRayTracingTranslucencyShadows = 281,
	EInterchangePropertyTracks__CameraPostProcessSettingsReflectionMethod            = 282,
	EInterchangePropertyTracks__CameraPostProcessSettingsSceneColorTint              = 283,
	EInterchangePropertyTracks__CameraPostProcessSettingsSceneFringeIntensity        = 284,
	EInterchangePropertyTracks__CameraPostProcessSettingsScreenSpaceReflectionIntensity = 285,
	EInterchangePropertyTracks__CameraPostProcessSettingsScreenSpaceReflectionMaxRoughness = 286,
	EInterchangePropertyTracks__CameraPostProcessSettingsScreenSpaceReflectionQuality = 287,
	EInterchangePropertyTracks__CameraPostProcessSettingsSharpen                     = 288,
	EInterchangePropertyTracks__CameraPostProcessSettingsTemperatureType             = 289,
	EInterchangePropertyTracks__CameraPostProcessSettingsToneCurveAmount             = 290,
	EInterchangePropertyTracks__CameraPostProcessSettingsTranslucencyType            = 291,
	EInterchangePropertyTracks__CameraPostProcessSettingsVignetteIntensity           = 292,
	EInterchangePropertyTracks__CameraPostProcessSettingsWhiteTemp                   = 293,
	EInterchangePropertyTracks__CameraPostProcessSettingsWhiteTint                   = 294,
	EInterchangePropertyTracks__CameraProjectionMode                                 = 295,
	EInterchangePropertyTracks__CameraUpdateOrthoPlanes                              = 296,
	EInterchangePropertyTracks__CameraUseCameraHeightAsViewTarget                    = 297,
	EInterchangePropertyTracks__CameraUseFieldOfViewForLOD                           = 298,
	EInterchangePropertyTracks__MeshOverlayMaterialMaxDrawDistance                   = 299,
	EInterchangePropertyTracks__SkinnedMeshCapsuleIndirectShadowMinVisibility        = 300,
	EInterchangePropertyTracks__SkinnedMeshCastCapsuleDirectShadow                   = 301,
	EInterchangePropertyTracks__SkinnedMeshCastCapsuleIndirectShadow                 = 302,
	EInterchangePropertyTracks__SkinnedMeshRenderStatic                              = 303,
	EInterchangePropertyTracks__SkinnedMeshVisibilityBasedAnimTickOption             = 304,
	EInterchangePropertyTracks__SkeletalMesh                                         = 305,
	EInterchangePropertyTracks__SkeletalMeshAllowClothActors                         = 306,
	EInterchangePropertyTracks__SkeletalMeshAnimationMode                            = 307,
	EInterchangePropertyTracks__SkeletalMeshClothBlendWeight                         = 308,
	EInterchangePropertyTracks__SkeletalMeshClothMaxDistanceScale                    = 309,
	EInterchangePropertyTracks__StaticMeshDistanceFieldSelfShadowBias                = 310,
	EInterchangePropertyTracks__StaticMeshEvaluateWorldPositionOffset                = 311,
	EInterchangePropertyTracks__StaticMeshEvaluateWorldPositionOffsetInRayTracing    = 312,
	EInterchangePropertyTracks__StaticMeshForcedLodModel                             = 313,
	EInterchangePropertyTracks__StaticMeshReverseCulling                             = 314,
	EInterchangePropertyTracks__StaticMeshWorldPositionOffsetDisableDistance         = 315,
	EInterchangePropertyTracks__StaticMesh                                           = 316,
	EInterchangePropertyTracks__None                                                 = -1
};

/// Enum /Script/InterchangeNodes.EInterchangeAnimationPayLoadType
/// Size: 0x01 (1 bytes)
enum class EInterchangeAnimationPayLoadType : uint8_t
{
	EInterchangeAnimationPayLoadType__NONE                                           = 0,
	EInterchangeAnimationPayLoadType__CURVE                                          = 1,
	EInterchangeAnimationPayLoadType__MORPHTARGETCURVE                               = 2,
	EInterchangeAnimationPayLoadType__STEPCURVE                                      = 3,
	EInterchangeAnimationPayLoadType__BAKED                                          = 4,
	EInterchangeAnimationPayLoadType__MORPHTARGETCURVEWEIGHTINSTANCE                 = 5
};

/// Enum /Script/InterchangeNodes.EInterchangeAnimatedProperty
/// Size: 0x01 (1 bytes)
enum class EInterchangeAnimatedProperty : uint8_t
{
	EInterchangeAnimatedProperty__None                                               = 0,
	EInterchangeAnimatedProperty__Visibility                                         = 1
};

/// Enum /Script/InterchangeNodes.EInterchangeCameraProjectionType
/// Size: 0x01 (1 bytes)
enum class EInterchangeCameraProjectionType : uint8_t
{
	EInterchangeCameraProjectionType__Perspective                                    = 0,
	EInterchangeCameraProjectionType__Orthographic                                   = 1
};

/// Enum /Script/InterchangeNodes.EInterchangeLightUnits
/// Size: 0x01 (1 bytes)
enum class EInterchangeLightUnits : uint8_t
{
	EInterchangeLightUnits__Unitless                                                 = 0,
	EInterchangeLightUnits__Candelas                                                 = 1,
	EInterchangeLightUnits__Lumens                                                   = 2,
	EInterchangeLightUnits__EV                                                       = 3
};

/// Enum /Script/InterchangeNodes.EInterchangeMeshCollision
/// Size: 0x01 (1 bytes)
enum class EInterchangeMeshCollision : uint8_t
{
	EInterchangeMeshCollision__Box                                                   = 0,
	EInterchangeMeshCollision__Sphere                                                = 1,
	EInterchangeMeshCollision__Capsule                                               = 2,
	EInterchangeMeshCollision__Convex10DOP_X                                         = 3,
	EInterchangeMeshCollision__Convex10DOP_Y                                         = 4,
	EInterchangeMeshCollision__Convex10DOP_Z                                         = 5,
	EInterchangeMeshCollision__Convex18DOP                                           = 6,
	EInterchangeMeshCollision__Convex26DOP                                           = 7,
	EInterchangeMeshCollision__None                                                  = 255
};

/// Enum /Script/InterchangeNodes.EInterchangeTextureWrapMode
/// Size: 0x01 (1 bytes)
enum class EInterchangeTextureWrapMode : uint8_t
{
	EInterchangeTextureWrapMode__Wrap                                                = 0,
	EInterchangeTextureWrapMode__Clamp                                               = 1,
	EInterchangeTextureWrapMode__Mirror                                              = 2
};

/// Enum /Script/InterchangeNodes.EInterchangeTextureFilterMode
/// Size: 0x01 (1 bytes)
enum class EInterchangeTextureFilterMode : uint8_t
{
	EInterchangeTextureFilterMode__Nearest                                           = 0,
	EInterchangeTextureFilterMode__Bilinear                                          = 1,
	EInterchangeTextureFilterMode__Trilinear                                         = 2,
	EInterchangeTextureFilterMode__Default                                           = 3
};

/// Enum /Script/InterchangeNodes.EInterchangeTextureColorSpace
/// Size: 0x01 (1 bytes)
enum class EInterchangeTextureColorSpace : uint8_t
{
	EInterchangeTextureColorSpace__TCS_None                                          = 0,
	EInterchangeTextureColorSpace__TCS_sRGB                                          = 1,
	EInterchangeTextureColorSpace__TCS_Rec2020                                       = 2,
	EInterchangeTextureColorSpace__TCS_ACESAP0                                       = 3,
	EInterchangeTextureColorSpace__TCS_ACESAP1                                       = 4,
	EInterchangeTextureColorSpace__TCS_P3DCI                                         = 5,
	EInterchangeTextureColorSpace__TCS_P3D65                                         = 6,
	EInterchangeTextureColorSpace__TCS_REDWideGamut                                  = 7,
	EInterchangeTextureColorSpace__TCS_SonySGamut3                                   = 8,
	EInterchangeTextureColorSpace__TCS_SonySGamut3Cine                               = 9,
	EInterchangeTextureColorSpace__TCS_AlexaWideGamut                                = 10,
	EInterchangeTextureColorSpace__TCS_CanonCinemaGamut                              = 11,
	EInterchangeTextureColorSpace__TCS_GoProProtuneNative                            = 12,
	EInterchangeTextureColorSpace__TCS_PanasonicVGamut                               = 13,
	EInterchangeTextureColorSpace__TCS_Custom                                        = 99
};

/// Enum /Script/InterchangeNodes.EInterchangeMeshPayLoadType
/// Size: 0x01 (1 bytes)
enum class EInterchangeMeshPayLoadType : uint8_t
{
	EInterchangeMeshPayLoadType__NONE                                                = 0,
	EInterchangeMeshPayLoadType__STATIC                                              = 1,
	EInterchangeMeshPayLoadType__SKELETAL                                            = 2,
	EInterchangeMeshPayLoadType__MORPHTARGET                                         = 3
};

/// Class /Script/InterchangeNodes.InterchangeAnimationTrackSetNode
/// Size: 0x0090 (144 bytes) (0x000060 - 0x000090) align 8 MaxSize: 0x0090
class UInterchangeAnimationTrackSetNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0060   (0x0030)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetNode.SetCustomFrameRate
	// bool SetCustomFrameRate(float& AttributeValue);                                                                          // [0x69591d0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetNode.RemoveCustomAnimationTrackUid
	// bool RemoveCustomAnimationTrackUid(FString AnimationTrackUid);                                                           // [0x6958160] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetNode.GetCustomFrameRate
	// bool GetCustomFrameRate(float& AttributeValue);                                                                          // [0x6957320] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetNode.GetCustomAnimationTrackUids
	// void GetCustomAnimationTrackUids(TArray<FString>& OutAnimationTrackUids);                                                // [0x6956b50] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetNode.GetCustomAnimationTrackUidCount
	// int32_t GetCustomAnimationTrackUidCount();                                                                               // [0x6956b20] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetNode.GetCustomAnimationTrackUid
	// void GetCustomAnimationTrackUid(int32_t Index, FString& OutAnimationTrackUid);                                           // [0x6956a30] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetNode.AddCustomAnimationTrackUid
	// bool AddCustomAnimationTrackUid(FString AnimationTrackUid);                                                              // [0x69565e0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/InterchangeNodes.InterchangeAnimationTrackBaseNode
/// Size: 0x0070 (112 bytes) (0x000060 - 0x000070) align 8 MaxSize: 0x0070
class UInterchangeAnimationTrackBaseNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0060   (0x0010)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackBaseNode.SetCustomCompletionMode
	// bool SetCustomCompletionMode(int32_t& AttributeValue);                                                                   // [0x6958a00] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackBaseNode.GetCustomCompletionMode
	// bool GetCustomCompletionMode(int32_t& AttributeValue);                                                                   // [0x6956d10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode
/// Size: 0x00B0 (176 bytes) (0x000070 - 0x0000B0) align 8 MaxSize: 0x00B0
class UInterchangeAnimationTrackSetInstanceNode : public UInterchangeAnimationTrackBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x40];                                      // 0x0070   (0x0040)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode.SetCustomTrackSetDependencyUid
	// bool SetCustomTrackSetDependencyUid(FString AttributeValue);                                                             // [0x6959af0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode.SetCustomTimeScale
	// bool SetCustomTimeScale(float& AttributeValue);                                                                          // [0x6959a40] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode.SetCustomStartFrame
	// bool SetCustomStartFrame(int32_t& AttributeValue);                                                                       // [0x6959990] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode.SetCustomDuration
	// bool SetCustomDuration(int32_t& AttributeValue);                                                                         // [0x6958ab0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode.GetCustomTrackSetDependencyUid
	// bool GetCustomTrackSetDependencyUid(FString& AttributeValue);                                                            // [0x6957aa0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode.GetCustomTimeScale
	// bool GetCustomTimeScale(float& AttributeValue);                                                                          // [0x69579f0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode.GetCustomStartFrame
	// bool GetCustomStartFrame(int32_t& AttributeValue);                                                                       // [0x6957940] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackSetInstanceNode.GetCustomDuration
	// bool GetCustomDuration(int32_t& AttributeValue);                                                                         // [0x6956dc0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeAnimationTrackNode
/// Size: 0x00D0 (208 bytes) (0x000070 - 0x0000D0) align 8 MaxSize: 0x00D0
class UInterchangeAnimationTrackNode : public UInterchangeAnimationTrackBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x0070   (0x0060)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackNode.SetCustomPropertyTrack
	// bool SetCustomPropertyTrack(EInterchangePropertyTracks PropertyTrack);                                                   // [0x6959560] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackNode.SetCustomFrameCount
	// bool SetCustomFrameCount(int32_t& AttributeValue);                                                                       // [0x6959120] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackNode.SetCustomAnimationPayloadKey
	// bool SetCustomAnimationPayloadKey(FString InUniqueID, EInterchangeAnimationPayLoadType& InType);                         // [0x6958580] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackNode.SetCustomActorDependencyUid
	// bool SetCustomActorDependencyUid(FString DependencyUid);                                                                 // [0x69584d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackNode.GetCustomPropertyTrack
	// bool GetCustomPropertyTrack(EInterchangePropertyTracks& PropertyTrack);                                                  // [0x69575d0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackNode.GetCustomFrameCount
	// bool GetCustomFrameCount(int32_t& AttributeValue);                                                                       // [0x6957270] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackNode.GetCustomAnimationPayloadKey
	// bool GetCustomAnimationPayloadKey(FInterchangeAnimationPayLoadKey& AnimationPayLoadKey);                                 // [0x6956750] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeAnimationTrackNode.GetCustomActorDependencyUid
	// bool GetCustomActorDependencyUid(FString& DependencyUid);                                                                // [0x6956690] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeTransformAnimationTrackNode
/// Size: 0x00E0 (224 bytes) (0x0000D0 - 0x0000E0) align 8 MaxSize: 0x00E0
class UInterchangeTransformAnimationTrackNode : public UInterchangeAnimationTrackNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x00D0   (0x0010)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeTransformAnimationTrackNode.SetCustomUsedChannels
	// bool SetCustomUsedChannels(int32_t& AttributeValue);                                                                     // [0x6959ba0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeTransformAnimationTrackNode.GetCustomUsedChannels
	// bool GetCustomUsedChannels(int32_t& AttributeValue);                                                                     // [0x6957b60] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode
/// Size: 0x0290 (656 bytes) (0x000070 - 0x000290) align 8 MaxSize: 0x0290
class UInterchangeSkeletalAnimationTrackNode : public UInterchangeAnimationTrackBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x220];                                     // 0x0070   (0x0220)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.SetCustomSkeletonNodeUid
	// bool SetCustomSkeletonNodeUid(FString AttributeValue);                                                                   // [0x69598e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.SetCustomAnimationStopTime
	// bool SetCustomAnimationStopTime(double& StopTime);                                                                       // [0x69587e0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.SetCustomAnimationStartTime
	// bool SetCustomAnimationStartTime(double& StartTime);                                                                     // [0x6958730] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.SetCustomAnimationSampleRate
	// bool SetCustomAnimationSampleRate(double& SampleRate);                                                                   // [0x6958680] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.SetAnimationPayloadKeyForSceneNodeUid
	// bool SetAnimationPayloadKeyForSceneNodeUid(FString SceneNodeUid, FString InUniqueID, EInterchangeAnimationPayLoadType& InType); // [0x6958370] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.SetAnimationPayloadKeyForMorphTargetNodeUid
	// bool SetAnimationPayloadKeyForMorphTargetNodeUid(FString MorphTargetNodeUid, FString InUniqueID, EInterchangeAnimationPayLoadType& InType); // [0x6958210] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.IsNodeAnimatedWithBakedCurve
	// bool IsNodeAnimatedWithBakedCurve(FString SceneNodeUid);                                                                 // [0x69580b0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.GetSceneNodeAnimationPayloadKeys
	// void GetSceneNodeAnimationPayloadKeys(TMap<FString, FString>& OutSceneNodeAnimationPayloadKeyUids, TMap<FString, char>& OutSceneNodeAnimationPayloadKeyTypes); // [0x6957ee0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.GetMorphTargetNodeAnimationPayloadKeys
	// void GetMorphTargetNodeAnimationPayloadKeys(TMap<FString, FString>& OutMorphTargetNodeAnimationPayloadKeyUids, TMap<FString, char>& OutMorphTargetNodeAnimationPayloadKeyTypes); // [0x6957d10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.GetCustomSkeletonNodeUid
	// bool GetCustomSkeletonNodeUid(FString& AttributeValue);                                                                  // [0x6957880] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.GetCustomAnimationStopTime
	// bool GetCustomAnimationStopTime(double& StopTime);                                                                       // [0x6956980] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.GetCustomAnimationStartTime
	// bool GetCustomAnimationStartTime(double& StartTime);                                                                     // [0x69568d0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSkeletalAnimationTrackNode.GetCustomAnimationSampleRate
	// bool GetCustomAnimationSampleRate(double& SampleRate);                                                                   // [0x6956820] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangePhysicalCameraNode
/// Size: 0x00A0 (160 bytes) (0x000060 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangePhysicalCameraNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x40];                                      // 0x0060   (0x0040)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangePhysicalCameraNode.SetCustomSensorWidth
	// bool SetCustomSensorWidth(float& AttributeValue);                                                                        // [0x6959770] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangePhysicalCameraNode.SetCustomSensorHeight
	// bool SetCustomSensorHeight(float& AttributeValue);                                                                       // [0x6959600] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangePhysicalCameraNode.SetCustomFocalLength
	// bool SetCustomFocalLength(float& AttributeValue);                                                                        // [0x6958fb0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangePhysicalCameraNode.SetCustomEnableDepthOfField
	// bool SetCustomEnableDepthOfField(bool& AttributeValue);                                                                  // [0x6958b60] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangePhysicalCameraNode.GetCustomSensorWidth
	// bool GetCustomSensorWidth(float& AttributeValue);                                                                        // [0x6957780] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangePhysicalCameraNode.GetCustomSensorHeight
	// bool GetCustomSensorHeight(float& AttributeValue);                                                                       // [0x6957680] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangePhysicalCameraNode.GetCustomFocalLength
	// bool GetCustomFocalLength(float& AttributeValue);                                                                        // [0x6957170] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangePhysicalCameraNode.GetCustomEnableDepthOfField
	// bool GetCustomEnableDepthOfField(bool& AttributeValue);                                                                  // [0x6956e70] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeStandardCameraNode
/// Size: 0x00C0 (192 bytes) (0x000060 - 0x0000C0) align 8 MaxSize: 0x00C0
class UInterchangeStandardCameraNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x0060   (0x0060)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.SetCustomWidth
	// bool SetCustomWidth(float& AttributeValue);                                                                              // [0x6959c50] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.SetCustomProjectionMode
	// bool SetCustomProjectionMode(EInterchangeCameraProjectionType& AttributeValue);                                          // [0x69593f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.SetCustomNearClipPlane
	// bool SetCustomNearClipPlane(float& AttributeValue);                                                                      // [0x6959280] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.SetCustomFieldOfView
	// bool SetCustomFieldOfView(float& AttributeValue);                                                                        // [0x6958e40] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.SetCustomFarClipPlane
	// bool SetCustomFarClipPlane(float& AttributeValue);                                                                       // [0x6958cd0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.SetCustomAspectRatio
	// bool SetCustomAspectRatio(float& AttributeValue);                                                                        // [0x6958890] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.GetCustomWidth
	// bool GetCustomWidth(float& AttributeValue);                                                                              // [0x6957c10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.GetCustomProjectionMode
	// bool GetCustomProjectionMode(EInterchangeCameraProjectionType& AttributeValue);                                          // [0x69574d0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.GetCustomNearClipPlane
	// bool GetCustomNearClipPlane(float& AttributeValue);                                                                      // [0x69573d0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.GetCustomFieldOfView
	// bool GetCustomFieldOfView(float& AttributeValue);                                                                        // [0x6957070] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.GetCustomFarClipPlane
	// bool GetCustomFarClipPlane(float& AttributeValue);                                                                       // [0x6956f70] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeStandardCameraNode.GetCustomAspectRatio
	// bool GetCustomAspectRatio(float& AttributeValue);                                                                        // [0x6956c10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeShaderNode
/// Size: 0x0070 (112 bytes) (0x000060 - 0x000070) align 8 MaxSize: 0x0070
class UInterchangeShaderNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0060   (0x0010)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeShaderNode.SetCustomShaderType
	// bool SetCustomShaderType(FString AttributeValue);                                                                        // [0x697c550] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderNode.GetCustomShaderType
	// bool GetCustomShaderType(FString& AttributeValue);                                                                       // [0x6977100] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeShaderNode.AddStringInput
	// bool AddStringInput(FString InputName, FString AttributeValue, bool bIsAParameter);                                      // [0x6974d10] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderNode.AddLinearColorInput
	// bool AddLinearColorInput(FString InputName, FLinearColor& AttributeValue, bool bIsAParameter);                           // [0x69748d0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderNode.AddFloatInput
	// bool AddFloatInput(FString InputName, float& AttributeValue, bool bIsAParameter);                                        // [0x6974760] Final|Native|Public|HasOutParms|BlueprintCallable 
};

/// Class /Script/InterchangeNodes.InterchangeDecalMaterialNode
/// Size: 0x0090 (144 bytes) (0x000070 - 0x000090) align 8 MaxSize: 0x0090
class UInterchangeDecalMaterialNode : public UInterchangeShaderNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0070   (0x0020)  MISSED
};

/// Class /Script/InterchangeNodes.InterchangeDecalNode
/// Size: 0x0090 (144 bytes) (0x000060 - 0x000090) align 8 MaxSize: 0x0090
class UInterchangeDecalNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x30];                                      // 0x0060   (0x0030)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeDecalNode.SetCustomSortOrder
	// bool SetCustomSortOrder(int32_t& AttributeValue);                                                                        // [0x695fb70] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeDecalNode.SetCustomDecalSize
	// bool SetCustomDecalSize(FVector& AttributeValue);                                                                        // [0x695f050] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeDecalNode.SetCustomDecalMaterialPathName
	// bool SetCustomDecalMaterialPathName(FString AttributeValue);                                                             // [0x695eed0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeDecalNode.GetCustomSortOrder
	// bool GetCustomSortOrder(int32_t& AttributeValue);                                                                        // [0x695e2c0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeDecalNode.GetCustomDecalSize
	// bool GetCustomDecalSize(FVector& AttributeValue);                                                                        // [0x695d700] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeDecalNode.GetCustomDecalMaterialPathName
	// bool GetCustomDecalMaterialPathName(FString& AttributeValue);                                                            // [0x695d640] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeBaseLightNode
/// Size: 0x00A0 (160 bytes) (0x000060 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeBaseLightNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x40];                                      // 0x0060   (0x0040)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeBaseLightNode.SetCustomUseTemperature
	// bool SetCustomUseTemperature(bool AttributeValue);                                                                       // [0x6960020] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeBaseLightNode.SetCustomTemperature
	// bool SetCustomTemperature(float AttributeValue);                                                                         // [0x695fe00] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeBaseLightNode.SetCustomLightColor
	// bool SetCustomLightColor(FLinearColor& AttributeValue);                                                                  // [0x695f750] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeBaseLightNode.SetCustomIntensity
	// bool SetCustomIntensity(float AttributeValue);                                                                           // [0x695f610] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeBaseLightNode.GetCustomUseTemperature
	// bool GetCustomUseTemperature(bool& AttributeValue);                                                                      // [0x695e720] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeBaseLightNode.GetCustomTemperature
	// bool GetCustomTemperature(float& AttributeValue);                                                                        // [0x695e510] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeBaseLightNode.GetCustomLightColor
	// bool GetCustomLightColor(FLinearColor& AttributeValue);                                                                  // [0x695df20] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeBaseLightNode.GetCustomIntensity
	// bool GetCustomIntensity(float& AttributeValue);                                                                          // [0x695ddc0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeLightNode
/// Size: 0x0100 (256 bytes) (0x0000A0 - 0x000100) align 8 MaxSize: 0x0100
class UInterchangeLightNode : public UInterchangeBaseLightNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x00A0   (0x0060)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeLightNode.SetCustomUseIESBrightness
	// bool SetCustomUseIESBrightness(bool& AttributeValue, bool bAddApplyDelegate);                                            // [0x695fe90] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeLightNode.SetCustomRotation
	// bool SetCustomRotation(FRotator& AttributeValue, bool bAddApplyDelegate);                                                // [0x695f910] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeLightNode.SetCustomIntensityUnits
	// bool SetCustomIntensityUnits(EInterchangeLightUnits& AttributeValue);                                                    // [0x695f6a0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeLightNode.SetCustomIESTexture
	// bool SetCustomIESTexture(FString AttributeValue);                                                                        // [0x695f4d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeLightNode.SetCustomIESBrightnessScale
	// bool SetCustomIESBrightnessScale(float& AttributeValue, bool bAddApplyDelegate);                                         // [0x695f3e0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeLightNode.SetCustomAttenuationRadius
	// bool SetCustomAttenuationRadius(float AttributeValue);                                                                   // [0x695ecd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeLightNode.GetCustomUseIESBrightness
	// bool GetCustomUseIESBrightness(bool& AttributeValue);                                                                    // [0x695e5c0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeLightNode.GetCustomRotation
	// bool GetCustomRotation(FRotator& AttributeValue);                                                                        // [0x695e120] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeLightNode.GetCustomIntensityUnits
	// bool GetCustomIntensityUnits(EInterchangeLightUnits& AttributeValue);                                                    // [0x695de70] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeLightNode.GetCustomIESTexture
	// bool GetCustomIESTexture(FString& AttributeValue);                                                                       // [0x695dc50] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeLightNode.GetCustomIESBrightnessScale
	// bool GetCustomIESBrightnessScale(float& AttributeValue);                                                                 // [0x695dba0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeLightNode.GetCustomAttenuationRadius
	// bool GetCustomAttenuationRadius(float& AttributeValue);                                                                  // [0x695d490] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangePointLightNode
/// Size: 0x0120 (288 bytes) (0x000100 - 0x000120) align 8 MaxSize: 0x0120
class UInterchangePointLightNode : public UInterchangeLightNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0100   (0x0020)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangePointLightNode.SetCustomUseInverseSquaredFalloff
	// bool SetCustomUseInverseSquaredFalloff(bool AttributeValue);                                                             // [0x695ff80] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangePointLightNode.SetCustomLightFalloffExponent
	// bool SetCustomLightFalloffExponent(float AttributeValue);                                                                // [0x695f7f0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangePointLightNode.GetCustomUseInverseSquaredFalloff
	// bool GetCustomUseInverseSquaredFalloff(bool& AttributeValue);                                                            // [0x695e670] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangePointLightNode.GetCustomLightFalloffExponent
	// bool GetCustomLightFalloffExponent(float& AttributeValue);                                                               // [0x695dfc0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeSpotLightNode
/// Size: 0x0140 (320 bytes) (0x000120 - 0x000140) align 8 MaxSize: 0x0140
class UInterchangeSpotLightNode : public UInterchangePointLightNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0120   (0x0020)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeSpotLightNode.SetCustomOuterConeAngle
	// bool SetCustomOuterConeAngle(float AttributeValue);                                                                      // [0x695f880] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSpotLightNode.SetCustomInnerConeAngle
	// bool SetCustomInnerConeAngle(float AttributeValue);                                                                      // [0x695f580] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSpotLightNode.GetCustomOuterConeAngle
	// bool GetCustomOuterConeAngle(float& AttributeValue);                                                                     // [0x695e070] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSpotLightNode.GetCustomInnerConeAngle
	// bool GetCustomInnerConeAngle(float& AttributeValue);                                                                     // [0x695dd10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeRectLightNode
/// Size: 0x0120 (288 bytes) (0x000100 - 0x000120) align 8 MaxSize: 0x0120
class UInterchangeRectLightNode : public UInterchangeLightNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0100   (0x0020)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeRectLightNode.SetCustomSourceWidth
	// bool SetCustomSourceWidth(float AttributeValue);                                                                         // [0x695fd70] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeRectLightNode.SetCustomSourceHeight
	// bool SetCustomSourceHeight(float AttributeValue);                                                                        // [0x695fce0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeRectLightNode.GetCustomSourceWidth
	// bool GetCustomSourceWidth(float& AttributeValue);                                                                        // [0x695e460] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeRectLightNode.GetCustomSourceHeight
	// bool GetCustomSourceHeight(float& AttributeValue);                                                                       // [0x695e3b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeDirectionalLightNode
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeDirectionalLightNode : public UInterchangeBaseLightNode
{ 
public:
};

/// Class /Script/InterchangeNodes.InterchangeTextureNode
/// Size: 0x00A0 (160 bytes) (0x000060 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeTextureNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x40];                                      // 0x0060   (0x0040)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeTextureNode.SetPayLoadKey
	// void SetPayLoadKey(FString PayloadKey);                                                                                  // [0x69602e0] Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeTextureNode.SetCustomSRGB
	// bool SetCustomSRGB(bool& AttributeValue);                                                                                // [0x695fa00] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeTextureNode.SetCustomFilter
	// bool SetCustomFilter(EInterchangeTextureFilterMode& AttributeValue);                                                     // [0x695f270] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeTextureNode.SetCustomColorSpace
	// bool SetCustomColorSpace(EInterchangeTextureColorSpace& AttributeValue);                                                 // [0x695ed60] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeTextureNode.SetCustombFlipGreenChannel
	// bool SetCustombFlipGreenChannel(bool& AttributeValue);                                                                   // [0x6960170] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeTextureNode.GetCustomSRGB
	// bool GetCustomSRGB(bool& AttributeValue);                                                                                // [0x695e1c0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeTextureNode.GetCustomFilter
	// bool GetCustomFilter(EInterchangeTextureFilterMode& AttributeValue);                                                     // [0x695daa0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeTextureNode.GetCustomColorSpace
	// bool GetCustomColorSpace(EInterchangeTextureColorSpace& AttributeValue);                                                 // [0x695d540] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeTextureNode.GetCustombFlipGreenChannel
	// bool GetCustombFlipGreenChannel(bool& AttributeValue);                                                                   // [0x695ea70] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeTexture2DArrayNode
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeTexture2DArrayNode : public UInterchangeTextureNode
{ 
public:
};

/// Class /Script/InterchangeNodes.InterchangeTextureCubeArrayNode
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeTextureCubeArrayNode : public UInterchangeTextureNode
{ 
public:
};

/// Class /Script/InterchangeNodes.InterchangeTextureCubeNode
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeTextureCubeNode : public UInterchangeTextureNode
{ 
public:
};

/// Class /Script/InterchangeNodes.InterchangeTextureLightProfileNode
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeTextureLightProfileNode : public UInterchangeTextureNode
{ 
public:
};

/// Class /Script/InterchangeNodes.InterchangeVariantSetNode
/// Size: 0x00A0 (160 bytes) (0x000060 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeVariantSetNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x40];                                      // 0x0060   (0x0040)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.SetCustomVariantsPayloadKey
	// bool SetCustomVariantsPayloadKey(FString PayloadKey);                                                                    // [0x69600c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.SetCustomDisplayText
	// bool SetCustomDisplayText(FString AttributeValue);                                                                       // [0x695f1c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.RemoveCustomDependencyUid
	// bool RemoveCustomDependencyUid(FString DependencyUid);                                                                   // [0x695eb70] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.GetCustomVariantsPayloadKey
	// bool GetCustomVariantsPayloadKey(FString& PayloadKey);                                                                   // [0x695e9b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.GetCustomDisplayText
	// bool GetCustomDisplayText(FString& AttributeValue);                                                                      // [0x695d9e0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.GetCustomDependencyUids
	// void GetCustomDependencyUids(TArray<FString>& OutDependencyUids);                                                        // [0x695d920] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.GetCustomDependencyUidCount
	// int32_t GetCustomDependencyUidCount();                                                                                   // [0x695d8f0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.GetCustomDependencyUid
	// void GetCustomDependencyUid(int32_t Index, FString& OutDependencyUid);                                                   // [0x695d800] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeVariantSetNode.AddCustomDependencyUid
	// bool AddCustomDependencyUid(FString DependencyUid);                                                                      // [0x695d330] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/InterchangeNodes.InterchangeSceneVariantSetsNode
/// Size: 0x0080 (128 bytes) (0x000060 - 0x000080) align 8 MaxSize: 0x0080
class UInterchangeSceneVariantSetsNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x20];                                      // 0x0060   (0x0020)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeSceneVariantSetsNode.RemoveCustomVariantSetUid
	// bool RemoveCustomVariantSetUid(FString VariantUid);                                                                      // [0x695ec20] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneVariantSetsNode.GetCustomVariantSetUids
	// void GetCustomVariantSetUids(TArray<FString>& OutVariantUids);                                                           // [0x695e8f0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneVariantSetsNode.GetCustomVariantSetUidCount
	// int32_t GetCustomVariantSetUidCount();                                                                                   // [0x695e8c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneVariantSetsNode.GetCustomVariantSetUid
	// void GetCustomVariantSetUid(int32_t Index, FString& OutVariantUid);                                                      // [0x695e7d0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneVariantSetsNode.AddCustomVariantSetUid
	// bool AddCustomVariantSetUid(FString VariantUid);                                                                         // [0x695d3e0] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/InterchangeNodes.InterchangeVolumeTextureNode
/// Size: 0x00A0 (160 bytes) (0x0000A0 - 0x0000A0) align 8 MaxSize: 0x00A0
class UInterchangeVolumeTextureNode : public UInterchangeTextureNode
{ 
public:
};

/// Class /Script/InterchangeNodes.InterchangeMaterialInstanceNode
/// Size: 0x0070 (112 bytes) (0x000060 - 0x000070) align 8 MaxSize: 0x0070
class UInterchangeMaterialInstanceNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0060   (0x0010)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.SetCustomParent
	// bool SetCustomParent(FString AttributeValue);                                                                            // [0x697bf20] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.GetVectorParameterValue
	// bool GetVectorParameterValue(FString ParameterName, FLinearColor& AttributeValue);                                       // [0x69793d0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.GetTextureParameterValue
	// bool GetTextureParameterValue(FString ParameterName, FString& AttributeValue);                                           // [0x6979290] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.GetStaticSwitchParameterValue
	// bool GetStaticSwitchParameterValue(FString ParameterName, bool& AttributeValue);                                         // [0x6979170] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.GetScalarParameterValue
	// bool GetScalarParameterValue(FString ParameterName, float& AttributeValue);                                              // [0x69783f0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.GetCustomParent
	// bool GetCustomParent(FString& AttributeValue);                                                                           // [0x6976c90] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.AddVectorParameterValue
	// bool AddVectorParameterValue(FString ParameterName, FLinearColor& AttributeValue);                                       // [0x6974f90] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.AddTextureParameterValue
	// bool AddTextureParameterValue(FString ParameterName, FString AttributeValue);                                            // [0x6974e70] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.AddStaticSwitchParameterValue
	// bool AddStaticSwitchParameterValue(FString ParameterName, bool AttributeValue);                                          // [0x6974c00] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMaterialInstanceNode.AddScalarParameterValue
	// bool AddScalarParameterValue(FString ParameterName, float AttributeValue);                                               // [0x6974a40] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/InterchangeNodes.InterchangeMeshNode
/// Size: 0x01E8 (488 bytes) (0x000060 - 0x0001E8) align 8 MaxSize: 0x01E8
class UInterchangeMeshNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x188];                                     // 0x0060   (0x0188)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetSlotMaterialDependencyUid
	// bool SetSlotMaterialDependencyUid(FString SlotName, FString MaterialDependencyUid);                                      // [0x697da40] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetSkinnedMesh
	// bool SetSkinnedMesh(bool bIsSkinnedMesh);                                                                                // [0x697d930] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetSkeletonDependencyUid
	// bool SetSkeletonDependencyUid(FString DependencyUid);                                                                    // [0x697d880] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetSceneInstanceUid
	// bool SetSceneInstanceUid(FString DependencyUid);                                                                         // [0x697d7d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetPayLoadKey
	// void SetPayLoadKey(FString PayloadKey, EInterchangeMeshPayLoadType& PayloadType);                                        // [0x697d6e0] Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetMorphTargetName
	// bool SetMorphTargetName(FString MorphTargetName);                                                                        // [0x697d5c0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetMorphTargetDependencyUid
	// bool SetMorphTargetDependencyUid(FString DependencyUid);                                                                 // [0x697d510] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetMorphTarget
	// bool SetMorphTarget(bool bIsMorphTarget);                                                                                // [0x697d2e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomVertexCount
	// bool SetCustomVertexCount(int32_t& AttributeValue);                                                                      // [0x697cd70] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomUVCount
	// bool SetCustomUVCount(int32_t& AttributeValue);                                                                          // [0x697cc00] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomPolygonCount
	// bool SetCustomPolygonCount(int32_t& AttributeValue);                                                                     // [0x697c270] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomHasVertexTangent
	// bool SetCustomHasVertexTangent(bool& AttributeValue);                                                                    // [0x697b6b0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomHasVertexNormal
	// bool SetCustomHasVertexNormal(bool& AttributeValue);                                                                     // [0x697b540] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomHasVertexColor
	// bool SetCustomHasVertexColor(bool& AttributeValue);                                                                      // [0x697b3d0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomHasVertexBinormal
	// bool SetCustomHasVertexBinormal(bool& AttributeValue);                                                                   // [0x697b260] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomHasSmoothGroup
	// bool SetCustomHasSmoothGroup(bool& AttributeValue);                                                                      // [0x697b0f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.SetCustomBoundingBox
	// bool SetCustomBoundingBox(FBox& AttributeValue);                                                                         // [0x697ac30] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.RemoveSlotMaterialDependencyUid
	// bool RemoveSlotMaterialDependencyUid(FString SlotName);                                                                  // [0x697a380] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.RemoveSkeletonDependencyUid
	// bool RemoveSkeletonDependencyUid(FString DependencyUid);                                                                 // [0x697a2d0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.RemoveSceneInstanceUid
	// bool RemoveSceneInstanceUid(FString DependencyUid);                                                                      // [0x697a220] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.RemoveMorphTargetDependencyUid
	// bool RemoveMorphTargetDependencyUid(FString DependencyUid);                                                              // [0x697a170] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.IsSkinnedMesh
	// bool IsSkinnedMesh();                                                                                                    // [0x6979bb0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.IsMorphTarget
	// bool IsMorphTarget();                                                                                                    // [0x6979ac0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetSlotMaterialDependencyUid
	// bool GetSlotMaterialDependencyUid(FString SlotName, FString& OutMaterialDependency);                                     // [0x6978c50] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetSlotMaterialDependencies
	// void GetSlotMaterialDependencies(TMap<FString, FString>& OutMaterialDependencies);                                       // [0x69788f0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetSkeletonDependency
	// void GetSkeletonDependency(int32_t Index, FString& OutDependency);                                                       // [0x6978800] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetSkeletonDependencies
	// void GetSkeletonDependencies(TArray<FString>& OutDependencies);                                                          // [0x6978740] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetSkeletonDependeciesCount
	// int32_t GetSkeletonDependeciesCount();                                                                                   // [0x6978700] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetSceneInstanceUidsCount
	// int32_t GetSceneInstanceUidsCount();                                                                                     // [0x69786c0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetSceneInstanceUids
	// void GetSceneInstanceUids(TArray<FString>& OutDependencies);                                                             // [0x6978600] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetSceneInstanceUid
	// void GetSceneInstanceUid(int32_t Index, FString& OutDependency);                                                         // [0x6978510] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetMorphTargetName
	// bool GetMorphTargetName(FString& OutMorphTargetName);                                                                    // [0x6978290] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetMorphTargetDependency
	// void GetMorphTargetDependency(int32_t Index, FString& OutDependency);                                                    // [0x69781a0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetMorphTargetDependencies
	// void GetMorphTargetDependencies(TArray<FString>& OutDependencies);                                                       // [0x69780e0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetMorphTargetDependeciesCount
	// int32_t GetMorphTargetDependeciesCount();                                                                                // [0x69780a0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomVertexCount
	// bool GetCustomVertexCount(int32_t& AttributeValue);                                                                      // [0x69778b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomUVCount
	// bool GetCustomUVCount(int32_t& AttributeValue);                                                                          // [0x69777b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomPolygonCount
	// bool GetCustomPolygonCount(int32_t& AttributeValue);                                                                     // [0x6976f10] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomHasVertexTangent
	// bool GetCustomHasVertexTangent(bool& AttributeValue);                                                                    // [0x6976710] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomHasVertexNormal
	// bool GetCustomHasVertexNormal(bool& AttributeValue);                                                                     // [0x6976610] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomHasVertexColor
	// bool GetCustomHasVertexColor(bool& AttributeValue);                                                                      // [0x6976510] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomHasVertexBinormal
	// bool GetCustomHasVertexBinormal(bool& AttributeValue);                                                                   // [0x6976410] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomHasSmoothGroup
	// bool GetCustomHasSmoothGroup(bool& AttributeValue);                                                                      // [0x6976310] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeMeshNode.GetCustomBoundingBox
	// bool GetCustomBoundingBox(FBox& AttributeValue);                                                                         // [0x6975d70] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeSceneNode
/// Size: 0x0400 (1024 bytes) (0x000060 - 0x000400) align 16 MaxSize: 0x0400
class UInterchangeSceneNode : public UInterchangeBaseNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x3A0];                                     // 0x0060   (0x03A0)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetSlotMaterialDependencyUid
	// bool SetSlotMaterialDependencyUid(FString SlotName, FString MaterialDependencyUid);                                      // [0x697db70] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetMorphTargetCurveWeight
	// bool SetMorphTargetCurveWeight(FString MorphTargetName, float& Weight);                                                  // [0x697d3f0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetGlobalBindPoseReferenceForMeshUIDs
	// void SetGlobalBindPoseReferenceForMeshUIDs(TMap<FString, FMatrix>& GlobalBindPoseReferenceForMeshUIDs);                  // [0x697d1c0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetCustomTimeZeroLocalTransform
	// bool SetCustomTimeZeroLocalTransform(class UInterchangeBaseNodeContainer* BaseNodeContainer, FTransform& AttributeValue, bool bResetCache); // [0x697c6d0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetCustomPivotNodeTransform
	// bool SetCustomPivotNodeTransform(FTransform& AttributeValue);                                                            // [0x697c0a0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetCustomLocalTransform
	// bool SetCustomLocalTransform(class UInterchangeBaseNodeContainer* BaseNodeContainer, FTransform& AttributeValue, bool bResetCache); // [0x697b990] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetCustomHasBindPose
	// bool SetCustomHasBindPose(bool& bHasBindPose);                                                                           // [0x697af80] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetCustomGeometricTransform
	// bool SetCustomGeometricTransform(FTransform& AttributeValue);                                                            // [0x697adb0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetCustomBindPoseLocalTransform
	// bool SetCustomBindPoseLocalTransform(class UInterchangeBaseNodeContainer* BaseNodeContainer, FTransform& AttributeValue, bool bResetCache); // [0x697a890] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetCustomAssetInstanceUid
	// bool SetCustomAssetInstanceUid(FString AttributeValue);                                                                  // [0x697a710] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.SetCustomAnimationAssetUidToPlay
	// bool SetCustomAnimationAssetUidToPlay(FString AttributeValue);                                                           // [0x697a590] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.RemoveSpecializedType
	// bool RemoveSpecializedType(FString SpecializedType);                                                                     // [0x697a4e0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.RemoveSlotMaterialDependencyUid
	// bool RemoveSlotMaterialDependencyUid(FString SlotName);                                                                  // [0x697a430] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.IsSpecializedTypeContains
	// bool IsSpecializedTypeContains(FString SpecializedType);                                                                 // [0x6979be0] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetSpecializedTypes
	// void GetSpecializedTypes(TArray<FString>& OutSpecializedTypes);                                                          // [0x69790b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetSpecializedTypeCount
	// int32_t GetSpecializedTypeCount();                                                                                       // [0x6979070] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetSpecializedType
	// void GetSpecializedType(int32_t Index, FString& OutSpecializedType);                                                     // [0x6978f80] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetSlotMaterialDependencyUid
	// bool GetSlotMaterialDependencyUid(FString SlotName, FString& OutMaterialDependency);                                     // [0x6978d70] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetSlotMaterialDependencies
	// void GetSlotMaterialDependencies(TMap<FString, FString>& OutMaterialDependencies);                                       // [0x6978aa0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetMorphTargetCurveWeights
	// void GetMorphTargetCurveWeights(TMap<FString, float>& OutMorphTargetCurveWeights);                                       // [0x6977ef0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetGlobalBindPoseReferenceForMeshUID
	// bool GetGlobalBindPoseReferenceForMeshUID(FString MeshUid, FMatrix& GlobalBindPoseReference);                            // [0x6977ba0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomTimeZeroLocalTransform
	// bool GetCustomTimeZeroLocalTransform(FTransform& AttributeValue);                                                        // [0x6977450] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomTimeZeroGlobalTransform
	// bool GetCustomTimeZeroGlobalTransform(class UInterchangeBaseNodeContainer* BaseNodeContainer, FTransform& GlobalOffsetTransform, FTransform& AttributeValue, bool bForceRecache); // [0x6977220] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomPivotNodeTransform
	// bool GetCustomPivotNodeTransform(FTransform& AttributeValue);                                                            // [0x6976db0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomLocalTransform
	// bool GetCustomLocalTransform(FTransform& AttributeValue);                                                                // [0x6976910] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomHasBindPose
	// bool GetCustomHasBindPose(bool& bHasBindPose);                                                                           // [0x6976210] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomGlobalTransform
	// bool GetCustomGlobalTransform(class UInterchangeBaseNodeContainer* BaseNodeContainer, FTransform& GlobalOffsetTransform, FTransform& AttributeValue, bool bForceRecache); // [0x6975fe0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomGeometricTransform
	// bool GetCustomGeometricTransform(FTransform& AttributeValue);                                                            // [0x6975e80] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomBindPoseLocalTransform
	// bool GetCustomBindPoseLocalTransform(FTransform& AttributeValue);                                                        // [0x6975b10] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomBindPoseGlobalTransform
	// bool GetCustomBindPoseGlobalTransform(class UInterchangeBaseNodeContainer* BaseNodeContainer, FTransform& GlobalOffsetTransform, FTransform& AttributeValue, bool bForceRecache); // [0x69758e0] Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomAssetInstanceUid
	// bool GetCustomAssetInstanceUid(FString& AttributeValue);                                                                 // [0x69757c0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.GetCustomAnimationAssetUidToPlay
	// bool GetCustomAnimationAssetUidToPlay(FString& AttributeValue);                                                          // [0x69756a0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeSceneNode.AddSpecializedType
	// bool AddSpecializedType(FString SpecializedType);                                                                        // [0x6974b50] Final|Native|Public|BlueprintCallable 
};

/// Class /Script/InterchangeNodes.InterchangeShaderPortsAPI
/// Size: 0x0028 (40 bytes) (0x000028 - 0x000028) align 8 MaxSize: 0x0028
class UInterchangeShaderPortsAPI : public UObject
{ 
public:


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.MakeInputValueKey
	// FString MakeInputValueKey(FString InputName);                                                                            // [0x697a090] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.MakeInputParameterKey
	// FString MakeInputParameterKey(FString InputName);                                                                        // [0x6979fb0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.MakeInputName
	// FString MakeInputName(FString InputKey);                                                                                 // [0x6979e30] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.MakeInputConnectionKey
	// FString MakeInputConnectionKey(FString InputName);                                                                       // [0x6979d50] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.IsAParameter
	// bool IsAParameter(FString AttributeKey);                                                                                 // [0x6979830] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.IsAnInput
	// bool IsAnInput(FString AttributeKey);                                                                                    // [0x6979a20] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.HasParameter
	// bool HasParameter(class UInterchangeBaseNode* InterchangeNode, FName& InInputName);                                      // [0x69796b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.HasInput
	// bool HasInput(class UInterchangeBaseNode* InterchangeNode, FName& InInputName);                                          // [0x6979500] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.GetInputConnection
	// bool GetInputConnection(class UInterchangeBaseNode* InterchangeNode, FString InputName, FString& OutExpressionUid, FString& OutputName); // [0x6977ce0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.GatherInputs
	// void GatherInputs(class UInterchangeBaseNode* InterchangeNode, TArray<FString>& OutInputNames);                          // [0x69755b0] Final|Native|Static|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.ConnectOuputToInputByName
	// bool ConnectOuputToInputByName(class UInterchangeBaseNode* InterchangeNode, FString InputName, FString ExpressionUid, FString OutputName); // [0x69753a0] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.ConnectOuputToInputByIndex
	// bool ConnectOuputToInputByIndex(class UInterchangeBaseNode* InterchangeNode, FString InputName, FString ExpressionUid, int32_t OutputIndex); // [0x6975220] Final|Native|Static|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderPortsAPI.ConnectDefaultOuputToInput
	// bool ConnectDefaultOuputToInput(class UInterchangeBaseNode* InterchangeNode, FString InputName, FString ExpressionUid);  // [0x69750c0] Final|Native|Static|Public|BlueprintCallable 
};

/// Class /Script/InterchangeNodes.InterchangeFunctionCallShaderNode
/// Size: 0x0080 (128 bytes) (0x000070 - 0x000080) align 8 MaxSize: 0x0080
class UInterchangeFunctionCallShaderNode : public UInterchangeShaderNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x10];                                      // 0x0070   (0x0010)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeFunctionCallShaderNode.SetCustomMaterialFunction
	// bool SetCustomMaterialFunction(FString AttributeValue);                                                                  // [0x697bbd0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeFunctionCallShaderNode.GetCustomMaterialFunction
	// bool GetCustomMaterialFunction(FString& AttributeValue);                                                                 // [0x6976a70] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeShaderGraphNode
/// Size: 0x00D0 (208 bytes) (0x000070 - 0x0000D0) align 8 MaxSize: 0x00D0
class UInterchangeShaderGraphNode : public UInterchangeShaderNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x60];                                      // 0x0070   (0x0060)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.SetCustomTwoSidedTransmission
	// bool SetCustomTwoSidedTransmission(bool& AttributeValue);                                                                // [0x697ca90] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.SetCustomTwoSided
	// bool SetCustomTwoSided(bool& AttributeValue);                                                                            // [0x697c920] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.SetCustomScreenSpaceReflections
	// bool SetCustomScreenSpaceReflections(bool& AttributeValue);                                                              // [0x697c3e0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.SetCustomOpacityMaskClipValue
	// bool SetCustomOpacityMaskClipValue(float& AttributeValue, bool bAddApplyDelegate);                                       // [0x697bd50] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.SetCustomIsAShaderFunction
	// bool SetCustomIsAShaderFunction(bool& AttributeValue);                                                                   // [0x697b820] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.SetCustomBlendMode
	// bool SetCustomBlendMode(int32_t AttributeValue);                                                                         // [0x697aad0] Final|Native|Public|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.GetCustomTwoSidedTransmission
	// bool GetCustomTwoSidedTransmission(bool& AttributeValue);                                                                // [0x69776b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.GetCustomTwoSided
	// bool GetCustomTwoSided(bool& AttributeValue);                                                                            // [0x69775b0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.GetCustomScreenSpaceReflections
	// bool GetCustomScreenSpaceReflections(bool& AttributeValue);                                                              // [0x6977000] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.GetCustomOpacityMaskClipValue
	// bool GetCustomOpacityMaskClipValue(float& AttributeValue);                                                               // [0x6976b90] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.GetCustomIsAShaderFunction
	// bool GetCustomIsAShaderFunction(bool& AttributeValue);                                                                   // [0x6976810] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeShaderGraphNode.GetCustomBlendMode
	// bool GetCustomBlendMode(int32_t& AttributeValue);                                                                        // [0x6975c70] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeTexture2DNode
/// Size: 0x0138 (312 bytes) (0x0000A0 - 0x000138) align 8 MaxSize: 0x0138
class UInterchangeTexture2DNode : public UInterchangeTextureNode
{ 
public:
	unsigned char                                      UnknownData00_1[0x98];                                      // 0x00A0   (0x0098)  MISSED


	/// Functions
	// Function /Script/InterchangeNodes.InterchangeTexture2DNode.SetCustomWrapV
	// bool SetCustomWrapV(EInterchangeTextureWrapMode& AttributeValue);                                                        // [0x697d050] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeTexture2DNode.SetCustomWrapU
	// bool SetCustomWrapU(EInterchangeTextureWrapMode& AttributeValue);                                                        // [0x697cee0] Final|Native|Public|HasOutParms|BlueprintCallable 
	// Function /Script/InterchangeNodes.InterchangeTexture2DNode.GetSourceBlocks
	// TMap<int32_t, FString> GetSourceBlocks();                                                                                // [0x6978e90] Final|Native|Public|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeTexture2DNode.GetCustomWrapV
	// bool GetCustomWrapV(EInterchangeTextureWrapMode& AttributeValue);                                                        // [0x6977aa0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
	// Function /Script/InterchangeNodes.InterchangeTexture2DNode.GetCustomWrapU
	// bool GetCustomWrapU(EInterchangeTextureWrapMode& AttributeValue);                                                        // [0x69779a0] Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const 
};

/// Class /Script/InterchangeNodes.InterchangeTextureBlurNode
/// Size: 0x0138 (312 bytes) (0x000138 - 0x000138) align 8 MaxSize: 0x0138
class UInterchangeTextureBlurNode : public UInterchangeTexture2DNode
{ 
public:
};

/// Struct /Script/InterchangeNodes.InterchangeAnimationPayLoadKey
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FInterchangeAnimationPayLoadKey
{ 
	FString                                            UniqueID;                                                   // 0x0000   (0x0010)  
	EInterchangeAnimationPayLoadType                   Type;                                                       // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0011   (0x0007)  MISSED
};

/// Struct /Script/InterchangeNodes.InterchangeMeshPayLoadKey
/// Size: 0x0018 (24 bytes) (0x000000 - 0x000018) align 8 MaxSize: 0x0018
struct FInterchangeMeshPayLoadKey
{ 
	FString                                            UniqueID;                                                   // 0x0000   (0x0010)  
	EInterchangeMeshPayLoadType                        Type;                                                       // 0x0010   (0x0001)  
	unsigned char                                      UnknownData00_7[0x7];                                       // 0x0011   (0x0007)  MISSED
};

#pragma pack(pop)


static_assert(sizeof(UInterchangeAnimationTrackSetNode) == 0x0090); // 144 bytes (0x000060 - 0x000090)
static_assert(sizeof(UInterchangeAnimationTrackBaseNode) == 0x0070); // 112 bytes (0x000060 - 0x000070)
static_assert(sizeof(UInterchangeAnimationTrackSetInstanceNode) == 0x00B0); // 176 bytes (0x000070 - 0x0000B0)
static_assert(sizeof(UInterchangeAnimationTrackNode) == 0x00D0); // 208 bytes (0x000070 - 0x0000D0)
static_assert(sizeof(UInterchangeTransformAnimationTrackNode) == 0x00E0); // 224 bytes (0x0000D0 - 0x0000E0)
static_assert(sizeof(UInterchangeSkeletalAnimationTrackNode) == 0x0290); // 656 bytes (0x000070 - 0x000290)
static_assert(sizeof(UInterchangePhysicalCameraNode) == 0x00A0); // 160 bytes (0x000060 - 0x0000A0)
static_assert(sizeof(UInterchangeStandardCameraNode) == 0x00C0); // 192 bytes (0x000060 - 0x0000C0)
static_assert(sizeof(UInterchangeShaderNode) == 0x0070); // 112 bytes (0x000060 - 0x000070)
static_assert(sizeof(UInterchangeDecalMaterialNode) == 0x0090); // 144 bytes (0x000070 - 0x000090)
static_assert(sizeof(UInterchangeDecalNode) == 0x0090); // 144 bytes (0x000060 - 0x000090)
static_assert(sizeof(UInterchangeBaseLightNode) == 0x00A0); // 160 bytes (0x000060 - 0x0000A0)
static_assert(sizeof(UInterchangeLightNode) == 0x0100); // 256 bytes (0x0000A0 - 0x000100)
static_assert(sizeof(UInterchangePointLightNode) == 0x0120); // 288 bytes (0x000100 - 0x000120)
static_assert(sizeof(UInterchangeSpotLightNode) == 0x0140); // 320 bytes (0x000120 - 0x000140)
static_assert(sizeof(UInterchangeRectLightNode) == 0x0120); // 288 bytes (0x000100 - 0x000120)
static_assert(sizeof(UInterchangeDirectionalLightNode) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(UInterchangeTextureNode) == 0x00A0); // 160 bytes (0x000060 - 0x0000A0)
static_assert(sizeof(UInterchangeTexture2DArrayNode) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(UInterchangeTextureCubeArrayNode) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(UInterchangeTextureCubeNode) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(UInterchangeTextureLightProfileNode) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(UInterchangeVariantSetNode) == 0x00A0); // 160 bytes (0x000060 - 0x0000A0)
static_assert(sizeof(UInterchangeSceneVariantSetsNode) == 0x0080); // 128 bytes (0x000060 - 0x000080)
static_assert(sizeof(UInterchangeVolumeTextureNode) == 0x00A0); // 160 bytes (0x0000A0 - 0x0000A0)
static_assert(sizeof(UInterchangeMaterialInstanceNode) == 0x0070); // 112 bytes (0x000060 - 0x000070)
static_assert(sizeof(UInterchangeMeshNode) == 0x01E8); // 488 bytes (0x000060 - 0x0001E8)
static_assert(sizeof(UInterchangeSceneNode) == 0x0400); // 1024 bytes (0x000060 - 0x000400)
static_assert(sizeof(UInterchangeShaderPortsAPI) == 0x0028); // 40 bytes (0x000028 - 0x000028)
static_assert(sizeof(UInterchangeFunctionCallShaderNode) == 0x0080); // 128 bytes (0x000070 - 0x000080)
static_assert(sizeof(UInterchangeShaderGraphNode) == 0x00D0); // 208 bytes (0x000070 - 0x0000D0)
static_assert(sizeof(UInterchangeTexture2DNode) == 0x0138); // 312 bytes (0x0000A0 - 0x000138)
static_assert(sizeof(UInterchangeTextureBlurNode) == 0x0138); // 312 bytes (0x000138 - 0x000138)
static_assert(sizeof(FInterchangeAnimationPayLoadKey) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(sizeof(FInterchangeMeshPayLoadKey) == 0x0018); // 24 bytes (0x000000 - 0x000018)
static_assert(offsetof(FInterchangeAnimationPayLoadKey, UniqueID) == 0x0000);
static_assert(offsetof(FInterchangeAnimationPayLoadKey, Type) == 0x0010);
static_assert(offsetof(FInterchangeMeshPayLoadKey, UniqueID) == 0x0000);
static_assert(offsetof(FInterchangeMeshPayLoadKey, Type) == 0x0010);
