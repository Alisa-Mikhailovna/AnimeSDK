#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingCellInputKind_TypeDefinitionIndex = 82631;

	enum class BangbooVsChenlingCellInputKind : ::System::Int32
	{
		DragBegan = 0,
		DragEntered = 1,
		DragExited = 2,
		Dropped = 3,
		Clicked = 4,
		DropRejected = 5,
	};
}
