#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingRoutineContinuation_TypeDefinitionIndex = 82679;

	enum class BangbooVsChenlingRoutineContinuation : ::System::Int32
	{
		ContinueNow = 0,
		NextFrame = 1,
		AtTime = 2,
		Completed = 3,
	};
}
