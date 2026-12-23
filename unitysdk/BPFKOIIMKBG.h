#pragma once
#include "unitysdk/unitysdk.h"

#define BPFKOIIMKBG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD15A7E0)
#define BPFKOIIMKBG_CTOR_OFFSET UNITYSDK_OFFSET(0x31950)
#define BPFKOIIMKBG_GCNDKHEPBCE_OFFSET UNITYSDK_OFFSET(0xD15A630)
#define BPFKOIIMKBG_GFCFHLJEHMC_OFFSET UNITYSDK_OFFSET(0xD15A690)
#define BPFKOIIMKBG_JDJDJAGOFBB_OFFSET UNITYSDK_OFFSET(0x318F0)
#define BPFKOIIMKBG_MJHDCBFCNDO_OFFSET UNITYSDK_OFFSET(0x319D0)
#define BPFKOIIMKBG_OGBFBLABMCA_OFFSET UNITYSDK_OFFSET(0x31960)

inline static constexpr unsigned int BPFKOIIMKBG_TypeDefinitionIndex = 59651;

	struct alignas(4) BPFKOIIMKBG
	{
		::System::Boolean DMACAHCDGLH; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single LLICGDGPMJL; // 0x14
		static ::BPFKOIIMKBG* StaticGet_NKHLMJGGKEM()
		{
			return (::BPFKOIIMKBG*)UnitySDK::FromName("", "BPFKOIIMKBG")->GetStaticField(0xD10);
		}

		::System::Void _ctor(::System::Boolean a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + BPFKOIIMKBG_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPFKOIIMKBG_CCTOR_OFFSET))();
		}

		/*
		::BPFKOIIMKBG JDJDJAGOFBB()
		{
			return ((::BPFKOIIMKBG(*)(::PVOID))((::PBYTE)hIl2Cpp + BPFKOIIMKBG_JDJDJAGOFBB_OFFSET))(this);
		}
		*/

		/*
		static ::BPFKOIIMKBG GCNDKHEPBCE(::System::Single a1)
		{
			return ((::BPFKOIIMKBG(*)(::System::Single))((::PBYTE)hIl2Cpp + BPFKOIIMKBG_GCNDKHEPBCE_OFFSET))(a1);
		}
		*/

		/*
		static ::BPFKOIIMKBG GFCFHLJEHMC(::System::Single a1)
		{
			return ((::BPFKOIIMKBG(*)(::System::Single))((::PBYTE)hIl2Cpp + BPFKOIIMKBG_GFCFHLJEHMC_OFFSET))(a1);
		}
		*/

		::System::Single OGBFBLABMCA(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BPFKOIIMKBG_OGBFBLABMCA_OFFSET))(this, a1);
		}

		::System::Single MJHDCBFCNDO(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BPFKOIIMKBG_MJHDCBFCNDO_OFFSET))(this, a1);
		}

	};
