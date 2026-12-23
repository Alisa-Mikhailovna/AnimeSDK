#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonStoryLevelProgress_TypeDefinitionIndex = 86021;

	enum class DiceyDungeonStoryLevelProgress : ::System::Int32
	{
		Locked = 0,
		Available = 1,
		Completed = 2,
	};
}
