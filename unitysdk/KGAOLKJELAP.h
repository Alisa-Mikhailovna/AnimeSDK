#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class CNBNDIABOEF;
class JDJIDCGFMNA;
class KGAOLKJELAP;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define KGAOLKJELAP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC34A850)
#define KGAOLKJELAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC34A910)
#define KGAOLKJELAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC34A920)
#define KGAOLKJELAP_EMGBFKLEFMA_OFFSET UNITYSDK_OFFSET(0xC34A810)
#define KGAOLKJELAP_GET_ICON_OFFSET UNITYSDK_OFFSET(0xC34A7D0)
#define KGAOLKJELAP_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC34A7F0)
#define KGAOLKJELAP_SET_ICON_OFFSET UNITYSDK_OFFSET(0xC34A7E0)
#define KGAOLKJELAP_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC34A800)

inline static constexpr unsigned int KGAOLKJELAP_TypeDefinitionIndex = 86580;

	class KGAOLKJELAP : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x10
		::R3::Observable_1<::System::String*>* _Icon_k__BackingField; // 0x18
		::CNBNDIABOEF* AEMILEDDCIP; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor(::CNBNDIABOEF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CNBNDIABOEF*))((::PBYTE)hIl2Cpp + KGAOLKJELAP_CTOR_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_Icon()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGAOLKJELAP_GET_ICON_OFFSET))(this);
		}

		::System::Void set_Icon(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + KGAOLKJELAP_SET_ICON_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGAOLKJELAP_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KGAOLKJELAP_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* EMGBFKLEFMA()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGAOLKJELAP_EMGBFKLEFMA_OFFSET))(this);
		}

		static ::KGAOLKJELAP* BPLPBPMEODA(::JDJIDCGFMNA* a1, ::R3::Observable_1<::System::Boolean>* a2, ::CNBNDIABOEF* a3)
		{
			return ((::KGAOLKJELAP*(*)(::JDJIDCGFMNA*, ::R3::Observable_1<::System::Boolean>*, ::CNBNDIABOEF*))((::PBYTE)hIl2Cpp + KGAOLKJELAP_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGAOLKJELAP_DISPOSE_OFFSET))(this);
		}

	};
