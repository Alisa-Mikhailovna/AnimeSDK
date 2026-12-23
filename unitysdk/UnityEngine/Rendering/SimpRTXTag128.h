#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_RENDERING_SIMPRTXTAG128_COMPUTE_OFFSET UNITYSDK_OFFSET(0x215CEA70)
#define UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3F17280)
#define UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F10390)
#define UNITYENGINE_RENDERING_SIMPRTXTAG128_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F172F0)
#define UNITYENGINE_RENDERING_SIMPRTXTAG128_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F17260)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SimpRTXTag128_TypeDefinitionIndex = 4904;

	struct alignas(4) SimpRTXTag128
	{
		::System::UInt32 u32_0; // 0x10
		::System::UInt32 u32_1; // 0x14
		::System::UInt32 u32_2; // 0x18
		::System::UInt32 u32_3; // 0x1C
		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SIMPRTXTAG128_GET_ISVALID_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::SimpRTXTag128 Compute(::System::String* a1)
		{
			return ((::UnityEngine::Rendering::SimpRTXTag128(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SIMPRTXTAG128_COMPUTE_OFFSET))(a1);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::SimpRTXTag128 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::SimpRTXTag128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SIMPRTXTAG128_GETHASHCODE_OFFSET))(this);
		}

	};
}
