#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonActionState_TypeDefinitionIndex = 45288;

	enum class DiceyDungeonActionState : ::System::Int32
	{
		Executing = 0,
		Completed = 1,
		Failed = 2,
		Cancelled = 3,
		Skipped = 4,
	};
}
