#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/Object.h"
class CEILNANKJBP;
class OEMCMBANDGL;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASSKILLTABCONTENTCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF47A00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASSKILLTABCONTENTCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF47A40)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASSKILLTABCONTENTCONTROL___C___BINDING_B__1_0_OFFSET UNITYSDK_OFFSET(0xDF47A50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASSKILLTABCONTENTCONTROL___C___POPULATING_B__2_1_OFFSET UNITYSDK_OFFSET(0xDF47A70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreAtlasSkillTabContentControl___c_TypeDefinitionIndex = 86142;

	class DiceyDungeonGenreAtlasSkillTabContentControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::CEILNANKJBP*, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::CEILNANKJBP*, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32590);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32598);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x325A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASSKILLTABCONTENTCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASSKILLTABCONTENTCONTROL___C_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* __Binding_b__1_0(::CEILNANKJBP* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*(*)(::PVOID, ::CEILNANKJBP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASSKILLTABCONTENTCONTROL___C___BINDING_B__1_0_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Object*>* __Populating_b__2_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASSKILLTABCONTENTCONTROL___C___POPULATING_B__2_1_OFFSET))(this, a1);
		}

	};
}
