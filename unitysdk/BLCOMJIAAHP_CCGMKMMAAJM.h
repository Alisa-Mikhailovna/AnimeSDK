#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define BLCOMJIAAHP_CCGMKMMAAJM_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define BLCOMJIAAHP_CCGMKMMAAJM_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define BLCOMJIAAHP_CCGMKMMAAJM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BLCOMJIAAHP_CCGMKMMAAJM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int BLCOMJIAAHP_CCGMKMMAAJM_TypeDefinitionIndex = 13299;

	struct alignas(4) BLCOMJIAAHP_CCGMKMMAAJM
	{
		::System::UInt32 BOKJJKFCFME; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BLCOMJIAAHP_CCGMKMMAAJM_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCOMJIAAHP_CCGMKMMAAJM_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::BLCOMJIAAHP_CCGMKMMAAJM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BLCOMJIAAHP_CCGMKMMAAJM))((::PBYTE)hIl2Cpp + BLCOMJIAAHP_CCGMKMMAAJM_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCOMJIAAHP_CCGMKMMAAJM_GETHASHCODE_OFFSET))(this);
		}

	};
