#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SRDebugger/IncrementAttribute.h"

#define SROPTIONS_INCREMENTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA68C80)

inline static constexpr unsigned int SROptions_IncrementAttribute_TypeDefinitionIndex = 47782;

	class SROptions_IncrementAttribute : public ::SRDebugger::IncrementAttribute
	{
	public:
		::System::Void _ctor(::System::Double a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SROPTIONS_INCREMENTATTRIBUTE_CTOR_OFFSET))(this, a1);
		}

	};
