#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelProgressDisplayResult_TypeDefinitionIndex = 86606;

	enum class DiceyDungeonLevelProgressDisplayResult : ::System::Int32
	{
		Completed = 0,
		Aborted = 1,
	};
}
