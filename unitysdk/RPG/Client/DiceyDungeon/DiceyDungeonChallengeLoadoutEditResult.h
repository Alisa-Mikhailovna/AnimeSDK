#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonChallengeLoadoutEditResult_TypeDefinitionIndex = 85964;

	enum class DiceyDungeonChallengeLoadoutEditResult : ::System::Int32
	{
		Changed = 0,
		SkillIsRequired = 1,
		SkillCapacityReached = 2,
		MiracleCapacityReached = 3,
		NoChange = 4,
	};
}
