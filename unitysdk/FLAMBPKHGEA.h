#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define FLAMBPKHGEA_AOKNLEMEMGO_OFFSET UNITYSDK_OFFSET(0x17286340)
#define FLAMBPKHGEA_CTOR_OFFSET UNITYSDK_OFFSET(0x17286330)
#define FLAMBPKHGEA_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17286280)
#define FLAMBPKHGEA_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0x17286240)
#define FLAMBPKHGEA_GET_FEMALEAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x172862A0)
#define FLAMBPKHGEA_GET_ID_OFFSET UNITYSDK_OFFSET(0x17286230)
#define FLAMBPKHGEA_GET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0x17286260)
#define FLAMBPKHGEA_MLCFCDMEACG_OFFSET UNITYSDK_OFFSET(0x172862C0)
#define FLAMBPKHGEA_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17286290)
#define FLAMBPKHGEA_SET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0x17286250)
#define FLAMBPKHGEA_SET_FEMALEAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x172862B0)
#define FLAMBPKHGEA_SET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0x17286270)

inline static constexpr unsigned int FLAMBPKHGEA_TypeDefinitionIndex = 87677;

	class FLAMBPKHGEA : public ::System::Object
	{
	public:
		::System::String* _FemaleAvatarIconPath_k__BackingField; // 0x10
		::System::String* _AvatarIconPath_k__BackingField; // 0x18
		::RPG::Client::TextID _TalkText_k__BackingField; // 0x20
		::RPG::Client::TextID _AvatarName_k__BackingField; // 0x30
		::System::UInt32 _ID_k__BackingField; // 0x40
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_GET_ID_OFFSET))(this);
		}

		::RPG::Client::TextID get_AvatarName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_GET_AVATARNAME_OFFSET))(this);
		}

		::System::Void set_AvatarName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_SET_AVATARNAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_TalkText()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_GET_TALKTEXT_OFFSET))(this);
		}

		::System::Void set_TalkText(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_SET_TALKTEXT_OFFSET))(this, a1);
		}

		::System::String* get_AvatarIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_GET_AVATARICONPATH_OFFSET))(this);
		}

		::System::Void set_AvatarIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_SET_AVATARICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_FemaleAvatarIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_GET_FEMALEAVATARICONPATH_OFFSET))(this);
		}

		::System::Void set_FemaleAvatarIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_SET_FEMALEAVATARICONPATH_OFFSET))(this, a1);
		}

		::System::Boolean MLCFCDMEACG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_MLCFCDMEACG_OFFSET))(this);
		}

		::System::String* AOKNLEMEMGO(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLAMBPKHGEA_AOKNLEMEMGO_OFFSET))(this, a1);
		}

	};
