#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define IGBIMPPAABN_LGPDBIBFGCK_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define IGBIMPPAABN_LGPDBIBFGCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define IGBIMPPAABN_LGPDBIBFGCK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define IGBIMPPAABN_LGPDBIBFGCK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int IGBIMPPAABN_LGPDBIBFGCK_TypeDefinitionIndex = 14902;

	struct alignas(4) IGBIMPPAABN_LGPDBIBFGCK
	{
		::System::UInt32 HNPDLANHONH; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IGBIMPPAABN_LGPDBIBFGCK_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBIMPPAABN_LGPDBIBFGCK_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::IGBIMPPAABN_LGPDBIBFGCK a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IGBIMPPAABN_LGPDBIBFGCK))((::PBYTE)hIl2Cpp + IGBIMPPAABN_LGPDBIBFGCK_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBIMPPAABN_LGPDBIBFGCK_GETHASHCODE_OFFSET))(this);
		}

	};
