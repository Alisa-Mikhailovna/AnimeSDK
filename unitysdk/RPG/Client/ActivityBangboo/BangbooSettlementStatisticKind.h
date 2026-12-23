#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooSettlementStatisticKind_TypeDefinitionIndex = 87869;

	enum class BangbooSettlementStatisticKind : ::System::Int32
	{
		Invalid = 0,
		PlaceBangbooCount = 1,
		CombineBangbooCount = 2,
		EvolveBangbooCount = 3,
		CostPower = 4,
	};
}
