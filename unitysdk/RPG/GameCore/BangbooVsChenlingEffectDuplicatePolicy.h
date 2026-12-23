#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEffectDuplicatePolicy_TypeDefinitionIndex = 17264;

	enum class BangbooVsChenlingEffectDuplicatePolicy : ::System::Int32
	{
		Allow = 0,
		IgnoreNew = 1,
		ReplaceOldest = 2,
	};
}
