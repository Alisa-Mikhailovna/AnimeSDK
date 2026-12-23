#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define LAGKECNIKFL_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define LAGKECNIKFL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E840)

inline static constexpr unsigned int LAGKECNIKFL_TypeDefinitionIndex = 70820;

	struct alignas(4) LAGKECNIKFL
	{
		::System::UInt32 EPLMGIDJKLL; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LAGKECNIKFL_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGKECNIKFL_TOSTRING_OFFSET))(this);
		}

	};
