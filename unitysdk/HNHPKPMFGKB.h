#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKABEBEPPJK.h"
class IAJLOFLABIB;
class JMOHKKCNCMA;

#define HNHPKPMFGKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2A9A0)
#define HNHPKPMFGKB_KDNAAOHECPD_OFFSET UNITYSDK_OFFSET(0x1EB2A9B0)

inline static constexpr unsigned int HNHPKPMFGKB_TypeDefinitionIndex = 44751;

	class HNHPKPMFGKB : public ::BKABEBEPPJK
	{
	public:
		::IAJLOFLABIB* IGHAHBNLIJA; // 0x18
		::System::Void _ctor(::IAJLOFLABIB* a1, ::JMOHKKCNCMA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IAJLOFLABIB*, ::JMOHKKCNCMA*))((::PBYTE)hIl2Cpp + HNHPKPMFGKB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean KDNAAOHECPD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HNHPKPMFGKB_KDNAAOHECPD_OFFSET))(this);
		}

	};
