#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingGameState_TypeDefinitionIndex = 45580;

	enum class BangbooVsChenlingGameState : ::System::Int32
	{
		Invalid = 0,
		Prepare = 1,
		Playing = 2,
		Paused = 3,
		RoundCompleted = 4,
		Settle = 5,
		Cleared = 6,
		PostPresentation = 7,
	};
}
