#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonBattleResult_TypeDefinitionIndex = 45292;

	enum class DiceyDungeonBattleResult : ::System::Int32
	{
		None = 0,
		PlayerWin = 1,
		PlayerLose = 2,
	};
}
