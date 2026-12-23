#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::RewardItem
{
	inline static constexpr unsigned int ItemDetailGotoForbidFlags_TypeDefinitionIndex = 83821;

	enum class ItemDetailGotoForbidFlags : ::System::Int32
	{
		None = 0,
		DropHint = 1,
		Recommend = 2,
		All = 3,
	};
}
