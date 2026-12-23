#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingStatus_TypeDefinitionIndex = 17202;

	enum class BangbooVsChenlingStatus : ::System::Int32
	{
		None = 0,
		Stun = 1,
		Untargetable = 2,
		Invulnerable = 3,
		Freeze = 4,
	};
}
