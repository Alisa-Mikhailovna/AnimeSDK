#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_DIAGNOSTICS_CODEANALYSIS_NOTNULLATTRIBUTE_07D98DF20C6B6CC7_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EFBF0)

namespace System::Diagnostics::CodeAnalysis
{
	inline static constexpr unsigned int NotNullAttribute_07D98DF20C6B6CC7_TypeDefinitionIndex = 10335;

	class NotNullAttribute_07D98DF20C6B6CC7 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_CODEANALYSIS_NOTNULLATTRIBUTE_07D98DF20C6B6CC7_CTOR_OFFSET))(this);
		}

	};
}
