#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightEffectController; }
namespace RPG::Client { class GridFightRoleChangeEffect; }
namespace System { class Action; }

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER___C__DISPLAYCLASS58_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE438EA0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER___C__DISPLAYCLASS58_0___PLAYAVATARUNLOCKUPGRADEEFFECT_B__0_OFFSET UNITYSDK_OFFSET(0xE440B20)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightEffectController___c__DisplayClass58_0_TypeDefinitionIndex = 67176;

	class GridFightEffectController___c__DisplayClass58_0 : public ::System::Object
	{
	public:
		::RPG::Client::GridFightRoleChangeEffect* effect; // 0x10
		::RPG::Client::GridFightEffectController* __4__this; // 0x18
		::System::Action* onFinish; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER___C__DISPLAYCLASS58_0_CTOR_OFFSET))(this);
		}

		::System::Void __PlayAvatarUnlockUpgradeEffect_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER___C__DISPLAYCLASS58_0___PLAYAVATARUNLOCKUPGRADEEFFECT_B__0_OFFSET))(this);
		}

	};
}
