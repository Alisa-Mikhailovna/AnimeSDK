#pragma once
#include "unitysdk/unitysdk.h"
class BDFIKMEMFJF;

#define KOFIMLBOMIG_ANEJLDKGNKB_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)

inline static constexpr unsigned int KOFIMLBOMIG_ANEJLDKGNKB_TypeDefinitionIndex = 58290;

	struct alignas(8) KOFIMLBOMIG_ANEJLDKGNKB
	{
		::System::UInt32 KHBBNDBJAFK; // 0x10
		::System::Byte _padding0[0x4];
		::BDFIKMEMFJF* CBLFMILMHAD; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::BDFIKMEMFJF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::BDFIKMEMFJF*))((::PBYTE)hIl2Cpp + KOFIMLBOMIG_ANEJLDKGNKB_CTOR_OFFSET))(this, a1, a2);
		}

	};
