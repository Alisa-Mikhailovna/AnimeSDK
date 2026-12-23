#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillEffectSourceType_TypeDefinitionIndex = 45310;

	enum class DiceyDungeonSkillEffectSourceType : ::System::Int32
	{
		SkillBoard = 0,
		Miracle = 1,
		MonsterActionPattern = 2,
		Buff = 3,
		MonsterPassiveSkill = 4,
	};
}
