#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonDamageType.h"

#define FDAANFBJJCB_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define FDAANFBJJCB_GET_ACCUMULATEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FDAANFBJJCB_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int FDAANFBJJCB_TypeDefinitionIndex = 86517;

	struct alignas(4) FDAANFBJJCB
	{
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType _DamageType_k__BackingField; // 0x10
		::System::Int32 _AccumulatedDamage_k__BackingField; // 0x14
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Int32))((::PBYTE)hIl2Cpp + FDAANFBJJCB_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType get_DamageType()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAANFBJJCB_GET_DAMAGETYPE_OFFSET))(this);
		}

		::System::Int32 get_AccumulatedDamage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAANFBJJCB_GET_ACCUMULATEDDAMAGE_OFFSET))(this);
		}

	};
