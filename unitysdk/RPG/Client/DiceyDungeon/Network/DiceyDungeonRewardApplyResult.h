#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon::Network
{
	inline static constexpr unsigned int DiceyDungeonRewardApplyResult_TypeDefinitionIndex = 86683;

	enum class DiceyDungeonRewardApplyResult : ::System::Int32
	{
		Applied = 0,
		Rejected = 1,
	};
}
