#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingInteractionSource_TypeDefinitionIndex = 82730;

	enum class BangbooVsChenlingInteractionSource : ::System::Int32
	{
		None = 0,
		Card = 1,
		PlacedUnit = 2,
		CombineProduct = 3,
	};
}
