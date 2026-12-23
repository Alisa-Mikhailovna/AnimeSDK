#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRandomStrategy_TypeDefinitionIndex = 81053;

	enum class DiceyDungeonRandomStrategy : ::System::Int32
	{
		Deterministic = 0,
		AlwaysFailProbability = 1,
	};
}
