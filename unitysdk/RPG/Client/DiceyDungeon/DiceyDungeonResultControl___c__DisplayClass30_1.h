#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OLJOACODPFO;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___C__DISPLAYCLASS30_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDF67E00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___C__DISPLAYCLASS30_1___BINDOPERATIONS_B__8_OFFSET UNITYSDK_OFFSET(0xDF68880)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonResultControl___c__DisplayClass30_1_TypeDefinitionIndex = 86485;

	class DiceyDungeonResultControl___c__DisplayClass30_1 : public ::System::Object
	{
	public:
		::OLJOACODPFO* vm; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___C__DISPLAYCLASS30_1_CTOR_OFFSET))(this);
		}

		::System::Boolean __BindOperations_b__8(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___C__DISPLAYCLASS30_1___BINDOPERATIONS_B__8_OFFSET))(this, a1);
		}

	};
}
