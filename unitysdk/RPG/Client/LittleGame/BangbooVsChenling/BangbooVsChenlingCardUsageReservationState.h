#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingCardUsageReservationState_TypeDefinitionIndex = 82715;

	enum class BangbooVsChenlingCardUsageReservationState : ::System::Int32
	{
		Active = 0,
		Committed = 1,
		Cancelled = 2,
	};
}
