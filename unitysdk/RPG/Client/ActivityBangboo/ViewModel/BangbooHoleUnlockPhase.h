#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo::ViewModel
{
	inline static constexpr unsigned int BangbooHoleUnlockPhase_TypeDefinitionIndex = 87972;

	enum class BangbooHoleUnlockPhase : ::System::Int32
	{
		None = 0,
		Pending = 1,
		Playing = 2,
	};
}
