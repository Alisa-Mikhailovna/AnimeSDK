#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJPMJPEKLJL.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::ActivityMarble { class IMarbleData; }
namespace RPG::Client::ActivityMarble { class IMarbleRepository; }
namespace RPG::Client::ActivityMarble { class MarbleTeamSelection; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ADDMEMBER_OFFSET UNITYSDK_OFFSET(0xD72F340)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CLEARMEMBERS_OFFSET UNITYSDK_OFFSET(0xD72E900)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTYWITHCUSTOMMAXSELECTION_OFFSET UNITYSDK_OFFSET(0xD72D8E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xD72D700)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEFULLTEAM_OFFSET UNITYSDK_OFFSET(0xD72D970)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_1_OFFSET UNITYSDK_OFFSET(0xD72E3D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_OFFSET UNITYSDK_OFFSET(0xD72DE40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD72D600)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETFIRSTEMPTYINDEX_OFFSET UNITYSDK_OFFSET(0xD72EFA0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESEALDATABYTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xD72F0A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESUBSEALDATABYTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xD72F1A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERIDS_OFFSET UNITYSDK_OFFSET(0xD72EA10)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERSCOUNT_OFFSET UNITYSDK_OFFSET(0xD72F220)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0xD72E9D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMARBLESEALDATABYTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xD72F110)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMEMBERS_OFFSET UNITYSDK_OFFSET(0xD72CE50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETTEAMINDEXBYMARBLESEALDATA_OFFSET UNITYSDK_OFFSET(0xD72F020)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GET_MAXSELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD72F600)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD72EC70)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISFULL_OFFSET UNITYSDK_OFFSET(0xD72ECF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISSAMETEAM_OFFSET UNITYSDK_OFFSET(0xD72ED80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_OVERRIDEREPOSITORY_OFFSET UNITYSDK_OFFSET(0xD72E850)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_REMOVEMEMBER_OFFSET UNITYSDK_OFFSET(0xD72F4C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETFULLTEAM_OFFSET UNITYSDK_OFFSET(0xD72DA40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETISINEDITMODE_OFFSET UNITYSDK_OFFSET(0xD72E980)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETMEMBER_OFFSET UNITYSDK_OFFSET(0xD72F400)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SET_MAXSELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD72F610)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SYNCSERVERTEAM_OFFSET UNITYSDK_OFFSET(0xD72E8A0)

namespace RPG::Client::ActivityMarble
{
	inline static constexpr unsigned int MarbleTeamSelection_TypeDefinitionIndex = 79551;

	class MarbleTeamSelection : public ::System::Object
	{
	public:
		::RPG::Client::ActivityMarble::IMarbleRepository* _Repository; // 0x10
		::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* _SelectedMarbleSeals; // 0x18
		::System::Boolean _IsInEditMode; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 _MaxSelectionCount_k__BackingField; // 0x24
		::FJPMJPEKLJL _GameMode; // 0x28
		// static const ::System::Object INVALID_TEAM_INDEX; // 0x0
		::System::Void _ctor(::System::Int32 a1, ::FJPMJPEKLJL a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::FJPMJPEKLJL))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CTOR_OFFSET))(this, a1, a2);
		}

		static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateEmpty(::FJPMJPEKLJL a1)
		{
			return ((::RPG::Client::ActivityMarble::MarbleTeamSelection*(*)(::FJPMJPEKLJL))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTY_OFFSET))(a1);
		}

		static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateEmptyWithCustomMaxSelection(::FJPMJPEKLJL a1, ::System::Int32 a2)
		{
			return ((::RPG::Client::ActivityMarble::MarbleTeamSelection*(*)(::FJPMJPEKLJL, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTYWITHCUSTOMMAXSELECTION_OFFSET))(a1, a2);
		}

		static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateFullTeam(::System::Collections::Generic::IList_1<::System::UInt32>* a1, ::FJPMJPEKLJL a2)
		{
			return ((::RPG::Client::ActivityMarble::MarbleTeamSelection*(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::FJPMJPEKLJL))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEFULLTEAM_OFFSET))(a1, a2);
		}

		static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateWithDefaultMembers(::System::Collections::Generic::IEnumerator_1<::System::UInt32>* a1, ::FJPMJPEKLJL a2)
		{
			return ((::RPG::Client::ActivityMarble::MarbleTeamSelection*(*)(::System::Collections::Generic::IEnumerator_1<::System::UInt32>*, ::FJPMJPEKLJL))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_OFFSET))(a1, a2);
		}

		static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateWithDefaultMembers_1(::System::Collections::Generic::IList_1<::System::UInt32>* a1, ::FJPMJPEKLJL a2, ::System::Int32 a3)
		{
			return ((::RPG::Client::ActivityMarble::MarbleTeamSelection*(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::FJPMJPEKLJL, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_1_OFFSET))(a1, a2, a3);
		}

		::System::Void OverrideRepository(::RPG::Client::ActivityMarble::IMarbleRepository* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityMarble::IMarbleRepository*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_OVERRIDEREPOSITORY_OFFSET))(this, a1);
		}

		::System::Void SetFullTeam(::System::Collections::Generic::IList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETFULLTEAM_OFFSET))(this, a1);
		}

		::System::Void SyncServerTeam(::System::Collections::Generic::IList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SYNCSERVERTEAM_OFFSET))(this, a1);
		}

		::System::Void ClearMembers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CLEARMEMBERS_OFFSET))(this);
		}

		::System::Void SetIsInEditMode(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETISINEDITMODE_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* GetMembers()
		{
			return ((::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetMemberIDs()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERIDS_OFFSET))(this);
		}

		::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* GetOnFieldMembers()
		{
			return ((::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMEMBERS_OFFSET))(this);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean IsFull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISFULL_OFFSET))(this);
		}

		::System::Boolean IsSameTeam(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISSAMETEAM_OFFSET))(this, a1);
		}

		::System::Int32 GetFirstEmptyIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETFIRSTEMPTYINDEX_OFFSET))(this);
		}

		::System::Int32 GetTeamIndexByMarbleSealData(::RPG::Client::ActivityMarble::IMarbleData* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::ActivityMarble::IMarbleData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETTEAMINDEXBYMARBLESEALDATA_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityMarble::IMarbleData* GetMarbleSealDataByTeamIndex(::System::Int32 a1)
		{
			return ((::RPG::Client::ActivityMarble::IMarbleData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESEALDATABYTEAMINDEX_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityMarble::IMarbleData* GetOnFieldMarbleSealDataByTeamIndex(::System::Int32 a1)
		{
			return ((::RPG::Client::ActivityMarble::IMarbleData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMARBLESEALDATABYTEAMINDEX_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityMarble::IMarbleData* GetMarbleSubSealDataByTeamIndex(::System::Int32 a1)
		{
			return ((::RPG::Client::ActivityMarble::IMarbleData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESUBSEALDATABYTEAMINDEX_OFFSET))(this, a1);
		}

		::System::UInt32 GetMembersCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERSCOUNT_OFFSET))(this);
		}

		::System::Void AddMember(::RPG::Client::ActivityMarble::IMarbleData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityMarble::IMarbleData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ADDMEMBER_OFFSET))(this, a1);
		}

		::System::Void SetMember(::RPG::Client::ActivityMarble::IMarbleData* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityMarble::IMarbleData*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETMEMBER_OFFSET))(this, a1, a2);
		}

		::System::Void RemoveMember(::RPG::Client::ActivityMarble::IMarbleData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityMarble::IMarbleData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_REMOVEMEMBER_OFFSET))(this, a1);
		}

		::System::Int32 get_MaxSelectionCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GET_MAXSELECTIONCOUNT_OFFSET))(this);
		}

		::System::Void set_MaxSelectionCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SET_MAXSELECTIONCOUNT_OFFSET))(this, a1);
		}

	};
}
