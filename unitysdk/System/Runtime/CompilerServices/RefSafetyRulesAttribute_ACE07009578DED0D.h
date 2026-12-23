#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_REFSAFETYRULESATTRIBUTE_ACE07009578DED0D_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB82EE0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int RefSafetyRulesAttribute_ACE07009578DED0D_TypeDefinitionIndex = 9700;

	class RefSafetyRulesAttribute_ACE07009578DED0D : public ::System::Attribute
	{
	public:
		::System::Int32 Version; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_REFSAFETYRULESATTRIBUTE_ACE07009578DED0D_CTOR_OFFSET))(this, a1);
		}

	};
}
