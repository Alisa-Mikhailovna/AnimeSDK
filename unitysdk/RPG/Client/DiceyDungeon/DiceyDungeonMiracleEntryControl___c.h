#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class IFNNDOEIBOP;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF63040)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF63080)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL___C___BINDING_B__2_0_OFFSET UNITYSDK_OFFSET(0xDF63090)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL___C___BINDING_B__2_1_OFFSET UNITYSDK_OFFSET(0xDF630B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonMiracleEntryControl___c_TypeDefinitionIndex = 86403;

	class DiceyDungeonMiracleEntryControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::IFNNDOEIBOP*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::IFNNDOEIBOP*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35CE0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35CE8);
		}

		static ::System::Func_2<::IFNNDOEIBOP*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::IFNNDOEIBOP*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x35CF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__2_0(::IFNNDOEIBOP* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::IFNNDOEIBOP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL___C___BINDING_B__2_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__2_1(::IFNNDOEIBOP* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::IFNNDOEIBOP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL___C___BINDING_B__2_1_OFFSET))(this, a1);
		}

	};
}
