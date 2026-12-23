#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int DMHBBCKDLKA_FlowState_TypeDefinitionIndex = 87743;

	enum class DMHBBCKDLKA_FlowState : ::System::Int32
	{
		Idle = 0,
		Initializing = 1,
		Preparing = 2,
		StartingRuntime = 3,
		Running = 4,
		Exiting = 5,
		Settling = 6,
		ShowingSettlement = 7,
		Restarting = 8,
		Releasing = 9,
	};
