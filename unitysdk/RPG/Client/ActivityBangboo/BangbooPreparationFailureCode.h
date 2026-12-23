#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooPreparationFailureCode_TypeDefinitionIndex = 87860;

	enum class BangbooPreparationFailureCode : ::System::Int32
	{
		None = 0,
		SlotFull = 1,
		PowerNotEnough = 2,
		BangbooBanned = 3,
		BangbooLocked = 4,
		AlreadySelected = 5,
		ForcedNotRemovable = 6,
		NotSelected = 7,
		CombatCountNotMet = 8,
		TacticCountNotMet = 9,
		CombatCountFull = 10,
		TacticCountFull = 11,
		EmptySelection = 12,
	};
}
