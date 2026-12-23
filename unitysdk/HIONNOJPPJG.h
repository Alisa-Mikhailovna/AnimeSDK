#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"

#define HIONNOJPPJG_CTOR_OFFSET UNITYSDK_OFFSET(0x177C8760)
#define HIONNOJPPJG_GET_ACTIONITEMID_OFFSET UNITYSDK_OFFSET(0x177C8770)
#define HIONNOJPPJG_GET_CASTERSIDE_OFFSET UNITYSDK_OFFSET(0x177C8780)
#define HIONNOJPPJG_GET_TARGETSIDE_OFFSET UNITYSDK_OFFSET(0x177C8790)

inline static constexpr unsigned int HIONNOJPPJG_TypeDefinitionIndex = 86521;

	class HIONNOJPPJG : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _TargetSide_k__BackingField; // 0x10
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _CasterSide_k__BackingField; // 0x14
		::System::Int32 _ActionItemID_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + HIONNOJPPJG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 get_ActionItemID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIONNOJPPJG_GET_ACTIONITEMID_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_CasterSide()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + HIONNOJPPJG_GET_CASTERSIDE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_TargetSide()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + HIONNOJPPJG_GET_TARGETSIDE_OFFSET))(this);
		}

	};
