#pragma once
#include "unitysdk/unitysdk.h"
class OLJOACODPFO;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF688B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonResultWindow_TypeDefinitionIndex = 86486;

	class DiceyDungeonResultWindow
	{
	public:
		::System::Void _ctor(::OLJOACODPFO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OLJOACODPFO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
