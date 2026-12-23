#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMLEEEFFDAB;
class LJDBCAJINAP;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL___C__DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF615E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL___C__DISPLAYCLASS4_0___BINDENEMYBGS_B__0_OFFSET UNITYSDK_OFFSET(0xDF61780)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectStoryTabContentControl___c__DisplayClass4_0_TypeDefinitionIndex = 86480;

	class DiceyDungeonLevelSelectStoryTabContentControl___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Int32 index; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL___C__DISPLAYCLASS4_0_CTOR_OFFSET))(this);
		}

		::KMLEEEFFDAB* __BindEnemyBgs_b__0(::LJDBCAJINAP* a1)
		{
			return ((::KMLEEEFFDAB*(*)(::PVOID, ::LJDBCAJINAP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL___C__DISPLAYCLASS4_0___BINDENEMYBGS_B__0_OFFSET))(this, a1);
		}

	};
}
