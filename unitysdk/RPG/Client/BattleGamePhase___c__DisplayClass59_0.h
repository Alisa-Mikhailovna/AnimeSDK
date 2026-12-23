#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class BattleGamePhase; }
namespace System { class Action; }

#define RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA2AEA0)
#define RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS59_0__PRECESSRESTARTWITHEDITTEAM_B__0_OFFSET UNITYSDK_OFFSET(0xDA40220)

namespace RPG::Client
{
	inline static constexpr unsigned int BattleGamePhase___c__DisplayClass59_0_TypeDefinitionIndex = 63504;

	class BattleGamePhase___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::System::Action* callback; // 0x10
		::RPG::Client::BattleGamePhase* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS59_0_CTOR_OFFSET))(this);
		}

		::System::Void _PrecessRestartWithEditTeam_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS59_0__PRECESSRESTARTWITHEDITTEAM_B__0_OFFSET))(this);
		}

	};
}
