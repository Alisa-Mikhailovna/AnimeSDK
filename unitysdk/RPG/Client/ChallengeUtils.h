#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMHILEFFPFL.h"
#include "unitysdk/RPG/GameCore/ChallengeGroupType.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonsterData; }
namespace RPG::Client::Promises { class IPromise; }
namespace RPG::GameCore { class ConditionParam; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Immutable { template <typename T> class IImmutableSet_1; }

#define RPG_CLIENT_CHALLENGEUTILS_CANTRIGGERCHALLENGEAUTOSETTLE_OFFSET UNITYSDK_OFFSET(0xDC5C120)
#define RPG_CLIENT_CHALLENGEUTILS_CHECKGROUPSHOULDSHOWMONSTERSUMMON_OFFSET UNITYSDK_OFFSET(0xDC5C6B0)
#define RPG_CLIENT_CHALLENGEUTILS_GETBATTLEEVENTIDBYEVENTID_OFFSET UNITYSDK_OFFSET(0xDC5BEF0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYDOINGGUIDEMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC5D510)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYUNLOCKMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xDC5D3B0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEGROUPTYPEBYCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDC5C3F0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPINDEX_OFFSET UNITYSDK_OFFSET(0xDC5DBC0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC5DB20)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYRESIDENTUNLOCKMESSAGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDC5CBB0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xDC5B8F0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKPLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xDC5CAB0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC30180)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_1_OFFSET UNITYSDK_OFFSET(0xDC5CD80)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_2_OFFSET UNITYSDK_OFFSET(0xDC5CE50)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC5CCB0)
#define RPG_CLIENT_CHALLENGEUTILS_GETGUIDECHALLENGELATEUPDATEMINILEVELMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC5BE20)
#define RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCHES_OFFSET UNITYSDK_OFFSET(0xDC5C9E0)
#define RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCH_OFFSET UNITYSDK_OFFSET(0xDC5C700)
#define RPG_CLIENT_CHALLENGEUTILS_GETMONSTERLEVELBYEVENTID_OFFSET UNITYSDK_OFFSET(0xDC5C5A0)
#define RPG_CLIENT_CHALLENGEUTILS_HASTYPEAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xDC5D940)
#define RPG_CLIENT_CHALLENGEUTILS_HASTYPENEWGROUP_OFFSET UNITYSDK_OFFSET(0xDC5D7A0)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYGUIDEFINISHED_OFFSET UNITYSDK_OFFSET(0xDC5D710)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDC5BB20)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPRELEVELUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5CF20)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPREMISSIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5CFD0)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYRESIDENTUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5D0F0)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC2C220)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYPREMISSIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC59CB0)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5D140)
#define RPG_CLIENT_CHALLENGEUTILS_ISDOINGCHALLENGESTORYPREMISSION_OFFSET UNITYSDK_OFFSET(0xDC59D90)
#define RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEBOSSSHOW_OFFSET UNITYSDK_OFFSET(0xDC5BDA0)
#define RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGELATEUPDATETABUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5B6E0)
#define RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEMEMORYTABUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5B740)
#define RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGESTORYSHOW_OFFSET UNITYSDK_OFFSET(0xDC5BD20)
#define RPG_CLIENT_CHALLENGEUTILS_ISHANDBOOKGUIDECHALLENGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5B650)
#define RPG_CLIENT_CHALLENGEUTILS_ISINCHALLENGEMODE_OFFSET UNITYSDK_OFFSET(0xDC5DAC0)
#define RPG_CLIENT_CHALLENGEUTILS_PREPARECHALLENGECONDITION_OFFSET UNITYSDK_OFFSET(0xDC2F2E0)
#define RPG_CLIENT_CHALLENGEUTILS__ADDCONDITIONMISSIONS_OFFSET UNITYSDK_OFFSET(0xDC5D180)

namespace RPG::Client
{
	inline static constexpr unsigned int ChallengeUtils_TypeDefinitionIndex = 65758;

	class ChallengeUtils : public ::System::Object
	{
	public:
		static ::System::Boolean IsHandbookGuideChallengeUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISHANDBOOKGUIDECHALLENGEUNLOCK_OFFSET))();
		}

		static ::System::Boolean IsGuideChallengeMemoryTabUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEMEMORYTABUNLOCK_OFFSET))();
		}

		static ::System::Boolean IsGuideChallengeLateUpdateTabUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGELATEUPDATETABUNLOCK_OFFSET))();
		}

		static ::System::Boolean IsGuideChallengeStoryShow()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGESTORYSHOW_OFFSET))();
		}

		static ::System::Boolean IsGuideChallengeBossShow()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEBOSSSHOW_OFFSET))();
		}

		static ::System::UInt32 GetGuideChallengeLateUpdateMiniLevelMissionID()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETGUIDECHALLENGELATEUPDATEMINILEVELMISSIONID_OFFSET))();
		}

		static ::System::UInt32 GetBattleEventIDByEventID(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETBATTLEEVENTIDBYEVENTID_OFFSET))(a1);
		}

		static ::System::Boolean CanTriggerChallengeAutoSettle(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_CANTRIGGERCHALLENGEAUTOSETTLE_OFFSET))(a1);
		}

		static ::RPG::GameCore::ChallengeGroupType GetChallengeGroupTypeByChallengeID(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ChallengeGroupType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEGROUPTYPEBYCHALLENGEID_OFFSET))(a1);
		}

		static ::System::UInt32 GetMonsterLevelByEventID(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETMONSTERLEVELBYEVENTID_OFFSET))(a1);
		}

		static ::System::Boolean CheckGroupShouldShowMonsterSummon(::RPG::GameCore::ChallengeGroupType a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::ChallengeGroupType))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_CHECKGROUPSHOULDSHOWMONSTERSUMMON_OFFSET))(a1);
		}

		static ::System::Collections::Generic::List_1<::RPG::Client::MonsterData*>* GetMonsterBatch(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Int32 a2, ::System::Boolean a3)
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::MonsterData*>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCH_OFFSET))(a1, a2, a3);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::MonsterData*>*>* GetMonsterBatches(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Boolean a2, ::System::Collections::Immutable::IImmutableSet_1<::System::UInt32>* a3)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::MonsterData*>*>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Boolean, ::System::Collections::Immutable::IImmutableSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCHES_OFFSET))(a1, a2, a3);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetChallengeMemoryUnlockMainMissionIDList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKMAINMISSIONIDLIST_OFFSET))();
		}

		static ::System::UInt32 GetChallengeMemoryUnlockPlayerLevel()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKPLAYERLEVEL_OFFSET))();
		}

		static ::System::UInt32 GetChallengeMemoryResidentUnlockMessageGroupID()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYRESIDENTUNLOCKMESSAGEGROUPID_OFFSET))();
		}

		static ::System::UInt32 GetChallengeStoryUnlockMainMissionID()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKMAINMISSIONID_OFFSET))();
		}

		static ::System::UInt32 GetChallengeStoryUnlockSubMissionID()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKSUBMISSIONID_OFFSET))();
		}

		static ::System::UInt32 GetChallengeStoryUnlockPreMainMission_1()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_1_OFFSET))();
		}

		static ::System::UInt32 GetChallengeStoryUnlockPreMainMission_2()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_2_OFFSET))();
		}

		static ::System::Boolean IsChallengeMemoryPreLevelUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPRELEVELUNLOCK_OFFSET))();
		}

		static ::System::Boolean IsChallengeMemoryPreMissionUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPREMISSIONUNLOCK_OFFSET))();
		}

		static ::System::Boolean IsChallengeMemoryResidentUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYRESIDENTUNLOCK_OFFSET))();
		}

		static ::System::Boolean IsChallengeMemoryScheduleUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET))();
		}

		static ::System::Boolean IsChallengeStoryPreMissionUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYPREMISSIONUNLOCK_OFFSET))();
		}

		static ::System::Boolean IsDoingChallengeStoryPreMission()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISDOINGCHALLENGESTORYPREMISSION_OFFSET))();
		}

		static ::System::Boolean IsChallengeStoryUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYUNLOCK_OFFSET))();
		}

		static ::RPG::Client::Promises::IPromise* PrepareChallengeCondition()
		{
			return ((::RPG::Client::Promises::IPromise*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_PREPARECHALLENGECONDITION_OFFSET))();
		}

		static ::System::Void _AddConditionMissions(::System::Object* a1, ::System::Object* a2, ::Il2CppArray<::RPG::GameCore::ConditionParam*>* a3)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::Il2CppArray<::RPG::GameCore::ConditionParam*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__ADDCONDITIONMISSIONS_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean IsChallengeActivityUnlocked(::RPG::GameCore::ChallengeGroupType a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::ChallengeGroupType))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYUNLOCKED_OFFSET))(a1);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetChallengeActivityUnlockMainMissionIDs(::RPG::GameCore::ChallengeGroupType a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::RPG::GameCore::ChallengeGroupType))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYUNLOCKMAINMISSIONIDS_OFFSET))(a1);
		}

		static ::System::UInt32 GetChallengeActivityDoingGuideMainMissionID(::RPG::GameCore::ChallengeGroupType a1)
		{
			return ((::System::UInt32(*)(::RPG::GameCore::ChallengeGroupType))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYDOINGGUIDEMAINMISSIONID_OFFSET))(a1);
		}

		static ::System::Boolean IsChallengeActivityGuideFinished(::RPG::GameCore::ChallengeGroupType a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::ChallengeGroupType))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYGUIDEFINISHED_OFFSET))(a1);
		}

		static ::System::Boolean HasTypeNewGroup(::RPG::GameCore::ChallengeGroupType a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::ChallengeGroupType))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_HASTYPENEWGROUP_OFFSET))(a1);
		}

		static ::System::Boolean HasTypeAvailableReward(::RPG::GameCore::ChallengeGroupType a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::ChallengeGroupType))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_HASTYPEAVAILABLEREWARD_OFFSET))(a1);
		}

		static ::System::Boolean IsInChallengeMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_ISINCHALLENGEMODE_OFFSET))();
		}

		static ::DMHILEFFPFL GetChallengeLineupType(::System::Int32 a1)
		{
			return ((::DMHILEFFPFL(*)(::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPTYPE_OFFSET))(a1);
		}

		static ::System::Int32 GetChallengeLineupIndex(::DMHILEFFPFL a1)
		{
			return ((::System::Int32(*)(::DMHILEFFPFL))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPINDEX_OFFSET))(a1);
		}

	};
}
