#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGLMIKHOHFB.h"
namespace RPG::Client { class ActivityModule; }
namespace RPG::Client { class ActivityPanelData; }

#define IGLMIKHOHFB_JIBJPCLJFHF_CTOR_OFFSET UNITYSDK_OFFSET(0xBD71BA0)
#define IGLMIKHOHFB_JIBJPCLJFHF_IEJHCMOPJMJ_OFFSET UNITYSDK_OFFSET(0xBD71D60)

inline static constexpr unsigned int IGLMIKHOHFB_JIBJPCLJFHF_TypeDefinitionIndex = 64287;

	class IGLMIKHOHFB_JIBJPCLJFHF : public ::IGLMIKHOHFB
	{
	public:
		::System::UInt32 LKCDHHEEJDG; // 0x18
		::System::Void _ctor(::RPG::Client::ActivityModule* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityModule*, ::System::UInt32))((::PBYTE)hIl2Cpp + IGLMIKHOHFB_JIBJPCLJFHF_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::ActivityPanelData* IEJHCMOPJMJ()
		{
			return ((::RPG::Client::ActivityPanelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLMIKHOHFB_JIBJPCLJFHF_IEJHCMOPJMJ_OFFSET))(this);
		}

	};
