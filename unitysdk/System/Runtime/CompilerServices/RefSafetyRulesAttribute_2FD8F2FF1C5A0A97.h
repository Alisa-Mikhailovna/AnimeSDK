#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_REFSAFETYRULESATTRIBUTE_2FD8F2FF1C5A0A97_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E41E0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int RefSafetyRulesAttribute_2FD8F2FF1C5A0A97_TypeDefinitionIndex = 37559;

	class RefSafetyRulesAttribute_2FD8F2FF1C5A0A97 : public ::System::Attribute
	{
	public:
		::System::Int32 Version; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_REFSAFETYRULESATTRIBUTE_2FD8F2FF1C5A0A97_CTOR_OFFSET))(this, a1);
		}

	};
}
