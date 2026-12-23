#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define IDNPFEMMPEM_AINHBKACJMJ_OFFSET UNITYSDK_OFFSET(0x179D23C0)
#define IDNPFEMMPEM_CTOR_OFFSET UNITYSDK_OFFSET(0x179D22E0)
#define IDNPFEMMPEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179D24C0)
#define IDNPFEMMPEM_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0x179D2230)
#define IDNPFEMMPEM_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x179D2260)
#define IDNPFEMMPEM_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x179D22A0)
#define IDNPFEMMPEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x179D2280)
#define IDNPFEMMPEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x179D2240)
#define IDNPFEMMPEM_GET_REDDOTIDENTITY_OFFSET UNITYSDK_OFFSET(0x179D22C0)
#define IDNPFEMMPEM_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0x179D2360)
#define IDNPFEMMPEM_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x179D2270)
#define IDNPFEMMPEM_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x179D22B0)
#define IDNPFEMMPEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x179D2290)
#define IDNPFEMMPEM_SET_NAME_OFFSET UNITYSDK_OFFSET(0x179D2250)
#define IDNPFEMMPEM_SET_REDDOTIDENTITY_OFFSET UNITYSDK_OFFSET(0x179D22D0)
#define IDNPFEMMPEM__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCARDITEMVIEWMODEL_GET_CLICK_B__29_0_OFFSET UNITYSDK_OFFSET(0x179D25B0)

inline static constexpr unsigned int IDNPFEMMPEM_TypeDefinitionIndex = 87931;

	class IDNPFEMMPEM : public ::System::Object
	{
	public:
		::CNBNDIABOEF* EAGJDPFNCPF; // 0x10
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x18
		::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* _RedDotIdentity_k__BackingField; // 0x20
		::R3::Observable_1<::System::Boolean>* _IsUnlocked_k__BackingField; // 0x28
		::R3::Observer_1<::System::UInt32>* GJLDNBGGNFH; // 0x30
		::R3::Observable_1<::System::String*>* _ImagePath_k__BackingField; // 0x38
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x40
		::System::UInt32 _EntryID_k__BackingField; // 0x48
		::System::Boolean GFAMGLFOMGI; // 0x4C
		::System::Void _ctor(::System::UInt32 a1, ::R3::Observer_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_EntryID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_GET_ENTRYID_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_ImagePath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsUnlocked()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_SET_ISUNLOCKED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* get_RedDotIdentity()
		{
			return ((::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_GET_REDDOTIDENTITY_OFFSET))(this);
		}

		::System::Void set_RedDotIdentity(::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>*))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_SET_REDDOTIDENTITY_OFFSET))(this, a1);
		}

		::System::Void IDIBOGDPJDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_IDIBOGDPJDP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* AINHBKACJMJ()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_AINHBKACJMJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNPFEMMPEM_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCardItemViewModel_get_Click_b__29_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IDNPFEMMPEM__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCARDITEMVIEWMODEL_GET_CLICK_B__29_0_OFFSET))(this, a1);
		}

	};
