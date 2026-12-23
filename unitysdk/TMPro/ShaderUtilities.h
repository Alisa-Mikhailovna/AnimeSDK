#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }

#define TMPRO_SHADERUTILITIES_ARERUNTIMESHADERREFSREADY_OFFSET UNITYSDK_OFFSET(0x21490740)
#define TMPRO_SHADERUTILITIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x214908E0)
#define TMPRO_SHADERUTILITIES_GETFONTEXTENT_OFFSET UNITYSDK_OFFSET(0x21491270)
#define TMPRO_SHADERUTILITIES_GETPADDING_1_OFFSET UNITYSDK_OFFSET(0x21491AD0)
#define TMPRO_SHADERUTILITIES_GETPADDING_OFFSET UNITYSDK_OFFSET(0x214913D0)
#define TMPRO_SHADERUTILITIES_GETSHADERPROPERTYIDS_OFFSET UNITYSDK_OFFSET(0x21490990)
#define TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILEBITMAP_OFFSET UNITYSDK_OFFSET(0x21490710)
#define TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILESDF_OFFSET UNITYSDK_OFFSET(0x214906E0)
#define TMPRO_SHADERUTILITIES_ISMASKINGENABLED_OFFSET UNITYSDK_OFFSET(0x21491280)
#define TMPRO_SHADERUTILITIES_SETRUNTIMESHADERREFS_OFFSET UNITYSDK_OFFSET(0x214907D0)
#define TMPRO_SHADERUTILITIES_UPDATESHADERRATIOS_OFFSET UNITYSDK_OFFSET(0x21490DD0)

namespace TMPro
{
	inline static constexpr unsigned int ShaderUtilities_TypeDefinitionIndex = 46534;

	class ShaderUtilities : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_ShaderTag_CullMode()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D580);
		}

		static ::System::String** StaticGet_Keyword_Bevel()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D588);
		}

		static ::System::String** StaticGet_Keyword_Glow()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D590);
		}

		static ::System::String** StaticGet_Keyword_Underlay()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D598);
		}

		static ::System::String** StaticGet_Keyword_Ratios()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D5A0);
		}

		static ::UnityEngine::Shader** StaticGet_k_ShaderRef_MobileSDF()
		{
			return (::UnityEngine::Shader**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D5A8);
		}

		static ::System::String** StaticGet_Keyword_MASK_HARD()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D5B0);
		}

		static ::System::String** StaticGet_Keyword_Outline()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D5B8);
		}

		static ::System::String** StaticGet_Keyword_MASK_TEX()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D5C0);
		}

		static ::System::String** StaticGet_ShaderTag_ZTestMode()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D5C8);
		}

		static ::System::String** StaticGet_Keyword_MASK_SOFT()
		{
			return (::System::String**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D5D0);
		}

		static ::UnityEngine::Shader** StaticGet_k_ShaderRef_MobileBitmap()
		{
			return (::UnityEngine::Shader**)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x2D5D8);
		}

		static ::System::Int32* StaticGet_ID_Outline2Color()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9190);
		}

		static ::System::Int32* StaticGet_ID_LightAngle()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9194);
		}

		static ::System::Int32* StaticGet_ID_ScaleRatio_C()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9198);
		}

		static ::System::Int32* StaticGet_ID_FaceDilate()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x919C);
		}

		static ::System::Int32* StaticGet_ID_PerspectiveFilter()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91A0);
		}

		static ::System::Int32* StaticGet_ID_TextureHeight()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91A4);
		}

		static ::System::Int32* StaticGet_ID_OutlineWidth()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91A8);
		}

		static ::System::Int32* StaticGet_ID_OutlineColor()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91AC);
		}

		static ::System::Int32* StaticGet_ID_MaskSoftnessX()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91B0);
		}

		static ::System::Single* StaticGet_m_clamp()
		{
			return (::System::Single*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91B4);
		}

		static ::System::Int32* StaticGet_ID_EnvMatrixRotation()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91B8);
		}

		static ::System::Int32* StaticGet_ID_EnvMatrix()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91BC);
		}

		static ::System::Int32* StaticGet_ID_WeightNormal()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91C0);
		}

		static ::System::Int32* StaticGet_ID_Padding()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91C4);
		}

		static ::System::Int32* StaticGet_ID_ScaleY()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91C8);
		}

		static ::System::Int32* StaticGet_ID_GlowPower()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91CC);
		}

		static ::System::Int32* StaticGet_ID_StencilID()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91D0);
		}

		static ::System::Int32* StaticGet_ID_Sharpness()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91D4);
		}

		static ::System::Int32* StaticGet_ID_UnderlayColor()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91D8);
		}

		static ::System::Int32* StaticGet_ID_GradientScale()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91DC);
		}

		static ::System::Int32* StaticGet_ID_WeightBold()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91E0);
		}

		static ::System::Int32* StaticGet_ID_MaskCoord()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91E4);
		}

		static ::System::Int32* StaticGet_ID_FaceColor()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91E8);
		}

		static ::System::Int32* StaticGet_ID_MainTex()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91EC);
		}

		static ::System::Int32* StaticGet_ID_ClipRect()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91F0);
		}

		static ::System::Int32* StaticGet_ID_ShaderFlags()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91F4);
		}

		static ::System::Int32* StaticGet_ID_ScaleRatio_B()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91F8);
		}

		static ::System::Int32* StaticGet_ID_GlowColor()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x91FC);
		}

		static ::System::Int32* StaticGet_ID_UnderlaySoftness()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9200);
		}

		static ::System::Int32* StaticGet_ID_StencilWriteMask()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9204);
		}

		static ::System::Int32* StaticGet_ID_Outline2Width()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9208);
		}

		static ::System::Int32* StaticGet_ID_UnderlayDilate()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x920C);
		}

		static ::System::Int32* StaticGet_ID_GlowOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9210);
		}

		static ::System::Int32* StaticGet_ID_UseClipRect()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9214);
		}

		static ::System::Int32* StaticGet_ID_FaceTex()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9218);
		}

		static ::System::Int32* StaticGet_ID_StencilComp()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x921C);
		}

		static ::System::Boolean* StaticGet_isInitialized()
		{
			return (::System::Boolean*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9220);
		}

		static ::System::Int32* StaticGet_ID_BevelAmount()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9224);
		}

		static ::System::Int32* StaticGet_ID_OutlineSoftness()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9228);
		}

		static ::System::Int32* StaticGet_ID_Shininess()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x922C);
		}

		static ::System::Int32* StaticGet_ID_VertexOffsetY()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9230);
		}

		static ::System::Int32* StaticGet_ID_VertexOffsetX()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9234);
		}

		static ::System::Int32* StaticGet_ID_ScaleRatio_A()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9238);
		}

		static ::System::Int32* StaticGet_ID_EnvMap()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x923C);
		}

		static ::System::Int32* StaticGet_ID_StencilReadMask()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9240);
		}

		static ::System::Int32* StaticGet_ID_ScaleX()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9244);
		}

		static ::System::Int32* StaticGet_ID_UnderlayOffsetX()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9248);
		}

		static ::System::Int32* StaticGet_ID_GlowOuter()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x924C);
		}

		static ::System::Int32* StaticGet_ID_TextureWidth()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9250);
		}

		static ::System::Int32* StaticGet_ID_MaskSoftnessY()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9254);
		}

		static ::System::Int32* StaticGet_ID_GlowInner()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9258);
		}

		static ::System::Int32* StaticGet_ID_UnderlayOffsetY()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x925C);
		}

		static ::System::Int32* StaticGet_ID_StencilOp()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9260);
		}

		static ::System::Int32* StaticGet_ID_OutlineTex()
		{
			return (::System::Int32*)UnitySDK::FromName("TMPro", "ShaderUtilities")->GetStaticField(0x9264);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_CCTOR_OFFSET))();
		}

		static ::UnityEngine::Shader* get_ShaderRef_MobileSDF()
		{
			return ((::UnityEngine::Shader*(*)())((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILESDF_OFFSET))();
		}

		static ::UnityEngine::Shader* get_ShaderRef_MobileBitmap()
		{
			return ((::UnityEngine::Shader*(*)())((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILEBITMAP_OFFSET))();
		}

		static ::System::Boolean AreRuntimeShaderRefsReady()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_ARERUNTIMESHADERREFSREADY_OFFSET))();
		}

		static ::System::Void SetRuntimeShaderRefs(::UnityEngine::Shader* a1, ::UnityEngine::Shader* a2)
		{
			return ((::System::Void(*)(::UnityEngine::Shader*, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_SETRUNTIMESHADERREFS_OFFSET))(a1, a2);
		}

		static ::System::Void GetShaderPropertyIDs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_GETSHADERPROPERTYIDS_OFFSET))();
		}

		static ::System::Void UpdateShaderRatios(::UnityEngine::Material* a1)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_UPDATESHADERRATIOS_OFFSET))(a1);
		}

		static ::UnityEngine::Vector4 GetFontExtent(::UnityEngine::Material* a1)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_GETFONTEXTENT_OFFSET))(a1);
		}

		static ::System::Boolean IsMaskingEnabled(::UnityEngine::Material* a1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_ISMASKINGENABLED_OFFSET))(a1);
		}

		static ::System::Single GetPadding(::UnityEngine::Material* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Single(*)(::UnityEngine::Material*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_GETPADDING_OFFSET))(a1, a2, a3);
		}

		static ::System::Single GetPadding_1(::Il2CppArray<::UnityEngine::Material*>* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Single(*)(::Il2CppArray<::UnityEngine::Material*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_SHADERUTILITIES_GETPADDING_1_OFFSET))(a1, a2, a3);
		}

	};
}
