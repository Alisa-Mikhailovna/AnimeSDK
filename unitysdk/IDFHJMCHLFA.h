#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define IDFHJMCHLFA_CTOR_OFFSET UNITYSDK_OFFSET(0x179B98D0)
#define IDFHJMCHLFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179B9880)
#define IDFHJMCHLFA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x179B9820)
#define IDFHJMCHLFA_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x179B9840)
#define IDFHJMCHLFA_GET_OPEN_OFFSET UNITYSDK_OFFSET(0x179B9860)
#define IDFHJMCHLFA_GET_POSTTEXT_OFFSET UNITYSDK_OFFSET(0x179B9800)
#define IDFHJMCHLFA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x179B97E0)
#define IDFHJMCHLFA_GET_USERHEADICONPATH_OFFSET UNITYSDK_OFFSET(0x179B97C0)
#define IDFHJMCHLFA_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0x179B97A0)
#define IDFHJMCHLFA_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x179B9830)
#define IDFHJMCHLFA_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x179B9850)
#define IDFHJMCHLFA_SET_OPEN_OFFSET UNITYSDK_OFFSET(0x179B9870)
#define IDFHJMCHLFA_SET_POSTTEXT_OFFSET UNITYSDK_OFFSET(0x179B9810)
#define IDFHJMCHLFA_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x179B97F0)
#define IDFHJMCHLFA_SET_USERHEADICONPATH_OFFSET UNITYSDK_OFFSET(0x179B97D0)
#define IDFHJMCHLFA_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0x179B97B0)

inline static constexpr unsigned int IDFHJMCHLFA_TypeDefinitionIndex = 87988;

	class IDFHJMCHLFA : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::TextID>* _PostText_k__BackingField; // 0x10
		::R3::Observer_1<::R3::Unit>* _Open_k__BackingField; // 0x18
		::R3::Observable_1<::RPG::Client::TextID>* _Title_k__BackingField; // 0x20
		::R3::Observable_1<::System::String*>* _ImagePath_k__BackingField; // 0x28
		::R3::Observable_1<::System::Boolean>* _IsInteractable_k__BackingField; // 0x30
		::R3::Observable_1<::System::String*>* _UserHeadIconPath_k__BackingField; // 0x38
		::R3::Observable_1<::RPG::Client::TextID>* _UserName_k__BackingField; // 0x40
		::System::Boolean GFAMGLFOMGI; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_UserName()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_GET_USERNAME_OFFSET))(this);
		}

		::System::Void set_UserName(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_SET_USERNAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_UserHeadIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_GET_USERHEADICONPATH_OFFSET))(this);
		}

		::System::Void set_UserHeadIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_SET_USERHEADICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Title()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Title(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_SET_TITLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_PostText()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_GET_POSTTEXT_OFFSET))(this);
		}

		::System::Void set_PostText(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_SET_POSTTEXT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_ImagePath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsInteractable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_GET_ISINTERACTABLE_OFFSET))(this);
		}

		::System::Void set_IsInteractable(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_SET_ISINTERACTABLE_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_Open()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_GET_OPEN_OFFSET))(this);
		}

		::System::Void set_Open(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_SET_OPEN_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFHJMCHLFA_DISPOSE_OFFSET))(this);
		}

	};
