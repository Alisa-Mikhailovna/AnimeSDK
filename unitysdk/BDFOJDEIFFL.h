#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define BDFOJDEIFFL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB290A0)
#define BDFOJDEIFFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB29050)
#define BDFOJDEIFFL_GET_AUTHORICONPATH_OFFSET UNITYSDK_OFFSET(0xBB29010)
#define BDFOJDEIFFL_GET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0xBB28FF0)
#define BDFOJDEIFFL_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xBB29030)
#define BDFOJDEIFFL_SET_AUTHORICONPATH_OFFSET UNITYSDK_OFFSET(0xBB29020)
#define BDFOJDEIFFL_SET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0xBB29000)
#define BDFOJDEIFFL_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xBB29040)

inline static constexpr unsigned int BDFOJDEIFFL_TypeDefinitionIndex = 88181;

	class BDFOJDEIFFL : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::TextID>* _Text_k__BackingField; // 0x10
		::R3::Observable_1<::RPG::Client::TextID>* _AuthorName_k__BackingField; // 0x18
		::R3::Observable_1<::System::String*>* _AuthorIconPath_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFOJDEIFFL_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_AuthorName()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFOJDEIFFL_GET_AUTHORNAME_OFFSET))(this);
		}

		::System::Void set_AuthorName(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + BDFOJDEIFFL_SET_AUTHORNAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_AuthorIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFOJDEIFFL_GET_AUTHORICONPATH_OFFSET))(this);
		}

		::System::Void set_AuthorIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + BDFOJDEIFFL_SET_AUTHORICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Text()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFOJDEIFFL_GET_TEXT_OFFSET))(this);
		}

		::System::Void set_Text(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + BDFOJDEIFFL_SET_TEXT_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFOJDEIFFL_DISPOSE_OFFSET))(this);
		}

	};
