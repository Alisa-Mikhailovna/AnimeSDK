#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIDPCOMKMKJ.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BOGCBDLBHFK;

#define GAJHGPHMGFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAAB220)
#define GAJHGPHMGFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EAAB230)
#define GAJHGPHMGFP_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1EAAB2E0)
#define GAJHGPHMGFP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EAAB780)

inline static constexpr unsigned int GAJHGPHMGFP_TypeDefinitionIndex = 44095;

	class GAJHGPHMGFP : public ::KIDPCOMKMKJ
	{
	public:
		::BOGCBDLBHFK* LBNBPMIFDHI; // 0x18
		::UnityEngine::Vector3 NAMGGEJCDMP; // 0x20
		::System::Single PGMIOKKLHIE; // 0x2C
		::System::UInt32 BAJEFBLFOLC; // 0x30
		::System::Boolean NFPOGHKELGL; // 0x34
		::System::Boolean GHIJIBBNKGC; // 0x35
		::System::Boolean MMPGCFBENLO; // 0x36
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 PDJBFBPEHFE; // 0x38
		::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + GAJHGPHMGFP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJHGPHMGFP_DISPOSE_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJHGPHMGFP_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GAJHGPHMGFP_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
