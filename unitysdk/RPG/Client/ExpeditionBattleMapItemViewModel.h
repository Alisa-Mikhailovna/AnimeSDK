#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ExpeditionBattleMapState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class FONPCMBPHFN;
namespace RPG::Client { class ExpeditionBattleMap; }
namespace RPG::Client { class ExpeditionBattleMapItemViewModel; }
namespace RPG::Client { class ExpeditionBattleRankViewModel; }
namespace System { class String; }

#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE1AABA0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AAAE0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETBEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE1AB210)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETRANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AAD20)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTARS_OFFSET UNITYSDK_OFFSET(0xE1AACD0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTATE_OFFSET UNITYSDK_OFFSET(0xE1AAC30)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETUNLOCKTIP_OFFSET UNITYSDK_OFFSET(0xE1AAF10)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPICONPATH_OFFSET UNITYSDK_OFFSET(0xE1AA9F0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xE1AA940)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xE1AA990)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAXDAILYCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1AAA40)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_REMAININGCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1AAA90)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_MARKMAPSEEN_OFFSET UNITYSDK_OFFSET(0xE1AB2C0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL__INITRANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AAAF0)

namespace RPG::Client
{
	inline static constexpr unsigned int ExpeditionBattleMapItemViewModel_TypeDefinitionIndex = 66570;

	class ExpeditionBattleMapItemViewModel : public ::System::Object
	{
	public:
		::RPG::Client::ExpeditionBattleMap* _Map; // 0x10
		::RPG::Client::ExpeditionBattleRankViewModel* _RankViewModel; // 0x18
		::FONPCMBPHFN* _ViewModelFactory; // 0x20
		::System::Void _ctor(::RPG::Client::ExpeditionBattleMap* a1, ::FONPCMBPHFN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ExpeditionBattleMap*, ::FONPCMBPHFN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_MapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPID_OFFSET))(this);
		}

		::RPG::Client::TextID get_MapName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPNAME_OFFSET))(this);
		}

		::System::String* get_MapIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPICONPATH_OFFSET))(this);
		}

		::System::UInt32 get_MaxDailyChallengeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAXDAILYCHALLENGECOUNT_OFFSET))(this);
		}

		::System::UInt32 get_RemainingChallengeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_REMAININGCHALLENGECOUNT_OFFSET))(this);
		}

		::System::Void _InitRankViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL__INITRANKVIEWMODEL_OFFSET))(this);
		}

		static ::RPG::Client::ExpeditionBattleMapItemViewModel* Create(::RPG::Client::ExpeditionBattleMap* a1, ::FONPCMBPHFN* a2)
		{
			return ((::RPG::Client::ExpeditionBattleMapItemViewModel*(*)(::RPG::Client::ExpeditionBattleMap*, ::FONPCMBPHFN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CREATE_OFFSET))(a1, a2);
		}

		::RPG::Client::ExpeditionBattleMapState GetState()
		{
			return ((::RPG::Client::ExpeditionBattleMapState(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTATE_OFFSET))(this);
		}

		::System::UInt32 GetStars()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTARS_OFFSET))(this);
		}

		::RPG::Client::ExpeditionBattleRankViewModel* GetRankViewModel()
		{
			return ((::RPG::Client::ExpeditionBattleRankViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETRANKVIEWMODEL_OFFSET))(this);
		}

		::System::String* GetUnlockTip()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETUNLOCKTIP_OFFSET))(this);
		}

		::System::UInt32 GetBeginTimeStamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETBEGINTIMESTAMP_OFFSET))(this);
		}

		::System::Void MarkMapSeen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_MARKMAPSEEN_OFFSET))(this);
		}

	};
}
