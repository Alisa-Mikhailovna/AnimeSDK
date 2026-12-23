#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GADFKIHDOPK.h"
#include "unitysdk/KOINLDBGPJB.h"
class ELIFPGFHLNL;

#define JMDKNICDNCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC17E040)
#define JMDKNICDNCB_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0xC17E0B0)
#define JMDKNICDNCB_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0xC17E110)

inline static constexpr unsigned int JMDKNICDNCB_TypeDefinitionIndex = 86094;

	class JMDKNICDNCB : public ::GADFKIHDOPK
	{
	public:
		::ELIFPGFHLNL* ADJNOFMEIKM; // 0x30
		::System::Void _ctor(::ELIFPGFHLNL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ELIFPGFHLNL*))((::PBYTE)hIl2Cpp + JMDKNICDNCB_CTOR_OFFSET))(this, a1);
		}

		::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + JMDKNICDNCB_EBIKEIJJKCC_OFFSET))(this, a1);
		}

		::System::Boolean MHCAHLCGGJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDKNICDNCB_MHCAHLCGGJO_OFFSET))(this);
		}

	};
