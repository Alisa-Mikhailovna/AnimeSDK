#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RogueTournPersonaStyleDataBase.h"
class AJCFOLGANFC;
class APAMFCKFHLL;
class CABPFNJNACD;
class OECNJOAPCKO;
class PPHLEBFJIGM;
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace RPG::Client { class RogueTournPersonaGameStyleData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF444C40)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF444A60)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETEXPGAPOFLEVEL_OFFSET UNITYSDK_OFFSET(0xF4460A0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF445FB0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETTOTALEXPOFLEVEL_OFFSET UNITYSDK_OFFSET(0xF446000)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXPUNCLAIMED_OFFSET UNITYSDK_OFFSET(0xF4461F0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXP_OFFSET UNITYSDK_OFFSET(0xF4461D0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF4461B0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SETHYPERPARAMLEVELINFO_OFFSET UNITYSDK_OFFSET(0xF445E50)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXPUNCLAIMED_OFFSET UNITYSDK_OFFSET(0xF446200)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXP_OFFSET UNITYSDK_OFFSET(0xF4461E0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF4461C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xF445800)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCEXPCURVE_OFFSET UNITYSDK_OFFSET(0xF445060)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCLEVELCHANGE_OFFSET UNITYSDK_OFFSET(0xF4457A0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCUNCLAIMEDEXP_OFFSET UNITYSDK_OFFSET(0xF445860)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF444FE0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA__CHECKEXPCURVEVALID_OFFSET UNITYSDK_OFFSET(0xF4458C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA__RESET_OFFSET UNITYSDK_OFFSET(0xF444F80)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA__SETLEVELANDEXP_OFFSET UNITYSDK_OFFSET(0xF445660)

namespace RPG::Client
{
	inline static constexpr unsigned int RogueTournPersonaGameStyleData_TypeDefinitionIndex = 70894;

	class RogueTournPersonaGameStyleData : public ::RPG::Client::RogueTournPersonaStyleDataBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _ExpCurve; // 0x90
		::System::UInt32 _TotalMaxLevel; // 0x98
		::System::UInt32 _ExpUnclaimed_k__BackingField; // 0x9C
		::System::UInt32 _TotalMaxExp; // 0xA0
		::System::UInt32 _Level_k__BackingField; // 0xA4
		::System::UInt32 _Exp_k__BackingField; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::RogueTournPersonaGameStyleData* Create(::System::UInt32 a1)
		{
			return ((::RPG::Client::RogueTournPersonaGameStyleData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_CREATE_OFFSET))(a1);
		}

		::System::Void Sync(::AJCFOLGANFC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AJCFOLGANFC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNC_OFFSET))(this, a1);
		}

		::System::Void SyncLevelChange(::PPHLEBFJIGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPHLEBFJIGM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCLEVELCHANGE_OFFSET))(this, a1);
		}

		::System::Void SyncBattleInfo(::CABPFNJNACD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CABPFNJNACD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCBATTLEINFO_OFFSET))(this, a1);
		}

		::System::Void SyncUnclaimedExp(::OECNJOAPCKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OECNJOAPCKO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCUNCLAIMEDEXP_OFFSET))(this, a1);
		}

		::System::Void SyncExpCurve(::Google::Protobuf::Collections::RepeatedField_1<::APAMFCKFHLL*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::APAMFCKFHLL*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SYNCEXPCURVE_OFFSET))(this, a1);
		}

		::System::Void SetHyperParamLevelInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SETHYPERPARAMLEVELINFO_OFFSET))(this);
		}

		::System::UInt32 GetMaxLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETMAXLEVEL_OFFSET))(this);
		}

		::System::UInt32 GetTotalExpOfLevel(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETTOTALEXPOFLEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 GetExpGapOfLevel(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GETEXPGAPOFLEVEL_OFFSET))(this, a1);
		}

		::System::Void _Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA__RESET_OFFSET))(this);
		}

		::System::Void _SetLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA__SETLEVELANDEXP_OFFSET))(this, a1, a2);
		}

		::System::Boolean _CheckExpCurveValid(::Google::Protobuf::Collections::RepeatedField_1<::APAMFCKFHLL*>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::APAMFCKFHLL*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA__CHECKEXPCURVEVALID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_LEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 get_Exp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXP_OFFSET))(this);
		}

		::System::Void set_Exp(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXP_OFFSET))(this, a1);
		}

		::System::UInt32 get_ExpUnclaimed()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_GET_EXPUNCLAIMED_OFFSET))(this);
		}

		::System::Void set_ExpUnclaimed(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEDATA_SET_EXPUNCLAIMED_OFFSET))(this, a1);
		}

	};
}
