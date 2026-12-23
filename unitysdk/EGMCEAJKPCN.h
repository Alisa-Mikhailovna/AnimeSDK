#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBFAFOGGBCA.h"
class EKICIHELMPH;
class IALNKLGLOMC;

#define EGMCEAJKPCN_ANGOMBFFLHD_OFFSET UNITYSDK_OFFSET(0x16BF06E0)
#define EGMCEAJKPCN_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF05A0)
#define EGMCEAJKPCN_DGADOHHPKPO_OFFSET UNITYSDK_OFFSET(0x16BF0870)
#define EGMCEAJKPCN_EJILCHDOCDB_OFFSET UNITYSDK_OFFSET(0x16BF0940)
#define EGMCEAJKPCN_NCNPDHJMLNG_OFFSET UNITYSDK_OFFSET(0x16BF0630)

inline static constexpr unsigned int EGMCEAJKPCN_TypeDefinitionIndex = 65243;

	class EGMCEAJKPCN : public ::System::Object
	{
	public:
		::IALNKLGLOMC* EDLDCGGEPFG; // 0x10
		::EKICIHELMPH* JDANNEMAPJK; // 0x18
		::System::Void _ctor(::IALNKLGLOMC* a1, ::EKICIHELMPH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IALNKLGLOMC*, ::EKICIHELMPH*))((::PBYTE)hIl2Cpp + EGMCEAJKPCN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean NCNPDHJMLNG(::JBFAFOGGBCA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JBFAFOGGBCA))((::PBYTE)hIl2Cpp + EGMCEAJKPCN_NCNPDHJMLNG_OFFSET))(this, a1);
		}

		::System::Boolean ANGOMBFFLHD(::JBFAFOGGBCA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JBFAFOGGBCA))((::PBYTE)hIl2Cpp + EGMCEAJKPCN_ANGOMBFFLHD_OFFSET))(this, a1);
		}

		::System::Boolean DGADOHHPKPO(::JBFAFOGGBCA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JBFAFOGGBCA))((::PBYTE)hIl2Cpp + EGMCEAJKPCN_DGADOHHPKPO_OFFSET))(this, a1);
		}

		::System::Boolean EJILCHDOCDB(::JBFAFOGGBCA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JBFAFOGGBCA))((::PBYTE)hIl2Cpp + EGMCEAJKPCN_EJILCHDOCDB_OFFSET))(this, a1);
		}

	};
