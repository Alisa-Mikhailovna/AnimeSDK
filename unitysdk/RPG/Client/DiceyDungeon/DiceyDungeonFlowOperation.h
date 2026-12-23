#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonFlowOperation_TypeDefinitionIndex = 86055;

	enum class DiceyDungeonFlowOperation : ::System::Int32
	{
		None = 0,
		EnteringLevel = 1,
		FinishingNode = 2,
		ResolvingResult = 3,
	};
}
