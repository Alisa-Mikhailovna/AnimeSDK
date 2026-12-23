#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KBABGHJKEGO.h"
class AEBOHHAHKCI;
class APFLEBPPFBN;
class EONJAJLLPEI;
namespace System { class IDisposable; }

#define HCCCPHGGKBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x176C2C10)
#define HCCCPHGGKBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176C2D60)
#define HCCCPHGGKBJ_JIKABNONELM_OFFSET UNITYSDK_OFFSET(0x176C2EA0)

inline static constexpr unsigned int HCCCPHGGKBJ_TypeDefinitionIndex = 82765;

	class HCCCPHGGKBJ : public ::System::Object
	{
	public:
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0x10
		::EONJAJLLPEI* MBCPOKFLAHG; // 0x18
		::System::IDisposable* BDLPJGDOIAJ; // 0x20
		::APFLEBPPFBN* HINDODOFCLK; // 0x28
		::System::Void _ctor(::AEBOHHAHKCI* a1, ::EONJAJLLPEI* a2, ::APFLEBPPFBN* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AEBOHHAHKCI*, ::EONJAJLLPEI*, ::APFLEBPPFBN*))((::PBYTE)hIl2Cpp + HCCCPHGGKBJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCCPHGGKBJ_DISPOSE_OFFSET))(this);
		}

		::System::Void JIKABNONELM(::KBABGHJKEGO a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBABGHJKEGO))((::PBYTE)hIl2Cpp + HCCCPHGGKBJ_JIKABNONELM_OFFSET))(this, a1);
		}

	};
