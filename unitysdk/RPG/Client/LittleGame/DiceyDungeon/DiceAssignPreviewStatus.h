#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceAssignPreviewStatus_TypeDefinitionIndex = 81014;

	enum class DiceAssignPreviewStatus : ::System::Int32
	{
		Success = 0,
		ValidationFailed = 1,
		Cancelled = 2,
	};
}
