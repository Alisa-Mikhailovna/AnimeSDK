#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRewardType_TypeDefinitionIndex = 86017;

	enum class DiceyDungeonRewardType : ::System::Int32
	{
		Skill = 0,
		Miracle = 1,
	};
}
