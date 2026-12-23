#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingInteractionPhase_TypeDefinitionIndex = 82731;

	enum class BangbooVsChenlingInteractionPhase : ::System::Int32
	{
		Idle = 0,
		Dragging = 1,
		Previewing = 2,
		DraggingProduct = 3,
		PreviewingProductPlacement = 4,
	};
}
