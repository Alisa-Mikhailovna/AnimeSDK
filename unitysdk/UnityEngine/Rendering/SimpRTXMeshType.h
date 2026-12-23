#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXMeshType_TypeDefinitionIndex = 4900;

	enum class SimpRTXMeshType : ::System::Int32
	{
		Triangle = 0,
		SDF = 1,
	};
}
