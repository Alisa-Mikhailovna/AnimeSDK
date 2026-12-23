#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class GameEntity; }

#define HMGKNAKEHKO_FJENFAMFFLI_COMPARETO_OFFSET UNITYSDK_OFFSET(0x307EE80)

inline static constexpr unsigned int HMGKNAKEHKO_FJENFAMFFLI_TypeDefinitionIndex = 56231;

	struct alignas(8) HMGKNAKEHKO_FJENFAMFFLI
	{
		::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
		::System::Single MNDFOPKBHKP; // 0x18
		/*
		::System::Int32 CompareTo(::HMGKNAKEHKO_FJENFAMFFLI a1)
		{
			return ((::System::Int32(*)(::PVOID, ::HMGKNAKEHKO_FJENFAMFFLI))((::PBYTE)hIl2Cpp + HMGKNAKEHKO_FJENFAMFFLI_COMPARETO_OFFSET))(this, a1);
		}
		*/

	};
