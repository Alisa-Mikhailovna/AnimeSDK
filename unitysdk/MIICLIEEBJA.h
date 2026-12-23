#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define MIICLIEEBJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC99CF40)
#define MIICLIEEBJA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC99CED0)

inline static constexpr unsigned int MIICLIEEBJA_TypeDefinitionIndex = 80891;

	class MIICLIEEBJA : public ::CDBMFHNMJAE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIICLIEEBJA_CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIICLIEEBJA_TOSTRING_OFFSET))(this);
		}

	};
