#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define JGNINEMLMBA_ACAPOPJJAJF_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define JGNINEMLMBA_ACAPOPJJAJF_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define JGNINEMLMBA_ACAPOPJJAJF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define JGNINEMLMBA_ACAPOPJJAJF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int JGNINEMLMBA_ACAPOPJJAJF_TypeDefinitionIndex = 13827;

	struct alignas(4) JGNINEMLMBA_ACAPOPJJAJF
	{
		::System::UInt32 PHFMCACHFIJ; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JGNINEMLMBA_ACAPOPJJAJF_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNINEMLMBA_ACAPOPJJAJF_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::JGNINEMLMBA_ACAPOPJJAJF a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JGNINEMLMBA_ACAPOPJJAJF))((::PBYTE)hIl2Cpp + JGNINEMLMBA_ACAPOPJJAJF_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNINEMLMBA_ACAPOPJJAJF_GETHASHCODE_OFFSET))(this);
		}

	};
