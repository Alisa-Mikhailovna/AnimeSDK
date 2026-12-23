#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define OGMCLIEEMHE_LOJFCDBINDO_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define OGMCLIEEMHE_LOJFCDBINDO_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define OGMCLIEEMHE_LOJFCDBINDO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OGMCLIEEMHE_LOJFCDBINDO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int OGMCLIEEMHE_LOJFCDBINDO_TypeDefinitionIndex = 15132;

	struct alignas(4) OGMCLIEEMHE_LOJFCDBINDO
	{
		::System::UInt32 PHFMCACHFIJ; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OGMCLIEEMHE_LOJFCDBINDO_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMCLIEEMHE_LOJFCDBINDO_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::OGMCLIEEMHE_LOJFCDBINDO a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OGMCLIEEMHE_LOJFCDBINDO))((::PBYTE)hIl2Cpp + OGMCLIEEMHE_LOJFCDBINDO_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMCLIEEMHE_LOJFCDBINDO_GETHASHCODE_OFFSET))(this);
		}

	};
