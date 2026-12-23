#pragma once
#include "unitysdk/unitysdk.h"
class GECLPACANMP;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF78110)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonStatusBriefWindow_TypeDefinitionIndex = 86496;

	class DiceyDungeonStatusBriefWindow
	{
	public:
		::System::Void _ctor(::GECLPACANMP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GECLPACANMP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
