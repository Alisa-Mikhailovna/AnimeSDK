#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::SimpRTX
{
	inline static constexpr unsigned int SimpRTXSliceLayout_TypeDefinitionIndex = 53974;

	enum class SimpRTXSliceLayout : ::System::Int32
	{
		Fixed = 0,
		LockToFirstSource = 1,
	};
}
