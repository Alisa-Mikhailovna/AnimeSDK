#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonChallengeLoadoutEditResult.h"
#include "unitysdk/System/Object.h"
class KMHFELGIKAD;

#define KMHFELGIKAD___C__DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A7AC0)
#define KMHFELGIKAD___C__DISPLAYCLASS35_0__UNEQUIPSKILLSLOT_B__0_OFFSET UNITYSDK_OFFSET(0xC4A89B0)

inline static constexpr unsigned int KMHFELGIKAD___c__DisplayClass35_0_TypeDefinitionIndex = 85973;

	class KMHFELGIKAD___c__DisplayClass35_0 : public ::System::Object
	{
	public:
		::KMHFELGIKAD* __4__this; // 0x10
		::System::Int32 slotIndex; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS35_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult _UnequipSkillSlot_b__0()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS35_0__UNEQUIPSKILLSLOT_B__0_OFFSET))(this);
		}

	};
