#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int PEPNFLNCDHG_BlinkEnableSource_TypeDefinitionIndex = 59603;

	enum class PEPNFLNCDHG_BlinkEnableSource : ::System::Int32
	{
		Task = 0,
		Frozen = 1,
		HitState = 2,
		Stun = 3,
		FreeStyleStaticFrame = 4,
		_Count = 5,
	};
