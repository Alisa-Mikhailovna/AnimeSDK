#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_RENDERING_SIMPRTXRENDERERHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F17220)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXRendererHandle_TypeDefinitionIndex = 4906;

	struct alignas(4) SimpRTXRendererHandle
	{
		::System::UInt32 index; // 0x10
		::System::UInt32 generation; // 0x14
		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SIMPRTXRENDERERHANDLE_GET_ISVALID_OFFSET))(this);
		}

	};
}
