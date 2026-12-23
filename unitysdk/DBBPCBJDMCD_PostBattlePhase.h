#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int DBBPCBJDMCD_PostBattlePhase_TypeDefinitionIndex = 82703;

	enum class DBBPCBJDMCD_PostBattlePhase : ::System::Int32
	{
		NotStarted = 0,
		WaitingForHudExit = 1,
		WaitingForPresentation = 2,
		ReadyForSettleDelay = 3,
		WaitingForSettleDelay = 4,
		Completed = 5,
	};
