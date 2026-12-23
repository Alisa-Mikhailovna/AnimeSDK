#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonDiceOverflowRule.h"
#include "unitysdk/System/Object.h"
class LAHDLDOFCJI;

#define LAHDLDOFCJI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5AA370)
#define LAHDLDOFCJI_CTOR_OFFSET UNITYSDK_OFFSET(0xC5AA300)
#define LAHDLDOFCJI_GET_DICECAP_OFFSET UNITYSDK_OFFSET(0xC5AA330)
#define LAHDLDOFCJI_GET_DICEOVERFLOWRULE_OFFSET UNITYSDK_OFFSET(0xC5AA350)
#define LAHDLDOFCJI_GET_INITIALDICECOUNT_OFFSET UNITYSDK_OFFSET(0xC5AA310)
#define LAHDLDOFCJI_SET_DICECAP_OFFSET UNITYSDK_OFFSET(0xC5AA340)
#define LAHDLDOFCJI_SET_DICEOVERFLOWRULE_OFFSET UNITYSDK_OFFSET(0xC5AA360)
#define LAHDLDOFCJI_SET_INITIALDICECOUNT_OFFSET UNITYSDK_OFFSET(0xC5AA320)

inline static constexpr unsigned int LAHDLDOFCJI_TypeDefinitionIndex = 85994;

	class LAHDLDOFCJI : public ::System::Object
	{
	public:
		::System::Int32 _InitialDiceCount_k__BackingField; // 0x10
		::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule _DiceOverflowRule_k__BackingField; // 0x14
		::System::Int32 _DiceCap_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHDLDOFCJI_CTOR_OFFSET))(this);
		}

		::System::Int32 get_InitialDiceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHDLDOFCJI_GET_INITIALDICECOUNT_OFFSET))(this);
		}

		::System::Void set_InitialDiceCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAHDLDOFCJI_SET_INITIALDICECOUNT_OFFSET))(this, a1);
		}

		::System::Int32 get_DiceCap()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHDLDOFCJI_GET_DICECAP_OFFSET))(this);
		}

		::System::Void set_DiceCap(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAHDLDOFCJI_SET_DICECAP_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule get_DiceOverflowRule()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHDLDOFCJI_GET_DICEOVERFLOWRULE_OFFSET))(this);
		}

		::System::Void set_DiceOverflowRule(::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule))((::PBYTE)hIl2Cpp + LAHDLDOFCJI_SET_DICEOVERFLOWRULE_OFFSET))(this, a1);
		}

		static ::LAHDLDOFCJI* BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule a3)
		{
			return ((::LAHDLDOFCJI*(*)(::System::Int32, ::System::Int32, ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule))((::PBYTE)hIl2Cpp + LAHDLDOFCJI_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

	};
