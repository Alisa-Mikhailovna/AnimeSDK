#pragma once
#include "unitysdk/unitysdk.h"
class OAKHFNJOGKM;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF47AC0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreAtlasWindow_TypeDefinitionIndex = 86138;

	class DiceyDungeonGenreAtlasWindow
	{
	public:
		::System::Void _ctor(::OAKHFNJOGKM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OAKHFNJOGKM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
