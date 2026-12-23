#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooDragPhase_TypeDefinitionIndex = 87854;

	enum class BangbooDragPhase : ::System::Int32
	{
		Idle = 0,
		Dragging = 1,
		Previewing = 2,
	};
}
