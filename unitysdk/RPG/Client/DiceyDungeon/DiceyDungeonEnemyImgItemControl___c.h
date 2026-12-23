#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/Object.h"
class KMLEEEFFDAB;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF44E20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF44E60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C___BINDING_B__8_0_OFFSET UNITYSDK_OFFSET(0xDF44E70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C___POPULATING_B__9_2_OFFSET UNITYSDK_OFFSET(0xDF44E90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C___POPULATING_B__9_3_OFFSET UNITYSDK_OFFSET(0xDF44ED0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonEnemyImgItemControl___c_TypeDefinitionIndex = 86466;

	class DiceyDungeonEnemyImgItemControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::KMLEEEFFDAB*, ::System::UInt32>** StaticGet___9__9_3()
		{
			return (::System::Func_2<::KMLEEEFFDAB*, ::System::UInt32>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32290);
		}

		static ::System::Func_2<::KMLEEEFFDAB*, ::R3::Observable_1<::System::Object*>*>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::KMLEEEFFDAB*, ::R3::Observable_1<::System::Object*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32298);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__9_2()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x322A0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x322A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Object*>* __Binding_b__8_0(::KMLEEEFFDAB* a1)
		{
			return ((::R3::Observable_1<::System::Object*>*(*)(::PVOID, ::KMLEEEFFDAB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C___BINDING_B__8_0_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__9_2(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C___POPULATING_B__9_2_OFFSET))(this, a1);
		}

		::System::UInt32 __Populating_b__9_3(::KMLEEEFFDAB* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::KMLEEEFFDAB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL___C___POPULATING_B__9_3_OFFSET))(this, a1);
		}

	};
}
