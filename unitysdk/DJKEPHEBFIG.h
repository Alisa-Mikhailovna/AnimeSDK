#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCellInputKind.h"

#define DJKEPHEBFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define DJKEPHEBFIG_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DJKEPHEBFIG_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DJKEPHEBFIG_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int DJKEPHEBFIG_TypeDefinitionIndex = 82632;

	struct alignas(4) DJKEPHEBFIG
	{
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind _Kind_k__BackingField; // 0x10
		::System::Int32 _LaneIndex_k__BackingField; // 0x14
		::System::Int32 _CellIndex_k__BackingField; // 0x18
		::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DJKEPHEBFIG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind get_Kind()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKEPHEBFIG_GET_KIND_OFFSET))(this);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKEPHEBFIG_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKEPHEBFIG_GET_CELLINDEX_OFFSET))(this);
		}

	};
