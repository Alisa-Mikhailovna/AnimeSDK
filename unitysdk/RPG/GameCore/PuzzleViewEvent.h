#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int PuzzleViewEvent_TypeDefinitionIndex = 25719;

	enum class PuzzleViewEvent : ::System::Int32
	{
		FinishSound = 1,
	};
}
