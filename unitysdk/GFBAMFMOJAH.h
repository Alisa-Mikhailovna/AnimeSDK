#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOINLDBGPJB.h"
#include "unitysdk/RPG/Client/RedDot/RedDotCheckContext_1.h"
class AMKNOKFMPKG;
class GFJLJCGAJLA;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GFBAMFMOJAH_CTOR_OFFSET UNITYSDK_OFFSET(0x17471200)
#define GFBAMFMOJAH__DOCHECK_OFFSET UNITYSDK_OFFSET(0x174717F0)
#define GFBAMFMOJAH__DOSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x17471790)

inline static constexpr unsigned int GFBAMFMOJAH_TypeDefinitionIndex = 87913;

	class GFBAMFMOJAH
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* OMBGMJMJJNP; // 0x30
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x38
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x40
		::System::Void _ctor(::GFJLJCGAJLA* a1, ::AMKNOKFMPKG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GFJLJCGAJLA*, ::AMKNOKFMPKG*))((::PBYTE)hIl2Cpp + GFBAMFMOJAH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _DoSubscribe(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + GFBAMFMOJAH__DOSUBSCRIBE_OFFSET))(this, a1);
		}

		::System::Void _DoCheck(::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32>))((::PBYTE)hIl2Cpp + GFBAMFMOJAH__DOCHECK_OFFSET))(this, a1);
		}

	};
