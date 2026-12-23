#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int StoryCharacterApperMode_TypeDefinitionIndex = 59714;

	enum class StoryCharacterApperMode : ::System::Int32
	{
		Dither = 0,
		OnlyEffect = 1,
		DirectlySetDither = 2,
	};
}
