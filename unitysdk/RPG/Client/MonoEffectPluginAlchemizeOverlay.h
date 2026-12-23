#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MonoEffectPluginCharaOverlayMatBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBC79D0)
#define RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC7870)
#define RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBC7580)

namespace RPG::Client
{
	inline static constexpr unsigned int MonoEffectPluginAlchemizeOverlay_TypeDefinitionIndex = 73106;

	class MonoEffectPluginAlchemizeOverlay : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase
	{
	public:
		::System::Boolean EnableGradientColor; // 0x220
		::System::Byte _padding0[0x3];
		::System::Single GradientRange; // 0x224
		static ::System::Int32* StaticGet_KMLFHFCKOHI()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "MonoEffectPluginAlchemizeOverlay")->GetStaticField(0x15630);
		}

		static ::System::Int32* StaticGet_HILHNCNKMKL()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "MonoEffectPluginAlchemizeOverlay")->GetStaticField(0x15634);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CCTOR_OFFSET))();
		}

		::System::Void IFOEAAAKONL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_IFOEAAAKONL_OFFSET))(this);
		}

	};
}
