#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonInitializationResult_TypeDefinitionIndex = 86078;

	enum class DiceyDungeonInitializationResult : ::System::Int32
	{
		Applied = 0,
		Aborted = 1,
	};
}
