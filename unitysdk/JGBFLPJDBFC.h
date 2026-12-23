#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJJDKGOCBJG.h"
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define JGBFLPJDBFC_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0xC08E130)
#define JGBFLPJDBFC_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xC08E2D0)
#define JGBFLPJDBFC_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xC08E1C0)
#define JGBFLPJDBFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC08DF70)
#define JGBFLPJDBFC_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xC08DFA0)
#define JGBFLPJDBFC_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xC08E3C0)
#define JGBFLPJDBFC_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xC08E200)
#define JGBFLPJDBFC_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0xC08E280)

inline static constexpr unsigned int JGBFLPJDBFC_TypeDefinitionIndex = 51723;

	class JGBFLPJDBFC
	{
	public:
		::UnityEngine::Animation* PMOJILOJEPE; // 0x50
		::System::String* LBAOCACAHFG; // 0x58
		::System::Single HBDJCFFDGDD; // 0x60
		::System::Single PBLGHIGPEIP; // 0x64
		::System::Void _ctor(::IJJDKGOCBJG a1)
		{
			return ((::System::Void(*)(::PVOID, ::IJJDKGOCBJG))((::PBYTE)hIl2Cpp + JGBFLPJDBFC_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFLPJDBFC_DCPLHPFGNHB_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JGBFLPJDBFC_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFLPJDBFC_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFLPJDBFC_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void MEAPBCFCFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFLPJDBFC_MEAPBCFCFEO_OFFSET))(this);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFLPJDBFC_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFLPJDBFC_FJMKAOHGMHH_OFFSET))(this);
		}

	};
