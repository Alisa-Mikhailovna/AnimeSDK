#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/CECLGPNIDKF.h"
namespace UnityEngine { class Transform; }

#define KPBNLBNAHBO_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0xC5193D0)
#define KPBNLBNAHBO_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xC5195A0)
#define KPBNLBNAHBO_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xC5194C0)
#define KPBNLBNAHBO_CTOR_OFFSET UNITYSDK_OFFSET(0xC518FE0)
#define KPBNLBNAHBO_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xC519010)
#define KPBNLBNAHBO_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xC5195E0)
#define KPBNLBNAHBO_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xC519510)
#define KPBNLBNAHBO_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0xC519550)
#define KPBNLBNAHBO_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xC5191C0)

inline static constexpr unsigned int KPBNLBNAHBO_TypeDefinitionIndex = 51713;

	class KPBNLBNAHBO
	{
	public:
		::UnityEngine::Transform* IGCMODDFGGO; // 0x58
		::System::Single PBLGHIGPEIP; // 0x60
		::UnityEngine::Quaternion HBAIICJGPGC; // 0x64
		::UnityEngine::Vector3 OIMMGKNHKOA; // 0x74
		::System::Void _ctor(::CECLGPNIDKF a1)
		{
			return ((::System::Void(*)(::PVOID, ::CECLGPNIDKF))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_DCPLHPFGNHB_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void MEAPBCFCFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_MEAPBCFCFEO_OFFSET))(this);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_FJMKAOHGMHH_OFFSET))(this);
		}

		::System::Void NAJOPNMPHPF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPBNLBNAHBO_NAJOPNMPHPF_OFFSET))(this, a1);
		}

	};
