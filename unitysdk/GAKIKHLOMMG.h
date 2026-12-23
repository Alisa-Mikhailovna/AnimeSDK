#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GADFKIHDOPK.h"
#include "unitysdk/KOINLDBGPJB.h"
class GLLADENPBHJ;

#define GAKIKHLOMMG_CTOR_OFFSET UNITYSDK_OFFSET(0x17374660)
#define GAKIKHLOMMG_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0x17374700)
#define GAKIKHLOMMG_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0x17374760)

inline static constexpr unsigned int GAKIKHLOMMG_TypeDefinitionIndex = 87918;

	class GAKIKHLOMMG : public ::GADFKIHDOPK
	{
	public:
		::GLLADENPBHJ* AAPGHMBDMEC; // 0x30
		::System::Void _ctor(::GLLADENPBHJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GLLADENPBHJ*))((::PBYTE)hIl2Cpp + GAKIKHLOMMG_CTOR_OFFSET))(this, a1);
		}

		::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + GAKIKHLOMMG_EBIKEIJJKCC_OFFSET))(this, a1);
		}

		::System::Boolean MHCAHLCGGJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKIKHLOMMG_MHCAHLCGGJO_OFFSET))(this);
		}

	};
