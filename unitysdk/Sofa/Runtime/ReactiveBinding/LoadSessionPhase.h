#pragma once
#include "unitysdk/unitysdk.h"

namespace Sofa::Runtime::ReactiveBinding
{
	inline static constexpr unsigned int LoadSessionPhase_TypeDefinitionIndex = 52086;

	enum class LoadSessionPhase : ::System::Int32
	{
		Idle = 0,
		LoadingAsset = 1,
		AssetLoaded = 2,
		Instantiating = 3,
		Instantiated = 4,
		AssetFailed = 5,
		InstantiateFailed = 6,
	};
}
