#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRuntimeMode_TypeDefinitionIndex = 81009;

	enum class DiceyDungeonRuntimeMode : ::System::Int32
	{
		Live = 0,
		Replay = 1,
	};
}
