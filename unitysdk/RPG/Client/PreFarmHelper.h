#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GHNELMLMMDK;
namespace RPG::Client { class ScheduleTask; }
namespace System { class Action; }

#define RPG_CLIENT_PREFARMHELPER_GETDAILYQUESTID_OFFSET UNITYSDK_OFFSET(0xF05A2C0)
#define RPG_CLIENT_PREFARMHELPER_ISFARMINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF05A690)
#define RPG_CLIENT_PREFARMHELPER_ISPREFARM_OFFSET UNITYSDK_OFFSET(0xF05A4F0)
#define RPG_CLIENT_PREFARMHELPER_ISRESTRICTEDRELICSET_OFFSET UNITYSDK_OFFSET(0xF05A590)
#define RPG_CLIENT_PREFARMHELPER_REGISTERFARMSCHEDULECLOSE_OFFSET UNITYSDK_OFFSET(0xF05A7D0)
#define RPG_CLIENT_PREFARMHELPER_REGISTERNEARESTFARMSCHEDULECHANGE_OFFSET UNITYSDK_OFFSET(0xF05A730)
#define RPG_CLIENT_PREFARMHELPER_REMOVEFARMSCHEDULETASK_OFFSET UNITYSDK_OFFSET(0xF05A880)

namespace RPG::Client
{
	inline static constexpr unsigned int PreFarmHelper_TypeDefinitionIndex = 69838;

	class PreFarmHelper : public ::System::Object
	{
	public:
		static ::System::Boolean IsPreFarm(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMHELPER_ISPREFARM_OFFSET))(a1);
		}

		static ::System::Boolean IsRestrictedRelicSet(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMHELPER_ISRESTRICTEDRELICSET_OFFSET))(a1);
		}

		static ::GHNELMLMMDK* GetDailyQuestID(::System::UInt32 a1)
		{
			return ((::GHNELMLMMDK*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMHELPER_GETDAILYQUESTID_OFFSET))(a1);
		}

		static ::System::Boolean IsFarmInSchedule(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMHELPER_ISFARMINSCHEDULE_OFFSET))(a1);
		}

		static ::RPG::Client::ScheduleTask* RegisterNearestFarmScheduleChange(::System::Action* a1)
		{
			return ((::RPG::Client::ScheduleTask*(*)(::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMHELPER_REGISTERNEARESTFARMSCHEDULECHANGE_OFFSET))(a1);
		}

		static ::RPG::Client::ScheduleTask* RegisterFarmScheduleClose(::System::UInt32 a1, ::System::Action* a2)
		{
			return ((::RPG::Client::ScheduleTask*(*)(::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMHELPER_REGISTERFARMSCHEDULECLOSE_OFFSET))(a1, a2);
		}

		static ::System::Void RemoveFarmScheduleTask(::RPG::Client::ScheduleTask* a1)
		{
			return ((::System::Void(*)(::RPG::Client::ScheduleTask*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMHELPER_REMOVEFARMSCHEDULETASK_OFFSET))(a1);
		}

	};
}
