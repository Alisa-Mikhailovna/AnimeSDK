#pragma once
#include "unitysdk/unitysdk.h"
namespace UnityEngine { class Cubemap; }

#define UNITYENGINE_RENDERING_CUBEMAPPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x2145E4C0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CubemapParameter_TypeDefinitionIndex = 37341;

	class CubemapParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Cubemap* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Cubemap*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CUBEMAPPARAMETER_CTOR_OFFSET))(this, a1, a2);
		}

	};
}
