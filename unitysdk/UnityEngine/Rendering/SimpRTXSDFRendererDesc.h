#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXSDFRendererDesc_TypeDefinitionIndex = 4911;

	struct alignas(4) SimpRTXSDFRendererDesc
	{
		::UnityEngine::Rendering::SimpRTXTag128 sceneTag; // 0x10
		::UnityEngine::Rendering::SimpRTXTag128 geometryKey; // 0x20
		::System::Int32 rendererInstanceID; // 0x30
		::System::UInt32 instanceFlags; // 0x34
		::System::UInt32 surfaceCacheIndex; // 0x38
		::UnityEngine::Vector3 localBoundsMin; // 0x3C
		::System::Int32 sdfAtlasSliceIndex; // 0x48
		::UnityEngine::Vector3 localBoundsMax; // 0x4C
		::UnityEngine::Vector3 worldBoundsMin; // 0x58
		::UnityEngine::Vector3 worldBoundsMax; // 0x64
		::UnityEngine::Matrix4x4 localToWorld; // 0x70
		::UnityEngine::Matrix4x4 worldToLocal; // 0xB0
		::System::UInt32 resolutionX; // 0xF0
		::System::UInt32 resolutionY; // 0xF4
		::System::UInt32 resolutionZ; // 0xF8
		::System::UInt32 tilesPerRow; // 0xFC
		::System::UInt32 sliceWidth; // 0x100
		::System::UInt32 sliceHeight; // 0x104
		::UnityEngine::Vector3 localToVolumeScale; // 0x108
		::UnityEngine::Vector3 localToVolumeAdd; // 0x114
		::UnityEngine::Vector4 materialValue; // 0x120
	};
}
