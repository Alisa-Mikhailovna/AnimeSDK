#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MonoEffectPluginCharaOverlayMatBase.h"
namespace UnityEngine { class Material; }

#define RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xEC06060)
#define RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC05ED0)
#define RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_LAIGOIIIEMJ_OFFSET UNITYSDK_OFFSET(0xEC05D20)

namespace RPG::Client
{
	inline static constexpr unsigned int MonoEffectPluginFreezeOverlay_TypeDefinitionIndex = 73179;

	class MonoEffectPluginFreezeOverlay : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase
	{
	public:
		::System::Boolean FollowScale; // 0x220
		::System::Byte _padding0[0x3];
		::System::Single KABMCJNCNFE; // 0x224
		::System::Single DJOJMMKJGIJ; // 0x228
		// static const ::System::String* CMNGFIJFPCP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_CTOR_OFFSET))(this);
		}

		::System::Void LAIGOIIIEMJ(::UnityEngine::Material* a1, ::UnityEngine::Material* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_LAIGOIIIEMJ_OFFSET))(this, a1, a2);
		}

		::System::Void IFOEAAAKONL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINFREEZEOVERLAY_IFOEAAAKONL_OFFSET))(this);
		}

	};
}
