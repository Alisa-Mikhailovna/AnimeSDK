#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooPostStatus_TypeDefinitionIndex = 87693;

	enum class BangbooPostStatus : ::System::Int32
	{
		Locked = 0,
		Unlocked = 1,
	};
}
