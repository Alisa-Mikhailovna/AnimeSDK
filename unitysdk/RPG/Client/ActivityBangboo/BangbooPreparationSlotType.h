#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooPreparationSlotType_TypeDefinitionIndex = 87864;

	enum class BangbooPreparationSlotType : ::System::Int32
	{
		Empty = 0,
		Forced = 1,
		Player = 2,
	};
}
