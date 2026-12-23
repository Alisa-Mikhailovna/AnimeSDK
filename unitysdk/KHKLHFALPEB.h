#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKFCPCNGNEC.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define KHKLHFALPEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3934B0)
#define KHKLHFALPEB_GET_COMICPATH_OFFSET UNITYSDK_OFFSET(0xC393450)
#define KHKLHFALPEB_GET_FULLTITLE_OFFSET UNITYSDK_OFFSET(0xC393490)
#define KHKLHFALPEB_GET_ILLUSTRATIONID_OFFSET UNITYSDK_OFFSET(0xC393430)
#define KHKLHFALPEB_GET_SHORTTITLE_OFFSET UNITYSDK_OFFSET(0xC393470)
#define KHKLHFALPEB_SET_COMICPATH_OFFSET UNITYSDK_OFFSET(0xC393460)
#define KHKLHFALPEB_SET_FULLTITLE_OFFSET UNITYSDK_OFFSET(0xC3934A0)
#define KHKLHFALPEB_SET_ILLUSTRATIONID_OFFSET UNITYSDK_OFFSET(0xC393440)
#define KHKLHFALPEB_SET_SHORTTITLE_OFFSET UNITYSDK_OFFSET(0xC393480)

inline static constexpr unsigned int KHKLHFALPEB_TypeDefinitionIndex = 78305;

	class KHKLHFALPEB : public ::System::Object
	{
	public:
		::System::String* _ComicPath_k__BackingField; // 0x10
		::CKFCPCNGNEC _IllustrationId_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID _FullTitle_k__BackingField; // 0x20
		::RPG::Client::TextID _ShortTitle_k__BackingField; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKLHFALPEB_CTOR_OFFSET))(this);
		}

		::CKFCPCNGNEC get_IllustrationId()
		{
			return ((::CKFCPCNGNEC(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKLHFALPEB_GET_ILLUSTRATIONID_OFFSET))(this);
		}

		::System::Void set_IllustrationId(::CKFCPCNGNEC a1)
		{
			return ((::System::Void(*)(::PVOID, ::CKFCPCNGNEC))((::PBYTE)hIl2Cpp + KHKLHFALPEB_SET_ILLUSTRATIONID_OFFSET))(this, a1);
		}

		::System::String* get_ComicPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKLHFALPEB_GET_COMICPATH_OFFSET))(this);
		}

		::System::Void set_ComicPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KHKLHFALPEB_SET_COMICPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_ShortTitle()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKLHFALPEB_GET_SHORTTITLE_OFFSET))(this);
		}

		::System::Void set_ShortTitle(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + KHKLHFALPEB_SET_SHORTTITLE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_FullTitle()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKLHFALPEB_GET_FULLTITLE_OFFSET))(this);
		}

		::System::Void set_FullTitle(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + KHKLHFALPEB_SET_FULLTITLE_OFFSET))(this, a1);
		}

	};
