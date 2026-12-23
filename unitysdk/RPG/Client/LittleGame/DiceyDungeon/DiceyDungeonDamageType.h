#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonDamageType_TypeDefinitionIndex = 80885;

	enum class DiceyDungeonDamageType : ::System::Int32
	{
		Normal = 0,
		Poison = 1,
	};
}
