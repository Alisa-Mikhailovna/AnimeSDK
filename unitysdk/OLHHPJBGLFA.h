#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class AGDCEOLGJIK;
class BICOIIAPJKC;
class CNBNDIABOEF;
class DPKNKNCBDIK;
class GFJLJCGAJLA;
class LBFEGDIBAPK;
class NEKMCDECEIN;
class NKLMOLMFHLH;
class PHEKFIHCFHE;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class IDisposable; }
namespace System { class String; }

#define OLHHPJBGLFA_CJDLJMKBNON_OFFSET UNITYSDK_OFFSET(0xD001320)
#define OLHHPJBGLFA_CTOR_OFFSET UNITYSDK_OFFSET(0xD0013A0)
#define OLHHPJBGLFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0020F0)
#define OLHHPJBGLFA_FKBCEHLJLON_OFFSET UNITYSDK_OFFSET(0xD001C50)
#define OLHHPJBGLFA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD001290)
#define OLHHPJBGLFA_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xD0012C0)
#define OLHHPJBGLFA_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD0012B0)
#define OLHHPJBGLFA_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xD0012A0)
#define OLHHPJBGLFA_GET_TAGCOUNT_OFFSET UNITYSDK_OFFSET(0xD0012D0)
#define OLHHPJBGLFA_JHAHIMGHEED_OFFSET UNITYSDK_OFFSET(0xD001DC0)
#define OLHHPJBGLFA_LDBEGLIEGCA_OFFSET UNITYSDK_OFFSET(0xD0012E0)
#define OLHHPJBGLFA_MFANLFFPIEG_OFFSET UNITYSDK_OFFSET(0xD001360)
#define OLHHPJBGLFA_NLJIJGKOECM_OFFSET UNITYSDK_OFFSET(0xD001FF0)
#define OLHHPJBGLFA__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGDETAILPANELVIEWMODEL_GET_PREVIEWVIDEO_B__35_0_OFFSET UNITYSDK_OFFSET(0xD0023E0)
#define OLHHPJBGLFA___CTOR_B__29_5_OFFSET UNITYSDK_OFFSET(0xD002360)

inline static constexpr unsigned int OLHHPJBGLFA_TypeDefinitionIndex = 87939;

	class OLHHPJBGLFA : public ::System::Object
	{
	public:
		::LBFEGDIBAPK* PMAPIEMDKKA; // 0x10
		::R3::Observable_1<::System::UInt32>* _PowerCost_k__BackingField; // 0x18
		::R3::Observable_1<::System::Int32>* _TagCount_k__BackingField; // 0x20
		::R3::ReadOnlyReactiveProperty_1<::System::UInt32>* KJDFDJHAEAG; // 0x28
		::ObservableCollections::ObservableList_1<::DPKNKNCBDIK*>* OBANGGCIDDB; // 0x30
		::CNBNDIABOEF* DBNPEDGLPKM; // 0x38
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x40
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x48
		::R3::Observable_1<::RPG::Client::TextID>* _SkillDescription_k__BackingField; // 0x50
		::ObservableCollections::ObservableList_1<::NKLMOLMFHLH*>* NNDOBIMOFEO; // 0x58
		::System::IDisposable* JKGFKAPGELP; // 0x60
		::R3::Observable_1<::System::Boolean>* FJNOFJHMGJI; // 0x68
		::R3::Observable_1<::System::String*>* _SkillIconPath_k__BackingField; // 0x70
		::NEKMCDECEIN* EKAJPEEMNKM; // 0x78
		::System::Boolean GFAMGLFOMGI; // 0x80
		::System::Void _ctor(::NEKMCDECEIN* a1, ::BICOIIAPJKC* a2, ::R3::Observable_1<::AGDCEOLGJIK*>* a3, ::R3::Observable_1<::PHEKFIHCFHE*>* a4, ::R3::Observable_1<::System::Boolean>* a5, ::R3::Observable_1<::System::Boolean>* a6, ::GFJLJCGAJLA* a7)
		{
			return ((::System::Void(*)(::PVOID, ::NEKMCDECEIN*, ::BICOIIAPJKC*, ::R3::Observable_1<::AGDCEOLGJIK*>*, ::R3::Observable_1<::PHEKFIHCFHE*>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::GFJLJCGAJLA*))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_GET_NAME_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_SkillIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_GET_SKILLICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_SkillDescription()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_GET_SKILLDESCRIPTION_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_PowerCost()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_GET_POWERCOST_OFFSET))(this);
		}

		::R3::Observable_1<::System::Int32>* get_TagCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_GET_TAGCOUNT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* LDBEGLIEGCA()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_LDBEGLIEGCA_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::NKLMOLMFHLH*>* CJDLJMKBNON()
		{
			return ((::ObservableCollections::ObservableList_1<::NKLMOLMFHLH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_CJDLJMKBNON_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::DPKNKNCBDIK*>* MFANLFFPIEG()
		{
			return ((::ObservableCollections::ObservableList_1<::DPKNKNCBDIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_MFANLFFPIEG_OFFSET))(this);
		}

		::NKLMOLMFHLH* FKBCEHLJLON(::System::Int32 a1)
		{
			return ((::NKLMOLMFHLH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_FKBCEHLJLON_OFFSET))(this, a1);
		}

		::System::Void JHAHIMGHEED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_JHAHIMGHEED_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* NLJIJGKOECM()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_NLJIJGKOECM_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHPJBGLFA_DISPOSE_OFFSET))(this);
		}

		::System::Void __ctor_b__29_5(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLHHPJBGLFA___CTOR_B__29_5_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogDetailPanelViewModel_get_PreviewVideo_b__35_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + OLHHPJBGLFA__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGDETAILPANELVIEWMODEL_GET_PREVIEWVIDEO_B__35_0_OFFSET))(this, a1);
		}

	};
