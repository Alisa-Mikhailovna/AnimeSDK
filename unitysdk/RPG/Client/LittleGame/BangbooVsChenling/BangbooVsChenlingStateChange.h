#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingStateChange_TypeDefinitionIndex = 82627;

	enum class BangbooVsChenlingStateChange : ::System::Int32
	{
		None = 0,
		Lifecycle = 1,
		Simulation = 2,
		Interaction = 4,
		All = -1,
	};
}
