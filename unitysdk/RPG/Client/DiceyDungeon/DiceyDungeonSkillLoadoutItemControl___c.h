#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class CPJMIBDGOEN;
class PFFHAKPAEHD;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF76230)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF76270)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C___BINDING_B__5_0_OFFSET UNITYSDK_OFFSET(0xDF76280)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C___BINDING_B__5_1_OFFSET UNITYSDK_OFFSET(0xDF762A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C___BINDING_B__5_2_OFFSET UNITYSDK_OFFSET(0xDF762C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C___POPULATING_B__6_2_OFFSET UNITYSDK_OFFSET(0xDF76310)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillLoadoutItemControl___c_TypeDefinitionIndex = 86412;

	class DiceyDungeonSkillLoadoutItemControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36D70);
		}

		static ::System::Func_2<::PFFHAKPAEHD*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::PFFHAKPAEHD*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36D78);
		}

		static ::System::Func_2<::PFFHAKPAEHD*, ::CPJMIBDGOEN*>** StaticGet___9__5_2()
		{
			return (::System::Func_2<::PFFHAKPAEHD*, ::CPJMIBDGOEN*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36D80);
		}

		static ::System::Func_2<::PFFHAKPAEHD*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::PFFHAKPAEHD*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36D88);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__6_2()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x36D90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__5_0(::PFFHAKPAEHD* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::PFFHAKPAEHD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C___BINDING_B__5_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_1(::PFFHAKPAEHD* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::PFFHAKPAEHD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C___BINDING_B__5_1_OFFSET))(this, a1);
		}

		::CPJMIBDGOEN* __Binding_b__5_2(::PFFHAKPAEHD* a1)
		{
			return ((::CPJMIBDGOEN*(*)(::PVOID, ::PFFHAKPAEHD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C___BINDING_B__5_2_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__6_2(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___C___POPULATING_B__6_2_OFFSET))(this, a1);
		}

	};
}
