#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int DiceyDungeonSkillEffectType_TypeDefinitionIndex = 11727;

	enum class DiceyDungeonSkillEffectType : ::System::Int32
	{
		None = 0,
		Active = 1,
		Passive = 2,
	};
}
