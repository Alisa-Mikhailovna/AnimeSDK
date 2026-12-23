#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonResultMode_TypeDefinitionIndex = 86642;

	enum class DiceyDungeonResultMode : ::System::Int32
	{
		StoryWin = 0,
		StoryLose = 1,
		Challenge = 2,
	};
}
