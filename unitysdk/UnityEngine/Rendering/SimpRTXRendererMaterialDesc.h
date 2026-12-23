#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXRendererHandle.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXRendererMaterialDesc_TypeDefinitionIndex = 4912;

	struct alignas(4) SimpRTXRendererMaterialDesc
	{
		::UnityEngine::Rendering::SimpRTXRendererHandle renderer; // 0x10
		::UnityEngine::Vector4 materialValue; // 0x18
	};
}
