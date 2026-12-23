#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GADFKIHDOPK.h"
#include "unitysdk/KOINLDBGPJB.h"
class GLLADENPBHJ;

#define MNCGPKGLAFN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA39FF0)
#define MNCGPKGLAFN_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0xCA3A090)
#define MNCGPKGLAFN_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0xCA3A0F0)

inline static constexpr unsigned int MNCGPKGLAFN_TypeDefinitionIndex = 87919;

	class MNCGPKGLAFN : public ::GADFKIHDOPK
	{
	public:
		::GLLADENPBHJ* AAPGHMBDMEC; // 0x30
		::System::Void _ctor(::GLLADENPBHJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GLLADENPBHJ*))((::PBYTE)hIl2Cpp + MNCGPKGLAFN_CTOR_OFFSET))(this, a1);
		}

		::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + MNCGPKGLAFN_EBIKEIJJKCC_OFFSET))(this, a1);
		}

		::System::Boolean MHCAHLCGGJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCGPKGLAFN_MHCAHLCGGJO_OFFSET))(this);
		}

	};
