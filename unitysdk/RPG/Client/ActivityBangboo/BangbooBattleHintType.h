#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooBattleHintType_TypeDefinitionIndex = 87834;

	enum class BangbooBattleHintType : ::System::Int32
	{
		Invalid = 0,
		Wave = 1,
		PositiveEffect = 2,
		NegativeEffect = 3,
	};
}
