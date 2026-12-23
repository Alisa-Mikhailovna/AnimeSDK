#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define CBAELIMAJOI_FJDIGGPJPML_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define CBAELIMAJOI_FJDIGGPJPML_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define CBAELIMAJOI_FJDIGGPJPML_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CBAELIMAJOI_FJDIGGPJPML_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int CBAELIMAJOI_FJDIGGPJPML_TypeDefinitionIndex = 15653;

	struct alignas(4) CBAELIMAJOI_FJDIGGPJPML
	{
		::System::UInt32 FCOGFKMONIB; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBAELIMAJOI_FJDIGGPJPML_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAELIMAJOI_FJDIGGPJPML_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::CBAELIMAJOI_FJDIGGPJPML a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CBAELIMAJOI_FJDIGGPJPML))((::PBYTE)hIl2Cpp + CBAELIMAJOI_FJDIGGPJPML_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAELIMAJOI_FJDIGGPJPML_GETHASHCODE_OFFSET))(this);
		}

	};
