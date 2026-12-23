#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ScheduleData; }
namespace System { class Action; }

#define NPGBMJMFAHH___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAD800)
#define NPGBMJMFAHH___C__DISPLAYCLASS3_0__REGISTERNEARESTSCHEDULECHANGE_B__0_OFFSET UNITYSDK_OFFSET(0xCDADA50)
#define NPGBMJMFAHH___C__DISPLAYCLASS3_0__REGISTERNEARESTSCHEDULECHANGE_B__1_OFFSET UNITYSDK_OFFSET(0xCDADA80)

inline static constexpr unsigned int NPGBMJMFAHH___c__DisplayClass3_0_TypeDefinitionIndex = 66613;

	class NPGBMJMFAHH___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action* callback; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGBMJMFAHH___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Void _RegisterNearestScheduleChange_b__0(::RPG::Client::ScheduleData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ScheduleData*))((::PBYTE)hIl2Cpp + NPGBMJMFAHH___C__DISPLAYCLASS3_0__REGISTERNEARESTSCHEDULECHANGE_B__0_OFFSET))(this, a1);
		}

		::System::Void _RegisterNearestScheduleChange_b__1(::RPG::Client::ScheduleData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ScheduleData*))((::PBYTE)hIl2Cpp + NPGBMJMFAHH___C__DISPLAYCLASS3_0__REGISTERNEARESTSCHEDULECHANGE_B__1_OFFSET))(this, a1);
		}

	};
