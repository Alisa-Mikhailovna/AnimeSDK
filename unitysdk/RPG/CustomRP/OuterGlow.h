#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define RPG_CUSTOMRP_OUTERGLOW_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC49430)
#define RPG_CUSTOMRP_OUTERGLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC49420)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int OuterGlow_TypeDefinitionIndex = 39370;

	class OuterGlow : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_Enable()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "OuterGlow")->GetStaticField(0x2870);
		}

		static ::UnityEngine::Color* StaticGet_OuterGlowColor()
		{
			return (::UnityEngine::Color*)UnitySDK::FromName("RPG.CustomRP", "OuterGlow")->GetStaticField(0x2874);
		}

		static ::UnityEngine::Vector4* StaticGet_OuterGlowParams()
		{
			return (::UnityEngine::Vector4*)UnitySDK::FromName("RPG.CustomRP", "OuterGlow")->GetStaticField(0x2884);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_OUTERGLOW_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_OUTERGLOW_CCTOR_OFFSET))();
		}

	};
}
