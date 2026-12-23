#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingUnitView_State_TypeDefinitionIndex = 82815;

	enum class BangbooVsChenlingUnitView_State : ::System::Int32
	{
		Idle = 0,
		Dead = 1,
		Moving = 2,
		Drag = 3,
		Stunned = 4,
	};
}
