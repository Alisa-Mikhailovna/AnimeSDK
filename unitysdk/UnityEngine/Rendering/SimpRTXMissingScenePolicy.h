#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXMissingScenePolicy_TypeDefinitionIndex = 4901;

	enum class SimpRTXMissingScenePolicy : ::System::Int32
	{
		SkipDispatch = 0,
		BindEmptyScene = 1,
	};
}
