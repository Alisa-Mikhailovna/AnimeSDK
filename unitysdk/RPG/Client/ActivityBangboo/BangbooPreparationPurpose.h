#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooPreparationPurpose_TypeDefinitionIndex = 87760;

	enum class BangbooPreparationPurpose : ::System::Int32
	{
		InitialLevel = 0,
		NextRound = 1,
	};
}
