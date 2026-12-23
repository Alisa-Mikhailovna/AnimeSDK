#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRewardServiceResult_TypeDefinitionIndex = 86111;

	enum class DiceyDungeonRewardServiceResult : ::System::Int32
	{
		Applied = 0,
		Cancelled = 1,
		Rerolled = 2,
		Rejected = 3,
	};
}
