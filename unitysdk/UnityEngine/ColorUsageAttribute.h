#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_1_OFFSET UNITYSDK_OFFSET(0x215820B0)
#define UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21582090)

namespace UnityEngine
{
	inline static constexpr unsigned int ColorUsageAttribute_TypeDefinitionIndex = 4245;

	class ColorUsageAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Single maxExposureValue; // 0x10
		::System::Single maxBrightness; // 0x14
		::System::Single minExposureValue; // 0x18
		::System::Single minBrightness; // 0x1C
		::System::Boolean showAlpha; // 0x20
		::System::Boolean hdr; // 0x21
		::System::Void _ctor(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_OFFSET))(this, a1);
		}

		::System::Void _ctor_1(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_1_OFFSET))(this, a1, a2);
		}

	};
}
