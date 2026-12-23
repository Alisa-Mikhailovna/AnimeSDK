#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingEffectHintKind_TypeDefinitionIndex = 82626;

	enum class BangbooVsChenlingEffectHintKind : ::System::Int32
	{
		Break = 0,
		InstantKill = 1,
		Stun = 2,
		ArmorPierce = 3,
		Skill = 4,
	};
}
