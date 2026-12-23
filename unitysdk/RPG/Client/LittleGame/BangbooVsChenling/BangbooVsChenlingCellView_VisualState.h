#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingCellView_VisualState_TypeDefinitionIndex = 82569;

	enum class BangbooVsChenlingCellView_VisualState : ::System::Int32
	{
		Normal = 0,
		AvailablePlace = 1,
		AvailableSkill = 2,
		PreviewPlace = 3,
		AvailableCombine = 4,
		PreviewCombine = 5,
		UnavailablePlace = 6,
		Hover = 7,
	};
}
