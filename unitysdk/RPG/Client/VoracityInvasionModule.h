#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BaseModule.h"
#include "unitysdk/RPG/GameCore/FarmTypeConfig.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_4.h"
namespace RPG::Client { class VoracityInvasionWorldActivity; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define RPG_CLIENT_VORACITYINVASIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF913420)
#define RPG_CLIENT_VORACITYINVASIONMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9118F0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETFARMINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF912EE0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONLEVELTITLESTRING_OFFSET UNITYSDK_OFFSET(0xF913040)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONTUTORIALGUIDEGROUPID_OFFSET UNITYSDK_OFFSET(0xF913270)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETROGUETOURNWEEKCHALLENGEINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF9105F0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVELBYGAMEENTITY_OFFSET UNITYSDK_OFFSET(0xF910670)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF910570)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GET_MAXINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF913190)
#define RPG_CLIENT_VORACITYINVASIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF910E90)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xF911870)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF9118B0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_SENDGETDATACSREQ_OFFSET UNITYSDK_OFFSET(0xF9119D0)
#define RPG_CLIENT_VORACITYINVASIONMODULE__ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF911570)
#define RPG_CLIENT_VORACITYINVASIONMODULE__ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF9115B0)
#define RPG_CLIENT_VORACITYINVASIONMODULE__GETFARMINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF9109C0)
#define RPG_CLIENT_VORACITYINVASIONMODULE__GETMAPMONSTERINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF910B70)
#define RPG_CLIENT_VORACITYINVASIONMODULE__GETROGUEMONSTERINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF9108E0)
#define RPG_CLIENT_VORACITYINVASIONMODULE__GETSTAGEINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF910A90)
#define RPG_CLIENT_VORACITYINVASIONMODULE__INITFARMINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF911010)
#define RPG_CLIENT_VORACITYINVASIONMODULE__INITNPCMONSTERINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF9112A0)
#define RPG_CLIENT_VORACITYINVASIONMODULE__ISINROGUETOURNPERSONAMODE_OFFSET UNITYSDK_OFFSET(0xF910700)
#define RPG_CLIENT_VORACITYINVASIONMODULE__ONGETACTIVITYVORACITYINVASIONDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF9126F0)
#define RPG_CLIENT_VORACITYINVASIONMODULE__ONGETVORACITYINVASIONDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF911B20)
#define RPG_CLIENT_VORACITYINVASIONMODULE__ONSYNCACTIVITYVORACITYINVASIONDATASCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF912DB0)
#define RPG_CLIENT_VORACITYINVASIONMODULE__ONVORACITYINVASIONCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF912570)

namespace RPG::Client
{
	inline static constexpr unsigned int VoracityInvasionModule_TypeDefinitionIndex = 71401;

	class VoracityInvasionModule : public ::RPG::Client::BaseModule
	{
	public:
		::System::Collections::Generic::HashSet_1<::RPG::GameCore::FarmTypeConfig>* _AllInvadedFarmTypes; // 0x10
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::FarmTypeConfig, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* InvadedFarmIDs; // 0x18
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::FarmTypeConfig, ::System::UInt32>* _FarmInvasionLevels; // 0x20
		::RPG::Client::VoracityInvasionWorldActivity* WorldActivity; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_4<::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32>, ::System::UInt32>* _NPCMonsterInvasionLevels; // 0x30
		::System::Nullable_1<::System::Int32> _MaxInvasionLevel; // 0x38
		::System::Nullable_1<::System::UInt32> _MaxLevelInvasionTutorialGuideGroupID; // 0x40
		::System::Nullable_1<::System::UInt32> _InvasionTutorialGuideGroupID; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_CTOR_OFFSET))(this);
		}

		::System::Int32 GetVoracityInvasionLevel(::System::UInt32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVEL_OFFSET))(this, a1);
		}

		::System::Int32 GetRogueTournWeekChallengeInvasionLevel(::System::UInt32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_GETROGUETOURNWEEKCHALLENGEINVASIONLEVEL_OFFSET))(this, a1);
		}

		::System::Int32 GetVoracityInvasionLevelByGameEntity(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVELBYGAMEENTITY_OFFSET))(this, a1);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_INIT_OFFSET))(this);
		}

		::System::Void _AddNotifyHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__ADDNOTIFYHANDLERS_OFFSET))(this);
		}

		::System::Void _AddPacketHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__ADDPACKETHANDLERS_OFFSET))(this);
		}

		::System::Void OnLoginFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_ONLOGINFINISH_OFFSET))(this);
		}

		::System::Void OnReconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_ONRECONNECT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_DISPOSE_OFFSET))(this);
		}

		::System::Void SendGetDataCsReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_SENDGETDATACSREQ_OFFSET))(this);
		}

		::System::Void _OnGetVoracityInvasionDataScRsp(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__ONGETVORACITYINVASIONDATASCRSP_OFFSET))(this, a1, a2);
		}

		::System::Void _OnVoracityInvasionChangeScNotify(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__ONVORACITYINVASIONCHANGESCNOTIFY_OFFSET))(this, a1, a2);
		}

		::System::Void _OnGetActivityVoracityInvasionDataScRsp(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__ONGETACTIVITYVORACITYINVASIONDATASCRSP_OFFSET))(this, a1, a2);
		}

		::System::Void _OnSyncActivityVoracityInvasionDataScNotify(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__ONSYNCACTIVITYVORACITYINVASIONDATASCNOTIFY_OFFSET))(this, a1, a2);
		}

		::System::Void _InitFarmInvasionLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__INITFARMINVASIONLEVEL_OFFSET))(this);
		}

		::System::Void _InitNPCMonsterInvasionLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__INITNPCMONSTERINVASIONLEVEL_OFFSET))(this);
		}

		static ::System::Boolean _IsInRogueTournPersonaMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__ISINROGUETOURNPERSONAMODE_OFFSET))();
		}

		static ::System::Int32 _GetRogueMonsterInvasionLevel(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Int32(*)(::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__GETROGUEMONSTERINVASIONLEVEL_OFFSET))(a1);
		}

		::System::Int32 _GetFarmInvasionLevel(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__GETFARMINVASIONLEVEL_OFFSET))(this, a1);
		}

		::System::Int32 _GetStageInvasionLevel(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__GETSTAGEINVASIONLEVEL_OFFSET))(this, a1);
		}

		::System::Int32 _GetMapMonsterInvasionLevel(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE__GETMAPMONSTERINVASIONLEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 GetFarmInvasionLevel(::System::UInt32 a1, ::RPG::GameCore::FarmTypeConfig a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::FarmTypeConfig))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_GETFARMINVASIONLEVEL_OFFSET))(this, a1, a2);
		}

		::System::String* GetInvasionLevelTitleString(::System::Int32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONLEVELTITLESTRING_OFFSET))(this, a1);
		}

		::System::UInt32 GetInvasionTutorialGuideGroupID(::System::Int32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONTUTORIALGUIDEGROUPID_OFFSET))(this, a1);
		}

		::System::Int32 get_MaxInvasionLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VORACITYINVASIONMODULE_GET_MAXINVASIONLEVEL_OFFSET))(this);
		}

	};
}
