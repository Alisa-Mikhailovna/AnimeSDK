#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXInstanceUpdateMode_TypeDefinitionIndex = 4902;

	enum class SimpRTXInstanceUpdateMode : ::System::Int32
	{
		Dynamic = 0,
		Static = 1,
	};
}
