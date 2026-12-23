#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooPreparationDecision_TypeDefinitionIndex = 87761;

	enum class BangbooPreparationDecision : ::System::Int32
	{
		Confirmed = 0,
		Cancelled = 1,
		AbandonAndSettle = 2,
	};
}
