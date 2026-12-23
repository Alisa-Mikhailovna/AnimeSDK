#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OLJOACODPFO;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___C__DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF67C20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___C__DISPLAYCLASS30_0___BINDOPERATIONS_B__7_OFFSET UNITYSDK_OFFSET(0xDF68850)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonResultControl___c__DisplayClass30_0_TypeDefinitionIndex = 86484;

	class DiceyDungeonResultControl___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::OLJOACODPFO* vm; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___C__DISPLAYCLASS30_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __BindOperations_b__7(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___C__DISPLAYCLASS30_0___BINDOPERATIONS_B__7_OFFSET))(this, a1);
		}

	};
}
