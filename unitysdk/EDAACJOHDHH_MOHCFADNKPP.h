#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FateRinKeywordEventType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KBHPNKKKAAL.h"

#define EDAACJOHDHH_MOHCFADNKPP_CTOR_OFFSET UNITYSDK_OFFSET(0x15242240)
#define EDAACJOHDHH_MOHCFADNKPP_FAIGMHLIEJC_OFFSET UNITYSDK_OFFSET(0x152421C0)
#define EDAACJOHDHH_MOHCFADNKPP_GET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x152421D0)
#define EDAACJOHDHH_MOHCFADNKPP_PDIDDJDLILB_OFFSET UNITYSDK_OFFSET(0x152421F0)
#define EDAACJOHDHH_MOHCFADNKPP_SET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x152421E0)

inline static constexpr unsigned int EDAACJOHDHH_MOHCFADNKPP_TypeDefinitionIndex = 58318;

	class EDAACJOHDHH_MOHCFADNKPP : public ::System::Object
	{
	public:
		::RPG::GameCore::FateRinKeywordEventType _EventMask_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_MOHCFADNKPP_CTOR_OFFSET))(this);
		}

		::System::UInt32 FAIGMHLIEJC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_MOHCFADNKPP_FAIGMHLIEJC_OFFSET))(this);
		}

		::RPG::GameCore::FateRinKeywordEventType get_EventMask()
		{
			return ((::RPG::GameCore::FateRinKeywordEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_MOHCFADNKPP_GET_EVENTMASK_OFFSET))(this);
		}

		::System::Void set_EventMask(::RPG::GameCore::FateRinKeywordEventType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FateRinKeywordEventType))((::PBYTE)hIl2Cpp + EDAACJOHDHH_MOHCFADNKPP_SET_EVENTMASK_OFFSET))(this, a1);
		}

		::System::Void PDIDDJDLILB(::KBHPNKKKAAL a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBHPNKKKAAL))((::PBYTE)hIl2Cpp + EDAACJOHDHH_MOHCFADNKPP_PDIDDJDLILB_OFFSET))(this, a1);
		}

	};
