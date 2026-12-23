#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOINLDBGPJB.h"
#include "unitysdk/RPG/Client/RedDot/RedDotCheckContext_1.h"
class BABLCPBFOHB;
class GFJLJCGAJLA;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FNNMBPGPPIL_CTOR_OFFSET UNITYSDK_OFFSET(0x172F27E0)
#define FNNMBPGPPIL__DOCHECK_OFFSET UNITYSDK_OFFSET(0x172F2F20)
#define FNNMBPGPPIL__DOSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x172F2EC0)

inline static constexpr unsigned int FNNMBPGPPIL_TypeDefinitionIndex = 87915;

	class FNNMBPGPPIL
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* DDGIBMIJFIA; // 0x30
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x38
		::System::Void _ctor(::GFJLJCGAJLA* a1, ::BABLCPBFOHB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GFJLJCGAJLA*, ::BABLCPBFOHB*))((::PBYTE)hIl2Cpp + FNNMBPGPPIL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _DoSubscribe(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + FNNMBPGPPIL__DOSUBSCRIBE_OFFSET))(this, a1);
		}

		::System::Void _DoCheck(::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32>))((::PBYTE)hIl2Cpp + FNNMBPGPPIL__DOCHECK_OFFSET))(this, a1);
		}

	};
