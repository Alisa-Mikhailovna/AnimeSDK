#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define NCDNJDGLMGF_JCNEIJLDPKK_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define NCDNJDGLMGF_JCNEIJLDPKK_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC20E0)
#define NCDNJDGLMGF_JCNEIJLDPKK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EDA570)
#define NCDNJDGLMGF_JCNEIJLDPKK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EDA4D0)

inline static constexpr unsigned int NCDNJDGLMGF_JCNEIJLDPKK_TypeDefinitionIndex = 14886;

	struct alignas(8) NCDNJDGLMGF_JCNEIJLDPKK
	{
		::System::String* ACEGDAHLDCB; // 0x10
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCDNJDGLMGF_JCNEIJLDPKK_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDNJDGLMGF_JCNEIJLDPKK_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::NCDNJDGLMGF_JCNEIJLDPKK a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NCDNJDGLMGF_JCNEIJLDPKK))((::PBYTE)hIl2Cpp + NCDNJDGLMGF_JCNEIJLDPKK_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDNJDGLMGF_JCNEIJLDPKK_GETHASHCODE_OFFSET))(this);
		}

	};
