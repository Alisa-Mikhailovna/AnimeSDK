#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooDragSource_TypeDefinitionIndex = 87853;

	enum class BangbooDragSource : ::System::Int32
	{
		None = 0,
		Card = 1,
		PlacedUnit = 2,
		CombineResult = 3,
	};
}
