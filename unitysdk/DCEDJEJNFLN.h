#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GADFKIHDOPK.h"
#include "unitysdk/KOINLDBGPJB.h"
class ELIFPGFHLNL;

#define DCEDJEJNFLN_CTOR_OFFSET UNITYSDK_OFFSET(0xF85FAC0)
#define DCEDJEJNFLN_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0xF85FB30)
#define DCEDJEJNFLN_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0xF85FB90)

inline static constexpr unsigned int DCEDJEJNFLN_TypeDefinitionIndex = 86093;

	class DCEDJEJNFLN : public ::GADFKIHDOPK
	{
	public:
		::ELIFPGFHLNL* ADJNOFMEIKM; // 0x30
		::System::Void _ctor(::ELIFPGFHLNL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ELIFPGFHLNL*))((::PBYTE)hIl2Cpp + DCEDJEJNFLN_CTOR_OFFSET))(this, a1);
		}

		::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + DCEDJEJNFLN_EBIKEIJJKCC_OFFSET))(this, a1);
		}

		::System::Boolean MHCAHLCGGJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEDJEJNFLN_MHCAHLCGGJO_OFFSET))(this);
		}

	};
