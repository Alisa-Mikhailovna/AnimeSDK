#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonChallengeLoadoutEditResult.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KMHFELGIKAD___C__DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A7DE0)
#define KMHFELGIKAD___C__DISPLAYCLASS40_0___TOGGLE_B__0_OFFSET UNITYSDK_OFFSET(0xC4A8AE0)

inline static constexpr unsigned int KMHFELGIKAD___c__DisplayClass40_0_TypeDefinitionIndex = 85975;

	class KMHFELGIKAD___c__DisplayClass40_0 : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult>* unequipSlot; // 0x10
		::System::Func_2<::System::UInt32, ::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult>* equip; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* slots; // 0x20
		::System::UInt32 targetID; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS40_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult __Toggle_b__0()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS40_0___TOGGLE_B__0_OFFSET))(this);
		}

	};
