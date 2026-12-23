#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define HCPEKGPEJPK_OLMOHBDCHPN_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define HCPEKGPEJPK_OLMOHBDCHPN_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define HCPEKGPEJPK_OLMOHBDCHPN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HCPEKGPEJPK_OLMOHBDCHPN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int HCPEKGPEJPK_OLMOHBDCHPN_TypeDefinitionIndex = 14893;

	struct alignas(4) HCPEKGPEJPK_OLMOHBDCHPN
	{
		::System::UInt32 DHGCNNPEJCK; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HCPEKGPEJPK_OLMOHBDCHPN_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPEKGPEJPK_OLMOHBDCHPN_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::HCPEKGPEJPK_OLMOHBDCHPN a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HCPEKGPEJPK_OLMOHBDCHPN))((::PBYTE)hIl2Cpp + HCPEKGPEJPK_OLMOHBDCHPN_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPEKGPEJPK_OLMOHBDCHPN_GETHASHCODE_OFFSET))(this);
		}

	};
