#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityFinalityBattle/Level/FinalityBattleDifficultyLevel.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EONDIOOGHIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E516270)
#define EONDIOOGHIA_GET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0x1E5161D0)
#define EONDIOOGHIA_GET_BATTLETARGETIDS_OFFSET UNITYSDK_OFFSET(0x1E5161F0)
#define EONDIOOGHIA_GET_DIFFICULTYLEVEL_OFFSET UNITYSDK_OFFSET(0x1E516190)
#define EONDIOOGHIA_GET_EXTRASUPPORTERAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1E516230)
#define EONDIOOGHIA_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E516170)
#define EONDIOOGHIA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0x1E5161B0)
#define EONDIOOGHIA_GET_SUPPORTERSPECIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1E516210)
#define EONDIOOGHIA_GET_UNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0x1E516250)
#define EONDIOOGHIA_SET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0x1E5161E0)
#define EONDIOOGHIA_SET_BATTLETARGETIDS_OFFSET UNITYSDK_OFFSET(0x1E516200)
#define EONDIOOGHIA_SET_DIFFICULTYLEVEL_OFFSET UNITYSDK_OFFSET(0x1E5161A0)
#define EONDIOOGHIA_SET_EXTRASUPPORTERAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1E516240)
#define EONDIOOGHIA_SET_ID_OFFSET UNITYSDK_OFFSET(0x1E516180)
#define EONDIOOGHIA_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0x1E5161C0)
#define EONDIOOGHIA_SET_SUPPORTERSPECIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1E516220)
#define EONDIOOGHIA_SET_UNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0x1E516260)

inline static constexpr unsigned int EONDIOOGHIA_TypeDefinitionIndex = 43531;

	class EONDIOOGHIA : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _BattleTargetIDs_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _ExtraSupporterAvatarIDs_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _SupporterSpecialAvatarIDs_k__BackingField; // 0x20
		::System::UInt32 _UnlockQuestID_k__BackingField; // 0x28
		::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel _DifficultyLevel_k__BackingField; // 0x2C
		::System::UInt32 _StageID_k__BackingField; // 0x30
		::System::UInt32 _ID_k__BackingField; // 0x34
		::System::UInt32 _BattleAreaID_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EONDIOOGHIA_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel get_DifficultyLevel()
		{
			return ((::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_GET_DIFFICULTYLEVEL_OFFSET))(this);
		}

		::System::Void set_DifficultyLevel(::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel))((::PBYTE)hIl2Cpp + EONDIOOGHIA_SET_DIFFICULTYLEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 get_StageID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_GET_STAGEID_OFFSET))(this);
		}

		::System::Void set_StageID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EONDIOOGHIA_SET_STAGEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_BattleAreaID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_GET_BATTLEAREAID_OFFSET))(this);
		}

		::System::Void set_BattleAreaID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EONDIOOGHIA_SET_BATTLEAREAID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_BattleTargetIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_GET_BATTLETARGETIDS_OFFSET))(this);
		}

		::System::Void set_BattleTargetIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EONDIOOGHIA_SET_BATTLETARGETIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_SupporterSpecialAvatarIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_GET_SUPPORTERSPECIALAVATARIDS_OFFSET))(this);
		}

		::System::Void set_SupporterSpecialAvatarIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EONDIOOGHIA_SET_SUPPORTERSPECIALAVATARIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_ExtraSupporterAvatarIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_GET_EXTRASUPPORTERAVATARIDS_OFFSET))(this);
		}

		::System::Void set_ExtraSupporterAvatarIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EONDIOOGHIA_SET_EXTRASUPPORTERAVATARIDS_OFFSET))(this, a1);
		}

		::System::UInt32 get_UnlockQuestID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONDIOOGHIA_GET_UNLOCKQUESTID_OFFSET))(this);
		}

		::System::Void set_UnlockQuestID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EONDIOOGHIA_SET_UNLOCKQUESTID_OFFSET))(this, a1);
		}

	};
