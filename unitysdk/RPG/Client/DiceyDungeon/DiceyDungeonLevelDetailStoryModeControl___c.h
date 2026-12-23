#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GGAOGPAAKMN;
class OEMCMBANDGL;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF56FA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF56FE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___C___BINDING_B__3_1_OFFSET UNITYSDK_OFFSET(0xDF56FF0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelDetailStoryModeControl___c_TypeDefinitionIndex = 86449;

	class DiceyDungeonLevelDetailStoryModeControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::GGAOGPAAKMN*, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::GGAOGPAAKMN*, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x348E0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x348E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___C_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* __Binding_b__3_1(::GGAOGPAAKMN* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*(*)(::PVOID, ::GGAOGPAAKMN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL___C___BINDING_B__3_1_OFFSET))(this, a1);
		}

	};
}
