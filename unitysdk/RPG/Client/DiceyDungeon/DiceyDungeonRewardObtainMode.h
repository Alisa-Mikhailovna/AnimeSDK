#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRewardObtainMode_TypeDefinitionIndex = 86659;

	enum class DiceyDungeonRewardObtainMode : ::System::Int32
	{
		Skill = 0,
		Miracle = 1,
	};
}
