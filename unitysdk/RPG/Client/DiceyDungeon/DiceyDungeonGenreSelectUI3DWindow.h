#pragma once
#include "unitysdk/unitysdk.h"
class FNGJMDDFEDB;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4A810)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreSelectUI3DWindow_TypeDefinitionIndex = 86135;

	class DiceyDungeonGenreSelectUI3DWindow
	{
	public:
		::System::Void _ctor(::FNGJMDDFEDB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNGJMDDFEDB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
