#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class NAPMNOHFIME;
class PGPEPPIADJP;
namespace System { class String; }

#define PGPEPPIADJP_APAHLLJBBPD_OFFSET UNITYSDK_OFFSET(0xD376BB0)
#define PGPEPPIADJP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD376C20)
#define PGPEPPIADJP_CTOR_OFFSET UNITYSDK_OFFSET(0xD376AF0)
#define PGPEPPIADJP_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD376B40)
#define PGPEPPIADJP_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD376B70)
#define PGPEPPIADJP_GET_ID_OFFSET UNITYSDK_OFFSET(0xD376B00)
#define PGPEPPIADJP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD376B20)
#define PGPEPPIADJP_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xD376B90)
#define PGPEPPIADJP_GET_STACKBUFFID_OFFSET UNITYSDK_OFFSET(0xD376C00)
#define PGPEPPIADJP_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD376B60)
#define PGPEPPIADJP_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD376B80)
#define PGPEPPIADJP_SET_ID_OFFSET UNITYSDK_OFFSET(0xD376B10)
#define PGPEPPIADJP_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD376B30)
#define PGPEPPIADJP_SET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xD376BA0)
#define PGPEPPIADJP_SET_STACKBUFFID_OFFSET UNITYSDK_OFFSET(0xD376C10)

inline static constexpr unsigned int PGPEPPIADJP_TypeDefinitionIndex = 85998;

	class PGPEPPIADJP : public ::System::Object
	{
	public:
		::NAPMNOHFIME* _SkillEffect_k__BackingField; // 0x10
		::AGNDOBLEOLK _Description_k__BackingField; // 0x18
		::System::String* _IconPath_k__BackingField; // 0x30
		::System::UInt32 _ID_k__BackingField; // 0x38
		::System::UInt32 _StackBuffID_k__BackingField; // 0x3C
		::RPG::Client::TextID _Name_k__BackingField; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PGPEPPIADJP_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_SET_NAME_OFFSET))(this, a1);
		}

		::AGNDOBLEOLK get_Description()
		{
			return ((::AGNDOBLEOLK(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::AGNDOBLEOLK a1)
		{
			return ((::System::Void(*)(::PVOID, ::AGNDOBLEOLK))((::PBYTE)hIl2Cpp + PGPEPPIADJP_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PGPEPPIADJP_SET_ICONPATH_OFFSET))(this, a1);
		}

		::NAPMNOHFIME* get_SkillEffect()
		{
			return ((::NAPMNOHFIME*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_GET_SKILLEFFECT_OFFSET))(this);
		}

		::System::Void set_SkillEffect(::NAPMNOHFIME* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NAPMNOHFIME*))((::PBYTE)hIl2Cpp + PGPEPPIADJP_SET_SKILLEFFECT_OFFSET))(this, a1);
		}

		::System::UInt32 APAHLLJBBPD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_APAHLLJBBPD_OFFSET))(this);
		}

		::System::UInt32 get_StackBuffID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEPPIADJP_GET_STACKBUFFID_OFFSET))(this);
		}

		::System::Void set_StackBuffID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PGPEPPIADJP_SET_STACKBUFFID_OFFSET))(this, a1);
		}

		static ::PGPEPPIADJP* BPLPBPMEODA(::System::UInt32 a1, ::BGIOALBOEEE* a2)
		{
			return ((::PGPEPPIADJP*(*)(::System::UInt32, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + PGPEPPIADJP_BPLPBPMEODA_OFFSET))(a1, a2);
		}

	};
