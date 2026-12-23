#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_CUSTOMRP_SHADERIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC84B10)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int ShaderIDs_TypeDefinitionIndex = 39218;

	class ShaderIDs : public ::System::Object
	{
	public:
		static ::System::String** StaticGet__2_MRT_SLOT1()
		{
			return (::System::String**)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x2330);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_Null_Keyword()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x2338);
		}

		static ::System::String** StaticGet__3_MRT_SLOT1()
		{
			return (::System::String**)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x2340);
		}

		static ::System::String** StaticGet__2_MRT_SLOT0()
		{
			return (::System::String**)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x2348);
		}

		static ::System::Int32* StaticGet_HashIDCustomLUTTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDD0);
		}

		static ::System::Int32* StaticGet_LensFlareProbe()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDD4);
		}

		static ::System::Int32* StaticGet_LensDistortion_Params2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDD8);
		}

		static ::System::Int32* StaticGet_DialogAvatarRT()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDDC);
		}

		static ::System::Int32* StaticGet_DOFBokehParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDE0);
		}

		static ::System::Int32* StaticGet_MaxRcpBlurRadius()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDE4);
		}

		static ::System::Int32* StaticGet__DepthComp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDE8);
		}

		static ::System::Int32* StaticGet_Input2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDEC);
		}

		static ::System::Int32* StaticGet_HashIDColorGainMidtone()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDF0);
		}

		static ::System::Int32* StaticGet_BlinkSpeedlineRange()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDF4);
		}

		static ::System::Int32* StaticGet_SmallWindowDOFMaskRect()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDF8);
		}

		static ::System::Int32* StaticGet_HashIDColorGainGlobal()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xDFC);
		}

		static ::System::Int32* StaticGet_StencilBlitSrcAlpha()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE00);
		}

		static ::System::Int32* StaticGet_HDRHeadroom()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE04);
		}

		static ::System::Int32* StaticGet_BloomAtlasGaussWeight()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE08);
		}

		static ::System::Int32* StaticGet_CenterYScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE0C);
		}

		static ::System::Int32* StaticGet_BloomAtlasGaussTaps()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE10);
		}

		static ::System::Int32* StaticGet_StencilBlitDestAlpha()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE14);
		}

		static ::System::Int32* StaticGet__LocalBoundingSphere()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE18);
		}

		static ::System::Int32* StaticGet_ACES_B()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE1C);
		}

		static ::System::Int32* StaticGet_ScreenSpaceDistortionTexture()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE20);
		}

		static ::System::Int32* StaticGet_GaussianGradualParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE24);
		}

		static ::System::Int32* StaticGet_BloomAtlasGaussLayerIntensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE28);
		}

		static ::System::Int32* StaticGet__RainDistortStrength()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE2C);
		}

		static ::System::Int32* StaticGet_HashIDColorGainHighlight()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE30);
		}

		static ::System::Int32* StaticGet_LensFlareScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE34);
		}

		static ::System::Int32* StaticGet__RainDropStrength()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE38);
		}

		static ::System::Int32* StaticGet_BloomB()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE3C);
		}

		static ::System::Int32* StaticGet_BlinkDownScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE40);
		}

		static ::System::Int32* StaticGet_HashIDShoSegmentA()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE44);
		}

		static ::System::Int32* StaticGet_VignetteUIOuterEdge()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE48);
		}

		static ::System::Int32* StaticGet_GaussianLayerIntensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE4C);
		}

		static ::System::Int32* StaticGet_HashIDColorSaturationShadow()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE50);
		}

		static ::System::Int32* StaticGet_MainTex5()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE54);
		}

		static ::System::Int32* StaticGet__MK_Coverage()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE58);
		}

		static ::System::Int32* StaticGet__MotionMaskTexture()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE5C);
		}

		static ::System::Int32* StaticGet_HashIDShoSegmentB()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE60);
		}

		static ::System::Int32* StaticGet_HashIDLevelHighTone()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE64);
		}

		static ::System::Int32* StaticGet_HashIDCustomLUTIntensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE68);
		}

		static ::System::Int32* StaticGet__MainTex1_ST()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE6C);
		}

		static ::System::Int32* StaticGet__WindDirection()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE70);
		}

		static ::System::Int32* StaticGet_NearCocImmediateTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE74);
		}

		static ::System::Int32* StaticGet_LengthRateLerp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE78);
		}

		static ::System::Int32* StaticGet_DepthBlurParameters()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE7C);
		}

		static ::System::Int32* StaticGet_Output_Sum11()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE80);
		}

		static ::System::Int32* StaticGet_BlinkDuration()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE84);
		}

		static ::System::Int32* StaticGet_LensFlareSampleCenter()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE88);
		}

		static ::System::Int32* StaticGet_BloomAtlasUVTrans()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE8C);
		}

		static ::System::Int32* StaticGet__MK_DarkColor0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE90);
		}

		static ::System::Int32* StaticGet_MinRange()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE94);
		}

		static ::System::Int32* StaticGet_MBVelocityMax()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE98);
		}

		static ::System::Int32* StaticGet__SkillRadialBlurParams1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xE9C);
		}

		static ::System::Int32* StaticGet_PlanarReflectionDepthRT()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEA0);
		}

		static ::System::Int32* StaticGet__CloudSDF()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEA4);
		}

		static ::System::Int32* StaticGet_HashIDColorContrastGlobal()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEA8);
		}

		static ::System::Int32* StaticGet_LineDivide()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEAC);
		}

		static ::System::Int32* StaticGet_VignetteParams1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEB0);
		}

		static ::System::Int32* StaticGet_NearCocTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEB4);
		}

		static ::System::Int32* StaticGet_InputFgdTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEB8);
		}

		static ::System::Int32* StaticGet_LightenTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEBC);
		}

		static ::System::Int32* StaticGet_BlinkSmoothRange()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEC0);
		}

		static ::System::Int32* StaticGet_SpeedBlurStrength()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEC4);
		}

		static ::System::Int32* StaticGet_SpeedLineSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEC8);
		}

		static ::System::Int32* StaticGet_MainTex1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xECC);
		}

		static ::System::Int32* StaticGet_FullScreenMask()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xED0);
		}

		static ::System::Int32* StaticGet_PolygonOffsetUnits()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xED4);
		}

		static ::System::Int32* StaticGet__BaseColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xED8);
		}

		static ::System::Int32* StaticGet__MainTex_ST()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEDC);
		}

		static ::System::Int32* StaticGet__BlendDst()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEE0);
		}

		static ::System::Int32* StaticGet_LensFlareDepthBias()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEE4);
		}

		static ::System::Int32* StaticGet__DepthTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEE8);
		}

		static ::System::Int32* StaticGet_ACES_C()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEEC);
		}

		static ::System::Int32* StaticGet_Exposure()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEF0);
		}

		static ::System::Int32* StaticGet_LensDistortion_Params3()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEF4);
		}

		static ::System::Int32* StaticGet_LineOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEF8);
		}

		static ::System::Int32* StaticGet_BlinkReverse()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xEFC);
		}

		static ::System::Int32* StaticGet_CocModelParameters()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF00);
		}

		static ::System::Int32* StaticGet_ExpandGamut()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF04);
		}

		static ::System::Int32* StaticGet_BlueCorrection()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF08);
		}

		static ::System::Int32* StaticGet_TileGridResParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF0C);
		}

		static ::System::Int32* StaticGet_LensFlareFadeMaxSize()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF10);
		}

		static ::System::Int32* StaticGet__MK_BleedColor0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF14);
		}

		static ::System::Int32* StaticGet__BoundingBoxMax()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF18);
		}

		static ::System::Int32* StaticGet_BloomIntensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF1C);
		}

		static ::System::Int32* StaticGet_PlanarReflectionColorRT()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF20);
		}

		static ::System::Int32* StaticGet__NoiseSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF24);
		}

		static ::System::Int32* StaticGet__UseDualTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF28);
		}

		static ::System::Int32* StaticGet__NoiseAnimSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF2C);
		}

		static ::System::Int32* StaticGet__WindSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF30);
		}

		static ::System::Int32* StaticGet__PPPattern_Color1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF34);
		}

		static ::System::Int32* StaticGet_LensFlareRT()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF38);
		}

		static ::System::Int32* StaticGet_StartDistance()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF3C);
		}

		static ::System::Int32* StaticGet_DirectionalBlurParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF40);
		}

		static ::System::Int32* StaticGet_worldToCameraMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF44);
		}

		static ::System::Int32* StaticGet_ReferenceValueTime()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF48);
		}

		static ::System::Int32* StaticGet_BloomR()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF4C);
		}

		static ::System::Int32* StaticGet_orthoParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF50);
		}

		static ::System::Int32* StaticGet_TAADestination()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF54);
		}

		static ::System::Int32* StaticGet_BloomG()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF58);
		}

		static ::System::Int32* StaticGet_BlitHiQualityPass()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF5C);
		}

		static ::System::Int32* StaticGet_Rotate()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF60);
		}

		static ::System::Int32* StaticGet_VelocityTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF64);
		}

		static ::System::Int32* StaticGet_BlinkAspect()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF68);
		}

		static ::System::Int32* StaticGet_BlinkSpeedlineSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF6C);
		}

		static ::System::Int32* StaticGet_Input1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF70);
		}

		static ::System::Int32* StaticGet__LightedWidth()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF74);
		}

		static ::System::Int32* StaticGet__ColorBlendRange()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF78);
		}

		static ::System::Int32* StaticGet_BlurScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF7C);
		}

		static ::System::Int32* StaticGet_DOFGoldenRot()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF80);
		}

		static ::System::Int32* StaticGet_screenParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF84);
		}

		static ::System::Int32* StaticGet_FocusDistance()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF88);
		}

		static ::System::Int32* StaticGet_ColorGradualLineNormal()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF8C);
		}

		static ::System::Int32* StaticGet__DotInts()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF90);
		}

		static ::System::Int32* StaticGet_LensDisTexTilingOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF94);
		}

		static ::System::Int32* StaticGet__DetailTex2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF98);
		}

		static ::System::Int32* StaticGet_Speed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xF9C);
		}

		static ::System::Int32* StaticGet_InputFgdOpacityTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFA0);
		}

		static ::System::Int32* StaticGet__BlendSrc()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFA4);
		}

		static ::System::Int32* StaticGet__LineSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFA8);
		}

		static ::System::Int32* StaticGet__LightDirection()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFAC);
		}

		static ::System::Int32* StaticGet__RainDropTilling()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFB0);
		}

		static ::System::Int32* StaticGet_EnableEffect0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFB4);
		}

		static ::System::Int32* StaticGet_OutputTex1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFB8);
		}

		static ::System::Int32* StaticGet__MK_BrightColor1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFBC);
		}

		static ::System::Int32* StaticGet_LensFlareElementAspect()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFC0);
		}

		static ::System::Int32* StaticGet_viewMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFC4);
		}

		static ::System::Int32* StaticGet_Height()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFC8);
		}

		static ::System::Int32* StaticGet__DistortIntensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFCC);
		}

		static ::System::Int32* StaticGet_WhitePercent()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFD0);
		}

		static ::System::Int32* StaticGet__PPPattern_Color()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFD4);
		}

		static ::System::Int32* StaticGet_ACES_E()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFD8);
		}

		static ::System::Int32* StaticGet_GaussianGradualMode()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFDC);
		}

		static ::System::Int32* StaticGet__Saturation()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFE0);
		}

		static ::System::Int32* StaticGet__SDFScale2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFE4);
		}

		static ::System::Int32* StaticGet_CocGeneralParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFE8);
		}

		static ::System::Int32* StaticGet_EnableBlinkSpeedline()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFEC);
		}

		static ::System::Int32* StaticGet__BoundingBoxMin()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFF0);
		}

		static ::System::Int32* StaticGet__MaskTex1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFF4);
		}

		static ::System::Int32* StaticGet__MK_BGDarkColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFF8);
		}

		static ::System::Int32* StaticGet_HashIDCustomGradualNoiseTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0xFFC);
		}

		static ::System::Int32* StaticGet_LineTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1000);
		}

		static ::System::Int32* StaticGet_Output_Sum22()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1004);
		}

		static ::System::Int32* StaticGet__LineST()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1008);
		}

		static ::System::Int32* StaticGet_Shoulder()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x100C);
		}

		static ::System::Int32* StaticGet_GaussOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1010);
		}

		static ::System::Int32* StaticGet_PolygonOffsetFactor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1014);
		}

		static ::System::Int32* StaticGet__LightedStar()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1018);
		}

		static ::System::Int32* StaticGet__MK_BleedColor1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x101C);
		}

		static ::System::Int32* StaticGet_GaussianUVTransform()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1020);
		}

		static ::System::Int32* StaticGet_BloomAtlasGaussOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1024);
		}

		static ::System::Int32* StaticGet_Slope()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1028);
		}

		static ::System::Int32* StaticGet_BloomThreshold()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x102C);
		}

		static ::System::Int32* StaticGet__SkillRadialBlurParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1030);
		}

		static ::System::Int32* StaticGet_VelocityTileTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1034);
		}

		static ::System::Int32* StaticGet_ACES_A()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1038);
		}

		static ::System::Int32* StaticGet_ChromaAmount()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x103C);
		}

		static ::System::Int32* StaticGet_ScanlineMultiple()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1040);
		}

		static ::System::Int32* StaticGet_BlinkSpeedlineWidth()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1044);
		}

		static ::System::Int32* StaticGet_MaxRange()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1048);
		}

		static ::System::Int32* StaticGet_TemporalFilterParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x104C);
		}

		static ::System::Int32* StaticGet_OutlinePolygonOffsetFactor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1050);
		}

		static ::System::Int32* StaticGet_viewAndProjectionMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1054);
		}

		static ::System::Int32* StaticGet_OutlineScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1058);
		}

		static ::System::Int32* StaticGet_Lut2DTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x105C);
		}

		static ::System::Int32* StaticGet_Toe()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1060);
		}

		static ::System::Int32* StaticGet__MK_BrightColor0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1064);
		}

		static ::System::Int32* StaticGet_SampleOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1068);
		}

		static ::System::Int32* StaticGet_NoiseTextureTilling()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x106C);
		}

		static ::System::Int32* StaticGet__Capture3DAlphaTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1070);
		}

		static ::System::Int32* StaticGet__LensGlitch2GradualParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1074);
		}

		static ::System::Int32* StaticGet_BlinkDistortStrength()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1078);
		}

		static ::System::Int32* StaticGet_LensFlareEdgeFade()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x107C);
		}

		static ::System::Int32* StaticGet_LensDistortionTexture()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1080);
		}

		static ::System::Int32* StaticGet_DialogAvatarRT2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1084);
		}

		static ::System::Int32* StaticGet_LensFlareDustTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1088);
		}

		static ::System::Int32* StaticGet_Width()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x108C);
		}

		static ::System::Int32* StaticGet_GaussianGradualLineNormal()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1090);
		}

		static ::System::Int32* StaticGet__MainTex2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1094);
		}

		static ::System::Int32* StaticGet_SpeedLineRotation()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1098);
		}

		static ::System::Int32* StaticGet_BlinkRotation()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x109C);
		}

		static ::System::Int32* StaticGet__UseSphereShape()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10A0);
		}

		static ::System::Int32* StaticGet_MainTex2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10A4);
		}

		static ::System::Int32* StaticGet_SpeedlineEdgeSoft()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10A8);
		}

		static ::System::Int32* StaticGet_DOFDilateRadius()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10AC);
		}

		static ::System::Int32* StaticGet_MainTex3()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10B0);
		}

		static ::System::Int32* StaticGet_HashIDCustomGradualNoiseUVScaleOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10B4);
		}

		static ::System::Int32* StaticGet_Brightness()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10B8);
		}

		static ::System::Int32* StaticGet__MainTexSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10BC);
		}

		static ::System::Int32* StaticGet_BlitTransparentPass()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10C0);
		}

		static ::System::Int32* StaticGet_ColorGradualParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10C4);
		}

		static ::System::Int32* StaticGet_BlinkDistortFreq()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10C8);
		}

		static ::System::Int32* StaticGet_cameraToWorldMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10CC);
		}

		static ::System::Int32* StaticGet_PosY()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10D0);
		}

		static ::System::Int32* StaticGet_RadialParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10D4);
		}

		static ::System::Int32* StaticGet_Output_Sum12()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10D8);
		}

		static ::System::Int32* StaticGet__LineInts()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10DC);
		}

		static ::System::Int32* StaticGet__Color()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10E0);
		}

		static ::System::Int32* StaticGet_SpeedLineColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10E4);
		}

		static ::System::Int32* StaticGet_BloomAtlasUVClamp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10E8);
		}

		static ::System::Int32* StaticGet_ChromaFilterA()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10EC);
		}

		static ::System::Int32* StaticGet__LocalAABBMax()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10F0);
		}

		static ::System::Int32* StaticGet_ColorGradingMaskTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10F4);
		}

		static ::System::Int32* StaticGet__NoiseTilingFlow()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10F8);
		}

		static ::System::Int32* StaticGet__VigIntst()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x10FC);
		}

		static ::System::Int32* StaticGet_DistrotionTexture()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1100);
		}

		static ::System::Int32* StaticGet__CloudSDF2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1104);
		}

		static ::System::Int32* StaticGet_OutputTex0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1108);
		}

		static ::System::Int32* StaticGet__ShadowBias()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x110C);
		}

		static ::System::Int32* StaticGet__CullMode()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1110);
		}

		static ::System::Int32* StaticGet__LerpValue()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1114);
		}

		static ::System::Int32* StaticGet_CameraDir()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1118);
		}

		static ::System::Int32* StaticGet__AABBSize()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x111C);
		}

		static ::System::Int32* StaticGet_inverseViewMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1120);
		}

		static ::System::Int32* StaticGet_LensFlareDustTilling()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1124);
		}

		static ::System::Int32* StaticGet_LensFlareIgnoreRotation()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1128);
		}

		static ::System::Int32* StaticGet_AdditionalColorGradualParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x112C);
		}

		static ::System::Int32* StaticGet_HashIDColorContrastShadow()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1130);
		}

		static ::System::Int32* StaticGet_worldSpaceCameraPos()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1134);
		}

		static ::System::Int32* StaticGet_Output_Sum2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1138);
		}

		static ::System::Int32* StaticGet_MainTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x113C);
		}

		static ::System::Int32* StaticGet__MaskTex2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1140);
		}

		static ::System::Int32* StaticGet_MainTex0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1144);
		}

		static ::System::Int32* StaticGet_VignetteUIInnerEdge()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1148);
		}

		static ::System::Int32* StaticGet_MBVelocityScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x114C);
		}

		static ::System::Int32* StaticGet__RainDropCount()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1150);
		}

		static ::System::Int32* StaticGet__ReflectionColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1154);
		}

		static ::System::Int32* StaticGet_DisScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1158);
		}

		static ::System::Int32* StaticGet__CameraDepthTexture()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x115C);
		}

		static ::System::Int32* StaticGet_PosX()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1160);
		}

		static ::System::Int32* StaticGet_projectionMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1164);
		}

		static ::System::Int32* StaticGet_RadialRangeParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1168);
		}

		static ::System::Int32* StaticGet_PolaroidScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x116C);
		}

		static ::System::Int32* StaticGet_HashIDToeSegmentA()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1170);
		}

		static ::System::Int32* StaticGet_BlinkOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1174);
		}

		static ::System::Int32* StaticGet__GrowingProgress()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1178);
		}

		static ::System::Int32* StaticGet_DistrotionTextureTilling()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x117C);
		}

		static ::System::Int32* StaticGet_Output_Sum1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1180);
		}

		static ::System::Int32* StaticGet_LensFlareUseTexmapRGB()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1184);
		}

		static ::System::Int32* StaticGet_ChromaFilterC()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1188);
		}

		static ::System::Int32* StaticGet_GaussTaps()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x118C);
		}

		static ::System::Int32* StaticGet_ACES_D()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1190);
		}

		static ::System::Int32* StaticGet_LensFlareAlphaScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1194);
		}

		static ::System::Int32* StaticGet_OffsetIndensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1198);
		}

		static ::System::Int32* StaticGet__SDFAdd2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x119C);
		}

		static ::System::Int32* StaticGet_MotionBlurAlphaTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11A0);
		}

		static ::System::Int32* StaticGet_DebugHDROutputIntermediate()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11A4);
		}

		static ::System::Int32* StaticGet_LensDistortion_Params0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11A8);
		}

		static ::System::Int32* StaticGet_LensFlareTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11AC);
		}

		static ::System::Int32* StaticGet_LensFlareCenter()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11B0);
		}

		static ::System::Int32* StaticGet__FrameColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11B4);
		}

		static ::System::Int32* StaticGet__OutputToTempRT()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11B8);
		}

		static ::System::Int32* StaticGet_HashIDColorContrastHighlight()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11BC);
		}

		static ::System::Int32* StaticGet__CloudMaskScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11C0);
		}

		static ::System::Int32* StaticGet__CloudScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11C4);
		}

		static ::System::Int32* StaticGet_CoCBlurUnit()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11C8);
		}

		static ::System::Int32* StaticGet_LengthRate()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11CC);
		}

		static ::System::Int32* StaticGet_StencilOnly()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11D0);
		}

		static ::System::Int32* StaticGet_VignetteParams2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11D4);
		}

		static ::System::Int32* StaticGet_EndDistance()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11D8);
		}

		static ::System::Int32* StaticGet_LensFlareGradient()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11DC);
		}

		static ::System::Int32* StaticGet__MK_DarkColor1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11E0);
		}

		static ::System::Int32* StaticGet__SDFScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11E4);
		}

		static ::System::Int32* StaticGet_FarFocalRegion()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11E8);
		}

		static ::System::Int32* StaticGet_HashIDToeSegmentB()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11EC);
		}

		static ::System::Int32* StaticGet_LensDistortion_Params1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11F0);
		}

		static ::System::Int32* StaticGet__DotSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11F4);
		}

		static ::System::Int32* StaticGet_LensFlareSampleStart()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11F8);
		}

		static ::System::Int32* StaticGet_Alpha()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x11FC);
		}

		static ::System::Int32* StaticGet_MainTex4()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1200);
		}

		static ::System::Int32* StaticGet_BlitCopyPass()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1204);
		}

		static ::System::Int32* StaticGet_inverseCameraProjectionMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1208);
		}

		static ::System::Int32* StaticGet__LocalAABBMin()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x120C);
		}

		static ::System::Int32* StaticGet_HashIDHueSatCon()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1210);
		}

		static ::System::Int32* StaticGet_CenterX()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1214);
		}

		static ::System::Int32* StaticGet__MK_NoiseSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1218);
		}

		static ::System::Int32* StaticGet_ForceDisableToneMapping()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x121C);
		}

		static ::System::Int32* StaticGet_BlackClip()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1220);
		}

		static ::System::Int32* StaticGet__MK_DetailMapWeight()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1224);
		}

		static ::System::Int32* StaticGet__CloudColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1228);
		}

		static ::System::Int32* StaticGet_LensFlareRotationStart()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x122C);
		}

		static ::System::Int32* StaticGet__MotionMaskHistoryTexture()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1230);
		}

		static ::System::Int32* StaticGet__NoiseSeed1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1234);
		}

		static ::System::Int32* StaticGet_HalfResParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1238);
		}

		static ::System::Int32* StaticGet_FarTransitionRegion()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x123C);
		}

		static ::System::Int32* StaticGet_HashIDMidSegmentB()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1240);
		}

		static ::System::Int32* StaticGet_HashIDColorGainShadow()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1244);
		}

		static ::System::Int32* StaticGet__RainDropVelocity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1248);
		}

		static ::System::Int32* StaticGet_BlinkRadii()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x124C);
		}

		static ::System::Int32* StaticGet_OutlineWidth()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1250);
		}

		static ::System::Int32* StaticGet_HashIDCustomToneCurve()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1254);
		}

		static ::System::Int32* StaticGet_ChromaFilterB()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1258);
		}

		static ::System::Int32* StaticGet_UseTwoTone()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x125C);
		}

		static ::System::Int32* StaticGet_NearFocalRegion()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1260);
		}

		static ::System::Int32* StaticGet_BlinkDist()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1264);
		}

		static ::System::Int32* StaticGet_cameraProjectionMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1268);
		}

		static ::System::Int32* StaticGet__BoundingBoxForTraceMax()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x126C);
		}

		static ::System::Int32* StaticGet__MK_GradientWeight()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1270);
		}

		static ::System::Int32* StaticGet_HashIDColorContrastMidtone()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1274);
		}

		static ::System::Int32* StaticGet_HashIDColorCorrectionShadowMax()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1278);
		}

		static ::System::Int32* StaticGet__FarClip()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x127C);
		}

		static ::System::Int32* StaticGet_OutlinePolygonOffsetUnits()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1280);
		}

		static ::System::Int32* StaticGet_HashIDColorSaturationGlobal()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1284);
		}

		static ::System::Int32* StaticGet__MK_NoiseTiling()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1288);
		}

		static ::System::Int32* StaticGet_LineBrightness()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x128C);
		}

		static ::System::Int32* StaticGet_zBufferParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1290);
		}

		static ::System::Int32* StaticGet_HashIDColorCorrectionHighlightMin()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1294);
		}

		static ::System::Int32* StaticGet_LightenIntensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1298);
		}

		static ::System::Int32* StaticGet_PolaroidColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x129C);
		}

		static ::System::Int32* StaticGet_InputBgdTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12A0);
		}

		static ::System::Int32* StaticGet__DetailTex1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12A4);
		}

		static ::System::Int32* StaticGet_EnableHDRTonemapping()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12A8);
		}

		static ::System::Int32* StaticGet__WeatherTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12AC);
		}

		static ::System::Int32* StaticGet_NoiseBlendScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12B0);
		}

		static ::System::Int32* StaticGet_MaxBlurRadius()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12B4);
		}

		static ::System::Int32* StaticGet_NoiseTexture()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12B8);
		}

		static ::System::Int32* StaticGet_LineDensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12BC);
		}

		static ::System::Int32* StaticGet_WhiteClip()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12C0);
		}

		static ::System::Int32* StaticGet__MK_BGBrightColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12C4);
		}

		static ::System::Int32* StaticGet__UsePolarCoord()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12C8);
		}

		static ::System::Int32* StaticGet_LensFlareColorThreshold()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12CC);
		}

		static ::System::Int32* StaticGet__MK_Transparency()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12D0);
		}

		static ::System::Int32* StaticGet__BoundingBoxForTraceMin()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12D4);
		}

		static ::System::Int32* StaticGet_LensFlareSampleRadius()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12D8);
		}

		static ::System::Int32* StaticGet_VignetteUIColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12DC);
		}

		static ::System::Int32* StaticGet_HashIDMidSegmentA()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12E0);
		}

		static ::System::Int32* StaticGet__VigST()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12E4);
		}

		static ::System::Int32* StaticGet__CloudHeightmap()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12E8);
		}

		static ::System::Int32* StaticGet__RainMaskVal()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12EC);
		}

		static ::System::Int32* StaticGet_HashIDColorSaturationMidtone()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12F0);
		}

		static ::System::Int32* StaticGet_GaussWeights()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12F4);
		}

		static ::System::Int32* StaticGet_AdditionalColorGradualLineNormal()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12F8);
		}

		static ::System::Int32* StaticGet_UVTransform()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x12FC);
		}

		static ::System::Int32* StaticGet_LensFlareAspect()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1300);
		}

		static ::System::Int32* StaticGet_HashIDLevelShadowTone()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1304);
		}

		static ::System::Int32* StaticGet__MainTex1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1308);
		}

		static ::System::Int32* StaticGet_BlinkMaskColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x130C);
		}

		static ::System::Int32* StaticGet_HashIDColorSaturationHighlight()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1310);
		}

		static ::System::Int32* StaticGet__CloudColor_ST()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1314);
		}

		static ::System::Int32* StaticGet__PPPatternGradualParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1318);
		}

		static ::System::Int32* StaticGet__DotST()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x131C);
		}

		static ::System::Int32* StaticGet_BlinkChinkScale()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1320);
		}

		static ::System::Int32* StaticGet_HashIDLut2D_Params()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1324);
		}

		static ::System::Int32* StaticGet_HashIDLevelColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1328);
		}

		static ::System::Int32* StaticGet_NearTransitionRegion()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x132C);
		}

		static ::System::Int32* StaticGet_LineDivideY()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1330);
		}

		static ::System::Int32* StaticGet__LightedSpeed()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1334);
		}

		static ::System::Int32* StaticGet_CenterY()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1338);
		}

		static ::System::Int32* StaticGet__NoiseIntensity()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x133C);
		}

		static ::System::Int32* StaticGet_projectionParams()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1340);
		}

		static ::System::Int32* StaticGet_BlinkSpeedlineLength()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1344);
		}

		static ::System::Int32* StaticGet__UseNoiseGlitch()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1348);
		}

		static ::System::Int32* StaticGet_GaussianUVClamp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x134C);
		}

		static ::System::Int32* StaticGet_Lut2DTexParam()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1350);
		}

		static ::System::Int32* StaticGet__NoiseSeed2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1354);
		}

		static ::System::Int32* StaticGet__SDFAdd()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x1358);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_SHADERIDS_CCTOR_OFFSET))();
		}

	};
}
