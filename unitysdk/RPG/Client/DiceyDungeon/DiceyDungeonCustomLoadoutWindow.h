#pragma once
#include "unitysdk/unitysdk.h"
class KEAGCKMHHEL;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF44240)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCustomLoadoutWindow_TypeDefinitionIndex = 86419;

	class DiceyDungeonCustomLoadoutWindow
	{
	public:
		::System::Void _ctor(::KEAGCKMHHEL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KEAGCKMHHEL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
