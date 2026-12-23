#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo::ViewModel
{
	inline static constexpr unsigned int BangbooExploreMode_TypeDefinitionIndex = 88013;

	enum class BangbooExploreMode : ::System::Int32
	{
		Story = 0,
		Infinity = 1,
		ResumableInfinity = 2,
	};
}
