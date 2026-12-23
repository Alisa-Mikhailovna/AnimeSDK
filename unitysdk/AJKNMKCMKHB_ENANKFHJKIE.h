#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define AJKNMKCMKHB_ENANKFHJKIE_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define AJKNMKCMKHB_ENANKFHJKIE_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define AJKNMKCMKHB_ENANKFHJKIE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define AJKNMKCMKHB_ENANKFHJKIE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int AJKNMKCMKHB_ENANKFHJKIE_TypeDefinitionIndex = 13738;

	struct alignas(4) AJKNMKCMKHB_ENANKFHJKIE
	{
		::System::UInt32 PHFMCACHFIJ; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AJKNMKCMKHB_ENANKFHJKIE_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKNMKCMKHB_ENANKFHJKIE_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::AJKNMKCMKHB_ENANKFHJKIE a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AJKNMKCMKHB_ENANKFHJKIE))((::PBYTE)hIl2Cpp + AJKNMKCMKHB_ENANKFHJKIE_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKNMKCMKHB_ENANKFHJKIE_GETHASHCODE_OFFSET))(this);
		}

	};
