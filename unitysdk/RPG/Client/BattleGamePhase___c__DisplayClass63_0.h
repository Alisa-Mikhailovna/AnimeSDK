#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class BattleModule; }

#define RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA2C2C0)
#define RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS63_0__TRYRESTARTGAME_B__0_OFFSET UNITYSDK_OFFSET(0xDA40390)
#define RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS63_0__TRYRESTARTGAME_B__1_OFFSET UNITYSDK_OFFSET(0xDA403C0)

namespace RPG::Client
{
	inline static constexpr unsigned int BattleGamePhase___c__DisplayClass63_0_TypeDefinitionIndex = 63505;

	class BattleGamePhase___c__DisplayClass63_0 : public ::System::Object
	{
	public:
		::RPG::Client::BattleModule* battleModule; // 0x10
		::System::Boolean restartInBattle; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS63_0_CTOR_OFFSET))(this);
		}

		::System::Void _TryRestartGame_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS63_0__TRYRESTARTGAME_B__0_OFFSET))(this);
		}

		::System::Void _TryRestartGame_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEGAMEPHASE___C__DISPLAYCLASS63_0__TRYRESTARTGAME_B__1_OFFSET))(this);
		}

	};
}
