#pragma once
#include "unitysdk/unitysdk.h"
class HFLOBMIGPCJ;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF59E50)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelProgressWindow_TypeDefinitionIndex = 86464;

	class DiceyDungeonLevelProgressWindow
	{
	public:
		::System::Void _ctor(::HFLOBMIGPCJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFLOBMIGPCJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
