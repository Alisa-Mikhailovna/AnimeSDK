#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLJFIFKJCCE.h"
namespace RPG::Client { class ScheduleData; }
namespace RPG::Client { class ScheduleModule; }

#define CLJFIFKJCCE_GEBGDDCKDHL_CTOR_OFFSET UNITYSDK_OFFSET(0xED5C830)
#define CLJFIFKJCCE_GEBGDDCKDHL_DCKGOAIJEFP_OFFSET UNITYSDK_OFFSET(0xED5CA30)

inline static constexpr unsigned int CLJFIFKJCCE_GEBGDDCKDHL_TypeDefinitionIndex = 71047;

	class CLJFIFKJCCE_GEBGDDCKDHL : public ::CLJFIFKJCCE
	{
	public:
		::RPG::Client::ScheduleModule* DHPKGNANJED; // 0x10
		::System::UInt32 AGCILHPNGJI; // 0x18
		::System::Void _ctor(::RPG::Client::ScheduleModule* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ScheduleModule*, ::System::UInt32))((::PBYTE)hIl2Cpp + CLJFIFKJCCE_GEBGDDCKDHL_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::ScheduleData* DCKGOAIJEFP()
		{
			return ((::RPG::Client::ScheduleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJFIFKJCCE_GEBGDDCKDHL_DCKGOAIJEFP_OFFSET))(this);
		}

	};
