#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillHitEffectType_TypeDefinitionIndex = 45316;

	enum class DiceyDungeonSkillHitEffectType : ::System::Int32
	{
		Damage = 0,
		AttachBuff = 1,
	};
}
