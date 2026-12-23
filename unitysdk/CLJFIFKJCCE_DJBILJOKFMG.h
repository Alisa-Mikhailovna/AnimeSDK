#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLJFIFKJCCE.h"
namespace RPG::Client { class ScheduleData; }
namespace RPG::Client { class ScheduleModule; }

#define CLJFIFKJCCE_DJBILJOKFMG_CTOR_OFFSET UNITYSDK_OFFSET(0xED5C940)
#define CLJFIFKJCCE_DJBILJOKFMG_DCKGOAIJEFP_OFFSET UNITYSDK_OFFSET(0xED5C9A0)

inline static constexpr unsigned int CLJFIFKJCCE_DJBILJOKFMG_TypeDefinitionIndex = 71048;

	class CLJFIFKJCCE_DJBILJOKFMG : public ::CLJFIFKJCCE
	{
	public:
		::RPG::Client::ScheduleModule* DHPKGNANJED; // 0x10
		::System::UInt32 IAADOLHKODN; // 0x18
		::System::Void _ctor(::RPG::Client::ScheduleModule* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ScheduleModule*, ::System::UInt32))((::PBYTE)hIl2Cpp + CLJFIFKJCCE_DJBILJOKFMG_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::ScheduleData* DCKGOAIJEFP()
		{
			return ((::RPG::Client::ScheduleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJFIFKJCCE_DJBILJOKFMG_DCKGOAIJEFP_OFFSET))(this);
		}

	};
