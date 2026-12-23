#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingUnitPresentationKind_TypeDefinitionIndex = 82634;

	enum class BangbooVsChenlingUnitPresentationKind : ::System::Int32
	{
		Spawn = 0,
		StarUp = 1,
		Hit = 2,
		Heal = 3,
		ActionCue = 4,
		Disappear = 5,
		Move = 6,
		Stop = 7,
		PlayEffect = 8,
		PlayLineEffect = 9,
		Translate = 10,
		PowerFly = 11,
	};
}
