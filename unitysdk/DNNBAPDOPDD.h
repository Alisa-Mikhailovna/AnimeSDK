#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOINLDBGPJB.h"
#include "unitysdk/RPG/Client/RedDot/RedDotCheckContext_1.h"
class AMKNOKFMPKG;
class GFJLJCGAJLA;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DNNBAPDOPDD_CTOR_OFFSET UNITYSDK_OFFSET(0x13E89810)
#define DNNBAPDOPDD__DOCHECK_OFFSET UNITYSDK_OFFSET(0x13E89DF0)
#define DNNBAPDOPDD__DOSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x13E89D90)

inline static constexpr unsigned int DNNBAPDOPDD_TypeDefinitionIndex = 87914;

	class DNNBAPDOPDD
	{
	public:
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* PDFFNHDGEJG; // 0x38
		::System::Void _ctor(::GFJLJCGAJLA* a1, ::AMKNOKFMPKG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GFJLJCGAJLA*, ::AMKNOKFMPKG*))((::PBYTE)hIl2Cpp + DNNBAPDOPDD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _DoSubscribe(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + DNNBAPDOPDD__DOSUBSCRIBE_OFFSET))(this, a1);
		}

		::System::Void _DoCheck(::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32>))((::PBYTE)hIl2Cpp + DNNBAPDOPDD__DOCHECK_OFFSET))(this, a1);
		}

	};
