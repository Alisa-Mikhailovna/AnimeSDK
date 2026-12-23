#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooWavePhase_TypeDefinitionIndex = 87871;

	enum class BangbooWavePhase : ::System::Int32
	{
		Normal = 0,
		BossPending = 1,
		Boss = 2,
	};
}
