#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonHitImpactKind_TypeDefinitionIndex = 86514;

	enum class DiceyDungeonHitImpactKind : ::System::Int32
	{
		Normal = 0,
		Heavy = 1,
		StrongCombo = 2,
	};
}
