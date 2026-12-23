#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCamp_TypeDefinitionIndex = 45291;

	enum class DiceyDungeonCamp : ::System::Int32
	{
		Player = 0,
		Enemy = 1,
	};
}
