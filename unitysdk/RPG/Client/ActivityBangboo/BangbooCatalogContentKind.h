#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooCatalogContentKind_TypeDefinitionIndex = 87672;

	enum class BangbooCatalogContentKind : ::System::Int32
	{
		Empty = 0,
		FightBangboo = 1,
		TacticsBangboo = 2,
		OtherBangboo = 3,
		NormalEnemy = 4,
		EliteEnemy = 5,
		BossEnemy = 6,
		OtherEnemy = 7,
		Cooperator = 8,
	};
}
