#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingPauseReason_TypeDefinitionIndex = 82545;

	enum class BangbooVsChenlingPauseReason : ::System::Int32
	{
		None = 0,
		Detail = 1,
		Dragging = 2,
		Combine = 3,
		System = 4,
		UI = 5,
		CutIn = 6,
		Tutorial = 7,
		Dialog = 8,
		GuideDialog = 9,
		EntryCamera = 10,
		ExitConfirmation = 11,
	};
}
