#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooSettlementKind_TypeDefinitionIndex = 87867;

	enum class BangbooSettlementKind : ::System::Int32
	{
		Victory = 0,
		Failure = 1,
		EndlessFinished = 2,
	};
}
