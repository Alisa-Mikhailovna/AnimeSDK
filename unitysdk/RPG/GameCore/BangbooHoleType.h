#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooHoleType_TypeDefinitionIndex = 11286;

	enum class BangbooHoleType : ::System::Int32
	{
		Invalid = 0,
		Story = 1,
		Infinity = 2,
	};
}
