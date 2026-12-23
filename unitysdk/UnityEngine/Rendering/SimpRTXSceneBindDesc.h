#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXSceneBindDesc_TypeDefinitionIndex = 4908;

	struct alignas(4) SimpRTXSceneBindDesc
	{
		::UnityEngine::Rendering::SimpRTXTag128 sceneTag; // 0x10
		::System::UInt32 missingScenePolicy; // 0x20
	};
}
