#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineContinuation.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"

#define LMINKLCAGBL_BIAANNPJPNP_OFFSET UNITYSDK_OFFSET(0xC792CB0)
#define LMINKLCAGBL_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define LMINKLCAGBL_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xC792D70)
#define LMINKLCAGBL_FJBCCFKOHPM_OFFSET UNITYSDK_OFFSET(0xC792C50)
#define LMINKLCAGBL_GET_DUETIME_OFFSET UNITYSDK_OFFSET(0x1D40)
#define LMINKLCAGBL_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LMINKLCAGBL_NCGPGGFFFBN_OFFSET UNITYSDK_OFFSET(0xC792D10)

inline static constexpr unsigned int LMINKLCAGBL_TypeDefinitionIndex = 82684;

	struct alignas(4) LMINKLCAGBL
	{
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation _Schedule_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::GameCore::FixPoint _DueTime_k__BackingField; // 0x18
		::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + LMINKLCAGBL_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation get_Schedule()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation(*)(::PVOID))((::PBYTE)hIl2Cpp + LMINKLCAGBL_GET_SCHEDULE_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_DueTime()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + LMINKLCAGBL_GET_DUETIME_OFFSET))(this);
		}

		/*
		static ::LMINKLCAGBL FJBCCFKOHPM()
		{
			return ((::LMINKLCAGBL(*)())((::PBYTE)hIl2Cpp + LMINKLCAGBL_FJBCCFKOHPM_OFFSET))();
		}
		*/

		/*
		static ::LMINKLCAGBL BIAANNPJPNP()
		{
			return ((::LMINKLCAGBL(*)())((::PBYTE)hIl2Cpp + LMINKLCAGBL_BIAANNPJPNP_OFFSET))();
		}
		*/

		/*
		static ::LMINKLCAGBL NCGPGGFFFBN(::RPG::GameCore::FixPoint a1)
		{
			return ((::LMINKLCAGBL(*)(::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + LMINKLCAGBL_NCGPGGFFFBN_OFFSET))(a1);
		}
		*/

		/*
		static ::LMINKLCAGBL DDKJIMBJBMH()
		{
			return ((::LMINKLCAGBL(*)())((::PBYTE)hIl2Cpp + LMINKLCAGBL_DDKJIMBJBMH_OFFSET))();
		}
		*/

	};
