#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int LevelNavNodeInnerConditionType_TypeDefinitionIndex = 17942;

	enum class LevelNavNodeInnerConditionType : ::System::Int32
	{
		FSV = 0,
		FloorConstValue = 1,
		GroupProperty = 2,
	};
}
