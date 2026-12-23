#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_HIZUTILS_SETOCBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x215CB480)
#define UNITYENGINE_RENDERING_HIZUTILS_SETPARTIALREADBACK_OFFSET UNITYSDK_OFFSET(0x215CB490)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HiZUtils_TypeDefinitionIndex = 4813;

	class HiZUtils : public ::System::Object
	{
	public:
		static ::System::Void SetOCBufferSize(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HIZUTILS_SETOCBUFFERSIZE_OFFSET))(a1, a2);
		}

		static ::System::Void SetPartialReadback(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HIZUTILS_SETPARTIALREADBACK_OFFSET))(a1);
		}

	};
}
