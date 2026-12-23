#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingRoutinePhase_TypeDefinitionIndex = 82675;

	enum class BangbooVsChenlingRoutinePhase : ::System::Int32
	{
		Spawn = 0,
		Action = 1,
		Movement = 2,
		Count = 3,
	};
}
