#pragma once
#include "unitysdk/unitysdk.h"
class CONEGAFDPJM;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF57040)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelDetailWindow_TypeDefinitionIndex = 86447;

	class DiceyDungeonLevelDetailWindow
	{
	public:
		::System::Void _ctor(::CONEGAFDPJM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CONEGAFDPJM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
