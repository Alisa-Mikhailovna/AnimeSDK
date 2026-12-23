#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define CINEMACHINE_LENSSETTINGSPROPERTYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEA8B0)

namespace Cinemachine
{
	inline static constexpr unsigned int LensSettingsPropertyAttribute_TypeDefinitionIndex = 41412;

	class LensSettingsPropertyAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_LENSSETTINGSPROPERTYATTRIBUTE_CTOR_OFFSET))(this);
		}

	};
}
