#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOINLDBGPJB.h"
#include "unitysdk/RPG/Client/RedDot/RedDotCheckContext_1.h"
class CCKNKBNHJCA;
class DPAKHNECBIC;
class KAAOPJNCAOJ;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HIMNMABEIPB_CTOR_OFFSET UNITYSDK_OFFSET(0x177C33D0)
#define HIMNMABEIPB__DOCHECK_OFFSET UNITYSDK_OFFSET(0x177C3990)
#define HIMNMABEIPB__DOSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x177C3430)

inline static constexpr unsigned int HIMNMABEIPB_TypeDefinitionIndex = 86099;

	class HIMNMABEIPB
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* EHJFOJFMLOB; // 0x30
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x38
		::DPAKHNECBIC* HBOBFKPGMLJ; // 0x40
		::KAAOPJNCAOJ* CGJOEPOODGM; // 0x48
		::System::Void _ctor(::CCKNKBNHJCA* a1, ::DPAKHNECBIC* a2, ::KAAOPJNCAOJ* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CCKNKBNHJCA*, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*))((::PBYTE)hIl2Cpp + HIMNMABEIPB_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _DoSubscribe(::KOINLDBGPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOINLDBGPJB))((::PBYTE)hIl2Cpp + HIMNMABEIPB__DOSUBSCRIBE_OFFSET))(this, a1);
		}

		::System::Void _DoCheck(::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::RedDot::RedDotCheckContext_1<::System::UInt32>))((::PBYTE)hIl2Cpp + HIMNMABEIPB__DOCHECK_OFFSET))(this, a1);
		}

	};
