#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleResult.h"

#define GCGNNKIOAOM_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define GCGNNKIOAOM_GET_BATTLERESULT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GCGNNKIOAOM_GET_RESOLVEDHITCOUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GCGNNKIOAOM_ONBJNIBBHLO_OFFSET UNITYSDK_OFFSET(0x1B8F0)

inline static constexpr unsigned int GCGNNKIOAOM_TypeDefinitionIndex = 81063;

	struct alignas(4) GCGNNKIOAOM
	{
		::System::UInt32 _ResolvedHitCount_k__BackingField; // 0x10
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult _BattleResult_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult))((::PBYTE)hIl2Cpp + GCGNNKIOAOM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_ResolvedHitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGNNKIOAOM_GET_RESOLVEDHITCOUNT_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult get_BattleResult()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGNNKIOAOM_GET_BATTLERESULT_OFFSET))(this);
		}

		::System::Boolean ONBJNIBBHLO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGNNKIOAOM_ONBJNIBBHLO_OFFSET))(this);
		}

	};
