#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEvent_TypeDefinitionIndex = 17193;

	enum class BangbooVsChenlingEvent : ::System::Int32
	{
		OnAdd = 0,
		OnRemove = 2,
		OnIntervalThink = 3,
		OnHit = 4,
		OnDamageDealt = 5,
		OnDamageTaken = 6,
		OnDeath = 7,
		OnBeforeAttack = 8,
		OnAfterAttack = 9,
		OnShieldBroken = 10,
		OnDamageImmune = 11,
		OnSummon = 12,
		OnRestore = 13,
	};
}
