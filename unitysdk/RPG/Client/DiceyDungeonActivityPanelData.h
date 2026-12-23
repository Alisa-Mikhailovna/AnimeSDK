#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityPanelData.h"
namespace System { class String; }

#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC9030)
#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xDFC9220)
#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDFC9040)
#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA__HASCLAIMABLEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xDFC90A0)
#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA__ISREDDOTACTIVE_OFFSET UNITYSDK_OFFSET(0xDFC9330)

namespace RPG::Client
{
	inline static constexpr unsigned int DiceyDungeonActivityPanelData_TypeDefinitionIndex = 64188;

	class DiceyDungeonActivityPanelData : public ::RPG::Client::ActivityPanelData
	{
	public:
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean IsShowNormalRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET))(this);
		}

		::System::Boolean IsShowMappingInfoNewContentRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET))(this);
		}

		static ::System::Boolean _IsRedDotActive(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA__ISREDDOTACTIVE_OFFSET))(a1);
		}

		static ::System::Boolean _HasClaimableQuestReward()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA__HASCLAIMABLEQUESTREWARD_OFFSET))();
		}

	};
}
