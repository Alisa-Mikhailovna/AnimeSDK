#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLevelEvent_TypeDefinitionIndex = 17194;

	enum class BangbooVsChenlingLevelEvent : ::System::Int32
	{
		OnAwake = 0,
		OnStart = 1,
		OnChenlingSpawned = 2,
	};
}
