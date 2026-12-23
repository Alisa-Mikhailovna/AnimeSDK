#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCombineHint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BPKNGFBIJPH;
class CHJBLLBKLBA;
class CLOHJDFJBDD;
class CNBNDIABOEF;
class EECPJLOBBFI;
class JJNGEEHAOMB;
class JNJGKDALHKD;
class LBFHCFPEDFC;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define BPKNGFBIJPH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD15FFE0)
#define BPKNGFBIJPH_CJNNODCPPKF_OFFSET UNITYSDK_OFFSET(0xD160660)
#define BPKNGFBIJPH_CTOR_OFFSET UNITYSDK_OFFSET(0xD15EDC0)
#define BPKNGFBIJPH_DBODEDIAKBM_OFFSET UNITYSDK_OFFSET(0xD1607E0)
#define BPKNGFBIJPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1608E0)
#define BPKNGFBIJPH_DJHCPIKJKFL_OFFSET UNITYSDK_OFFSET(0xD15ED70)
#define BPKNGFBIJPH_EDDKGDELDIC_OFFSET UNITYSDK_OFFSET(0xD1606E0)
#define BPKNGFBIJPH_FEDBGHBNPAI_OFFSET UNITYSDK_OFFSET(0xD15ED30)
#define BPKNGFBIJPH_GET_COMBINEHINT_OFFSET UNITYSDK_OFFSET(0xD15ECF0)
#define BPKNGFBIJPH_GET_HASSTAR_OFFSET UNITYSDK_OFFSET(0xD15ECA0)
#define BPKNGFBIJPH_GET_HEALTHRATIO_OFFSET UNITYSDK_OFFSET(0xD15EC40)
#define BPKNGFBIJPH_GET_IMMUNITYCOUNT_OFFSET UNITYSDK_OFFSET(0xD15EC60)
#define BPKNGFBIJPH_GET_IMMUNITYMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD15EC70)
#define BPKNGFBIJPH_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD15EC30)
#define BPKNGFBIJPH_GET_ISBEGINDRAGACCEPTED_OFFSET UNITYSDK_OFFSET(0xD15ED20)
#define BPKNGFBIJPH_GET_ISDRAGMODELVISIBLE_OFFSET UNITYSDK_OFFSET(0xD15ECD0)
#define BPKNGFBIJPH_GET_ISHEALTHBARVISIBLE_OFFSET UNITYSDK_OFFSET(0xD15EC50)
#define BPKNGFBIJPH_GET_ISHPBARVISIBLE_OFFSET UNITYSDK_OFFSET(0xD15ED00)
#define BPKNGFBIJPH_GET_ISNAVIGABLE_OFFSET UNITYSDK_OFFSET(0xD15ED10)
#define BPKNGFBIJPH_GET_ISNAVIGATIONFOCUSED_OFFSET UNITYSDK_OFFSET(0xD15ECC0)
#define BPKNGFBIJPH_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xD15ECB0)
#define BPKNGFBIJPH_GET_ISTARGETED_OFFSET UNITYSDK_OFFSET(0xD15ECE0)
#define BPKNGFBIJPH_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD15EC90)
#define BPKNGFBIJPH_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xD15EC80)
#define BPKNGFBIJPH_GFCJKDHDKPP_OFFSET UNITYSDK_OFFSET(0xD1606D0)
#define BPKNGFBIJPH_LEHGKKKABFD_OFFSET UNITYSDK_OFFSET(0xD15F8C0)
#define BPKNGFBIJPH_LPHIOJHNOHC_OFFSET UNITYSDK_OFFSET(0xD1605F0)
#define BPKNGFBIJPH_OGGPCOKFNEF_OFFSET UNITYSDK_OFFSET(0xD15FB90)
#define BPKNGFBIJPH__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEUNITINFOVIEWMODEL_GET_BEGINDRAG_B__70_0_OFFSET UNITYSDK_OFFSET(0xD160B00)
#define BPKNGFBIJPH__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEUNITINFOVIEWMODEL_GET_OPENDETAIL_B__72_0_OFFSET UNITYSDK_OFFSET(0xD160B70)

inline static constexpr unsigned int BPKNGFBIJPH_TypeDefinitionIndex = 88124;

	class BPKNGFBIJPH : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _HasStar_k__BackingField; // 0x10
		::R3::Observable_1<::System::UInt32>* _ImmunityCount_k__BackingField; // 0x18
		::R3::Observer_1<::System::UInt32>* CNMDCBAGOOA; // 0x20
		::CNBNDIABOEF* MFBNFIPBNCL; // 0x28
		::ObservableCollections::ObservableList_1<::JNJGKDALHKD*>* EFHFFAFDOGI; // 0x30
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x38
		::R3::Observable_1<::System::Boolean>* _IsHealthBarVisible_k__BackingField; // 0x40
		::R3::Observable_1<::System::Boolean>* _IsNavigable_k__BackingField; // 0x48
		::R3::Observable_1<::System::Boolean>* _IsNavigationFocused_k__BackingField; // 0x50
		::CLOHJDFJBDD* BONGALIMNJN; // 0x58
		::R3::Observable_1<::System::UInt32>* _ImmunityMaxCount_k__BackingField; // 0x60
		::R3::Observable_1<::System::Boolean>* _IsBeginDragAccepted_k__BackingField; // 0x68
		::R3::Observable_1<::System::Single>* _HealthRatio_k__BackingField; // 0x70
		::CNBNDIABOEF* NPKPEABPIMN; // 0x78
		::R3::Observable_1<::System::UInt32>* _Star_k__BackingField; // 0x80
		::R3::Observable_1<::System::Boolean>* _IsDragModelVisible_k__BackingField; // 0x88
		::R3::Observable_1<::UnityEngine::Vector3>* _WorldPosition_k__BackingField; // 0x90
		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCombineHint>* _CombineHint_k__BackingField; // 0x98
		::R3::Observable_1<::System::Boolean>* _IsTargeted_k__BackingField; // 0xA0
		::R3::Observer_1<::System::UInt32>* JDMOPEGJFHI; // 0xA8
		::R3::Observable_1<::System::Boolean>* _IsHpBarVisible_k__BackingField; // 0xB0
		::CHJBLLBKLBA* DEGFAODMGLO; // 0xB8
		::System::Boolean GFAMGLFOMGI; // 0xC0
		::System::Boolean MPJEFNFPJCG; // 0xC1
		::System::Byte _padding0[0x2];
		::System::UInt32 _InstanceID_k__BackingField; // 0xC4
		::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::R3::Observable_1<::System::Single>* a3, ::R3::Observable_1<::System::Boolean>* a4, ::R3::Observable_1<::System::UInt32>* a5, ::R3::Observable_1<::System::UInt32>* a6, ::R3::Observable_1<::UnityEngine::Vector3>* a7, ::R3::Observable_1<::System::UInt32>* a8, ::R3::Observable_1<::System::Boolean>* a9, ::R3::Observable_1<::System::Boolean>* a10, ::R3::Observable_1<::System::Boolean>* a11, ::R3::Observable_1<::System::Boolean>* a12, ::R3::Observable_1<::System::Boolean>* a13, ::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCombineHint>* a14, ::System::Boolean a15, ::R3::Observable_1<::System::Boolean>* a16, ::R3::Observer_1<::System::UInt32>* a17, ::R3::Observer_1<::System::UInt32>* a18)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::R3::Observable_1<::System::Single>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::UnityEngine::Vector3>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCombineHint>*, ::System::Boolean, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18);
		}

		::System::UInt32 get_InstanceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_INSTANCEID_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* get_HealthRatio()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_HEALTHRATIO_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsHealthBarVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_ISHEALTHBARVISIBLE_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_ImmunityCount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_IMMUNITYCOUNT_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_ImmunityMaxCount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_IMMUNITYMAXCOUNT_OFFSET))(this);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* get_WorldPosition()
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_WORLDPOSITION_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_Star()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_STAR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasStar()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_HASSTAR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_ISSELECTED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsNavigationFocused()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_ISNAVIGATIONFOCUSED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsDragModelVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_ISDRAGMODELVISIBLE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsTargeted()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_ISTARGETED_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCombineHint>* get_CombineHint()
		{
			return ((::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCombineHint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_COMBINEHINT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsHpBarVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_ISHPBARVISIBLE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsNavigable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_ISNAVIGABLE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsBeginDragAccepted()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GET_ISBEGINDRAGACCEPTED_OFFSET))(this);
		}

		::EECPJLOBBFI* FEDBGHBNPAI()
		{
			return ((::EECPJLOBBFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_FEDBGHBNPAI_OFFSET))(this);
		}

		::JJNGEEHAOMB* DJHCPIKJKFL()
		{
			return ((::JJNGEEHAOMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_DJHCPIKJKFL_OFFSET))(this);
		}

		::System::Void LEHGKKKABFD(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_LEHGKKKABFD_OFFSET))(this, a1);
		}

		static ::BPKNGFBIJPH* OGGPCOKFNEF(::R3::Observable_1<::UnityEngine::Vector3>* a1, ::R3::Observable_1<::System::UInt32>* a2, ::R3::Observable_1<::System::Boolean>* a3, ::R3::Observable_1<::System::Boolean>* a4)
		{
			return ((::BPKNGFBIJPH*(*)(::R3::Observable_1<::UnityEngine::Vector3>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_OGGPCOKFNEF_OFFSET))(a1, a2, a3, a4);
		}

		static ::BPKNGFBIJPH* BPLPBPMEODA(::LBFHCFPEDFC* a1, ::R3::Observable_1<::System::UInt32>* a2, ::R3::Observable_1<::System::UInt32>* a3, ::R3::Observer_1<::System::UInt32>* a4, ::R3::Observer_1<::System::UInt32>* a5)
		{
			return ((::BPKNGFBIJPH*(*)(::LBFHCFPEDFC*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Void LPHIOJHNOHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_LPHIOJHNOHC_OFFSET))(this);
		}

		::System::Void CJNNODCPPKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_CJNNODCPPKF_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::JNJGKDALHKD*>* GFCJKDHDKPP()
		{
			return ((::ObservableCollections::ObservableList_1<::JNJGKDALHKD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_GFCJKDHDKPP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* EDDKGDELDIC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_EDDKGDELDIC_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* DBODEDIAKBM()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_DBODEDIAKBM_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleUnitInfoViewModel_get_BeginDrag_b__70_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + BPKNGFBIJPH__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEUNITINFOVIEWMODEL_GET_BEGINDRAG_B__70_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleUnitInfoViewModel_get_OpenDetail_b__72_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + BPKNGFBIJPH__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEUNITINFOVIEWMODEL_GET_OPENDETAIL_B__72_0_OFFSET))(this, a1);
		}

	};
