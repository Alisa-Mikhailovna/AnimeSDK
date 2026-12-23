#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class BACEAJDEPCN;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF4C140)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4C180)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_0_OFFSET UNITYSDK_OFFSET(0xDF4C190)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_1_OFFSET UNITYSDK_OFFSET(0xDF4C1B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_2_OFFSET UNITYSDK_OFFSET(0xDF4C1D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_3_OFFSET UNITYSDK_OFFSET(0xDF4C1F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_4_OFFSET UNITYSDK_OFFSET(0xDF4C210)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGlossaryEntryControl___c_TypeDefinitionIndex = 86428;

	class DiceyDungeonGlossaryEntryControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_3()
		{
			return (::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x328F0);
		}

		static ::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_4()
		{
			return (::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x328F8);
		}

		static ::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__5_2()
		{
			return (::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32900);
		}

		static ::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32908);
		}

		static ::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::BACEAJDEPCN*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32910);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32918);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__5_0(::BACEAJDEPCN* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::BACEAJDEPCN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__5_1(::BACEAJDEPCN* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::BACEAJDEPCN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__5_2(::BACEAJDEPCN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::BACEAJDEPCN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_3(::BACEAJDEPCN* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::BACEAJDEPCN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_3_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_4(::BACEAJDEPCN* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::BACEAJDEPCN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL___C___BINDING_B__5_4_OFFSET))(this, a1);
		}

	};
}
