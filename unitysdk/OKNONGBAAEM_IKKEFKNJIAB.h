#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define OKNONGBAAEM_IKKEFKNJIAB_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define OKNONGBAAEM_IKKEFKNJIAB_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define OKNONGBAAEM_IKKEFKNJIAB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OKNONGBAAEM_IKKEFKNJIAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int OKNONGBAAEM_IKKEFKNJIAB_TypeDefinitionIndex = 15651;

	struct alignas(4) OKNONGBAAEM_IKKEFKNJIAB
	{
		::System::UInt32 LIOHFOJKBFC; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OKNONGBAAEM_IKKEFKNJIAB_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKNONGBAAEM_IKKEFKNJIAB_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::OKNONGBAAEM_IKKEFKNJIAB a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKNONGBAAEM_IKKEFKNJIAB))((::PBYTE)hIl2Cpp + OKNONGBAAEM_IKKEFKNJIAB_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKNONGBAAEM_IKKEFKNJIAB_GETHASHCODE_OFFSET))(this);
		}

	};
