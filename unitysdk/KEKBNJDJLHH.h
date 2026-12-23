#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/LHEIMENHMKI.h"

#define KEKBNJDJLHH_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0xC2F3850)
#define KEKBNJDJLHH_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xC2F3940)
#define KEKBNJDJLHH_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xC2F37C0)
#define KEKBNJDJLHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F3450)
#define KEKBNJDJLHH_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xC2F3480)
#define KEKBNJDJLHH_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xC2F3980)
#define KEKBNJDJLHH_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xC2F3810)
#define KEKBNJDJLHH_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xC2F35B0)

inline static constexpr unsigned int KEKBNJDJLHH_TypeDefinitionIndex = 51729;

	class KEKBNJDJLHH
	{
	public:
		::UnityEngine::Vector3 OIMMGKNHKOA; // 0x50
		::UnityEngine::Quaternion HBAIICJGPGC; // 0x5C
		::System::Single PBLGHIGPEIP; // 0x6C
		::System::Void _ctor(::LHEIMENHMKI a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHEIMENHMKI))((::PBYTE)hIl2Cpp + KEKBNJDJLHH_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKBNJDJLHH_DCPLHPFGNHB_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKBNJDJLHH_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKBNJDJLHH_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEKBNJDJLHH_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKBNJDJLHH_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKBNJDJLHH_FJMKAOHGMHH_OFFSET))(this);
		}

		::System::Void NAJOPNMPHPF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEKBNJDJLHH_NAJOPNMPHPF_OFFSET))(this, a1);
		}

	};
