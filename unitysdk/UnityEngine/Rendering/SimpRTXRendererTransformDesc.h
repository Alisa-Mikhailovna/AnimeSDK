#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXRendererHandle.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXRendererTransformDesc_TypeDefinitionIndex = 4910;

	struct alignas(4) SimpRTXRendererTransformDesc
	{
		::UnityEngine::Rendering::SimpRTXRendererHandle renderer; // 0x10
		::UnityEngine::Matrix4x4 localToWorld; // 0x18
		::UnityEngine::Matrix4x4 worldToLocal; // 0x58
		::UnityEngine::Vector3 worldBoundsMin; // 0x98
		::UnityEngine::Vector3 worldBoundsMax; // 0xA4
	};
}
