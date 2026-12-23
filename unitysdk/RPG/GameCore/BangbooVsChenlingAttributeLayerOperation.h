#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAttributeLayerOperation_TypeDefinitionIndex = 17207;

	enum class BangbooVsChenlingAttributeLayerOperation : ::System::Int32
	{
		FlatAdd = 0,
		AdditivePercentage = 1,
		MultiplicativeFactor = 2,
		Override = 3,
	};
}
