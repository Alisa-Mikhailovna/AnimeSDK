#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooBattleDetailKind_TypeDefinitionIndex = 87829;

	enum class BangbooBattleDetailKind : ::System::Int32
	{
		None = 0,
		Card = 1,
		PlacedUnit = 2,
		CombineResult = 3,
	};
}
