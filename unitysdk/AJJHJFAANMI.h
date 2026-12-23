#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define AJJHJFAANMI_CTOR_OFFSET UNITYSDK_OFFSET(0x12A57480)
#define AJJHJFAANMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A575C0)
#define AJJHJFAANMI_GET_HASICON_OFFSET UNITYSDK_OFFSET(0x12A57470)
#define AJJHJFAANMI_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x12A57460)
#define AJJHJFAANMI_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x12A57450)

inline static constexpr unsigned int AJJHJFAANMI_TypeDefinitionIndex = 88021;

	class AJJHJFAANMI : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x10
		::R3::Observable_1<::RPG::Client::TextID>* _Text_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _HasIcon_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor(::RPG::Client::TextID a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID, ::System::String*))((::PBYTE)hIl2Cpp + AJJHJFAANMI_CTOR_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Text()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJHJFAANMI_GET_TEXT_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJHJFAANMI_GET_ICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasIcon()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJHJFAANMI_GET_HASICON_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJHJFAANMI_DISPOSE_OFFSET))(this);
		}

	};
