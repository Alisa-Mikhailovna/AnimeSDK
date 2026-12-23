#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingRoutineTerminationReason_TypeDefinitionIndex = 82677;

	enum class BangbooVsChenlingRoutineTerminationReason : ::System::Int32
	{
		Completed = 0,
		ExplicitlyCancelled = 1,
		ContextInvalidated = 2,
		SlotReplaced = 3,
		GameEnded = 4,
		ServiceDisposed = 5,
		Faulted = 6,
	};
}
