#pragma once
#include "unitysdk/unitysdk.h"

namespace R3
{
	inline static constexpr unsigned int CompleteState_ResultStatus_TypeDefinitionIndex = 10460;

	enum class CompleteState_ResultStatus : ::System::Int32
	{
		Done = 0,
		AlreadySuccess = 1,
		AlreadyFailed = 2,
	};
}
