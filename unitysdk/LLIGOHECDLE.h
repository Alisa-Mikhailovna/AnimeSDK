#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class LLIGOHECDLE;
namespace System { class String; }

#define LLIGOHECDLE_AOKNLEMEMGO_OFFSET UNITYSDK_OFFSET(0xC778C10)
#define LLIGOHECDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xC778C00)
#define LLIGOHECDLE_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC778BA0)
#define LLIGOHECDLE_GET_FEMALEAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC778BC0)
#define LLIGOHECDLE_GET_ID_OFFSET UNITYSDK_OFFSET(0xC778B70)
#define LLIGOHECDLE_GET_SPEAKERID_OFFSET UNITYSDK_OFFSET(0xC778B80)
#define LLIGOHECDLE_GET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0xC778BE0)
#define LLIGOHECDLE_GFLICPPHMIP_OFFSET UNITYSDK_OFFSET(0xC778C70)
#define LLIGOHECDLE_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC778BB0)
#define LLIGOHECDLE_SET_FEMALEAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC778BD0)
#define LLIGOHECDLE_SET_SPEAKERID_OFFSET UNITYSDK_OFFSET(0xC778B90)
#define LLIGOHECDLE_SET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0xC778BF0)

inline static constexpr unsigned int LLIGOHECDLE_TypeDefinitionIndex = 87702;

	class LLIGOHECDLE : public ::System::Object
	{
	public:
		::System::String* _AvatarIconPath_k__BackingField; // 0x10
		::System::String* _FemaleAvatarIconPath_k__BackingField; // 0x18
		::RPG::Client::TextID _TalkText_k__BackingField; // 0x20
		::System::UInt32 _SpeakerID_k__BackingField; // 0x30
		::System::UInt32 _ID_k__BackingField; // 0x34
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LLIGOHECDLE_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIGOHECDLE_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_SpeakerID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIGOHECDLE_GET_SPEAKERID_OFFSET))(this);
		}

		::System::Void set_SpeakerID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LLIGOHECDLE_SET_SPEAKERID_OFFSET))(this, a1);
		}

		::System::String* get_AvatarIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIGOHECDLE_GET_AVATARICONPATH_OFFSET))(this);
		}

		::System::Void set_AvatarIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LLIGOHECDLE_SET_AVATARICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_FemaleAvatarIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIGOHECDLE_GET_FEMALEAVATARICONPATH_OFFSET))(this);
		}

		::System::Void set_FemaleAvatarIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LLIGOHECDLE_SET_FEMALEAVATARICONPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_TalkText()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIGOHECDLE_GET_TALKTEXT_OFFSET))(this);
		}

		::System::Void set_TalkText(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + LLIGOHECDLE_SET_TALKTEXT_OFFSET))(this, a1);
		}

		::System::String* AOKNLEMEMGO(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LLIGOHECDLE_AOKNLEMEMGO_OFFSET))(this, a1);
		}

		::System::Boolean GFLICPPHMIP(::LLIGOHECDLE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LLIGOHECDLE*))((::PBYTE)hIl2Cpp + LLIGOHECDLE_GFLICPPHMIP_OFFSET))(this, a1);
		}

	};
