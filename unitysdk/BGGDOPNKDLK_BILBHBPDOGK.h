#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CakeRaceCellType.h"

#define BGGDOPNKDLK_BILBHBPDOGK_CTOR_OFFSET UNITYSDK_OFFSET(0x31901B0)
#define BGGDOPNKDLK_BILBHBPDOGK_LOLKHJOGKHO_OFFSET UNITYSDK_OFFSET(0x3EC6330)

inline static constexpr unsigned int BGGDOPNKDLK_BILBHBPDOGK_TypeDefinitionIndex = 38847;

	struct alignas(4) BGGDOPNKDLK_BILBHBPDOGK
	{
		::RPG::GameCore::CakeRaceCellType JDDKEGDBPDK; // 0x10
		::System::Int32 HBAMPJPOOLM; // 0x14
		::System::Int32 NNAALDFBGOB; // 0x18
		::System::Single APAKCBFMCAB; // 0x1C
		::System::Int32 MJNJKFNENFD; // 0x20
		::System::Int32 FACIFJMPDCC; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGDOPNKDLK_BILBHBPDOGK_CTOR_OFFSET))(this);
		}

		::System::Boolean LOLKHJOGKHO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGDOPNKDLK_BILBHBPDOGK_LOLKHJOGKHO_OFFSET))(this);
		}

	};
