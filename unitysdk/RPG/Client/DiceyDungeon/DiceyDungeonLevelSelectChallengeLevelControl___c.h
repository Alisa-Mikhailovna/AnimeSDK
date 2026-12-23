#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class ACNFPCPBLPN;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF5B110)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5B150)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___BINDING_B__11_0_OFFSET UNITYSDK_OFFSET(0xDF5B160)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___BINDING_B__11_1_OFFSET UNITYSDK_OFFSET(0xDF5B180)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___BINDING_B__11_2_OFFSET UNITYSDK_OFFSET(0xDF5B1A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___POPULATING_B__12_10_OFFSET UNITYSDK_OFFSET(0xDF5B240)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___POPULATING_B__12_2_OFFSET UNITYSDK_OFFSET(0xDF5B1C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___POPULATING_B__12_5_OFFSET UNITYSDK_OFFSET(0xDF5B200)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectChallengeLevelControl___c_TypeDefinitionIndex = 86468;

	class DiceyDungeonLevelSelectChallengeLevelControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::ACNFPCPBLPN*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__11_2()
		{
			return (::System::Func_2<::ACNFPCPBLPN*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34CF0);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__12_2()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34CF8);
		}

		static ::System::Func_2<::ACNFPCPBLPN*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::ACNFPCPBLPN*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34D00);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34D08);
		}

		static ::System::Func_2<::ACNFPCPBLPN*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__11_1()
		{
			return (::System::Func_2<::ACNFPCPBLPN*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34D10);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__12_10()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34D18);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__12_5()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34D20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__11_0(::ACNFPCPBLPN* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::ACNFPCPBLPN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___BINDING_B__11_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__11_1(::ACNFPCPBLPN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ACNFPCPBLPN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___BINDING_B__11_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__11_2(::ACNFPCPBLPN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ACNFPCPBLPN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___BINDING_B__11_2_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__12_2(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___POPULATING_B__12_2_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__12_5(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___POPULATING_B__12_5_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__12_10(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___C___POPULATING_B__12_10_OFFSET))(this, a1);
		}

	};
}
