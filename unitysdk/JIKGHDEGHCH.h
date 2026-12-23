#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOINLDBGPJB.h"
#include "unitysdk/RPG/Client/RedDot/RedDotCheckContext_1.h"
class BABLCPBFOHB;
class GFJLJCGAJLA;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JIKGHDEGHCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC105BB0)
#define JIKGHDEGHCH__DOCHECK_OFFSET UNITYSDK_OFFSET(0xC1062C0)
#define JIKGHDEGHCH__DOSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xC106260)

inline static constexpr unsigned int JIKGHDEGHCH_TypeDefinitionIndex = 87916;

	class JIKGHDEGHCH
	{
	public:
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* DDGIBMIJFIA; // 0x38
		::System::Void _ctor(::GFJLJCGAJLA* a1, ::BABLCPBFOHB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GFJLJCGAJLA*, ::BABLCPBFOHB*))((::PBYTE)hIl2Cpp + JIKGHDEGHCH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _DoSubscribe(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + JIKGHDEGHCH__DOSUBSCRIBE_OFFSET))(this, a1);
		}

		::System::Void _DoCheck(::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32>))((::PBYTE)hIl2Cpp + JIKGHDEGHCH__DOCHECK_OFFSET))(this, a1);
		}

	};
