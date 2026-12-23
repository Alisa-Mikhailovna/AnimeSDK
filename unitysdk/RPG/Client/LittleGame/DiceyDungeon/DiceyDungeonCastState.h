#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCastState_TypeDefinitionIndex = 45296;

	enum class DiceyDungeonCastState : ::System::Int32
	{
		Checking = 0,
		Executing = 1,
		Completed = 2,
		Failed = 3,
		Cancelled = 4,
	};
}
