#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GADFKIHDOPK.h"
#include "unitysdk/KOINLDBGPJB.h"
class GFJLJCGAJLA;
class GLLADENPBHJ;

#define IGIFIOIJIFA_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6FF80)
#define IGIFIOIJIFA_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0xBD70060)
#define IGIFIOIJIFA_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0xBD700D0)

inline static constexpr unsigned int IGIFIOIJIFA_TypeDefinitionIndex = 87920;

	class IGIFIOIJIFA : public ::GADFKIHDOPK
	{
	public:
		::GLLADENPBHJ* AAPGHMBDMEC; // 0x30
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x38
		::System::Void _ctor(::GFJLJCGAJLA* a1, ::GLLADENPBHJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GFJLJCGAJLA*, ::GLLADENPBHJ*))((::PBYTE)hIl2Cpp + IGIFIOIJIFA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + IGIFIOIJIFA_EBIKEIJJKCC_OFFSET))(this, a1);
		}

		::System::Boolean MHCAHLCGGJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIFIOIJIFA_MHCAHLCGGJO_OFFSET))(this);
		}

	};
