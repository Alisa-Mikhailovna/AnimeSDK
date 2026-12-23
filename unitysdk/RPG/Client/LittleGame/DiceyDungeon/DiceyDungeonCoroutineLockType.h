#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCoroutineLockType_TypeDefinitionIndex = 80928;

	enum class DiceyDungeonCoroutineLockType : ::System::Int32
	{
		DiceTableAnim = 0,
		PlayerSkillHitEntry = 1,
	};
}
