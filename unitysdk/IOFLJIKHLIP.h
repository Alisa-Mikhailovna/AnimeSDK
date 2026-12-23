#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOAHPOCACAC.h"
#include "unitysdk/NNHKJDMDEOE.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooHolePageMode.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooHoleUnlockPhase.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AAKKAIPJMMM;
class BICOIIAPJKC;
class BMODOAMNPPB;
class CKDNKJHGEKF;
class CNBNDIABOEF;
class EBNFCBKFLKM;
class GFJLJCGAJLA;
class IMAAOEGMHJK;
class KHHKDBIPDHN;
class LHJNJEHPHLL;
class LOODBBLDDLH;
class MPDCILLJHAG;
class PDBILPPIHIG;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IOFLJIKHLIP_AGJFNCOHOAB_OFFSET UNITYSDK_OFFSET(0xBEC2D20)
#define IOFLJIKHLIP_APPDOFAAJCD_OFFSET UNITYSDK_OFFSET(0xBEC18D0)
#define IOFLJIKHLIP_BCMANOFFOLM_OFFSET UNITYSDK_OFFSET(0xBEC2C30)
#define IOFLJIKHLIP_BGBDMDMPMDH_OFFSET UNITYSDK_OFFSET(0xBEC2E20)
#define IOFLJIKHLIP_BIIODAPBMBK_OFFSET UNITYSDK_OFFSET(0xBEBE210)
#define IOFLJIKHLIP_BLDNGENJNEL_OFFSET UNITYSDK_OFFSET(0xBEC1220)
#define IOFLJIKHLIP_BNMLAJMJIIL_OFFSET UNITYSDK_OFFSET(0xBEBE140)
#define IOFLJIKHLIP_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEC34B0)
#define IOFLJIKHLIP_CPOINHOCHMN_OFFSET UNITYSDK_OFFSET(0xBEC12C0)
#define IOFLJIKHLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xBEBE270)
#define IOFLJIKHLIP_DBIHBGLDCLE_OFFSET UNITYSDK_OFFSET(0xBEC1FC0)
#define IOFLJIKHLIP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBEBE5D0)
#define IOFLJIKHLIP_DIPIBAOFCMB_OFFSET UNITYSDK_OFFSET(0xBEC2BC0)
#define IOFLJIKHLIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEC3020)
#define IOFLJIKHLIP_DNDCLIKAHCG_OFFSET UNITYSDK_OFFSET(0xBEC1A00)
#define IOFLJIKHLIP_DPFCMEJBNPL_OFFSET UNITYSDK_OFFSET(0xBEC2040)
#define IOFLJIKHLIP_FEHJJLEFKJG_OFFSET UNITYSDK_OFFSET(0xBEC2C00)
#define IOFLJIKHLIP_FKEGDGJAKEM_OFFSET UNITYSDK_OFFSET(0xBEC2BF0)
#define IOFLJIKHLIP_FLHJKAJFMEK_OFFSET UNITYSDK_OFFSET(0xBEC1170)
#define IOFLJIKHLIP_KGEABBOIPIA_OFFSET UNITYSDK_OFFSET(0xBEC29B0)
#define IOFLJIKHLIP_KOHJEEGIDMH_OFFSET UNITYSDK_OFFSET(0xBEC2BD0)
#define IOFLJIKHLIP_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xBEC1660)
#define IOFLJIKHLIP_LPOOFJNBDGL_OFFSET UNITYSDK_OFFSET(0xBEC2BE0)
#define IOFLJIKHLIP_MANNEINNBMH_OFFSET UNITYSDK_OFFSET(0xBEC1060)
#define IOFLJIKHLIP_MBECJALDHIF_OFFSET UNITYSDK_OFFSET(0xBEBE1B0)
#define IOFLJIKHLIP_MHNHBGIANOO_OFFSET UNITYSDK_OFFSET(0xBEC2830)
#define IOFLJIKHLIP_NADONDOLHEM_OFFSET UNITYSDK_OFFSET(0xBEC2C20)
#define IOFLJIKHLIP_NCCIFLEOCJJ_OFFSET UNITYSDK_OFFSET(0xBEC2710)
#define IOFLJIKHLIP_NGPIJFIHABK_OFFSET UNITYSDK_OFFSET(0xBEC2C10)
#define IOFLJIKHLIP_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xBEC2A80)
#define IOFLJIKHLIP_PABEPGEDBPD_OFFSET UNITYSDK_OFFSET(0xBEC2F20)
#define IOFLJIKHLIP__GET_HOLECLICKED_B__76_0_OFFSET UNITYSDK_OFFSET(0xBEC37B0)
#define IOFLJIKHLIP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOHOLEPAGEVIEWMODEL_GET_CLOSE_B__74_0_OFFSET UNITYSDK_OFFSET(0xBEC37A0)
#define IOFLJIKHLIP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOHOLEPAGEVIEWMODEL_GET_ENTRANCEENDED_B__72_0_OFFSET UNITYSDK_OFFSET(0xBEC3790)
#define IOFLJIKHLIP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOHOLEPAGEVIEWMODEL_GET_LOCKEDTABCLICKED_B__68_0_OFFSET UNITYSDK_OFFSET(0xBEC3770)
#define IOFLJIKHLIP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOHOLEPAGEVIEWMODEL_GET_SWITCHDISPLAY_B__70_0_OFFSET UNITYSDK_OFFSET(0xBEC3780)
#define IOFLJIKHLIP___INIT_B__34_10_OFFSET UNITYSDK_OFFSET(0xBEC3630)
#define IOFLJIKHLIP___INIT_B__34_11_OFFSET UNITYSDK_OFFSET(0xBEC3690)
#define IOFLJIKHLIP___INIT_B__34_17_OFFSET UNITYSDK_OFFSET(0xBEC36F0)
#define IOFLJIKHLIP___INIT_B__34_8_OFFSET UNITYSDK_OFFSET(0xBEC3530)
#define IOFLJIKHLIP___INIT_B__34_9_OFFSET UNITYSDK_OFFSET(0xBEC35B0)

inline static constexpr unsigned int IOFLJIKHLIP_TypeDefinitionIndex = 87973;

	class IOFLJIKHLIP : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* FJKOCLDENMF; // 0x10
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* BDBAIJDGACA; // 0x18
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* NLPGFKPEIIO; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* AMDEGNENGJP; // 0x28
		::CNBNDIABOEF* DKJGJHNIIGC; // 0x30
		::CKDNKJHGEKF* LNELEMPGIEJ; // 0x38
		::PDBILPPIHIG* ADLDPJKDIKP; // 0x40
		::EOAHPOCACAC EGMMFLAGMGC; // 0x48
		::System::Collections::Generic::List_1<::EBNFCBKFLKM*>* JEDHCAJAMJN; // 0x58
		::KHHKDBIPDHN* NFBAGCBPONC; // 0x60
		::R3::Observable_1<::System::Boolean>* MMABEJLONGP; // 0x68
		::System::Collections::Generic::List_1<::ObservableCollections::ObservableList_1<::IMAAOEGMHJK*>*>* CBLBAEDCAIF; // 0x70
		::R3::ReactiveProperty_1<::System::Int32>* LAKBMOEGNGD; // 0x78
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x80
		::R3::ReactiveProperty_1<::System::Boolean>* BKDIOGMOHAG; // 0x88
		::AAKKAIPJMMM* IOACMMIAFAP; // 0x90
		::LHJNJEHPHLL* JKIAOMHJAKM; // 0x98
		::R3::Observable_1<::System::String*>* HDMEPPFFIDK; // 0xA0
		::BICOIIAPJKC* MPFFGNPIDOA; // 0xA8
		::CNBNDIABOEF* GDFKILNCNBC; // 0xB0
		::R3::CompositeDisposable* GKOPNAOCEPK; // 0xB8
		::CNBNDIABOEF* FADIKBBBHCI; // 0xC0
		::LOODBBLDDLH* DNBFBNPGDGO; // 0xC8
		::R3::ReactiveProperty_1<::System::Boolean>* NHDBIENAMMP; // 0xD0
		::CNBNDIABOEF* PJELMGLIPJL; // 0xD8
		::ObservableCollections::ObservableList_1<::PDBILPPIHIG*>* HEFOLKEGHEM; // 0xE0
		::CNBNDIABOEF* DMGCPOKGGAE; // 0xE8
		::System::Boolean GFAMGLFOMGI; // 0xF0
		::System::Boolean APMEGBJEFHC; // 0xF1
		static ::RPG::Client::TextID* StaticGet_MHNLIDJFOBL()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "IOFLJIKHLIP")->GetStaticField(0x16260);
		}

		static ::RPG::Client::TextID* StaticGet_NADHMLLDACG()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "IOFLJIKHLIP")->GetStaticField(0x16270);
		}

		// static const ::System::Object MIPBDCNGLIE; // 0x0
		// static const ::System::Object HJNPPDFJOBC; // 0x0
		::System::Void _ctor(::KHHKDBIPDHN* a1, ::GFJLJCGAJLA* a2, ::CKDNKJHGEKF* a3, ::R3::Observable_1<::System::Boolean>* a4, ::LHJNJEHPHLL* a5, ::BICOIIAPJKC* a6, ::AAKKAIPJMMM* a7, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode a8)
		{
			return ((::System::Void(*)(::PVOID, ::KHHKDBIPDHN*, ::GFJLJCGAJLA*, ::CKDNKJHGEKF*, ::R3::Observable_1<::System::Boolean>*, ::LHJNJEHPHLL*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOFLJIKHLIP_CCTOR_OFFSET))();
		}

		::System::Collections::Generic::IReadOnlyList_1<::R3::Observable_1<::UnityEngine::Vector3>*>* BNMLAJMJIIL()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::R3::Observable_1<::UnityEngine::Vector3>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_BNMLAJMJIIL_OFFSET))(this);
		}

		::R3::Observer_1<::System::Boolean>* MBECJALDHIF()
		{
			return ((::R3::Observer_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_MBECJALDHIF_OFFSET))(this);
		}

		::R3::Observer_1<::System::Int32>* BIIODAPBMBK()
		{
			return ((::R3::Observer_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_BIIODAPBMBK_OFFSET))(this);
		}

		::System::Void DIOEAJEHHND(::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_DIOEAJEHHND_OFFSET))(this, a1);
		}

		static ::System::String* FLHJKAJFMEK(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHoleUnlockPhase a4)
		{
			return ((::System::String*(*)(::System::Boolean, ::System::Boolean, ::System::Boolean, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHoleUnlockPhase))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_FLHJKAJFMEK_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::String* BLDNGENJNEL(::System::Boolean a1, ::System::Boolean a2, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHoleUnlockPhase a3)
		{
			return ((::System::String*(*)(::System::Boolean, ::System::Boolean, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHoleUnlockPhase))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_BLDNGENJNEL_OFFSET))(a1, a2, a3);
		}

		static ::AGNDOBLEOLK CPOINHOCHMN(::System::Boolean a1, ::System::Boolean a2, ::System::UInt32 a3, ::System::UInt32 a4)
		{
			return ((::AGNDOBLEOLK(*)(::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_CPOINHOCHMN_OFFSET))(a1, a2, a3, a4);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_KOHOGMCJHBH_OFFSET))(this);
		}

		::System::Void APPDOFAAJCD(::PDBILPPIHIG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PDBILPPIHIG*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_APPDOFAAJCD_OFFSET))(this, a1);
		}

		::System::Void DNDCLIKAHCG(::NNHKJDMDEOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::NNHKJDMDEOE))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_DNDCLIKAHCG_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid DBIHBGLDCLE(::MPDCILLJHAG* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MPDCILLJHAG*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_DBIHBGLDCLE_OFFSET))(this, a1);
		}

		::System::Boolean DPFCMEJBNPL(::MPDCILLJHAG* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::MPDCILLJHAG*, ::System::UInt32))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_DPFCMEJBNPL_OFFSET))(this, a1, a2);
		}

		::System::Void NCCIFLEOCJJ(::RPG::Client::TextID a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID, ::System::String*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_NCCIFLEOCJJ_OFFSET))(this, a1, a2);
		}

		::System::Void MHNHBGIANOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_MHNHBGIANOO_OFFSET))(this);
		}

		::System::Void KGEABBOIPIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_KGEABBOIPIA_OFFSET))(this);
		}

		::System::Void OLMHNPNMACN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_OLMHNPNMACN_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* DIPIBAOFCMB()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_DIPIBAOFCMB_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::PDBILPPIHIG*>* KOHJEEGIDMH()
		{
			return ((::ObservableCollections::ObservableList_1<::PDBILPPIHIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_KOHJEEGIDMH_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Int32>* LPOOFJNBDGL()
		{
			return ((::R3::ReactiveProperty_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_LPOOFJNBDGL_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::BMODOAMNPPB*>* FKEGDGJAKEM()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::BMODOAMNPPB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_FKEGDGJAKEM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FEHJJLEFKJG()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_FEHJJLEFKJG_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* NGPIJFIHABK()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_NGPIJFIHABK_OFFSET))(this);
		}

		::EOAHPOCACAC NADONDOLHEM()
		{
			return ((::EOAHPOCACAC(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_NADONDOLHEM_OFFSET))(this);
		}

		::R3::Observer_1<::PDBILPPIHIG*>* BCMANOFFOLM()
		{
			return ((::R3::Observer_1<::PDBILPPIHIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_BCMANOFFOLM_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* AGJFNCOHOAB()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_AGJFNCOHOAB_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* BGBDMDMPMDH()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_BGBDMDMPMDH_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* PABEPGEDBPD()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_PABEPGEDBPD_OFFSET))(this);
		}

		::R3::Observer_1<::NNHKJDMDEOE>* MANNEINNBMH()
		{
			return ((::R3::Observer_1<::NNHKJDMDEOE>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_MANNEINNBMH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP_DISPOSE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __Init_b__34_8(::MPDCILLJHAG* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::MPDCILLJHAG*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP___INIT_B__34_8_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Init_b__34_9(::MPDCILLJHAG* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::MPDCILLJHAG*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP___INIT_B__34_9_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* __Init_b__34_10(::MPDCILLJHAG* a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID, ::MPDCILLJHAG*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP___INIT_B__34_10_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* __Init_b__34_11(::MPDCILLJHAG* a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID, ::MPDCILLJHAG*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP___INIT_B__34_11_OFFSET))(this, a1);
		}

		::IMAAOEGMHJK* __Init_b__34_17(::System::UInt32 a1)
		{
			return ((::IMAAOEGMHJK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IOFLJIKHLIP___INIT_B__34_17_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooHolePageViewModel_get_LockedTabClicked_b__68_0(::PDBILPPIHIG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PDBILPPIHIG*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOHOLEPAGEVIEWMODEL_GET_LOCKEDTABCLICKED_B__68_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooHolePageViewModel_get_SwitchDisplay_b__70_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IOFLJIKHLIP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOHOLEPAGEVIEWMODEL_GET_SWITCHDISPLAY_B__70_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooHolePageViewModel_get_EntranceEnded_b__72_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IOFLJIKHLIP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOHOLEPAGEVIEWMODEL_GET_ENTRANCEENDED_B__72_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooHolePageViewModel_get_Close_b__74_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IOFLJIKHLIP__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOHOLEPAGEVIEWMODEL_GET_CLOSE_B__74_0_OFFSET))(this, a1);
		}

		::System::Void _get_HoleClicked_b__76_0(::NNHKJDMDEOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::NNHKJDMDEOE))((::PBYTE)hIl2Cpp + IOFLJIKHLIP__GET_HOLECLICKED_B__76_0_OFFSET))(this, a1);
		}

	};
