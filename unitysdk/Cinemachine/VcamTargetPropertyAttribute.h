#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define CINEMACHINE_VCAMTARGETPROPERTYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF4110)

namespace Cinemachine
{
	inline static constexpr unsigned int VcamTargetPropertyAttribute_TypeDefinitionIndex = 41413;

	class VcamTargetPropertyAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_VCAMTARGETPROPERTYATTRIBUTE_CTOR_OFFSET))(this);
		}

	};
}
