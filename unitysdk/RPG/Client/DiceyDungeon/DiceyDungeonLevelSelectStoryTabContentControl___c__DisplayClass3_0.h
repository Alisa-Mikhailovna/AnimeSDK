#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LJDBCAJINAP;
class PJNLFMNBGCI;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF615D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL___C__DISPLAYCLASS3_0___BINDLEVELS_B__0_OFFSET UNITYSDK_OFFSET(0xDF61630)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectStoryTabContentControl___c__DisplayClass3_0_TypeDefinitionIndex = 86479;

	class DiceyDungeonLevelSelectStoryTabContentControl___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Int32 index; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::PJNLFMNBGCI* __BindLevels_b__0(::LJDBCAJINAP* a1)
		{
			return ((::PJNLFMNBGCI*(*)(::PVOID, ::LJDBCAJINAP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL___C__DISPLAYCLASS3_0___BINDLEVELS_B__0_OFFSET))(this, a1);
		}

	};
}
