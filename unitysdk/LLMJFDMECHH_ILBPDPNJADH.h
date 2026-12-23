#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define LLMJFDMECHH_ILBPDPNJADH_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define LLMJFDMECHH_ILBPDPNJADH_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define LLMJFDMECHH_ILBPDPNJADH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LLMJFDMECHH_ILBPDPNJADH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int LLMJFDMECHH_ILBPDPNJADH_TypeDefinitionIndex = 13834;

	struct alignas(4) LLMJFDMECHH_ILBPDPNJADH
	{
		::System::UInt32 PHFMCACHFIJ; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LLMJFDMECHH_ILBPDPNJADH_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMJFDMECHH_ILBPDPNJADH_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::LLMJFDMECHH_ILBPDPNJADH a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LLMJFDMECHH_ILBPDPNJADH))((::PBYTE)hIl2Cpp + LLMJFDMECHH_ILBPDPNJADH_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMJFDMECHH_ILBPDPNJADH_GETHASHCODE_OFFSET))(this);
		}

	};
