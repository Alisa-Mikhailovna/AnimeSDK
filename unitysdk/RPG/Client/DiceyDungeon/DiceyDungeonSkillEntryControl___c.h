#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CPJMIBDGOEN;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF73810)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF73850)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___BINDING_B__9_0_OFFSET UNITYSDK_OFFSET(0xDF73860)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___BINDING_B__9_1_OFFSET UNITYSDK_OFFSET(0xDF73880)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___BINDING_B__9_2_OFFSET UNITYSDK_OFFSET(0xDF738A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___BINDING_B__9_3_OFFSET UNITYSDK_OFFSET(0xDF73A00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___POPULATING_B__10_2_OFFSET UNITYSDK_OFFSET(0xDF73A10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___POPULATING_B__10_5_OFFSET UNITYSDK_OFFSET(0xDF73A50)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillEntryControl___c_TypeDefinitionIndex = 86410;

	class DiceyDungeonSkillEntryControl___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__9_3()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36A60);
		}

		static ::System::Func_2<::CPJMIBDGOEN*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__9_1()
		{
			return (::System::Func_2<::CPJMIBDGOEN*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36A68);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__10_5()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36A70);
		}

		static ::System::Func_2<::CPJMIBDGOEN*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__9_2()
		{
			return (::System::Func_2<::CPJMIBDGOEN*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36A78);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__10_2()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36A80);
		}

		static ::System::Func_2<::CPJMIBDGOEN*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::CPJMIBDGOEN*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36A88);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36A90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__9_0(::CPJMIBDGOEN* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::CPJMIBDGOEN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___BINDING_B__9_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__9_1(::CPJMIBDGOEN* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::CPJMIBDGOEN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___BINDING_B__9_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__9_2(::CPJMIBDGOEN* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::CPJMIBDGOEN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___BINDING_B__9_2_OFFSET))(this, a1);
		}

		::System::Boolean __Binding_b__9_3(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___BINDING_B__9_3_OFFSET))(this, a1, a2);
		}

		::System::String* __Populating_b__10_2(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___POPULATING_B__10_2_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__10_5(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___C___POPULATING_B__10_5_OFFSET))(this, a1);
		}

	};
}
