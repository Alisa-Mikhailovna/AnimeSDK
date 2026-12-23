#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JAOMMOIAIIB;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___C__DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5E6E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___C__DISPLAYCLASS17_0___POPULATING_B__17_OFFSET UNITYSDK_OFFSET(0xDF5E910)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectControl___c__DisplayClass17_0_TypeDefinitionIndex = 86472;

	class DiceyDungeonLevelSelectControl___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::JAOMMOIAIIB* vm; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___C__DISPLAYCLASS17_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __Populating_b__17(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___C__DISPLAYCLASS17_0___POPULATING_B__17_OFFSET))(this, a1);
		}

	};
}
