#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingFailureCode_TypeDefinitionIndex = 82542;

	enum class BangbooVsChenlingFailureCode : ::System::Int32
	{
		None = 0,
		RuntimeUnavailable = 1,
		GameStateInvalid = 2,
		InvalidConfiguration = 3,
		CellNotFound = 4,
		CellUnavailable = 5,
		CellOccupied = 6,
		CellRequiresSupport = 7,
		EnergyNotEnough = 8,
		PlacementCoolingDown = 9,
		UnitNotFound = 10,
		UnitNotPlaced = 11,
		UnitNotMovable = 12,
		NotCombinable = 13,
		StarLimitReached = 14,
		ProductPoolFull = 15,
		InvalidTimeScale = 16,
		OperationFailed = 17,
		TutorialBlocked = 18,
	};
}
