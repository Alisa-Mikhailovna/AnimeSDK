#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ScheduleData; }
namespace RPG::Client { class ScheduleTask; }
namespace System { class Action; }

#define NPGBMJMFAHH_BJLPHGFFKPH_OFFSET UNITYSDK_OFFSET(0xCDAD810)
#define NPGBMJMFAHH_CTOR_OFFSET UNITYSDK_OFFSET(0xCDADA40)
#define NPGBMJMFAHH_DJEOAAEGLDL_OFFSET UNITYSDK_OFFSET(0xCDAD010)
#define NPGBMJMFAHH_GFEFOPLHKHD_OFFSET UNITYSDK_OFFSET(0xCDAD150)
#define NPGBMJMFAHH_KJIFAFMNECK_OFFSET UNITYSDK_OFFSET(0xCDAD2C0)
#define NPGBMJMFAHH_OKHJAPCGIFE_OFFSET UNITYSDK_OFFSET(0xCDACF90)
#define NPGBMJMFAHH_PGBNDPPFIIF_OFFSET UNITYSDK_OFFSET(0xCDAD9A0)
#define NPGBMJMFAHH_PHDFBGDEMMD_OFFSET UNITYSDK_OFFSET(0xCDACEE0)

inline static constexpr unsigned int NPGBMJMFAHH_TypeDefinitionIndex = 66612;

	class NPGBMJMFAHH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGBMJMFAHH_CTOR_OFFSET))(this);
		}

		::System::Boolean PHDFBGDEMMD(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPGBMJMFAHH_PHDFBGDEMMD_OFFSET))(this, a1);
		}

		::System::Boolean DJEOAAEGLDL(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPGBMJMFAHH_DJEOAAEGLDL_OFFSET))(this, a1);
		}

		::RPG::Client::ScheduleData* GFEFOPLHKHD(::System::UInt32 a1)
		{
			return ((::RPG::Client::ScheduleData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPGBMJMFAHH_GFEFOPLHKHD_OFFSET))(this, a1);
		}

		::RPG::Client::ScheduleTask* KJIFAFMNECK(::System::Action* a1)
		{
			return ((::RPG::Client::ScheduleTask*(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NPGBMJMFAHH_KJIFAFMNECK_OFFSET))(this, a1);
		}

		::RPG::Client::ScheduleTask* BJLPHGFFKPH(::System::UInt32 a1, ::System::Action* a2)
		{
			return ((::RPG::Client::ScheduleTask*(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + NPGBMJMFAHH_BJLPHGFFKPH_OFFSET))(this, a1, a2);
		}

		::System::Void PGBNDPPFIIF(::RPG::Client::ScheduleTask* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ScheduleTask*))((::PBYTE)hIl2Cpp + NPGBMJMFAHH_PGBNDPPFIIF_OFFSET))(this, a1);
		}

		::System::UInt32 OKHJAPCGIFE(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPGBMJMFAHH_OKHJAPCGIFE_OFFSET))(this, a1);
		}

	};
