#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPlatform_TypeDefinitionIndex = 17368;

	enum class BangbooVsChenlingPlatform : ::System::Int32
	{
		None = 0,
		PC = 1,
		iOS = 2,
		Android = 4,
		PS4Base = 8,
		PS4Pro = 16,
		PS5 = 32,
	};
}
