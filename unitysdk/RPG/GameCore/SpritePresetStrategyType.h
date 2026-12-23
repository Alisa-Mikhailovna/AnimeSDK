#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int SpritePresetStrategyType_TypeDefinitionIndex = 25973;

	enum class SpritePresetStrategyType : ::System::Int32
	{
		RectOffsetCenter = 0,
		RectOffsetScale = 1,
	};
}
