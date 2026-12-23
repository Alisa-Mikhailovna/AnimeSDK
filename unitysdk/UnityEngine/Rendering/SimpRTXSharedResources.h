#pragma once
#include "unitysdk/unitysdk.h"
namespace UnityEngine { class Texture; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXSharedResources_TypeDefinitionIndex = 4909;

	struct alignas(8) SimpRTXSharedResources
	{
		::UnityEngine::Texture* SDFAtlas; // 0x10
		::UnityEngine::Texture* SurfaceCardInfo; // 0x18
		::UnityEngine::Texture* SurfaceCardAtlas; // 0x20
		::System::Int32 MaxCardsPerDirection; // 0x28
		::System::Single CardBoundsExpand; // 0x2C
	};
}
