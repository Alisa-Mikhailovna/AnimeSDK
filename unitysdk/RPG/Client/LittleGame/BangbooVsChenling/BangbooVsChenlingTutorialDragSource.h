#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingTutorialDragSource_TypeDefinitionIndex = 82768;

	enum class BangbooVsChenlingTutorialDragSource : ::System::Int32
	{
		Any = 0,
		CardOnly = 1,
		CellOnly = 2,
		ProductOnly = 3,
	};
}
