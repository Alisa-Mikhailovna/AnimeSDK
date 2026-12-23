#pragma once
#include "unitysdk/unitysdk.h"
class JAOMMOIAIIB;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF618D0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectWindow_TypeDefinitionIndex = 86475;

	class DiceyDungeonLevelSelectWindow
	{
	public:
		::System::Void _ctor(::JAOMMOIAIIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAOMMOIAIIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
