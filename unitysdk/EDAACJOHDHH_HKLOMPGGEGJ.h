#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FateRinKeywordEventType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KBHPNKKKAAL.h"

#define EDAACJOHDHH_HKLOMPGGEGJ_AEJIFOGHDCK_OFFSET UNITYSDK_OFFSET(0x152420B0)
#define EDAACJOHDHH_HKLOMPGGEGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x152421B0)
#define EDAACJOHDHH_HKLOMPGGEGJ_FAIGMHLIEJC_OFFSET UNITYSDK_OFFSET(0x15242080)
#define EDAACJOHDHH_HKLOMPGGEGJ_GET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x15242090)
#define EDAACJOHDHH_HKLOMPGGEGJ_SET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x152420A0)

inline static constexpr unsigned int EDAACJOHDHH_HKLOMPGGEGJ_TypeDefinitionIndex = 58317;

	class EDAACJOHDHH_HKLOMPGGEGJ : public ::System::Object
	{
	public:
		::RPG::GameCore::FateRinKeywordEventType _EventMask_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HKLOMPGGEGJ_CTOR_OFFSET))(this);
		}

		::System::UInt32 FAIGMHLIEJC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HKLOMPGGEGJ_FAIGMHLIEJC_OFFSET))(this);
		}

		::RPG::GameCore::FateRinKeywordEventType get_EventMask()
		{
			return ((::RPG::GameCore::FateRinKeywordEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HKLOMPGGEGJ_GET_EVENTMASK_OFFSET))(this);
		}

		::System::Void set_EventMask(::RPG::GameCore::FateRinKeywordEventType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FateRinKeywordEventType))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HKLOMPGGEGJ_SET_EVENTMASK_OFFSET))(this, a1);
		}

		::System::Void AEJIFOGHDCK(::KBHPNKKKAAL a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBHPNKKKAAL))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HKLOMPGGEGJ_AEJIFOGHDCK_OFFSET))(this, a1);
		}

	};
