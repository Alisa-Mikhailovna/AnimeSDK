#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GADFKIHDOPK.h"
#include "unitysdk/KOINLDBGPJB.h"
class DPAKHNECBIC;
class KAAOPJNCAOJ;

#define HNHFPOIJNBO_CTOR_OFFSET UNITYSDK_OFFSET(0x17874820)
#define HNHFPOIJNBO_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0x178748A0)
#define HNHFPOIJNBO_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0x17874910)

inline static constexpr unsigned int HNHFPOIJNBO_TypeDefinitionIndex = 86090;

	class HNHFPOIJNBO : public ::GADFKIHDOPK
	{
	public:
		::DPAKHNECBIC* HBOBFKPGMLJ; // 0x30
		::KAAOPJNCAOJ* CGJOEPOODGM; // 0x38
		::System::Void _ctor(::DPAKHNECBIC* a1, ::KAAOPJNCAOJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*))((::PBYTE)hIl2Cpp + HNHFPOIJNBO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + HNHFPOIJNBO_EBIKEIJJKCC_OFFSET))(this, a1);
		}

		::System::Boolean MHCAHLCGGJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HNHFPOIJNBO_MHCAHLCGGJO_OFFSET))(this);
		}

	};
