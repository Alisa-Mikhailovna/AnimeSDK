#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/LFKBKMDMAEM.h"
class CPIFEJPFHFA;
class FGLELNGFMGN;
class JDJIDCGFMNA;
class KMBDJPOGAJE;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF4A670)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4A6B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C___BINDING_B__5_0_OFFSET UNITYSDK_OFFSET(0xDF4A6C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C___POPULATING_B__6_0_OFFSET UNITYSDK_OFFSET(0xDF4A790)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreSelectUI3DControl___c_TypeDefinitionIndex = 86457;

	class DiceyDungeonGenreSelectUI3DControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::CPIFEJPFHFA*, ::R3::Observable_1<::System::ValueTuple_2<::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32>>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::CPIFEJPFHFA*, ::R3::Observable_1<::System::ValueTuple_2<::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32>>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32740);
		}

		static ::FGLELNGFMGN** StaticGet___9__6_0()
		{
			return (::FGLELNGFMGN**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32748);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x32750);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::ValueTuple_2<::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32>>* __Binding_b__5_0(::CPIFEJPFHFA* a1)
		{
			return ((::R3::Observable_1<::System::ValueTuple_2<::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32>>*(*)(::PVOID, ::CPIFEJPFHFA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C___BINDING_B__5_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__6_0(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C___POPULATING_B__6_0_OFFSET))(this, a1);
		}

	};
}
