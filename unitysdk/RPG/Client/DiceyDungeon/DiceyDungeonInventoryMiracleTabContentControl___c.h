#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/Object.h"
class BJPADGGDJCM;
class NKHOKACMDHI;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYMIRACLETABCONTENTCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF4EF60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYMIRACLETABCONTENTCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4EFA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYMIRACLETABCONTENTCONTROL___C___BINDING_B__1_0_OFFSET UNITYSDK_OFFSET(0xDF4EFB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYMIRACLETABCONTENTCONTROL___C___POPULATING_B__2_1_OFFSET UNITYSDK_OFFSET(0xDF4EFD0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonInventoryMiracleTabContentControl___c_TypeDefinitionIndex = 86433;

	class DiceyDungeonInventoryMiracleTabContentControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::BJPADGGDJCM*, ::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::BJPADGGDJCM*, ::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x340B0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x340B8);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x340C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYMIRACLETABCONTENTCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYMIRACLETABCONTENTCONTROL___C_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* __Binding_b__1_0(::BJPADGGDJCM* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*(*)(::PVOID, ::BJPADGGDJCM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYMIRACLETABCONTENTCONTROL___C___BINDING_B__1_0_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Object*>* __Populating_b__2_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYMIRACLETABCONTENTCONTROL___C___POPULATING_B__2_1_OFFSET))(this, a1);
		}

	};
}
