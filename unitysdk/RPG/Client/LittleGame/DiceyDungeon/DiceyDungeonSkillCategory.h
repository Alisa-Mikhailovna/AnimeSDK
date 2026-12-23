#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillCategory_TypeDefinitionIndex = 45306;

	enum class DiceyDungeonSkillCategory : ::System::Int32
	{
		Attack = 0,
		Utility = 1,
		Recovery = 2,
	};
}
