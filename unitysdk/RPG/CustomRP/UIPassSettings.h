#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/CustomRP/Quality.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace UnityEngine { class RenderTexture; }

#define RPG_CUSTOMRP_UIPASSSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC88000)
#define RPG_CUSTOMRP_UIPASSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC87FF0)
#define RPG_CUSTOMRP_UIPASSSETTINGS_GET_SCENEPOSTPROCESSRENDERTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC87F90)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int UIPassSettings_TypeDefinitionIndex = 39163;

	class UIPassSettings : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_BlurPartialParamsA()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x3630);
		}

		static ::Il2CppArray<::System::ValueTuple_2<::UnityEngine::RenderTexture*, ::System::Boolean>>** StaticGet_OffScreenUIContexts()
		{
			return (::Il2CppArray<::System::ValueTuple_2<::UnityEngine::RenderTexture*, ::System::Boolean>>**)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x3638);
		}

		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_BlurPartialParamsB()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x3640);
		}

		static ::UnityEngine::Vector2* StaticGet_VignetteCenter()
		{
			return (::UnityEngine::Vector2*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D30);
		}

		static ::System::Int32* StaticGet_CircleCount()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D38);
		}

		static ::System::Boolean* StaticGet_EnableVignette()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D3C);
		}

		static ::System::Boolean* StaticGet_EnableBlurFull()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D3D);
		}

		static ::System::Boolean* StaticGet_EnableOffScreenUI()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D3E);
		}

		static ::System::Boolean* StaticGet_BlurFullDisableUI3DCamera()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D3F);
		}

		static ::System::Single* StaticGet_BlurPartialAlpha()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D40);
		}

		static ::System::Int32* StaticGet_UILayer1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D44);
		}

		static ::System::Int32* StaticGet_UILayer2()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D48);
		}

		static ::System::Boolean* StaticGet_DisableMainCamera()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D4C);
		}

		static ::System::Boolean* StaticGet_EnableBlurPartial()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D4D);
		}

		static ::System::Boolean* StaticGet_VignetteRounded()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D4E);
		}

		static ::System::Single* StaticGet_Alpha()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D50);
		}

		static ::System::Int32* StaticGet_RectCount()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D54);
		}

		static ::UnityEngine::Vector4* StaticGet_BlurPartialSmooth()
		{
			return (::UnityEngine::Vector4*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D58);
		}

		static ::System::Single* StaticGet_VignetteSmoothness()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D68);
		}

		static ::System::Single* StaticGet_Brightness()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D6C);
		}

		static ::System::Single* StaticGet_BlurPartialScale()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D70);
		}

		static ::RPG::CustomRP::Quality* StaticGet_Quality()
		{
			return (::RPG::CustomRP::Quality*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D74);
		}

		static ::System::Int32* StaticGet_UILayer3()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D78);
		}

		static ::System::Single* StaticGet_VignetteIntensity()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D7C);
		}

		static ::UnityEngine::Color* StaticGet_VignetteColor()
		{
			return (::UnityEngine::Color*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D80);
		}

		static ::System::Int32* StaticGet_VersionIndex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D90);
		}

		static ::System::Single* StaticGet_BlurFullScale()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "UIPassSettings")->GetStaticField(0x2D94);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_UIPASSSETTINGS_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_UIPASSSETTINGS_CCTOR_OFFSET))();
		}

		static ::System::Boolean get_ScenePostProcessRenderToTexture()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_UIPASSSETTINGS_GET_SCENEPOSTPROCESSRENDERTOTEXTURE_OFFSET))();
		}

	};
}
