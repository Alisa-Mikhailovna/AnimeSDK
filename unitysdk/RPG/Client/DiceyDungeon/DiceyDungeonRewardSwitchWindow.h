#pragma once
#include "unitysdk/unitysdk.h"
class DFPHELODEIE;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF726F0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRewardSwitchWindow_TypeDefinitionIndex = 86493;

	class DiceyDungeonRewardSwitchWindow
	{
	public:
		::System::Void _ctor(::DFPHELODEIE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DFPHELODEIE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
