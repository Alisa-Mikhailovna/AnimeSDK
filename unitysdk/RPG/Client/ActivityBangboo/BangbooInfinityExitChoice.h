#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooInfinityExitChoice_TypeDefinitionIndex = 87884;

	enum class BangbooInfinityExitChoice : ::System::Int32
	{
		Continue = 0,
		Quit = 1,
		Giveup = 2,
	};
}
