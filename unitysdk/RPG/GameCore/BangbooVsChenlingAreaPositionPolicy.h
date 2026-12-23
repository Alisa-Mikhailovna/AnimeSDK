#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAreaPositionPolicy_TypeDefinitionIndex = 17201;

	enum class BangbooVsChenlingAreaPositionPolicy : ::System::Int32
	{
		CellOverlap = 0,
		CenterReached = 1,
	};
}
