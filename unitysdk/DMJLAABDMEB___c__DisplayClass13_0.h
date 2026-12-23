#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
class DMJLAABDMEB;
class OKIBCDEFAAM;

#define DMJLAABDMEB___C__DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC4BD0)
#define DMJLAABDMEB___C__DISPLAYCLASS13_0___REFRESHCHARACTERDYNAMICDESCRIPTIONS_B__0_OFFSET UNITYSDK_OFFSET(0x11CC4FF0)

inline static constexpr unsigned int DMJLAABDMEB___c__DisplayClass13_0_TypeDefinitionIndex = 86181;

	class DMJLAABDMEB___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::DMJLAABDMEB* __4__this; // 0x10
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp camp; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJLAABDMEB___C__DISPLAYCLASS13_0_CTOR_OFFSET))(this);
		}

		::System::Void __RefreshCharacterDynamicDescriptions_b__0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + DMJLAABDMEB___C__DISPLAYCLASS13_0___REFRESHCHARACTERDYNAMICDESCRIPTIONS_B__0_OFFSET))(this, a1);
		}

	};
