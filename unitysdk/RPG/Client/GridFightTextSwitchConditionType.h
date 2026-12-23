#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightTextSwitchConditionType_TypeDefinitionIndex = 68253;

	enum class GridFightTextSwitchConditionType : ::System::Int32
	{
		TraitLayer = 0,
		TraitActive = 1,
	};
}
