#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon::Network
{
	inline static constexpr unsigned int DiceyDungeonNodeFinishApplyResult_TypeDefinitionIndex = 86682;

	enum class DiceyDungeonNodeFinishApplyResult : ::System::Int32
	{
		Applied = 0,
		Rejected = 1,
	};
}
