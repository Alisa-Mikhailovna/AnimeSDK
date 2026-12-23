#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon::Network
{
	inline static constexpr unsigned int DiceyDungeonNodeEntryApplyResult_TypeDefinitionIndex = 86681;

	enum class DiceyDungeonNodeEntryApplyResult : ::System::Int32
	{
		Applied = 0,
		Rejected = 1,
	};
}
