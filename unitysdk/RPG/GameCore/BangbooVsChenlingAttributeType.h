#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAttributeType_TypeDefinitionIndex = 17204;

	enum class BangbooVsChenlingAttributeType : ::System::Int32
	{
		None = 0,
		Health = 1,
		MaxHealth = 2,
		Attack = 3,
		Shield = 4,
		Cooldown = 5,
		Speed = 6,
		Immunity = 7,
		DamageTaken = 8,
	};
}
