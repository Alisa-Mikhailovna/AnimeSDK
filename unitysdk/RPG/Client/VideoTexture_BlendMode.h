#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client
{
	inline static constexpr unsigned int VideoTexture_BlendMode_TypeDefinitionIndex = 76569;

	enum class VideoTexture_BlendMode : ::System::Int32
	{
		Opaque = 0,
		Additive = 1,
	};
}
