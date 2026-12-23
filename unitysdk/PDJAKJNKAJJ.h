#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FateRinCaseBoardAvatarType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define PDJAKJNKAJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD166C40)
#define PDJAKJNKAJJ_GET_AVATARINTROUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BE0)
#define PDJAKJNKAJJ_GET_AVATARINTRO_OFFSET UNITYSDK_OFFSET(0xD166B20)
#define PDJAKJNKAJJ_GET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0xD166A60)
#define PDJAKJNKAJJ_GET_HOUGUINTROUPDATED_OFFSET UNITYSDK_OFFSET(0xD166C20)
#define PDJAKJNKAJJ_GET_HOUGUINTRO_OFFSET UNITYSDK_OFFSET(0xD166B60)
#define PDJAKJNKAJJ_GET_HOUGUNAMEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166C00)
#define PDJAKJNKAJJ_GET_HOUGUNAME_OFFSET UNITYSDK_OFFSET(0xD166B40)
#define PDJAKJNKAJJ_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD166AA0)
#define PDJAKJNKAJJ_GET_MAINATTRIBUTEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BA0)
#define PDJAKJNKAJJ_GET_MAINATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD166AE0)
#define PDJAKJNKAJJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD166A80)
#define PDJAKJNKAJJ_GET_PHOTOICONPATH_OFFSET UNITYSDK_OFFSET(0xD166AC0)
#define PDJAKJNKAJJ_GET_SUBATTRIBUTEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BC0)
#define PDJAKJNKAJJ_GET_SUBATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD166B00)
#define PDJAKJNKAJJ_GET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD166B80)
#define PDJAKJNKAJJ_SET_AVATARINTROUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BF0)
#define PDJAKJNKAJJ_SET_AVATARINTRO_OFFSET UNITYSDK_OFFSET(0xD166B30)
#define PDJAKJNKAJJ_SET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0xD166A70)
#define PDJAKJNKAJJ_SET_HOUGUINTROUPDATED_OFFSET UNITYSDK_OFFSET(0xD166C30)
#define PDJAKJNKAJJ_SET_HOUGUINTRO_OFFSET UNITYSDK_OFFSET(0xD166B70)
#define PDJAKJNKAJJ_SET_HOUGUNAMEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166C10)
#define PDJAKJNKAJJ_SET_HOUGUNAME_OFFSET UNITYSDK_OFFSET(0xD166B50)
#define PDJAKJNKAJJ_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD166AB0)
#define PDJAKJNKAJJ_SET_MAINATTRIBUTEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BB0)
#define PDJAKJNKAJJ_SET_MAINATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD166AF0)
#define PDJAKJNKAJJ_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD166A90)
#define PDJAKJNKAJJ_SET_PHOTOICONPATH_OFFSET UNITYSDK_OFFSET(0xD166AD0)
#define PDJAKJNKAJJ_SET_SUBATTRIBUTEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BD0)
#define PDJAKJNKAJJ_SET_SUBATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD166B10)
#define PDJAKJNKAJJ_SET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD166B90)

inline static constexpr unsigned int PDJAKJNKAJJ_TypeDefinitionIndex = 85479;

	class PDJAKJNKAJJ : public ::System::Object
	{
	public:
		::System::String* _IconPath_k__BackingField; // 0x10
		::System::String* _PhotoIconPath_k__BackingField; // 0x18
		::System::UInt32 _SubMissionID_k__BackingField; // 0x20
		::RPG::GameCore::FateRinCaseBoardAvatarType _AvatarType_k__BackingField; // 0x24
		::RPG::Client::TextID _MainAttributeUpdated_k__BackingField; // 0x28
		::RPG::Client::TextID _Name_k__BackingField; // 0x38
		::RPG::Client::TextID _HouguIntro_k__BackingField; // 0x48
		::RPG::Client::TextID _SubAttribute_k__BackingField; // 0x58
		::RPG::Client::TextID _SubAttributeUpdated_k__BackingField; // 0x68
		::RPG::Client::TextID _AvatarIntro_k__BackingField; // 0x78
		::RPG::Client::TextID _HouguName_k__BackingField; // 0x88
		::RPG::Client::TextID _MainAttribute_k__BackingField; // 0x98
		::RPG::Client::TextID _HouguIntroUpdated_k__BackingField; // 0xA8
		::RPG::Client::TextID _HouguNameUpdated_k__BackingField; // 0xB8
		::RPG::Client::TextID _AvatarIntroUpdated_k__BackingField; // 0xC8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FateRinCaseBoardAvatarType get_AvatarType()
		{
			return ((::RPG::GameCore::FateRinCaseBoardAvatarType(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_AVATARTYPE_OFFSET))(this);
		}

		::System::Void set_AvatarType(::RPG::GameCore::FateRinCaseBoardAvatarType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FateRinCaseBoardAvatarType))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_AVATARTYPE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_NAME_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_ICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_PhotoIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_PHOTOICONPATH_OFFSET))(this);
		}

		::System::Void set_PhotoIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_PHOTOICONPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_MainAttribute()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_MAINATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_MainAttribute(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_MAINATTRIBUTE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_SubAttribute()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_SUBATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_SubAttribute(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_SUBATTRIBUTE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_AvatarIntro()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_AVATARINTRO_OFFSET))(this);
		}

		::System::Void set_AvatarIntro(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_AVATARINTRO_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_HouguName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_HOUGUNAME_OFFSET))(this);
		}

		::System::Void set_HouguName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_HOUGUNAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_HouguIntro()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_HOUGUINTRO_OFFSET))(this);
		}

		::System::Void set_HouguIntro(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_HOUGUINTRO_OFFSET))(this, a1);
		}

		::System::UInt32 get_SubMissionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_SUBMISSIONID_OFFSET))(this);
		}

		::System::Void set_SubMissionID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_SUBMISSIONID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_MainAttributeUpdated()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_MAINATTRIBUTEUPDATED_OFFSET))(this);
		}

		::System::Void set_MainAttributeUpdated(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_MAINATTRIBUTEUPDATED_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_SubAttributeUpdated()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_SUBATTRIBUTEUPDATED_OFFSET))(this);
		}

		::System::Void set_SubAttributeUpdated(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_SUBATTRIBUTEUPDATED_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_AvatarIntroUpdated()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_AVATARINTROUPDATED_OFFSET))(this);
		}

		::System::Void set_AvatarIntroUpdated(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_AVATARINTROUPDATED_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_HouguNameUpdated()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_HOUGUNAMEUPDATED_OFFSET))(this);
		}

		::System::Void set_HouguNameUpdated(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_HOUGUNAMEUPDATED_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_HouguIntroUpdated()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_GET_HOUGUINTROUPDATED_OFFSET))(this);
		}

		::System::Void set_HouguIntroUpdated(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PDJAKJNKAJJ_SET_HOUGUINTROUPDATED_OFFSET))(this, a1);
		}

	};
