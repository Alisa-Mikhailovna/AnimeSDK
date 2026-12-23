#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class BICOIIAPJKC;
class CNBNDIABOEF;
class KPPMPADGAJE;
class LJDNGPKIFFA;
class NNDBIHGGPKG;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define NIKFFJMIJGH_CKJONHNDMCA_OFFSET UNITYSDK_OFFSET(0xCC7DD10)
#define NIKFFJMIJGH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7DA70)
#define NIKFFJMIJGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC7DE10)
#define NIKFFJMIJGH_DJCGCPBGFCP_OFFSET UNITYSDK_OFFSET(0xCC7DD00)
#define NIKFFJMIJGH_ELCOBDOPNCO_OFFSET UNITYSDK_OFFSET(0xCC7DCE0)
#define NIKFFJMIJGH_GET_BANGBOOFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xCC7D970)
#define NIKFFJMIJGH_GET_BANGBOONAME_OFFSET UNITYSDK_OFFSET(0xCC7D9B0)
#define NIKFFJMIJGH_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0xCC7DA50)
#define NIKFFJMIJGH_GET_ISCOMBINATIONVISIBLE_OFFSET UNITYSDK_OFFSET(0xCC7DA10)
#define NIKFFJMIJGH_GET_SKILLVIDEOID_OFFSET UNITYSDK_OFFSET(0xCC7D9F0)
#define NIKFFJMIJGH_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xCC7DA30)
#define NIKFFJMIJGH_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xCC7D990)
#define NIKFFJMIJGH_GET_UNLOCKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCC7D9D0)
#define NIKFFJMIJGH_IJABKMHLNJK_OFFSET UNITYSDK_OFFSET(0xCC7DCF0)
#define NIKFFJMIJGH_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xCC7DBA0)
#define NIKFFJMIJGH_SET_BANGBOOFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xCC7D980)
#define NIKFFJMIJGH_SET_BANGBOONAME_OFFSET UNITYSDK_OFFSET(0xCC7D9C0)
#define NIKFFJMIJGH_SET_CLOSED_OFFSET UNITYSDK_OFFSET(0xCC7DA60)
#define NIKFFJMIJGH_SET_ISCOMBINATIONVISIBLE_OFFSET UNITYSDK_OFFSET(0xCC7DA20)
#define NIKFFJMIJGH_SET_SKILLVIDEOID_OFFSET UNITYSDK_OFFSET(0xCC7DA00)
#define NIKFFJMIJGH_SET_TAGS_OFFSET UNITYSDK_OFFSET(0xCC7DA40)
#define NIKFFJMIJGH_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xCC7D9A0)
#define NIKFFJMIJGH_SET_UNLOCKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCC7D9E0)
#define NIKFFJMIJGH__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOUNLOCKDIALOGVIEWMODEL_GET_CLOSE_B__48_0_OFFSET UNITYSDK_OFFSET(0xCC7DF90)

inline static constexpr unsigned int NIKFFJMIJGH_TypeDefinitionIndex = 88025;

	class NIKFFJMIJGH : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::TextID>* _UnlockDescription_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsCombinationVisible_k__BackingField; // 0x18
		::KPPMPADGAJE* IEPOBPIAPPD; // 0x20
		::R3::Observable_1<::RPG::Client::TextID>* _BangbooName_k__BackingField; // 0x28
		::ObservableCollections::ObservableList_1<::NNDBIHGGPKG*>* _Tags_k__BackingField; // 0x30
		::R3::Observable_1<::RPG::Client::TextID>* _Title_k__BackingField; // 0x38
		::CNBNDIABOEF* GDFKILNCNBC; // 0x40
		::KPPMPADGAJE* ALFGEAJAEEA; // 0x48
		::R3::Observable_1<::System::UInt32>* _SkillVideoID_k__BackingField; // 0x50
		::R3::Observer_1<::R3::Unit>* _Closed_k__BackingField; // 0x58
		::KPPMPADGAJE* KLGKKMNBHDC; // 0x60
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x68
		::R3::Observable_1<::System::String*>* _BangbooFigurePath_k__BackingField; // 0x70
		::System::Boolean GFAMGLFOMGI; // 0x78
		::System::Boolean HAHBCACDMNI; // 0x79
		::System::Void _ctor(::KPPMPADGAJE* a1, ::KPPMPADGAJE* a2, ::KPPMPADGAJE* a3, ::BICOIIAPJKC* a4)
		{
			return ((::System::Void(*)(::PVOID, ::KPPMPADGAJE*, ::KPPMPADGAJE*, ::KPPMPADGAJE*, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::R3::Observable_1<::System::String*>* get_BangbooFigurePath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_GET_BANGBOOFIGUREPATH_OFFSET))(this);
		}

		::System::Void set_BangbooFigurePath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_SET_BANGBOOFIGUREPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Title()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Title(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_SET_TITLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_BangbooName()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_GET_BANGBOONAME_OFFSET))(this);
		}

		::System::Void set_BangbooName(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_SET_BANGBOONAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_UnlockDescription()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_GET_UNLOCKDESCRIPTION_OFFSET))(this);
		}

		::System::Void set_UnlockDescription(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_SET_UNLOCKDESCRIPTION_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_SkillVideoID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_GET_SKILLVIDEOID_OFFSET))(this);
		}

		::System::Void set_SkillVideoID(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_SET_SKILLVIDEOID_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsCombinationVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_GET_ISCOMBINATIONVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsCombinationVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_SET_ISCOMBINATIONVISIBLE_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::NNDBIHGGPKG*>* get_Tags()
		{
			return ((::ObservableCollections::ObservableList_1<::NNDBIHGGPKG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_GET_TAGS_OFFSET))(this);
		}

		::System::Void set_Tags(::ObservableCollections::ObservableList_1<::NNDBIHGGPKG*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::NNDBIHGGPKG*>*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_SET_TAGS_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_Closed()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_GET_CLOSED_OFFSET))(this);
		}

		::System::Void set_Closed(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_SET_CLOSED_OFFSET))(this, a1);
		}

		::System::Void OLMHNPNMACN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_OLMHNPNMACN_OFFSET))(this);
		}

		::LJDNGPKIFFA* ELCOBDOPNCO()
		{
			return ((::LJDNGPKIFFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_ELCOBDOPNCO_OFFSET))(this);
		}

		::LJDNGPKIFFA* IJABKMHLNJK()
		{
			return ((::LJDNGPKIFFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_IJABKMHLNJK_OFFSET))(this);
		}

		::LJDNGPKIFFA* DJCGCPBGFCP()
		{
			return ((::LJDNGPKIFFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_DJCGCPBGFCP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* CKJONHNDMCA()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_CKJONHNDMCA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKFFJMIJGH_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooUnlockDialogViewModel_get_Close_b__48_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + NIKFFJMIJGH__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOUNLOCKDIALOGVIEWMODEL_GET_CLOSE_B__48_0_OFFSET))(this, a1);
		}

	};
