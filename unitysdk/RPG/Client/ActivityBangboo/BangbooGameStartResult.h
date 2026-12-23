#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooGameStartResult_TypeDefinitionIndex = 87875;

	enum class BangbooGameStartResult : ::System::Int32
	{
		Failed = 0,
		Started = 1,
		Cancelled = 2,
		Settled = 3,
	};
}
