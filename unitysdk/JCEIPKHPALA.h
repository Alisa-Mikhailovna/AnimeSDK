#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GADFKIHDOPK.h"
#include "unitysdk/KOINLDBGPJB.h"
class GFJLJCGAJLA;
class GLLADENPBHJ;

#define JCEIPKHPALA_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA86D0)
#define JCEIPKHPALA_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0xBFA87B0)
#define JCEIPKHPALA_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0xBFA8820)

inline static constexpr unsigned int JCEIPKHPALA_TypeDefinitionIndex = 87917;

	class JCEIPKHPALA : public ::GADFKIHDOPK
	{
	public:
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x30
		::GLLADENPBHJ* AAPGHMBDMEC; // 0x38
		::System::Void _ctor(::GFJLJCGAJLA* a1, ::GLLADENPBHJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GFJLJCGAJLA*, ::GLLADENPBHJ*))((::PBYTE)hIl2Cpp + JCEIPKHPALA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + JCEIPKHPALA_EBIKEIJJKCC_OFFSET))(this, a1);
		}

		::System::Boolean MHCAHLCGGJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEIPKHPALA_MHCAHLCGGJO_OFFSET))(this);
		}

	};
