#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FateRinKeywordEventType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KBHPNKKKAAL.h"

#define ABEBFNICDHE_JLAPBGKBPNF_AEJIFOGHDCK_OFFSET UNITYSDK_OFFSET(0xBA9E370)
#define ABEBFNICDHE_JLAPBGKBPNF_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9E470)
#define ABEBFNICDHE_JLAPBGKBPNF_FAIGMHLIEJC_OFFSET UNITYSDK_OFFSET(0xBA9E260)
#define ABEBFNICDHE_JLAPBGKBPNF_GET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0xBA9E270)
#define ABEBFNICDHE_JLAPBGKBPNF_PDIDDJDLILB_OFFSET UNITYSDK_OFFSET(0xBA9E2D0)
#define ABEBFNICDHE_JLAPBGKBPNF_SET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0xBA9E280)

inline static constexpr unsigned int ABEBFNICDHE_JLAPBGKBPNF_TypeDefinitionIndex = 58315;

	class ABEBFNICDHE_JLAPBGKBPNF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEBFNICDHE_JLAPBGKBPNF_CTOR_OFFSET))(this);
		}

		::System::UInt32 FAIGMHLIEJC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEBFNICDHE_JLAPBGKBPNF_FAIGMHLIEJC_OFFSET))(this);
		}

		::RPG::GameCore::FateRinKeywordEventType get_EventMask()
		{
			return ((::RPG::GameCore::FateRinKeywordEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEBFNICDHE_JLAPBGKBPNF_GET_EVENTMASK_OFFSET))(this);
		}

		::System::Void set_EventMask(::RPG::GameCore::FateRinKeywordEventType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FateRinKeywordEventType))((::PBYTE)hIl2Cpp + ABEBFNICDHE_JLAPBGKBPNF_SET_EVENTMASK_OFFSET))(this, a1);
		}

		::System::Void PDIDDJDLILB(::KBHPNKKKAAL a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBHPNKKKAAL))((::PBYTE)hIl2Cpp + ABEBFNICDHE_JLAPBGKBPNF_PDIDDJDLILB_OFFSET))(this, a1);
		}

		::System::Void AEJIFOGHDCK(::KBHPNKKKAAL a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBHPNKKKAAL))((::PBYTE)hIl2Cpp + ABEBFNICDHE_JLAPBGKBPNF_AEJIFOGHDCK_OFFSET))(this, a1);
		}

	};
