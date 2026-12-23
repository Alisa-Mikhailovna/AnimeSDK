#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class MHCENODONKP;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF629A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF629E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_0_OFFSET UNITYSDK_OFFSET(0xDF629F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_1_OFFSET UNITYSDK_OFFSET(0xDF62A10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_2_OFFSET UNITYSDK_OFFSET(0xDF62A30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_3_OFFSET UNITYSDK_OFFSET(0xDF62A50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_4_OFFSET UNITYSDK_OFFSET(0xDF62A70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___POPULATING_B__8_2_OFFSET UNITYSDK_OFFSET(0xDF62A90)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonMiracleDetailControl___c_TypeDefinitionIndex = 86401;

	class DiceyDungeonMiracleDetailControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::MHCENODONKP*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__7_2()
		{
			return (::System::Func_2<::MHCENODONKP*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35BE0);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__8_2()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35BE8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35BF0);
		}

		static ::System::Func_2<::MHCENODONKP*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__7_0()
		{
			return (::System::Func_2<::MHCENODONKP*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35BF8);
		}

		static ::System::Func_2<::MHCENODONKP*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__7_1()
		{
			return (::System::Func_2<::MHCENODONKP*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35C00);
		}

		static ::System::Func_2<::MHCENODONKP*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__7_3()
		{
			return (::System::Func_2<::MHCENODONKP*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35C08);
		}

		static ::System::Func_2<::MHCENODONKP*, ::R3::Observable_1<::AGNDOBLEOLK>*>** StaticGet___9__7_4()
		{
			return (::System::Func_2<::MHCENODONKP*, ::R3::Observable_1<::AGNDOBLEOLK>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35C10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__7_0(::MHCENODONKP* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::MHCENODONKP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__7_1(::MHCENODONKP* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::MHCENODONKP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__7_2(::MHCENODONKP* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::MHCENODONKP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__7_3(::MHCENODONKP* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::MHCENODONKP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_3_OFFSET))(this, a1);
		}

		::R3::Observable_1<::AGNDOBLEOLK>* __Binding_b__7_4(::MHCENODONKP* a1)
		{
			return ((::R3::Observable_1<::AGNDOBLEOLK>*(*)(::PVOID, ::MHCENODONKP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___BINDING_B__7_4_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__8_2(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___C___POPULATING_B__8_2_OFFSET))(this, a1);
		}

	};
}
