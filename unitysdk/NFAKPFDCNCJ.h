#pragma once
#include "unitysdk/unitysdk.h"

#define NFAKPFDCNCJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBF4C60)
#define NFAKPFDCNCJ_HGKALNHGNKL_OFFSET UNITYSDK_OFFSET(0x293A0)

inline static constexpr unsigned int NFAKPFDCNCJ_TypeDefinitionIndex = 76558;

	struct alignas(4) NFAKPFDCNCJ
	{
		::System::UInt64 BFLIFKBEOPJ; // 0x10
		::System::UInt64 JIKHGFHNDOG; // 0x18
		::System::UInt64 MFGNBMNJPGP; // 0x20
		static ::NFAKPFDCNCJ* StaticGet_NKHLMJGGKEM()
		{
			return (::NFAKPFDCNCJ*)UnitySDK::FromName("", "NFAKPFDCNCJ")->GetStaticField(0x2CB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFAKPFDCNCJ_CCTOR_OFFSET))();
		}

		::System::Boolean HGKALNHGNKL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAKPFDCNCJ_HGKALNHGNKL_OFFSET))(this);
		}

	};
