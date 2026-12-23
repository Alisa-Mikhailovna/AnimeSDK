#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingUnitDisappearReason_TypeDefinitionIndex = 17263;

	enum class BangbooVsChenlingUnitDisappearReason : ::System::Int32
	{
		None = 0,
		Death = 1,
		TacticsLeave = 2,
	};
}
