#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooTutorialDragSourceType_TypeDefinitionIndex = 25559;

	enum class BangbooTutorialDragSourceType : ::System::Int32
	{
		Any = 0,
		Card = 1,
		Cell = 2,
		SpecificCell = 3,
		CombineProduct = 4,
	};
}
