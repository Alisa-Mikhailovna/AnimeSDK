#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BattleViewModeLightInitData_TabType.h"
#include "unitysdk/RPG/GameCore/SkillCategory.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class BattleViewModeLightInitData; }

#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA753B0)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xDA74CD0)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATESKILLTAB_OFFSET UNITYSDK_OFFSET(0xDA75260)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA750C0)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA75360)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITSKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0xDA75390)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITTABTYPE_OFFSET UNITYSDK_OFFSET(0xDA75370)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITSKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0xDA753A0)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITTABTYPE_OFFSET UNITYSDK_OFFSET(0xDA75380)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA__CREATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xDA751D0)

namespace RPG::Client
{
	inline static constexpr unsigned int BattleViewModeLightInitData_TypeDefinitionIndex = 75335;

	class BattleViewModeLightInitData : public ::System::Object
	{
	public:
		::RPG::Client::BattleViewModeLightInitData_TabType _InitTabType_k__BackingField; // 0x10
		::RPG::GameCore::SkillCategory _InitSkillCategory_k__BackingField; // 0x14
		static ::RPG::Client::BattleViewModeLightInitData_TabType* StaticGet_DefaultTabType()
		{
			return (::RPG::Client::BattleViewModeLightInitData_TabType*)UnitySDK::FromName("RPG.Client", "BattleViewModeLightInitData")->GetStaticField(0xFA00);
		}

		static ::RPG::GameCore::SkillCategory* StaticGet_DefaultSkillCategory()
		{
			return (::RPG::GameCore::SkillCategory*)UnitySDK::FromName("RPG.Client", "BattleViewModeLightInitData")->GetStaticField(0xFA04);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CCTOR_OFFSET))();
		}

		static ::RPG::Client::BattleViewModeLightInitData* Create(::RPG::Client::BattleViewModeLightInitData_TabType a1)
		{
			return ((::RPG::Client::BattleViewModeLightInitData*(*)(::RPG::Client::BattleViewModeLightInitData_TabType))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATE_OFFSET))(a1);
		}

		static ::RPG::Client::BattleViewModeLightInitData* CreateDefault()
		{
			return ((::RPG::Client::BattleViewModeLightInitData*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATEDEFAULT_OFFSET))();
		}

		static ::RPG::Client::BattleViewModeLightInitData* CreateSkillTab(::RPG::GameCore::SkillCategory a1)
		{
			return ((::RPG::Client::BattleViewModeLightInitData*(*)(::RPG::GameCore::SkillCategory))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATESKILLTAB_OFFSET))(a1);
		}

		static ::RPG::Client::BattleViewModeLightInitData* _CreateInternal(::RPG::Client::BattleViewModeLightInitData_TabType a1, ::RPG::GameCore::SkillCategory a2)
		{
			return ((::RPG::Client::BattleViewModeLightInitData*(*)(::RPG::Client::BattleViewModeLightInitData_TabType, ::RPG::GameCore::SkillCategory))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA__CREATEINTERNAL_OFFSET))(a1, a2);
		}

		::RPG::Client::BattleViewModeLightInitData_TabType get_InitTabType()
		{
			return ((::RPG::Client::BattleViewModeLightInitData_TabType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITTABTYPE_OFFSET))(this);
		}

		::System::Void set_InitTabType(::RPG::Client::BattleViewModeLightInitData_TabType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::BattleViewModeLightInitData_TabType))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITTABTYPE_OFFSET))(this, a1);
		}

		::RPG::GameCore::SkillCategory get_InitSkillCategory()
		{
			return ((::RPG::GameCore::SkillCategory(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITSKILLCATEGORY_OFFSET))(this);
		}

		::System::Void set_InitSkillCategory(::RPG::GameCore::SkillCategory a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SkillCategory))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITSKILLCATEGORY_OFFSET))(this, a1);
		}

	};
}
