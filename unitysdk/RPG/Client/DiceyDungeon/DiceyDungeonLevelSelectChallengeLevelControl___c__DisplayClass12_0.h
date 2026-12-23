#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LFKBKMDMAEM.h"
class ACNFPCPBLPN;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonLevelSelectChallengeLevelControl; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C__DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5ACE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C__DISPLAYCLASS12_0___POPULATING_B__11_OFFSET UNITYSDK_OFFSET(0xDF5B320)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C__DISPLAYCLASS12_0___POPULATING_B__8_OFFSET UNITYSDK_OFFSET(0xDF5B280)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C__DISPLAYCLASS12_0___POPULATING_B__9_OFFSET UNITYSDK_OFFSET(0xDF5B360)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectChallengeLevelControl___c__DisplayClass12_0_TypeDefinitionIndex = 86469;

	class DiceyDungeonLevelSelectChallengeLevelControl___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectChallengeLevelControl* __4__this; // 0x10
		::System::Func_2<::System::UInt32, ::System::String*>* __9__11; // 0x18
		::RPG::Client::UIStateCtrl* stateCtrl; // 0x20
		::System::UInt32 starIndex; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C__DISPLAYCLASS12_0_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__8(::ACNFPCPBLPN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ACNFPCPBLPN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C__DISPLAYCLASS12_0___POPULATING_B__8_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__11(::System::UInt32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C__DISPLAYCLASS12_0___POPULATING_B__11_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__9(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C__DISPLAYCLASS12_0___POPULATING_B__9_OFFSET))(this, a1);
		}

	};
}
