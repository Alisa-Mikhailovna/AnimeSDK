#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BHIDKDLEKJA_InnerState_TypeDefinitionIndex = 58825;

	enum class BHIDKDLEKJA_InnerState : ::System::Int32
	{
		WaitingSourcePlaying = 0,
		WaitingSelfPlaying = 1,
		Finished = 2,
	};
