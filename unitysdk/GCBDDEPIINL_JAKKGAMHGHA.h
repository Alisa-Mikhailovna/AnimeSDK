#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define GCBDDEPIINL_JAKKGAMHGHA_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define GCBDDEPIINL_JAKKGAMHGHA_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define GCBDDEPIINL_JAKKGAMHGHA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GCBDDEPIINL_JAKKGAMHGHA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int GCBDDEPIINL_JAKKGAMHGHA_TypeDefinitionIndex = 15608;

	struct alignas(4) GCBDDEPIINL_JAKKGAMHGHA
	{
		::System::UInt32 PHFMCACHFIJ; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GCBDDEPIINL_JAKKGAMHGHA_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBDDEPIINL_JAKKGAMHGHA_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::GCBDDEPIINL_JAKKGAMHGHA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GCBDDEPIINL_JAKKGAMHGHA))((::PBYTE)hIl2Cpp + GCBDDEPIINL_JAKKGAMHGHA_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBDDEPIINL_JAKKGAMHGHA_GETHASHCODE_OFFSET))(this);
		}

	};
