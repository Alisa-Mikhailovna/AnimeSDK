#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooNewContentKind_TypeDefinitionIndex = 87921;

	enum class BangbooNewContentKind : ::System::Int32
	{
		StoryLevel = 0,
		InfinityHole = 1,
		CatalogEntry = 2,
		CatalogTalk = 3,
	};
}
