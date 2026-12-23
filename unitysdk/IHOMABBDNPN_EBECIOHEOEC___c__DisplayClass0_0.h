#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
class IHOMABBDNPN;
class IHOMABBDNPN_EBECIOHEOEC;
namespace RPG::Client { class MonoEffect; }

#define IHOMABBDNPN_EBECIOHEOEC___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDA0AE0)
#define IHOMABBDNPN_EBECIOHEOEC___C__DISPLAYCLASS0_0___CTOR_B__0_OFFSET UNITYSDK_OFFSET(0xBDA0BE0)

inline static constexpr unsigned int IHOMABBDNPN_EBECIOHEOEC___c__DisplayClass0_0_TypeDefinitionIndex = 59687;

	class IHOMABBDNPN_EBECIOHEOEC___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::IHOMABBDNPN* monoEffectComponent; // 0x10
		::IHOMABBDNPN_EBECIOHEOEC* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC___C__DISPLAYCLASS0_0___CTOR_B__0_OFFSET))(this, a1, a2);
		}

	};
