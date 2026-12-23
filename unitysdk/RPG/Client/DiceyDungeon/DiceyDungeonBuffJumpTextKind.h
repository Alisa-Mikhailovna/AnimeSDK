#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonBuffJumpTextKind_TypeDefinitionIndex = 86515;

	enum class DiceyDungeonBuffJumpTextKind : ::System::Int32
	{
		None = 0,
		Poison = 1,
		Vulnerable = 2,
		Rend = 3,
		Ban = 4,
		Freeze = 5,
		Burn = 6,
	};
}
