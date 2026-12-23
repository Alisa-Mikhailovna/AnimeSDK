#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LALBLAEPFPD.h"
namespace RPG::Client { class QuadricBezier; }
namespace UnityEngine { class Animation; }

#define MGCHEJEFIAD_ACIFMOFEGFB_OFFSET UNITYSDK_OFFSET(0xC94D360)
#define MGCHEJEFIAD_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0xC94D130)
#define MGCHEJEFIAD_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xC94D3E0)
#define MGCHEJEFIAD_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xC94D1E0)
#define MGCHEJEFIAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC94CE90)
#define MGCHEJEFIAD_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xC94CED0)
#define MGCHEJEFIAD_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xC94D4C0)
#define MGCHEJEFIAD_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xC94D220)
#define MGCHEJEFIAD_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0xC94D2A0)

inline static constexpr unsigned int MGCHEJEFIAD_TypeDefinitionIndex = 51711;

	class MGCHEJEFIAD
	{
	public:
		::UnityEngine::Animation* PMOJILOJEPE; // 0x80
		::RPG::Client::QuadricBezier* FLEHEFOIANL; // 0x88
		::System::Boolean HKFDJHILNPO; // 0x90
		::System::Boolean IBAJILFAFMH; // 0x91
		::System::Byte _padding0[0x2];
		::System::Single PBLGHIGPEIP; // 0x94
		::System::Single HBDJCFFDGDD; // 0x98
		::System::Void _ctor(::LALBLAEPFPD a1)
		{
			return ((::System::Void(*)(::PVOID, ::LALBLAEPFPD))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_DCPLHPFGNHB_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void MEAPBCFCFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_MEAPBCFCFEO_OFFSET))(this);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_FJMKAOHGMHH_OFFSET))(this);
		}

		::System::Void ACIFMOFEGFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCHEJEFIAD_ACIFMOFEGFB_OFFSET))(this);
		}

	};
