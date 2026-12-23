#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BaseRedDotFilter.h"
namespace RPG::Client { class ActivityPanelData; }
namespace RPG::Client { class AetherDivideLevelRewardData; }
namespace RPG::Client { class AetherDivideModule; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xD5648C0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD5652E0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5647D0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_AETHERDIVIDELEVELREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD5628E0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWCHALLENGE_OFFSET UNITYSDK_OFFSET(0xD562880)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWGYM_OFFSET UNITYSDK_OFFSET(0xD562820)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET UNITYSDK_OFFSET(0xD5629C0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET__AETHERDIVIDEMODULE_OFFSET UNITYSDK_OFFSET(0xD563EE0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD5642D0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATECANTAKEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD563980)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD562DB0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWCHALLENGERANK_OFFSET UNITYSDK_OFFSET(0xD563F70)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWGYM_OFFSET UNITYSDK_OFFSET(0xD563C70)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xD564240)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__GETACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD563090)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__INITACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0xD564390)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONFINISHMAINMISSION_OFFSET UNITYSDK_OFFSET(0xD565040)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONMISSIONSYNC_OFFSET UNITYSDK_OFFSET(0xD564FE0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xD5651F0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONTERMINALREDDOTREFRESH_OFFSET UNITYSDK_OFFSET(0xD565190)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONUPDATEACTIVITYREWARDSEENREDDOT_OFFSET UNITYSDK_OFFSET(0xD564EB0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONUPDATEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xD564D20)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONUPDATECANTAKEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD564E60)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONUPDATEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD564E10)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__RECONSTRUCTTYPEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xD563140)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__SETUNLOCKMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xD5645D0)

namespace RPG::Client
{
	inline static constexpr unsigned int ActivityAetherDivideModuleRedDotFilter_TypeDefinitionIndex = 69956;

	class ActivityAetherDivideModuleRedDotFilter : public ::RPG::Client::BaseRedDotFilter
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _UnlockMissionIDList; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* RewardTypeCanTakeGroupIdList; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* _GetAvatarTypeContainGroupIdList; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* NewGymIdList; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* CanTakeRewardActivityAetherDivideDataIdList; // 0x30
		::System::Collections::Generic::List_1<::System::UInt32>* _RewardTypeContainGroupIdList; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* NewActivityAetherDivideDataIdList; // 0x40
		::System::Collections::Generic::List_1<::System::UInt32>* RewardTypeNewGroupIdList; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* GetAvatarTypeNewGroupIdList; // 0x50
		::System::Collections::Generic::List_1<::System::UInt32>* NewChallengeRankIdList; // 0x58
		::System::Collections::Generic::List_1<::System::UInt32>* GetAvatarTypeGroupIdList; // 0x60
		::System::Boolean IsActivityRewardSeen; // 0x68
		::System::Byte _padding0[0x3];
		::System::UInt32 _AetherDivideGoToFinalMissionID; // 0x6C
		::System::UInt32 _FinalGetAvatarRewardTypeGroupID; // 0x70
		// static const ::System::Object _RewardSystemID; // 0x0
		// static const ::System::Object _GetAvatarSystemID; // 0x0
		// static const ::System::Object _AetherDividePanelID; // 0x0
		// static const ::System::Object _ResidentAetherDividePanelID; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasNewGym()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWGYM_OFFSET))(this);
		}

		::System::Boolean get_HasNewChallenge()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWCHALLENGE_OFFSET))(this);
		}

		::RPG::Client::AetherDivideLevelRewardData* get_AetherDivideLevelRewardData()
		{
			return ((::RPG::Client::AetherDivideLevelRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_AETHERDIVIDELEVELREWARDDATA_OFFSET))(this);
		}

		::System::Boolean get_IsActivityGoToEveryDayActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET))(this);
		}

		::System::Void UpdateIsNewRedDot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET))(this);
		}

		::System::Void UpdateCanTakeRewardRedDot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATECANTAKEREWARDREDDOT_OFFSET))(this);
		}

		::System::Void UpdateNewGym()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWGYM_OFFSET))(this);
		}

		::System::Void UpdateNewChallengeRank()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWCHALLENGERANK_OFFSET))(this);
		}

		::System::Void UpdateQuestReward()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEQUESTREWARD_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_INIT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_DISPOSE_OFFSET))(this);
		}

		::System::Void AddHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ADDHANDLERS_OFFSET))(this);
		}

		::System::Void _OnUpdateAllRedDot(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONUPDATEALLREDDOT_OFFSET))(this, a1);
		}

		::System::Void _OnUpdateIsNewRedDot(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONUPDATEISNEWREDDOT_OFFSET))(this, a1);
		}

		::System::Void _OnUpdateCanTakeRewardRedDot(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONUPDATECANTAKEREWARDREDDOT_OFFSET))(this, a1);
		}

		::System::Void _OnUpdateActivityRewardSeenRedDot(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONUPDATEACTIVITYREWARDSEENREDDOT_OFFSET))(this, a1);
		}

		::System::Void _OnMissionSync(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONMISSIONSYNC_OFFSET))(this, a1);
		}

		::System::Void _OnFinishMainMission(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONFINISHMAINMISSION_OFFSET))(this, a1);
		}

		::System::Void _OnTerminalReddotRefresh(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONTERMINALREDDOTREFRESH_OFFSET))(this, a1);
		}

		::System::Void _OnQuestUpdated(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__ONQUESTUPDATED_OFFSET))(this, a1);
		}

		::System::Void _InitActivityType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__INITACTIVITYTYPE_OFFSET))(this);
		}

		::System::Void _SetUnlockMissionList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__SETUNLOCKMISSIONLIST_OFFSET))(this);
		}

		::System::Void _ReConstructTypeGroupIdList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__RECONSTRUCTTYPEGROUPIDLIST_OFFSET))(this);
		}

		::RPG::Client::ActivityPanelData* _GetActivityPanelData()
		{
			return ((::RPG::Client::ActivityPanelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER__GETACTIVITYPANELDATA_OFFSET))(this);
		}

		::RPG::Client::AetherDivideModule* get__AetherDivideModule()
		{
			return ((::RPG::Client::AetherDivideModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET__AETHERDIVIDEMODULE_OFFSET))(this);
		}

	};
}
