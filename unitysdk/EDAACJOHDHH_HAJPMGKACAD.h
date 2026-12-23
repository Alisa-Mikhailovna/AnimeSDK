#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FateRinKeywordEventType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KBHPNKKKAAL.h"

#define EDAACJOHDHH_HAJPMGKACAD_AEJIFOGHDCK_OFFSET UNITYSDK_OFFSET(0x15241F70)
#define EDAACJOHDHH_HAJPMGKACAD_CTOR_OFFSET UNITYSDK_OFFSET(0x15242070)
#define EDAACJOHDHH_HAJPMGKACAD_FAIGMHLIEJC_OFFSET UNITYSDK_OFFSET(0x15241F40)
#define EDAACJOHDHH_HAJPMGKACAD_GET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x15241F50)
#define EDAACJOHDHH_HAJPMGKACAD_SET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x15241F60)

inline static constexpr unsigned int EDAACJOHDHH_HAJPMGKACAD_TypeDefinitionIndex = 58320;

	class EDAACJOHDHH_HAJPMGKACAD : public ::System::Object
	{
	public:
		::RPG::GameCore::FateRinKeywordEventType _EventMask_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HAJPMGKACAD_CTOR_OFFSET))(this);
		}

		::System::UInt32 FAIGMHLIEJC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HAJPMGKACAD_FAIGMHLIEJC_OFFSET))(this);
		}

		::RPG::GameCore::FateRinKeywordEventType get_EventMask()
		{
			return ((::RPG::GameCore::FateRinKeywordEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HAJPMGKACAD_GET_EVENTMASK_OFFSET))(this);
		}

		::System::Void set_EventMask(::RPG::GameCore::FateRinKeywordEventType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FateRinKeywordEventType))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HAJPMGKACAD_SET_EVENTMASK_OFFSET))(this, a1);
		}

		::System::Void AEJIFOGHDCK(::KBHPNKKKAAL a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBHPNKKKAAL))((::PBYTE)hIl2Cpp + EDAACJOHDHH_HAJPMGKACAD_AEJIFOGHDCK_OFFSET))(this, a1);
		}

	};
