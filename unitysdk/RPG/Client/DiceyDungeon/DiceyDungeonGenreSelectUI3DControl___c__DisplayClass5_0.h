#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class CPIFEJPFHFA;
class JDJIDCGFMNA;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C__DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4A780)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C__DISPLAYCLASS5_0___BINDING_B__2_OFFSET UNITYSDK_OFFSET(0xDF4A7E0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreSelectUI3DControl___c__DisplayClass5_0_TypeDefinitionIndex = 86458;

	class DiceyDungeonGenreSelectUI3DControl___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::CPIFEJPFHFA* vm; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C__DISPLAYCLASS5_0_CTOR_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32> __Binding_b__2(::System::UInt32 a1)
		{
			return ((::System::ValueTuple_2<::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::System::UInt32>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL___C__DISPLAYCLASS5_0___BINDING_B__2_OFFSET))(this, a1);
		}

	};
}
