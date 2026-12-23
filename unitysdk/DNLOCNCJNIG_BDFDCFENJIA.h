#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define DNLOCNCJNIG_BDFDCFENJIA_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define DNLOCNCJNIG_BDFDCFENJIA_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define DNLOCNCJNIG_BDFDCFENJIA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DNLOCNCJNIG_BDFDCFENJIA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int DNLOCNCJNIG_BDFDCFENJIA_TypeDefinitionIndex = 13296;

	struct alignas(4) DNLOCNCJNIG_BDFDCFENJIA
	{
		::System::UInt32 FMECKACCOCI; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DNLOCNCJNIG_BDFDCFENJIA_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLOCNCJNIG_BDFDCFENJIA_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::DNLOCNCJNIG_BDFDCFENJIA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DNLOCNCJNIG_BDFDCFENJIA))((::PBYTE)hIl2Cpp + DNLOCNCJNIG_BDFDCFENJIA_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLOCNCJNIG_BDFDCFENJIA_GETHASHCODE_OFFSET))(this);
		}

	};
