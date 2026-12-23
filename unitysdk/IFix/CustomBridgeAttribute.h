#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_CUSTOMBRIDGEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D989E80)

namespace IFix
{
	inline static constexpr unsigned int CustomBridgeAttribute_TypeDefinitionIndex = 7159;

	class CustomBridgeAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CUSTOMBRIDGEATTRIBUTE_CTOR_OFFSET))(this);
		}

	};
}
