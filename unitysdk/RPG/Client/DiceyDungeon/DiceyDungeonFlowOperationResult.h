#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonFlowOperationResult_TypeDefinitionIndex = 86077;

	enum class DiceyDungeonFlowOperationResult : ::System::Int32
	{
		Completed = 0,
		Rejected = 1,
		Aborted = 2,
	};
}
