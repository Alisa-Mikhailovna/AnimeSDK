#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonBattleState_TypeDefinitionIndex = 45290;

	enum class DiceyDungeonBattleState : ::System::Int32
	{
		Initializing = 0,
		PlayerTurnPreparing = 1,
		PlayerOperating = 2,
		PlayerSettling = 3,
		EnemySettling = 4,
		Finished = 5,
	};
}
