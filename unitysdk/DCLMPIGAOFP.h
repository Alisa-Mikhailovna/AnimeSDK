#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CHJBLLBKLBA;
class CNBNDIABOEF;
class DCLMPIGAOFP;
class ILCDOCBPMGN;
class JJNGEEHAOMB;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class IDisposable; }
namespace System { class String; }

#define DCLMPIGAOFP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF8724B0)
#define DCLMPIGAOFP_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8729A0)
#define DCLMPIGAOFP_CTOR_OFFSET UNITYSDK_OFFSET(0xF871D60)
#define DCLMPIGAOFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF8727A0)
#define DCLMPIGAOFP_EADEICAJCCH_OFFSET UNITYSDK_OFFSET(0xF871D20)
#define DCLMPIGAOFP_GET_INSERTINGPRODUCTID_OFFSET UNITYSDK_OFFSET(0xF871D10)
#define DCLMPIGAOFP_GET_RESULTAVATARPATH_OFFSET UNITYSDK_OFFSET(0xF871CE0)
#define DCLMPIGAOFP_GET_RESULTSKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xF871CF0)
#define DCLMPIGAOFP_GET_RESULTSTAR_OFFSET UNITYSDK_OFFSET(0xF871D00)
#define DCLMPIGAOFP_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF871CD0)
#define DCLMPIGAOFP_HLAECEBBMAH_OFFSET UNITYSDK_OFFSET(0xF8726A0)
#define DCLMPIGAOFP_MGPIAIEKALL_OFFSET UNITYSDK_OFFSET(0xF871C90)
#define DCLMPIGAOFP_MPLIOCKDMBF_OFFSET UNITYSDK_OFFSET(0xF8725B0)
#define DCLMPIGAOFP_NECEALBHFAB_OFFSET UNITYSDK_OFFSET(0xF871C50)
#define DCLMPIGAOFP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECOMBINEVIEWMODEL_GET_PRESENTATIONCOMPLETED_B__33_0_OFFSET UNITYSDK_OFFSET(0xF872AB0)
#define DCLMPIGAOFP___CTOR_B__27_4_OFFSET UNITYSDK_OFFSET(0xF872A10)

inline static constexpr unsigned int DCLMPIGAOFP_TypeDefinitionIndex = 88043;

	class DCLMPIGAOFP : public ::System::Object
	{
	public:
		::R3::Observer_1<::System::Int32>* KGHBIDADOFF; // 0x10
		::CHJBLLBKLBA* EFKJNBJAJKA; // 0x18
		::R3::Observable_1<::System::UInt32>* _ResultStar_k__BackingField; // 0x20
		::R3::Observable_1<::System::Int32>* _InsertingProductID_k__BackingField; // 0x28
		::System::IDisposable* JEDPMJGPDAJ; // 0x30
		::R3::Observable_1<::AGNDOBLEOLK>* _Title_k__BackingField; // 0x38
		::R3::Observable_1<::System::Boolean>* AKBPNMEFGAO; // 0x40
		::R3::Observable_1<::System::String*>* _ResultAvatarPath_k__BackingField; // 0x48
		::CNBNDIABOEF* HFHMMDJLOKI; // 0x50
		::R3::Observable_1<::System::String*>* _ResultSkillIconPath_k__BackingField; // 0x58
		::R3::ReactiveProperty_1<::System::Boolean>* EMNCCPDEAHF; // 0x60
		::System::Boolean GFAMGLFOMGI; // 0x68
		static ::RPG::Client::TextID* StaticGet_AFKDEMNNLFG()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "DCLMPIGAOFP")->GetStaticField(0x8140);
		}

		::System::Void _ctor(::ILCDOCBPMGN* a1, ::R3::Observer_1<::System::Int32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ILCDOCBPMGN*, ::R3::Observer_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCLMPIGAOFP_CCTOR_OFFSET))();
		}

		::R3::Observable_1<::System::Boolean>* NECEALBHFAB()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_NECEALBHFAB_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* MGPIAIEKALL()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_MGPIAIEKALL_OFFSET))(this);
		}

		::R3::Observable_1<::AGNDOBLEOLK>* get_Title()
		{
			return ((::R3::Observable_1<::AGNDOBLEOLK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_GET_TITLE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_ResultAvatarPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_GET_RESULTAVATARPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_ResultSkillIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_GET_RESULTSKILLICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_ResultStar()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_GET_RESULTSTAR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Int32>* get_InsertingProductID()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_GET_INSERTINGPRODUCTID_OFFSET))(this);
		}

		::JJNGEEHAOMB* EADEICAJCCH()
		{
			return ((::JJNGEEHAOMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_EADEICAJCCH_OFFSET))(this);
		}

		static ::DCLMPIGAOFP* BPLPBPMEODA(::ILCDOCBPMGN* a1, ::R3::Observer_1<::System::Int32>* a2)
		{
			return ((::DCLMPIGAOFP*(*)(::ILCDOCBPMGN*, ::R3::Observer_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void MPLIOCKDMBF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_MPLIOCKDMBF_OFFSET))(this, a1);
		}

		::R3::Observer_1<::System::Int32>* HLAECEBBMAH()
		{
			return ((::R3::Observer_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_HLAECEBBMAH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP_DISPOSE_OFFSET))(this);
		}

		::System::Void __ctor_b__27_4(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCLMPIGAOFP___CTOR_B__27_4_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCombineViewModel_get_PresentationCompleted_b__33_0(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCLMPIGAOFP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECOMBINEVIEWMODEL_GET_PRESENTATIONCOMPLETED_B__33_0_OFFSET))(this, a1);
		}

	};
