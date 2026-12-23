#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGameplayState_TypeDefinitionIndex = 86112;

	enum class DiceyDungeonGameplayState : ::System::Int32
	{
		NotInLevel = 0,
		PendingChallengeNode = 1,
		PendingReward = 2,
		LevelSettling = 3,
	};
}
