#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FHJNIGKEDKB;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define FIKMECLGLGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17200190)
#define FIKMECLGLGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172000F0)
#define FIKMECLGLGJ_GET_AUTHORICONPATH_OFFSET UNITYSDK_OFFSET(0x17200090)
#define FIKMECLGLGJ_GET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0x17200070)
#define FIKMECLGLGJ_GET_HASREPLIES_OFFSET UNITYSDK_OFFSET(0x17200050)
#define FIKMECLGLGJ_GET_SUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0x172000D0)
#define FIKMECLGLGJ_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x172000B0)
#define FIKMECLGLGJ_SET_AUTHORICONPATH_OFFSET UNITYSDK_OFFSET(0x172000A0)
#define FIKMECLGLGJ_SET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0x17200080)
#define FIKMECLGLGJ_SET_HASREPLIES_OFFSET UNITYSDK_OFFSET(0x17200060)
#define FIKMECLGLGJ_SET_SUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0x172000E0)
#define FIKMECLGLGJ_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x172000C0)

inline static constexpr unsigned int FIKMECLGLGJ_TypeDefinitionIndex = 88174;

	class FIKMECLGLGJ : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _AuthorIconPath_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _HasReplies_k__BackingField; // 0x18
		::R3::Observable_1<::RPG::Client::TextID>* _Text_k__BackingField; // 0x20
		::ObservableCollections::ObservableList_1<::FHJNIGKEDKB*>* _SubComments_k__BackingField; // 0x28
		::R3::Observable_1<::RPG::Client::TextID>* _AuthorName_k__BackingField; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasReplies()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_GET_HASREPLIES_OFFSET))(this);
		}

		::System::Void set_HasReplies(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_SET_HASREPLIES_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_AuthorName()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_GET_AUTHORNAME_OFFSET))(this);
		}

		::System::Void set_AuthorName(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_SET_AUTHORNAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_AuthorIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_GET_AUTHORICONPATH_OFFSET))(this);
		}

		::System::Void set_AuthorIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_SET_AUTHORICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Text()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_GET_TEXT_OFFSET))(this);
		}

		::System::Void set_Text(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_SET_TEXT_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::FHJNIGKEDKB*>* get_SubComments()
		{
			return ((::ObservableCollections::ObservableList_1<::FHJNIGKEDKB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_GET_SUBCOMMENTS_OFFSET))(this);
		}

		::System::Void set_SubComments(::ObservableCollections::ObservableList_1<::FHJNIGKEDKB*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::FHJNIGKEDKB*>*))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_SET_SUBCOMMENTS_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKMECLGLGJ_DISPOSE_OFFSET))(this);
		}

	};
