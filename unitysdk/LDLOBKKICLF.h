#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class LDLOBKKICLF;
class LFBKAINPANG;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define LDLOBKKICLF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC61EFD0)
#define LDLOBKKICLF_CTOR_OFFSET UNITYSDK_OFFSET(0xC61F640)
#define LDLOBKKICLF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC61F650)
#define LDLOBKKICLF_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC61EED0)
#define LDLOBKKICLF_GET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xC61EF30)
#define LDLOBKKICLF_GET_HASBOSS_OFFSET UNITYSDK_OFFSET(0xC61EE70)
#define LDLOBKKICLF_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xC61EEB0)
#define LDLOBKKICLF_GET_HPRATIO_OFFSET UNITYSDK_OFFSET(0xC61EF10)
#define LDLOBKKICLF_GET_ISSHIELDVISIBLE_OFFSET UNITYSDK_OFFSET(0xC61EF90)
#define LDLOBKKICLF_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xC61EEF0)
#define LDLOBKKICLF_GET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xC61EF50)
#define LDLOBKKICLF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC61EE90)
#define LDLOBKKICLF_GET_SHIELDBROKEN_OFFSET UNITYSDK_OFFSET(0xC61EFB0)
#define LDLOBKKICLF_GET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xC61EF70)
#define LDLOBKKICLF_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC61EEE0)
#define LDLOBKKICLF_SET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xC61EF40)
#define LDLOBKKICLF_SET_HASBOSS_OFFSET UNITYSDK_OFFSET(0xC61EE80)
#define LDLOBKKICLF_SET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xC61EEC0)
#define LDLOBKKICLF_SET_HPRATIO_OFFSET UNITYSDK_OFFSET(0xC61EF20)
#define LDLOBKKICLF_SET_ISSHIELDVISIBLE_OFFSET UNITYSDK_OFFSET(0xC61EFA0)
#define LDLOBKKICLF_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xC61EF00)
#define LDLOBKKICLF_SET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xC61EF60)
#define LDLOBKKICLF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC61EEA0)
#define LDLOBKKICLF_SET_SHIELDBROKEN_OFFSET UNITYSDK_OFFSET(0xC61EFC0)
#define LDLOBKKICLF_SET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xC61EF80)

inline static constexpr unsigned int LDLOBKKICLF_TypeDefinitionIndex = 88026;

	class LDLOBKKICLF : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _HasBoss_k__BackingField; // 0x10
		::R3::Observable_1<::System::UInt32>* _MaxHP_k__BackingField; // 0x18
		::R3::Observable_1<::System::String*>* _HeadIconPath_k__BackingField; // 0x20
		::R3::Observable_1<::System::Single>* _ShieldRatio_k__BackingField; // 0x28
		::R3::Observable_1<::System::Single>* _HPRatio_k__BackingField; // 0x30
		::R3::Observable_1<::System::UInt32>* _CurrentHP_k__BackingField; // 0x38
		::R3::Observable_1<::R3::Unit>* _ShieldBroken_k__BackingField; // 0x40
		::R3::Observable_1<::System::Boolean>* _IsShieldVisible_k__BackingField; // 0x48
		::R3::Observable_1<::System::UInt32>* _CurrentShield_k__BackingField; // 0x50
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x58
		::R3::Observable_1<::System::UInt32>* _MaxShield_k__BackingField; // 0x60
		::System::Boolean GFAMGLFOMGI; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasBoss()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_HASBOSS_OFFSET))(this);
		}

		::System::Void set_HasBoss(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_HASBOSS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_HeadIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_HEADICONPATH_OFFSET))(this);
		}

		::System::Void set_HeadIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_HEADICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_CurrentHP()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_CURRENTHP_OFFSET))(this);
		}

		::System::Void set_CurrentHP(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_CURRENTHP_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_MaxHP()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_MAXHP_OFFSET))(this);
		}

		::System::Void set_MaxHP(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_MAXHP_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_HPRatio()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_HPRATIO_OFFSET))(this);
		}

		::System::Void set_HPRatio(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_HPRATIO_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_CurrentShield()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_CURRENTSHIELD_OFFSET))(this);
		}

		::System::Void set_CurrentShield(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_CURRENTSHIELD_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_MaxShield()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_MAXSHIELD_OFFSET))(this);
		}

		::System::Void set_MaxShield(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_MAXSHIELD_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_ShieldRatio()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_SHIELDRATIO_OFFSET))(this);
		}

		::System::Void set_ShieldRatio(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_SHIELDRATIO_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsShieldVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_ISSHIELDVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsShieldVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_ISSHIELDVISIBLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::R3::Unit>* get_ShieldBroken()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_GET_SHIELDBROKEN_OFFSET))(this);
		}

		::System::Void set_ShieldBroken(::R3::Observable_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_SET_SHIELDBROKEN_OFFSET))(this, a1);
		}

		static ::LDLOBKKICLF* BPLPBPMEODA(::LFBKAINPANG* a1, ::R3::Observable_1<::System::UInt32>* a2)
		{
			return ((::LDLOBKKICLF*(*)(::LFBKAINPANG*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LDLOBKKICLF_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF_DISPOSE_OFFSET))(this);
		}

	};
