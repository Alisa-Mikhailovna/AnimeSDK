#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingTutorialDropTarget_TypeDefinitionIndex = 82769;

	enum class BangbooVsChenlingTutorialDropTarget : ::System::Int32
	{
		Any = 0,
		AbsoluteCell = 1,
		BossRelativeCell = 2,
	};
}
