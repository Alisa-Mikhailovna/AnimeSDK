#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooUnlockMethod_TypeDefinitionIndex = 87664;

	enum class BangbooUnlockMethod : ::System::Int32
	{
		LevelClear = 1,
		Synthesis = 2,
	};
}
