#pragma once
#include "unitysdk/unitysdk.h"
class ACCBJKPKAJL;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4B420)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGlossaryDetailWindow_TypeDefinitionIndex = 86426;

	class DiceyDungeonGlossaryDetailWindow
	{
	public:
		::System::Void _ctor(::ACCBJKPKAJL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ACCBJKPKAJL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
