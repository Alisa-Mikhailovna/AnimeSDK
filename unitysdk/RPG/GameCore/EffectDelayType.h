#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int EffectDelayType_TypeDefinitionIndex = 25608;

	enum class EffectDelayType : ::System::Int32
	{
		Inner = 0,
		Outer = 1,
	};
}
