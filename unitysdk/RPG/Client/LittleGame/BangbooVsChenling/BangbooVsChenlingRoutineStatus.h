#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingRoutineStatus_TypeDefinitionIndex = 82678;

	enum class BangbooVsChenlingRoutineStatus : ::System::Int32
	{
		Running = 1,
		Completed = 2,
		Cancelled = 3,
		Faulted = 4,
	};
}
