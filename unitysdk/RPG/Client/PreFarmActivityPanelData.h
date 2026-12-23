#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityPanelData.h"

#define RPG_CLIENT_PREFARMACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF05A250)
#define RPG_CLIENT_PREFARMACTIVITYPANELDATA_GET_DAILYQUESTID_OFFSET UNITYSDK_OFFSET(0xF05A260)
#define RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISDAILYREWARDTAKABLE_OFFSET UNITYSDK_OFFSET(0xF05A380)
#define RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF05A470)

namespace RPG::Client
{
	inline static constexpr unsigned int PreFarmActivityPanelData_TypeDefinitionIndex = 69834;

	class PreFarmActivityPanelData : public ::RPG::Client::ActivityPanelData
	{
	public:
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMACTIVITYPANELDATA_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_DailyQuestID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMACTIVITYPANELDATA_GET_DAILYQUESTID_OFFSET))(this);
		}

		::System::Boolean IsDailyRewardTakable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISDAILYREWARDTAKABLE_OFFSET))(this);
		}

		::System::Boolean IsShowNormalRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET))(this);
		}

	};
}
