#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingCellPreviewKind_TypeDefinitionIndex = 82732;

	enum class BangbooVsChenlingCellPreviewKind : ::System::Int32
	{
		None = 0,
		Placeable = 1,
		Combinable = 2,
		Skill = 3,
		Unavailable = 4,
	};
}
