#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AIAHICENKPF;
class ENNHIMAGCJD;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonLevelDetailChallengeModeControl; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___C__DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF513E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___C__DISPLAYCLASS18_0___BINDING_B__18_OFFSET UNITYSDK_OFFSET(0xDF530E0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelDetailChallengeModeControl___c__DisplayClass18_0_TypeDefinitionIndex = 86440;

	class DiceyDungeonLevelDetailChallengeModeControl___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailChallengeModeControl* __4__this; // 0x10
		::System::Int32 index; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___C__DISPLAYCLASS18_0_CTOR_OFFSET))(this);
		}

		::AIAHICENKPF* __Binding_b__18(::ENNHIMAGCJD* a1)
		{
			return ((::AIAHICENKPF*(*)(::PVOID, ::ENNHIMAGCJD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___C__DISPLAYCLASS18_0___BINDING_B__18_OFFSET))(this, a1);
		}

	};
}
