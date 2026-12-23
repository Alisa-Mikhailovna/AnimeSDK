#pragma once
#include "unitysdk/unitysdk.h"
class OLMIEDFGMMD;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF70BB0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRewardObtainWindow_TypeDefinitionIndex = 86490;

	class DiceyDungeonRewardObtainWindow
	{
	public:
		::System::Void _ctor(::OLMIEDFGMMD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OLMIEDFGMMD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
