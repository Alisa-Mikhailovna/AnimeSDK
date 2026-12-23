#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelProgressNodeState_TypeDefinitionIndex = 86605;

	enum class DiceyDungeonLevelProgressNodeState : ::System::Int32
	{
		Current = 0,
		Finish = 1,
		Unfinish = 2,
	};
}
