#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int SkillCategory_TypeDefinitionIndex = 13167;

	enum class SkillCategory : ::System::Int32
	{
		None = 0,
		Normal = 1,
		Skill = 2,
		Ultra = 3,
		Passive = 4,
		Maze = 5,
		Servant = 6,
		ServantPassive = 7,
		Elation = 8,
		Assist = 9,
		SeriesElation = 10,
		Aeon = 11,
	};
}
