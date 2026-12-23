#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightAhaUnlockConditionType_TypeDefinitionIndex = 67969;

	enum class GridFightAhaUnlockConditionType : ::System::Int32
	{
		GrowthLevel = 0,
		TraitStar = 1,
	};
}
