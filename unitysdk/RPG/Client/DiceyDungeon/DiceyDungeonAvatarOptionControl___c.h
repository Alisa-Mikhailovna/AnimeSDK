#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class FJCADGGBOEA;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF31210)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF31250)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C___BINDING_B__2_0_OFFSET UNITYSDK_OFFSET(0xDF31260)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C___BINDING_B__2_1_OFFSET UNITYSDK_OFFSET(0xDF312B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C___BINDING_B__2_2_OFFSET UNITYSDK_OFFSET(0xDF312D0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonAvatarOptionControl___c_TypeDefinitionIndex = 86443;

	class DiceyDungeonAvatarOptionControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::FJCADGGBOEA*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::FJCADGGBOEA*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x31090);
		}

		static ::System::Func_2<::FJCADGGBOEA*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::FJCADGGBOEA*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x31098);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x310A0);
		}

		static ::System::Func_2<::FJCADGGBOEA*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::FJCADGGBOEA*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x310A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__2_0(::FJCADGGBOEA* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::FJCADGGBOEA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C___BINDING_B__2_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__2_1(::FJCADGGBOEA* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::FJCADGGBOEA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C___BINDING_B__2_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__2_2(::FJCADGGBOEA* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::FJCADGGBOEA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL___C___BINDING_B__2_2_OFFSET))(this, a1);
		}

	};
}
