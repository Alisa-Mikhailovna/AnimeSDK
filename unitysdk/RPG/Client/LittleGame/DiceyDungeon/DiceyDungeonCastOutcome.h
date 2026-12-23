#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCastOutcome_TypeDefinitionIndex = 81092;

	enum class DiceyDungeonCastOutcome : ::System::Int32
	{
		Executed = 0,
		NotActiveSkill = 1,
		SkillDisabled = 2,
		ConditionFailed = 3,
		Cancelled = 4,
	};
}
