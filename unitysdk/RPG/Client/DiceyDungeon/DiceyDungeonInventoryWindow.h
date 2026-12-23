#pragma once
#include "unitysdk/unitysdk.h"
class HCHNHBEKKDI;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4F5B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonInventoryWindow_TypeDefinitionIndex = 86431;

	class DiceyDungeonInventoryWindow
	{
	public:
		::System::Void _ctor(::HCHNHBEKKDI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HCHNHBEKKDI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
