#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonInventoryTabType_TypeDefinitionIndex = 86019;

	enum class DiceyDungeonInventoryTabType : ::System::Int32
	{
		Skill = 0,
		Miracle = 1,
	};
}
