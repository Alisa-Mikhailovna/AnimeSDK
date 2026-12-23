#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ChenLing/ChenLingSoldierTeamType.h"
#include "unitysdk/RPG/GameCore/ChenLingSoldierScale.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class ALMFLCJCHKP;
class JACFBGPCGJB;
namespace System { class String; }

#define JACFBGPCGJB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF4AEE0)
#define JACFBGPCGJB_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF4AE10)
#define JACFBGPCGJB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4AFF0)
#define JACFBGPCGJB_GET_ATK_OFFSET UNITYSDK_OFFSET(0xBF4B3C0)
#define JACFBGPCGJB_GET_ATTACKCD_OFFSET UNITYSDK_OFFSET(0xBF4B380)
#define JACFBGPCGJB_GET_ATTACKRANGE_OFFSET UNITYSDK_OFFSET(0xBF4B360)
#define JACFBGPCGJB_GET_BATTLESCALE_OFFSET UNITYSDK_OFFSET(0xBF4B4F0)
#define JACFBGPCGJB_GET_CRTCHANCE_OFFSET UNITYSDK_OFFSET(0xBF4B400)
#define JACFBGPCGJB_GET_CRTDAMAGERATIO_OFFSET UNITYSDK_OFFSET(0xBF4B420)
#define JACFBGPCGJB_GET_HP_OFFSET UNITYSDK_OFFSET(0xBF4B3A0)
#define JACFBGPCGJB_GET_ISPROMOTED_OFFSET UNITYSDK_OFFSET(0xBF4B460)
#define JACFBGPCGJB_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xBF4B440)
#define JACFBGPCGJB_GET_MOVESPEED_OFFSET UNITYSDK_OFFSET(0xBF4B3E0)
#define JACFBGPCGJB_GET_OVERRIDEMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xBF4B480)
#define JACFBGPCGJB_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xBF4B4C0)
#define JACFBGPCGJB_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xBF4B4A0)
#define JACFBGPCGJB_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xBF4B340)
#define JACFBGPCGJB_GET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xBF4B300)
#define JACFBGPCGJB_GET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xBF4B320)
#define JACFBGPCGJB_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xBF4B2E0)
#define JACFBGPCGJB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF4B000)
#define JACFBGPCGJB_OMJHAMJFIDA_OFFSET UNITYSDK_OFFSET(0xBF4B290)
#define JACFBGPCGJB_SET_ATK_OFFSET UNITYSDK_OFFSET(0xBF4B3D0)
#define JACFBGPCGJB_SET_ATTACKCD_OFFSET UNITYSDK_OFFSET(0xBF4B390)
#define JACFBGPCGJB_SET_ATTACKRANGE_OFFSET UNITYSDK_OFFSET(0xBF4B370)
#define JACFBGPCGJB_SET_BATTLESCALE_OFFSET UNITYSDK_OFFSET(0xBF4B510)
#define JACFBGPCGJB_SET_CRTCHANCE_OFFSET UNITYSDK_OFFSET(0xBF4B410)
#define JACFBGPCGJB_SET_CRTDAMAGERATIO_OFFSET UNITYSDK_OFFSET(0xBF4B430)
#define JACFBGPCGJB_SET_HP_OFFSET UNITYSDK_OFFSET(0xBF4B3B0)
#define JACFBGPCGJB_SET_ISPROMOTED_OFFSET UNITYSDK_OFFSET(0xBF4B470)
#define JACFBGPCGJB_SET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xBF4B450)
#define JACFBGPCGJB_SET_MOVESPEED_OFFSET UNITYSDK_OFFSET(0xBF4B3F0)
#define JACFBGPCGJB_SET_OVERRIDEMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xBF4B490)
#define JACFBGPCGJB_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xBF4B4E0)
#define JACFBGPCGJB_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xBF4B4B0)
#define JACFBGPCGJB_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xBF4B350)
#define JACFBGPCGJB_SET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xBF4B310)
#define JACFBGPCGJB_SET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xBF4B330)
#define JACFBGPCGJB_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xBF4B2F0)

inline static constexpr unsigned int JACFBGPCGJB_TypeDefinitionIndex = 63999;

	class JACFBGPCGJB : public ::System::Object
	{
	public:
		::System::String* _OverrideMaterialPath_k__BackingField; // 0x10
		::System::String* _ModelPath_k__BackingField; // 0x18
		::RPG::GameCore::FixPoint _AttackRange_k__BackingField; // 0x20
		::RPG::GameCore::FixPoint _Atk_k__BackingField; // 0x28
		::UnityEngine::Vector3 _Position_k__BackingField; // 0x30
		::RPG::GameCore::ChenLingSoldierScale _Scale_k__BackingField; // 0x3C
		::RPG::GameCore::FixPoint _HP_k__BackingField; // 0x40
		::System::UInt32 _SoldierID_k__BackingField; // 0x48
		::UnityEngine::Vector3 _BattleScale_k__BackingField; // 0x4C
		::System::Boolean _IsPromoted_k__BackingField; // 0x58
		::System::Byte _padding0[0x3];
		::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType _TeamType_k__BackingField; // 0x5C
		::RPG::GameCore::FixPoint _CrtChance_k__BackingField; // 0x60
		::UnityEngine::Quaternion _Rotation_k__BackingField; // 0x68
		::System::Int32 _UniqueID_k__BackingField; // 0x78
		::System::Byte _padding1[0x4];
		::RPG::GameCore::FixPoint _CrtDamageRatio_k__BackingField; // 0x80
		::RPG::GameCore::FixPoint _AttackCD_k__BackingField; // 0x88
		::RPG::GameCore::FixPoint _MoveSpeed_k__BackingField; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_CLEAR_OFFSET))(this);
		}

		static ::JACFBGPCGJB* BPLPBPMEODA(::ALMFLCJCHKP* a1)
		{
			return ((::JACFBGPCGJB*(*)(::ALMFLCJCHKP*))((::PBYTE)hIl2Cpp + JACFBGPCGJB_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::Void KPJGDHLENIP(::ALMFLCJCHKP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALMFLCJCHKP*))((::PBYTE)hIl2Cpp + JACFBGPCGJB_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void OMJHAMJFIDA(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JACFBGPCGJB_OMJHAMJFIDA_OFFSET))(this, a1);
		}

		::System::Int32 get_UniqueID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_UNIQUEID_OFFSET))(this);
		}

		::System::Void set_UniqueID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_UNIQUEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_SoldierID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_SOLDIERID_OFFSET))(this);
		}

		::System::Void set_SoldierID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_SOLDIERID_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType get_TeamType()
		{
			return ((::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_TEAMTYPE_OFFSET))(this);
		}

		::System::Void set_TeamType(::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_TEAMTYPE_OFFSET))(this, a1);
		}

		::RPG::GameCore::ChenLingSoldierScale get_Scale()
		{
			return ((::RPG::GameCore::ChenLingSoldierScale(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_Scale(::RPG::GameCore::ChenLingSoldierScale a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ChenLingSoldierScale))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_SCALE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_AttackRange()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_ATTACKRANGE_OFFSET))(this);
		}

		::System::Void set_AttackRange(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_ATTACKRANGE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_AttackCD()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_ATTACKCD_OFFSET))(this);
		}

		::System::Void set_AttackCD(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_ATTACKCD_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_HP()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_HP_OFFSET))(this);
		}

		::System::Void set_HP(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_HP_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_Atk()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_ATK_OFFSET))(this);
		}

		::System::Void set_Atk(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_ATK_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MoveSpeed()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_MOVESPEED_OFFSET))(this);
		}

		::System::Void set_MoveSpeed(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_MOVESPEED_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_CrtChance()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_CRTCHANCE_OFFSET))(this);
		}

		::System::Void set_CrtChance(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_CRTCHANCE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_CrtDamageRatio()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_CRTDAMAGERATIO_OFFSET))(this);
		}

		::System::Void set_CrtDamageRatio(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_CRTDAMAGERATIO_OFFSET))(this, a1);
		}

		::System::String* get_ModelPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_MODELPATH_OFFSET))(this);
		}

		::System::Void set_ModelPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_MODELPATH_OFFSET))(this, a1);
		}

		::System::Boolean get_IsPromoted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_ISPROMOTED_OFFSET))(this);
		}

		::System::Void set_IsPromoted(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_ISPROMOTED_OFFSET))(this, a1);
		}

		::System::String* get_OverrideMaterialPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_OVERRIDEMATERIALPATH_OFFSET))(this);
		}

		::System::Void set_OverrideMaterialPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_OVERRIDEMATERIALPATH_OFFSET))(this, a1);
		}

		::UnityEngine::Quaternion get_Rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_ROTATION_OFFSET))(this);
		}

		::System::Void set_Rotation(::UnityEngine::Quaternion a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_ROTATION_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_POSITION_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_BattleScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JACFBGPCGJB_GET_BATTLESCALE_OFFSET))(this);
		}

		::System::Void set_BattleScale(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JACFBGPCGJB_SET_BATTLESCALE_OFFSET))(this, a1);
		}

	};
