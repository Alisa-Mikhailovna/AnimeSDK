#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define DPBKBOAEMKC_CTOR_OFFSET UNITYSDK_OFFSET(0x144BC5E0)
#define DPBKBOAEMKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144BC590)
#define DPBKBOAEMKC_GET_DESC_OFFSET UNITYSDK_OFFSET(0x144BC510)
#define DPBKBOAEMKC_GET_ICON_OFFSET UNITYSDK_OFFSET(0x144BC4D0)
#define DPBKBOAEMKC_GET_ID_OFFSET UNITYSDK_OFFSET(0x144BC4B0)
#define DPBKBOAEMKC_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x144BC550)
#define DPBKBOAEMKC_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x144BC530)
#define DPBKBOAEMKC_GET_NAME_OFFSET UNITYSDK_OFFSET(0x144BC4F0)
#define DPBKBOAEMKC_GET_SELECT_OFFSET UNITYSDK_OFFSET(0x144BC570)
#define DPBKBOAEMKC_SET_DESC_OFFSET UNITYSDK_OFFSET(0x144BC520)
#define DPBKBOAEMKC_SET_ICON_OFFSET UNITYSDK_OFFSET(0x144BC4E0)
#define DPBKBOAEMKC_SET_ID_OFFSET UNITYSDK_OFFSET(0x144BC4C0)
#define DPBKBOAEMKC_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x144BC560)
#define DPBKBOAEMKC_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x144BC540)
#define DPBKBOAEMKC_SET_NAME_OFFSET UNITYSDK_OFFSET(0x144BC500)
#define DPBKBOAEMKC_SET_SELECT_OFFSET UNITYSDK_OFFSET(0x144BC580)

inline static constexpr unsigned int DPBKBOAEMKC_TypeDefinitionIndex = 86529;

	class DPBKBOAEMKC : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsInteractable_k__BackingField; // 0x18
		::R3::Observable_1<::System::String*>* _Icon_k__BackingField; // 0x20
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x28
		::R3::Observable_1<::AGNDOBLEOLK>* _Desc_k__BackingField; // 0x30
		::R3::Observer_1<::R3::Unit>* _Select_k__BackingField; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 _ID_k__BackingField; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_SET_ID_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_Icon()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_GET_ICON_OFFSET))(this);
		}

		::System::Void set_Icon(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_SET_ICON_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::AGNDOBLEOLK>* get_Desc()
		{
			return ((::R3::Observable_1<::AGNDOBLEOLK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_GET_DESC_OFFSET))(this);
		}

		::System::Void set_Desc(::R3::Observable_1<::AGNDOBLEOLK>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::AGNDOBLEOLK>*))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_SET_DESC_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsInteractable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_GET_ISINTERACTABLE_OFFSET))(this);
		}

		::System::Void set_IsInteractable(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_SET_ISINTERACTABLE_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_Select()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_GET_SELECT_OFFSET))(this);
		}

		::System::Void set_Select(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_SET_SELECT_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_DISPOSE_OFFSET))(this);
		}

	};
