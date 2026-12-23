#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonInGameDescriptionParamMode_TypeDefinitionIndex = 86002;

	enum class DiceyDungeonInGameDescriptionParamMode : ::System::Int32
	{
		TargetBuffStack = 0,
		TurnUsedDiceCount = 1,
	};
}
