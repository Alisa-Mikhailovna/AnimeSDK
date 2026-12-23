#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EJLIOMPMHHI;
class HGCEOEHGPPE;
class JIAFOPELMJJ;
class OEODAOIOGLO;

#define JIAFOPELMJJ___C__DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D7900)
#define JIAFOPELMJJ___C__DISPLAYCLASS10_0__STARTFORAUDIOPACKV2_B__0_OFFSET UNITYSDK_OFFSET(0xC0EDE00)
#define JIAFOPELMJJ___C__DISPLAYCLASS10_0__STARTFORAUDIOPACKV2_B__1_OFFSET UNITYSDK_OFFSET(0xC0EDE80)

inline static constexpr unsigned int JIAFOPELMJJ___c__DisplayClass10_0_TypeDefinitionIndex = 61914;

	class JIAFOPELMJJ___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::JIAFOPELMJJ* __4__this; // 0x10
		::OEODAOIOGLO* audioData; // 0x18
		::EJLIOMPMHHI* queue; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS10_0_CTOR_OFFSET))(this);
		}

		::System::Void _StartForAudioPackV2_b__0(::HGCEOEHGPPE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGCEOEHGPPE*))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS10_0__STARTFORAUDIOPACKV2_B__0_OFFSET))(this, a1);
		}

		::System::Void _StartForAudioPackV2_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS10_0__STARTFORAUDIOPACKV2_B__1_OFFSET))(this);
		}

	};
