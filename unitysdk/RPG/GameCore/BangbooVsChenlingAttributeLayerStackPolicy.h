#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAttributeLayerStackPolicy_TypeDefinitionIndex = 17208;

	enum class BangbooVsChenlingAttributeLayerStackPolicy : ::System::Int32
	{
		Stack = 0,
		ReplaceSameSource = 1,
		IgnoreSameSource = 2,
	};
}
