#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingBattleDialoguePhase_TypeDefinitionIndex = 82700;

	enum class BangbooVsChenlingBattleDialoguePhase : ::System::Int32
	{
		Preparation = 0,
		Battle = 1,
		PostBattle = 2,
	};
}
