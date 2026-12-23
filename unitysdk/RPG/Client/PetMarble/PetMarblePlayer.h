#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MarbleBattleAffiliationType.h"
#include "unitysdk/System/Object.h"
class FMHEHLIFNGJ;
class LMLNNHKJEIP;
namespace RPG::Client { class LobbyMemberData; }
namespace RPG::Client { class PlayerPlatformInfo; }
namespace RPG::Client::ActivityMarble { class MarbleTeamSelection; }
namespace RPG::Client::PetMarble { class PetMarblePlayer; }
namespace System { class String; }

#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEENEMY_OFFSET UNITYSDK_OFFSET(0xEEF3230)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEFRIEND_OFFSET UNITYSDK_OFFSET(0xEEF3090)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_1_OFFSET UNITYSDK_OFFSET(0xEEF3DD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF3B40)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATESELF_OFFSET UNITYSDK_OFFSET(0xEEF2E60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF3B30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GETMARBLETEAM_OFFSET UNITYSDK_OFFSET(0xEEF3F30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_AFFILIATIONTYPE_OFFSET UNITYSDK_OFFSET(0xEEF4550)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEEF4530)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ID_OFFSET UNITYSDK_OFFSET(0xEEF44F0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF4960)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISMATCHING_OFFSET UNITYSDK_OFFSET(0xEEF4590)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISOWNMASTERTITLE_OFFSET UNITYSDK_OFFSET(0xEEF45F0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0xEEF45B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISROOMOWNER_OFFSET UNITYSDK_OFFSET(0xEEF45D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xEEF4570)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xEEF4A10)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERNAMESTR_OFFSET UNITYSDK_OFFSET(0xEEF4510)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISREADY_OFFSET UNITYSDK_OFFSET(0xEEF4350)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISROOMOWNER_OFFSET UNITYSDK_OFFSET(0xEEF4300)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_AFFILIATIONTYPE_OFFSET UNITYSDK_OFFSET(0xEEF4560)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEEF4540)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ID_OFFSET UNITYSDK_OFFSET(0xEEF4500)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISMATCHING_OFFSET UNITYSDK_OFFSET(0xEEF45A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISREADY_OFFSET UNITYSDK_OFFSET(0xEEF45C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISROOMOWNER_OFFSET UNITYSDK_OFFSET(0xEEF45E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xEEF4580)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLAYERNAMESTR_OFFSET UNITYSDK_OFFSET(0xEEF4520)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEEF4200)

namespace RPG::Client::PetMarble
{
	inline static constexpr unsigned int PetMarblePlayer_TypeDefinitionIndex = 78092;

	class PetMarblePlayer : public ::System::Object
	{
	public:
		::RPG::Client::ActivityMarble::MarbleTeamSelection* _TeamSelection; // 0x10
		::System::String* _IconPath_k__BackingField; // 0x18
		::RPG::Client::PlayerPlatformInfo* _PlatformInfo_k__BackingField; // 0x20
		::System::String* _PlayerNameStr_k__BackingField; // 0x28
		::FMHEHLIFNGJ* _ExtInfo; // 0x30
		::System::Boolean _IsMatching_k__BackingField; // 0x38
		::System::Boolean _IsReady_k__BackingField; // 0x39
		::System::Boolean _IsRoomOwner_k__BackingField; // 0x3A
		::System::Byte _padding0[0x1];
		::System::UInt32 _ID_k__BackingField; // 0x3C
		::RPG::Client::MarbleBattleAffiliationType _AffiliationType_k__BackingField; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::PetMarble::PetMarblePlayer* CreateSelf(::System::Boolean a1)
		{
			return ((::RPG::Client::PetMarble::PetMarblePlayer*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATESELF_OFFSET))(a1);
		}

		static ::RPG::Client::PetMarble::PetMarblePlayer* CreatePVPPlayer(::LMLNNHKJEIP* a1, ::RPG::Client::MarbleBattleAffiliationType a2)
		{
			return ((::RPG::Client::PetMarble::PetMarblePlayer*(*)(::LMLNNHKJEIP*, ::RPG::Client::MarbleBattleAffiliationType))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_OFFSET))(a1, a2);
		}

		static ::RPG::Client::PetMarble::PetMarblePlayer* CreatePVPPlayer_1(::RPG::Client::LobbyMemberData* a1, ::RPG::Client::MarbleBattleAffiliationType a2)
		{
			return ((::RPG::Client::PetMarble::PetMarblePlayer*(*)(::RPG::Client::LobbyMemberData*, ::RPG::Client::MarbleBattleAffiliationType))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_1_OFFSET))(a1, a2);
		}

		static ::RPG::Client::PetMarble::PetMarblePlayer* CreateFriend(::System::UInt32 a1)
		{
			return ((::RPG::Client::PetMarble::PetMarblePlayer*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEFRIEND_OFFSET))(a1);
		}

		static ::RPG::Client::PetMarble::PetMarblePlayer* CreateEnemy(::System::UInt32 a1)
		{
			return ((::RPG::Client::PetMarble::PetMarblePlayer*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEENEMY_OFFSET))(a1);
		}

		::System::Void Update(::RPG::Client::LobbyMemberData* a1, ::RPG::Client::MarbleBattleAffiliationType a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LobbyMemberData*, ::RPG::Client::MarbleBattleAffiliationType))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_UPDATE_OFFSET))(this, a1, a2);
		}

		::System::Void SetIsReady(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISREADY_OFFSET))(this, a1);
		}

		::System::Void SetIsRoomOwner(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISROOMOWNER_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityMarble::MarbleTeamSelection* GetMarbleTeam()
		{
			return ((::RPG::Client::ActivityMarble::MarbleTeamSelection*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GETMARBLETEAM_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ID_OFFSET))(this, a1);
		}

		::System::String* get_PlayerNameStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERNAMESTR_OFFSET))(this);
		}

		::System::Void set_PlayerNameStr(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLAYERNAMESTR_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ICONPATH_OFFSET))(this, a1);
		}

		::RPG::Client::MarbleBattleAffiliationType get_AffiliationType()
		{
			return ((::RPG::Client::MarbleBattleAffiliationType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_AFFILIATIONTYPE_OFFSET))(this);
		}

		::System::Void set_AffiliationType(::RPG::Client::MarbleBattleAffiliationType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MarbleBattleAffiliationType))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_AFFILIATIONTYPE_OFFSET))(this, a1);
		}

		::RPG::Client::PlayerPlatformInfo* get_PlatformInfo()
		{
			return ((::RPG::Client::PlayerPlatformInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLATFORMINFO_OFFSET))(this);
		}

		::System::Void set_PlatformInfo(::RPG::Client::PlayerPlatformInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PlayerPlatformInfo*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLATFORMINFO_OFFSET))(this, a1);
		}

		::System::Boolean get_IsMatching()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISMATCHING_OFFSET))(this);
		}

		::System::Void set_IsMatching(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISMATCHING_OFFSET))(this, a1);
		}

		::System::Boolean get_IsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISREADY_OFFSET))(this);
		}

		::System::Void set_IsReady(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISREADY_OFFSET))(this, a1);
		}

		::System::Boolean get_IsRoomOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISROOMOWNER_OFFSET))(this);
		}

		::System::Void set_IsRoomOwner(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISROOMOWNER_OFFSET))(this, a1);
		}

		::System::Boolean get_IsOwnMasterTitle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISOWNMASTERTITLE_OFFSET))(this);
		}

		::System::Boolean get_IsLocalPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISLOCALPLAYER_OFFSET))(this);
		}

		::System::UInt32 get_PlayerIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERINDEX_OFFSET))(this);
		}

	};
}
