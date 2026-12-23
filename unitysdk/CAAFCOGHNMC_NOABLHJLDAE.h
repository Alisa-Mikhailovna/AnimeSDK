#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define CAAFCOGHNMC_NOABLHJLDAE_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define CAAFCOGHNMC_NOABLHJLDAE_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define CAAFCOGHNMC_NOABLHJLDAE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CAAFCOGHNMC_NOABLHJLDAE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int CAAFCOGHNMC_NOABLHJLDAE_TypeDefinitionIndex = 14899;

	struct alignas(4) CAAFCOGHNMC_NOABLHJLDAE
	{
		::System::UInt32 HNPDLANHONH; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CAAFCOGHNMC_NOABLHJLDAE_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAAFCOGHNMC_NOABLHJLDAE_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::CAAFCOGHNMC_NOABLHJLDAE a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CAAFCOGHNMC_NOABLHJLDAE))((::PBYTE)hIl2Cpp + CAAFCOGHNMC_NOABLHJLDAE_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAAFCOGHNMC_NOABLHJLDAE_GETHASHCODE_OFFSET))(this);
		}

	};
