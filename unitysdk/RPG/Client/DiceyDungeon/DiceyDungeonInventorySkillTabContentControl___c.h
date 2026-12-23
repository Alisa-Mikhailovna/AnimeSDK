#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/Object.h"
class DDNNPLGJKFG;
class OEMCMBANDGL;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYSKILLTABCONTENTCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF4F4F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYSKILLTABCONTENTCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4F530)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYSKILLTABCONTENTCONTROL___C___BINDING_B__1_0_OFFSET UNITYSDK_OFFSET(0xDF4F540)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYSKILLTABCONTENTCONTROL___C___POPULATING_B__2_1_OFFSET UNITYSDK_OFFSET(0xDF4F560)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonInventorySkillTabContentControl___c_TypeDefinitionIndex = 86435;

	class DiceyDungeonInventorySkillTabContentControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::LFKBKMDMAEM, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34110);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34118);
		}

		static ::System::Func_2<::DDNNPLGJKFG*, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::DDNNPLGJKFG*, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x34120);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYSKILLTABCONTENTCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYSKILLTABCONTENTCONTROL___C_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* __Binding_b__1_0(::DDNNPLGJKFG* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*(*)(::PVOID, ::DDNNPLGJKFG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYSKILLTABCONTENTCONTROL___C___BINDING_B__1_0_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Object*>* __Populating_b__2_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYSKILLTABCONTENTCONTROL___C___POPULATING_B__2_1_OFFSET))(this, a1);
		}

	};
}
