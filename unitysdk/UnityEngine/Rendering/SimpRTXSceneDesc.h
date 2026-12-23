#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXSceneDesc_TypeDefinitionIndex = 4907;

	struct alignas(4) SimpRTXSceneDesc
	{
		::UnityEngine::Rendering::SimpRTXTag128 sceneTag; // 0x10
	};
}
