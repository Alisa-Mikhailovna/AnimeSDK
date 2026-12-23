#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
namespace RPG::GameCore { class GameEntity; }

#define KIHNPJJFNOA_NJEKPMKOJME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1C240)

inline static constexpr unsigned int KIHNPJJFNOA_NJEKPMKOJME_TypeDefinitionIndex = 56473;

	struct alignas(8) KIHNPJJFNOA_NJEKPMKOJME
	{
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x18
		::System::Int32 EBHFGJNFDOF; // 0x20
		/*
		::System::Int32 CompareTo(::KIHNPJJFNOA_NJEKPMKOJME a1)
		{
			return ((::System::Int32(*)(::PVOID, ::KIHNPJJFNOA_NJEKPMKOJME))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_NJEKPMKOJME_COMPARETO_OFFSET))(this, a1);
		}
		*/

	};
