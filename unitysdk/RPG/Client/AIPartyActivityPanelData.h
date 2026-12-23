#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityPanelData.h"

#define RPG_CLIENT_AIPARTYACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD50C280)
#define RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xD50C2E0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD50C290)
#define RPG_CLIENT_AIPARTYACTIVITYPANELDATA_MARKGOTOBTNCLICKED_OFFSET UNITYSDK_OFFSET(0xD50C400)

namespace RPG::Client
{
	inline static constexpr unsigned int AIPartyActivityPanelData_TypeDefinitionIndex = 63904;

	class AIPartyActivityPanelData : public ::RPG::Client::ActivityPanelData
	{
	public:
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_AIPARTYACTIVITYPANELDATA_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean IsShowNormalRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET))(this);
		}

		::System::Boolean IsShowGotoBtnRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET))(this);
		}

		::System::Void MarkGotoBtnClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AIPARTYACTIVITYPANELDATA_MARKGOTOBTNCLICKED_OFFSET))(this);
		}

	};
}
