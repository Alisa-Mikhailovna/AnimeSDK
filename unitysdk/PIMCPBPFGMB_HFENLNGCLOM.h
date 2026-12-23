#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ACNNMGIJMFK;
class CFPNIJINMJA_MJBPDAENAMO;
class ILDNJGBJGPF;
class JBKNCCIENIP;
class PIMCPBPFGMB;
namespace RPG::Client::Challenge::Tierce { class ChallengeTierceResultBadgeNoticeViewModel_Factory; }

#define PIMCPBPFGMB_HFENLNGCLOM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD3B57D0)
#define PIMCPBPFGMB_HFENLNGCLOM_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B57B0)

inline static constexpr unsigned int PIMCPBPFGMB_HFENLNGCLOM_TypeDefinitionIndex = 87065;

	class PIMCPBPFGMB_HFENLNGCLOM : public ::System::Object
	{
	public:
		::CFPNIJINMJA_MJBPDAENAMO* BNKKJGNCMHG; // 0x10
		::ACNNMGIJMFK* KOADDJDNCKO; // 0x18
		::JBKNCCIENIP* MPFFGNPIDOA; // 0x20
		::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel_Factory* HJADEIPGOBM; // 0x28
		::System::Void _ctor(::CFPNIJINMJA_MJBPDAENAMO* a1, ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel_Factory* a2, ::JBKNCCIENIP* a3, ::ACNNMGIJMFK* a4)
		{
			return ((::System::Void(*)(::PVOID, ::CFPNIJINMJA_MJBPDAENAMO*, ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel_Factory*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*))((::PBYTE)hIl2Cpp + PIMCPBPFGMB_HFENLNGCLOM_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::PIMCPBPFGMB* BPLPBPMEODA(::ILDNJGBJGPF* a1)
		{
			return ((::PIMCPBPFGMB*(*)(::PVOID, ::ILDNJGBJGPF*))((::PBYTE)hIl2Cpp + PIMCPBPFGMB_HFENLNGCLOM_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
