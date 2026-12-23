#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ENTERQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xDF30980)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_GETQUESTREWARDENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDF30A20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ISACTIVITYINTIMELIMITSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDF30AE0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonActivityPanelBridge_TypeDefinitionIndex = 86481;

	class DiceyDungeonActivityPanelBridge : public ::System::Object
	{
	public:
		// static const ::System::Object ActivityID; // 0x0
		// static const ::System::Object PanelID; // 0x0
		// static const ::System::String* QuestRewardRedDotKey; // 0x0
		static ::System::Void EnterQuestReward()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ENTERQUESTREWARD_OFFSET))();
		}

		static ::System::UInt32 GetQuestRewardEndTimeStamp()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_GETQUESTREWARDENDTIMESTAMP_OFFSET))();
		}

		static ::System::Boolean IsActivityInTimeLimitSchedule()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ISACTIVITYINTIMELIMITSCHEDULE_OFFSET))();
		}

	};
}
