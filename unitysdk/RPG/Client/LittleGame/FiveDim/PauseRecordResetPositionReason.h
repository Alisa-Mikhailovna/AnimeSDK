#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::FiveDim
{
	inline static constexpr unsigned int PauseRecordResetPositionReason_TypeDefinitionIndex = 45075;

	enum class PauseRecordResetPositionReason : ::System::Int32
	{
		None = 0,
		Crystal = 2,
	};
}
