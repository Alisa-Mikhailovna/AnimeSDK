#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightEffectController; }
namespace RPG::Client { class GridFightFlyEffect; }
namespace System { class Action; }

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER___C__DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE436470)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER___C__DISPLAYCLASS38_0___CREATEFLYANIMTRIGGER_B__0_OFFSET UNITYSDK_OFFSET(0xE440580)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightEffectController___c__DisplayClass38_0_TypeDefinitionIndex = 67160;

	class GridFightEffectController___c__DisplayClass38_0 : public ::System::Object
	{
	public:
		::RPG::Client::GridFightEffectController* __4__this; // 0x10
		::System::Action* callback; // 0x18
		::RPG::Client::GridFightFlyEffect* flyEffect; // 0x20
		::System::Boolean playTrailEndEffect; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER___C__DISPLAYCLASS38_0_CTOR_OFFSET))(this);
		}

		::System::Void __CreateFlyAnimTrigger_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER___C__DISPLAYCLASS38_0___CREATEFLYANIMTRIGGER_B__0_OFFSET))(this);
		}

	};
}
