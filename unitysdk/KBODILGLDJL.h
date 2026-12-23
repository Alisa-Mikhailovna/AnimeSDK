#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooEnemyType.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define KBODILGLDJL_CTOR_OFFSET UNITYSDK_OFFSET(0xC292330)
#define KBODILGLDJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2922E0)
#define KBODILGLDJL_GET_CANINSPECT_OFFSET UNITYSDK_OFFSET(0xC2922A0)
#define KBODILGLDJL_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC292260)
#define KBODILGLDJL_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xC2921E0)
#define KBODILGLDJL_GET_ENEMYTYPE_OFFSET UNITYSDK_OFFSET(0xC292220)
#define KBODILGLDJL_GET_HASNEWENEMY_OFFSET UNITYSDK_OFFSET(0xC292200)
#define KBODILGLDJL_GET_HASREDDOT_OFFSET UNITYSDK_OFFSET(0xC2922C0)
#define KBODILGLDJL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC292280)
#define KBODILGLDJL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC292240)
#define KBODILGLDJL_SET_CANINSPECT_OFFSET UNITYSDK_OFFSET(0xC2922B0)
#define KBODILGLDJL_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC292270)
#define KBODILGLDJL_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xC2921F0)
#define KBODILGLDJL_SET_ENEMYTYPE_OFFSET UNITYSDK_OFFSET(0xC292230)
#define KBODILGLDJL_SET_HASNEWENEMY_OFFSET UNITYSDK_OFFSET(0xC292210)
#define KBODILGLDJL_SET_HASREDDOT_OFFSET UNITYSDK_OFFSET(0xC2922D0)
#define KBODILGLDJL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC292290)
#define KBODILGLDJL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC292250)

inline static constexpr unsigned int KBODILGLDJL_TypeDefinitionIndex = 88099;

	class KBODILGLDJL : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::TextID>* _Description_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _HasNewEnemy_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _HasRedDot_k__BackingField; // 0x20
		::R3::Observable_1<::System::Boolean>* _CanInspect_k__BackingField; // 0x28
		::R3::Observable_1<::RPG::GameCore::BangbooEnemyType>* _EnemyType_k__BackingField; // 0x30
		::R3::Observable_1<::System::UInt32>* _EnemyID_k__BackingField; // 0x38
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x40
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x48
		::System::Boolean GFAMGLFOMGI; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_EnemyID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_GET_ENEMYID_OFFSET))(this);
		}

		::System::Void set_EnemyID(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KBODILGLDJL_SET_ENEMYID_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_HasNewEnemy()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_GET_HASNEWENEMY_OFFSET))(this);
		}

		::System::Void set_HasNewEnemy(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBODILGLDJL_SET_HASNEWENEMY_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::GameCore::BangbooEnemyType>* get_EnemyType()
		{
			return ((::R3::Observable_1<::RPG::GameCore::BangbooEnemyType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_GET_ENEMYTYPE_OFFSET))(this);
		}

		::System::Void set_EnemyType(::R3::Observable_1<::RPG::GameCore::BangbooEnemyType>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::GameCore::BangbooEnemyType>*))((::PBYTE)hIl2Cpp + KBODILGLDJL_SET_ENEMYTYPE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + KBODILGLDJL_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Description()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + KBODILGLDJL_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + KBODILGLDJL_SET_ICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_CanInspect()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_GET_CANINSPECT_OFFSET))(this);
		}

		::System::Void set_CanInspect(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBODILGLDJL_SET_CANINSPECT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_HasRedDot()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_GET_HASREDDOT_OFFSET))(this);
		}

		::System::Void set_HasRedDot(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBODILGLDJL_SET_HASREDDOT_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBODILGLDJL_DISPOSE_OFFSET))(this);
		}

	};
