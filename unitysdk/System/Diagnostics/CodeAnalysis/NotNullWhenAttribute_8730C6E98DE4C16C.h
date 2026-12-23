#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_DIAGNOSTICS_CODEANALYSIS_NOTNULLWHENATTRIBUTE_8730C6E98DE4C16C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EFC00)

namespace System::Diagnostics::CodeAnalysis
{
	inline static constexpr unsigned int NotNullWhenAttribute_8730C6E98DE4C16C_TypeDefinitionIndex = 10336;

	class NotNullWhenAttribute_8730C6E98DE4C16C : public ::System::Attribute
	{
	public:
		::System::Boolean _ReturnValue_k__BackingField; // 0x10
		::System::Void _ctor(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_CODEANALYSIS_NOTNULLWHENATTRIBUTE_8730C6E98DE4C16C_CTOR_OFFSET))(this, a1);
		}

	};
}
