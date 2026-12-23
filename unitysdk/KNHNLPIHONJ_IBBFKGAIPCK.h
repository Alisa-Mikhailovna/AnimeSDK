#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNHNLPIHONJ_BlobLabel.h"

#define KNHNLPIHONJ_IBBFKGAIPCK_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED8F70)
#define KNHNLPIHONJ_IBBFKGAIPCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ED8F80)

inline static constexpr unsigned int KNHNLPIHONJ_IBBFKGAIPCK_TypeDefinitionIndex = 10668;

	struct alignas(4) KNHNLPIHONJ_IBBFKGAIPCK
	{
		::KNHNLPIHONJ_BlobLabel MOPDMGOHKJC; // 0x10
		::System::Boolean GPFPJDAHIOF; // 0x14
		::System::Void _ctor(::KNHNLPIHONJ_BlobLabel a1)
		{
			return ((::System::Void(*)(::PVOID, ::KNHNLPIHONJ_BlobLabel))((::PBYTE)hIl2Cpp + KNHNLPIHONJ_IBBFKGAIPCK_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHNLPIHONJ_IBBFKGAIPCK_DISPOSE_OFFSET))(this);
		}

	};
