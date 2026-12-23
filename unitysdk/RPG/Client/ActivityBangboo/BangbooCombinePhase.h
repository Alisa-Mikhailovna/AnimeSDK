#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooCombinePhase_TypeDefinitionIndex = 87855;

	enum class BangbooCombinePhase : ::System::Int32
	{
		Idle = 0,
		Dragging = 1,
		Previewing = 2,
	};
}
