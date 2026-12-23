#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLFIGBPHLHI.h"
class LEEEMFAEDLN;
class NJJKJBDLBHC;
namespace UnityEngine { class Transform; }

#define NJJKJBDLBHC_AANAPJIAFEH_OFFSET UNITYSDK_OFFSET(0xCCAAF70)
#define NJJKJBDLBHC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCAAF90)
#define NJJKJBDLBHC_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAB0D0)
#define NJJKJBDLBHC_EBHLHNDLBHI_OFFSET UNITYSDK_OFFSET(0xCCAAF80)
#define NJJKJBDLBHC_EJLDDHIMBEM_OFFSET UNITYSDK_OFFSET(0xCCAB0F0)
#define NJJKJBDLBHC_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCCAB320)
#define NJJKJBDLBHC_HIAEBCGCGHA_OFFSET UNITYSDK_OFFSET(0xCCAAF50)
#define NJJKJBDLBHC_ISDONE_OFFSET UNITYSDK_OFFSET(0xCCAB400)
#define NJJKJBDLBHC_POPMHMGOMNG_OFFSET UNITYSDK_OFFSET(0xCCAAF60)
#define NJJKJBDLBHC_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xCCAB190)
#define NJJKJBDLBHC_STEP_OFFSET UNITYSDK_OFFSET(0xCCAB4D0)

inline static constexpr unsigned int NJJKJBDLBHC_TypeDefinitionIndex = 76849;

	class NJJKJBDLBHC : public ::CLFIGBPHLHI
	{
	public:
		::LEEEMFAEDLN* GKMOAFJIKEA; // 0x28
		::System::Single HNBFIBEMJAO; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_CTOR_OFFSET))(this);
		}

		::System::Single HIAEBCGCGHA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_HIAEBCGCGHA_OFFSET))(this);
		}

		::System::Void POPMHMGOMNG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_POPMHMGOMNG_OFFSET))(this, a1);
		}

		::LEEEMFAEDLN* AANAPJIAFEH()
		{
			return ((::LEEEMFAEDLN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_AANAPJIAFEH_OFFSET))(this);
		}

		::System::Void EBHLHNDLBHI(::LEEEMFAEDLN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LEEEMFAEDLN*))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_EBHLHNDLBHI_OFFSET))(this, a1);
		}

		static ::NJJKJBDLBHC* BPLPBPMEODA(::LEEEMFAEDLN* a1, ::System::Single a2)
		{
			return ((::NJJKJBDLBHC*(*)(::LEEEMFAEDLN*, ::System::Single))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Boolean EJLDDHIMBEM(::LEEEMFAEDLN* a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::LEEEMFAEDLN*, ::System::Single))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_EJLDDHIMBEM_OFFSET))(this, a1, a2);
		}

		::System::Void StartWithTarget(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_STARTWITHTARGET_OFFSET))(this, a1);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Boolean IsDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_ISDONE_OFFSET))(this);
		}

		::System::Void Step(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NJJKJBDLBHC_STEP_OFFSET))(this, a1);
		}

	};
