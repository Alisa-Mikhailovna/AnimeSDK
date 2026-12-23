#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOAHPOCACAC.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/ObservableCollections/CollectionChangedEvent_1.h"
class AAKKAIPJMMM;
class AMKNOKFMPKG;
class BICOIIAPJKC;
class BMNEEBKHNEM;
class BOBAHEAEBLE;
class CANALFHOGBC;
class CNBNDIABOEF;
class DLAKKCMDFNN;
class EAEAHAEBJCH;
class FIILAHHAMJO;
class FLJGOMIEFDG;
class FOFCEJNGGGH;
class HOLJPLCMLBN;
class IHMEBHDMFHP;
class IIGGJFBIDBE;
class IJCPBHJMPCH;
class JOJCLIODIFL;
class KBIDLJDIGEL;
class KBODILGLDJL;
class KMDKLOLNBML;
class LCGCPCJANGK;
class LHFACHNPGDH;
class MAKAPNDJOBG;
class MIAELNEJDNJ;
class MMGLGIEPBCJ;
class NPOBAPPBOJD;
class OBNMPPIDACN;
class OFEFHJFDLLE;
class OLIEKHEKOJO;
class ONGCKCLHJHL;
class PEBMJNNKIBC;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class IDisposable; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Threading { class CancellationTokenSource; }

#define IIDIKGHIBCN_ACDBJDDNCEP_OFFSET UNITYSDK_OFFSET(0xBDB6510)
#define IIDIKGHIBCN_ACMMOEJAFMI_OFFSET UNITYSDK_OFFSET(0xBDB2DB0)
#define IIDIKGHIBCN_ADAOPEOBLAL_OFFSET UNITYSDK_OFFSET(0xBDB4E30)
#define IIDIKGHIBCN_ADLFPHKGFMO_OFFSET UNITYSDK_OFFSET(0xBDB60C0)
#define IIDIKGHIBCN_AELGCFMLEJK_OFFSET UNITYSDK_OFFSET(0xBDB4880)
#define IIDIKGHIBCN_AJCDEGBHILC_OFFSET UNITYSDK_OFFSET(0xBDB6040)
#define IIDIKGHIBCN_AOEDMKMOPBN_OFFSET UNITYSDK_OFFSET(0xBDB70A0)
#define IIDIKGHIBCN_AOMLJMKBKCP_OFFSET UNITYSDK_OFFSET(0xBDB1D20)
#define IIDIKGHIBCN_APMIDGJCMOP_OFFSET UNITYSDK_OFFSET(0xBDB1950)
#define IIDIKGHIBCN_BCDPEEKPCEH_OFFSET UNITYSDK_OFFSET(0xBDAF8E0)
#define IIDIKGHIBCN_BCMHNDCMPMH_OFFSET UNITYSDK_OFFSET(0xBDB0D60)
#define IIDIKGHIBCN_BDNHGHOHPKP_OFFSET UNITYSDK_OFFSET(0xBDB6CA0)
#define IIDIKGHIBCN_BFKOIHJOKBM_OFFSET UNITYSDK_OFFSET(0xBDB5080)
#define IIDIKGHIBCN_BKCODLEALEJ_OFFSET UNITYSDK_OFFSET(0xBDB1330)
#define IIDIKGHIBCN_CAEMNFFIBAB_OFFSET UNITYSDK_OFFSET(0xBDB6730)
#define IIDIKGHIBCN_CCDKNJDJEII_OFFSET UNITYSDK_OFFSET(0xBDB0C00)
#define IIDIKGHIBCN_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDB8060)
#define IIDIKGHIBCN_CFEKIGBHFLM_OFFSET UNITYSDK_OFFSET(0xBDB18F0)
#define IIDIKGHIBCN_CIFAKJMOONK_OFFSET UNITYSDK_OFFSET(0xBDB4200)
#define IIDIKGHIBCN_CMEEFKHNNDJ_OFFSET UNITYSDK_OFFSET(0xBDB6FA0)
#define IIDIKGHIBCN_CNAMFODLIJC_OFFSET UNITYSDK_OFFSET(0xBDB16B0)
#define IIDIKGHIBCN_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAE7B0)
#define IIDIKGHIBCN_DAKGKPJAKGP_OFFSET UNITYSDK_OFFSET(0xBDB6310)
#define IIDIKGHIBCN_DBAPAHBLBGC_OFFSET UNITYSDK_OFFSET(0xBDB6780)
#define IIDIKGHIBCN_DCHJHKKFAPP_OFFSET UNITYSDK_OFFSET(0xBDB4F30)
#define IIDIKGHIBCN_DHLMKJAGIFB_OFFSET UNITYSDK_OFFSET(0xBDB6360)
#define IIDIKGHIBCN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDB71A0)
#define IIDIKGHIBCN_DNBLHCABOIP_OFFSET UNITYSDK_OFFSET(0xBDB6A30)
#define IIDIKGHIBCN_DPHBDGONJOG_OFFSET UNITYSDK_OFFSET(0xBDB6BA0)
#define IIDIKGHIBCN_EANKFMKKJIP_OFFSET UNITYSDK_OFFSET(0xBDB3410)
#define IIDIKGHIBCN_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xBDB19D0)
#define IIDIKGHIBCN_EEJPLDEFJEC_OFFSET UNITYSDK_OFFSET(0xBDB6A20)
#define IIDIKGHIBCN_EKAKIJMOECP_OFFSET UNITYSDK_OFFSET(0xBDB6960)
#define IIDIKGHIBCN_EKMAPJAKJDA_OFFSET UNITYSDK_OFFSET(0xBDB3E50)
#define IIDIKGHIBCN_EPHHONEGLCF_OFFSET UNITYSDK_OFFSET(0xBDB06C0)
#define IIDIKGHIBCN_FDAHLFBGNFB_OFFSET UNITYSDK_OFFSET(0xBDB3900)
#define IIDIKGHIBCN_FKPCDFAEMEP_OFFSET UNITYSDK_OFFSET(0xBDB3DE0)
#define IIDIKGHIBCN_FOLCMPHPJHF_OFFSET UNITYSDK_OFFSET(0xBDB2BB0)
#define IIDIKGHIBCN_FOMIFECPMMG_OFFSET UNITYSDK_OFFSET(0xBDAF620)
#define IIDIKGHIBCN_FPAALPLFDJC_OFFSET UNITYSDK_OFFSET(0xBDB69D0)
#define IIDIKGHIBCN_GBAHDJFPPBC_OFFSET UNITYSDK_OFFSET(0xBDB6820)
#define IIDIKGHIBCN_GET_APPEARED_OFFSET UNITYSDK_OFFSET(0xBDAE7A0)
#define IIDIKGHIBCN_GET_FIELDCHECKHOLDDURATION_OFFSET UNITYSDK_OFFSET(0xBDAE790)
#define IIDIKGHIBCN_GHENIIEPICD_OFFSET UNITYSDK_OFFSET(0xBDB6AA0)
#define IIDIKGHIBCN_GKJAGAPHMNN_OFFSET UNITYSDK_OFFSET(0xBDB6980)
#define IIDIKGHIBCN_HAAOJNCIAGE_OFFSET UNITYSDK_OFFSET(0xBDB3D30)
#define IIDIKGHIBCN_HBCFFDKPBID_OFFSET UNITYSDK_OFFSET(0xBDB2AB0)
#define IIDIKGHIBCN_HJEBEIENGEO_OFFSET UNITYSDK_OFFSET(0xBDB1790)
#define IIDIKGHIBCN_ICIKDNEGKKA_OFFSET UNITYSDK_OFFSET(0xBDB67D0)
#define IIDIKGHIBCN_ICNFALIKKFP_OFFSET UNITYSDK_OFFSET(0xBDB1460)
#define IIDIKGHIBCN_IJCCOJIOGNG_OFFSET UNITYSDK_OFFSET(0xBDB46F0)
#define IIDIKGHIBCN_IODLGNBHOBH_OFFSET UNITYSDK_OFFSET(0xBDAFE10)
#define IIDIKGHIBCN_IPKOFONMCGB_OFFSET UNITYSDK_OFFSET(0xBDB44E0)
#define IIDIKGHIBCN_JCNGJPJBFOL_OFFSET UNITYSDK_OFFSET(0xBDB6EA0)
#define IIDIKGHIBCN_JFCKCJKCEMP_OFFSET UNITYSDK_OFFSET(0xBDB2CB0)
#define IIDIKGHIBCN_JFICHEAMKFC_OFFSET UNITYSDK_OFFSET(0xBDB5C50)
#define IIDIKGHIBCN_JIAAPLEMDLM_OFFSET UNITYSDK_OFFSET(0xBDB1890)
#define IIDIKGHIBCN_KFLJFGDGPHN_OFFSET UNITYSDK_OFFSET(0xBDB69A0)
#define IIDIKGHIBCN_KMMOPDAHABI_OFFSET UNITYSDK_OFFSET(0xBDB6560)
#define IIDIKGHIBCN_KPGAMCCANAE_OFFSET UNITYSDK_OFFSET(0xBDB6A40)
#define IIDIKGHIBCN_LADPGMOOEOH_OFFSET UNITYSDK_OFFSET(0xBDB1DD0)
#define IIDIKGHIBCN_LBJKGPMANKC_OFFSET UNITYSDK_OFFSET(0xBDB3B00)
#define IIDIKGHIBCN_LHAJLKCPHDE_OFFSET UNITYSDK_OFFSET(0xBDB4B60)
#define IIDIKGHIBCN_LIPKAFEAOBL_OFFSET UNITYSDK_OFFSET(0xBDB69F0)
#define IIDIKGHIBCN_LLOGIPMNKDO_OFFSET UNITYSDK_OFFSET(0xBDB5140)
#define IIDIKGHIBCN_LPFNMOMFGFK_OFFSET UNITYSDK_OFFSET(0xBDB6A00)
#define IIDIKGHIBCN_MFKCEAHKOPF_OFFSET UNITYSDK_OFFSET(0xBDB29B0)
#define IIDIKGHIBCN_NADONDOLHEM_OFFSET UNITYSDK_OFFSET(0xBDB6A90)
#define IIDIKGHIBCN_NBFLCPKOJDN_OFFSET UNITYSDK_OFFSET(0xBDB3A00)
#define IIDIKGHIBCN_NDNMJALEGCG_OFFSET UNITYSDK_OFFSET(0xBDB6A80)
#define IIDIKGHIBCN_NGJIFHNLCGP_OFFSET UNITYSDK_OFFSET(0xBDB4610)
#define IIDIKGHIBCN_NHLMLHGBCCG_OFFSET UNITYSDK_OFFSET(0xBDB6A10)
#define IIDIKGHIBCN_NPHHBIAOMIE_OFFSET UNITYSDK_OFFSET(0xBDB6A50)
#define IIDIKGHIBCN_OCPLEHMJDGO_OFFSET UNITYSDK_OFFSET(0xBDB6A60)
#define IIDIKGHIBCN_ODBKFGPMJJF_OFFSET UNITYSDK_OFFSET(0xBDB69C0)
#define IIDIKGHIBCN_OGONFFNPOBK_OFFSET UNITYSDK_OFFSET(0xBDB1ED0)
#define IIDIKGHIBCN_OHKEPOOAABH_OFFSET UNITYSDK_OFFSET(0xBDB6970)
#define IIDIKGHIBCN_OKBOMFLFJIC_OFFSET UNITYSDK_OFFSET(0xBDB69B0)
#define IIDIKGHIBCN_OLBJNKLPMJB_OFFSET UNITYSDK_OFFSET(0xBDB3EE0)
#define IIDIKGHIBCN_ONGFFOMPEIH_OFFSET UNITYSDK_OFFSET(0xBDB1BB0)
#define IIDIKGHIBCN_PCAKOIDLNMK_OFFSET UNITYSDK_OFFSET(0xBDB69E0)
#define IIDIKGHIBCN_PCBLMLJKCFA_OFFSET UNITYSDK_OFFSET(0xBDB6990)
#define IIDIKGHIBCN_PEHGPDBMKOL_OFFSET UNITYSDK_OFFSET(0xBDB62C0)
#define IIDIKGHIBCN_PHJDIBINJAL_1_OFFSET UNITYSDK_OFFSET(0xBDB56A0)
#define IIDIKGHIBCN_PHJDIBINJAL_OFFSET UNITYSDK_OFFSET(0xBDB3580)
#define IIDIKGHIBCN_PMLGIOPLKAP_OFFSET UNITYSDK_OFFSET(0xBDB6A70)
#define IIDIKGHIBCN_PMOLOLGBPJC_OFFSET UNITYSDK_OFFSET(0xBDB6DA0)
#define IIDIKGHIBCN_PNGLCDKEMLK_OFFSET UNITYSDK_OFFSET(0xBDB3800)
#define IIDIKGHIBCN_PONOIBHKOJG_OFFSET UNITYSDK_OFFSET(0xBDB64C0)
#define IIDIKGHIBCN__GET_CANDIDATECARDCLICKED_B__170_0_OFFSET UNITYSDK_OFFSET(0xBDB82B0)
#define IIDIKGHIBCN__GET_CANDIDATECARDFOCUSED_B__178_0_OFFSET UNITYSDK_OFFSET(0xBDB83F0)
#define IIDIKGHIBCN__GET_DETAILCLOSEREQUESTED_B__184_0_OFFSET UNITYSDK_OFFSET(0xBDB8510)
#define IIDIKGHIBCN__GET_ENEMYINFOCLOSED_B__186_0_OFFSET UNITYSDK_OFFSET(0xBDB8520)
#define IIDIKGHIBCN__GET_OPENCANDIDATECARDDETAIL_B__174_0_OFFSET UNITYSDK_OFFSET(0xBDB8350)
#define IIDIKGHIBCN__GET_OPENSELECTEDCARDDETAIL_B__176_0_OFFSET UNITYSDK_OFFSET(0xBDB83A0)
#define IIDIKGHIBCN__GET_REMOVEBANGBOO_B__182_0_OFFSET UNITYSDK_OFFSET(0xBDB8490)
#define IIDIKGHIBCN__GET_SELECTEDCARDCLICKED_B__172_0_OFFSET UNITYSDK_OFFSET(0xBDB8300)
#define IIDIKGHIBCN__GET_SELECTEDCARDFOCUSED_B__180_0_OFFSET UNITYSDK_OFFSET(0xBDB8440)
#define IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_CLOSE_B__158_0_OFFSET UNITYSDK_OFFSET(0xBDB8140)
#define IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_CONFIRMFIELDCHECK_B__164_0_OFFSET UNITYSDK_OFFSET(0xBDB8230)
#define IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_ENEMYCHECK_B__166_0_OFFSET UNITYSDK_OFFSET(0xBDB8290)
#define IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_START_B__156_0_OFFSET UNITYSDK_OFFSET(0xBDB8130)
#define IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_TASKUNLOCK_B__168_0_OFFSET UNITYSDK_OFFSET(0xBDB82A0)
#define IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_TOPCHECKDOWN_B__160_0_OFFSET UNITYSDK_OFFSET(0xBDB8150)
#define IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_TOPCHECKUP_B__162_0_OFFSET UNITYSDK_OFFSET(0xBDB81B0)

inline static constexpr unsigned int IIDIKGHIBCN_TypeDefinitionIndex = 88101;

	class IIDIKGHIBCN : public ::System::Object
	{
	public:
		::KBODILGLDJL* NOPOIGHJKPI; // 0x10
		::BOBAHEAEBLE* APCIAINCEOK; // 0x18
		::R3::Observable_1<::System::Boolean>* HMEFDDKPDNF; // 0x20
		::CNBNDIABOEF* CEIEPDGKNAL; // 0x28
		::R3::Observable_1<::System::Boolean>* CHLBCIPJNGO; // 0x30
		::R3::ReactiveProperty_1<::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::UInt32>>* MNCLMEGBDEB; // 0x38
		::CNBNDIABOEF* CPLNMKIKMBF; // 0x40
		::CNBNDIABOEF* HNBIGOLOPMO; // 0x48
		::R3::Observable_1<::System::Boolean>* GHBMKBBKKCA; // 0x50
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x58
		::CNBNDIABOEF* FJAGOAHPNHG; // 0x60
		::AAKKAIPJMMM* IOACMMIAFAP; // 0x68
		::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>* GJJNPBPONHD; // 0x70
		::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>* FPHDFPKDONF; // 0x78
		::IJCPBHJMPCH* DACAPMBKOGJ; // 0x80
		::CNBNDIABOEF* NMCDIMOHGAG; // 0x88
		::CNBNDIABOEF* HHJBAPGJEAC; // 0x90
		::CNBNDIABOEF* MPPLPAAMHMM; // 0x98
		::CNBNDIABOEF* CKKBNJBJGOB; // 0xA0
		::CNBNDIABOEF* GDFKILNCNBC; // 0xA8
		::BOBAHEAEBLE* MEBBGIFPEKH; // 0xB0
		::R3::ReactiveProperty_1<::System::ValueTuple_2<::System::UInt32, ::System::Boolean>>* EFCOEOGMHPO; // 0xB8
		::R3::Observable_1<::System::Boolean>* FBFIEIFDJFL; // 0xC0
		::EOAHPOCACAC EGMMFLAGMGC; // 0xC8
		::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* HGGOMBKDGKD; // 0xD8
		::CNBNDIABOEF* BGAIFFCCPCK; // 0xE0
		::LCGCPCJANGK* AMKOLNMPJFA; // 0xE8
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* EINNACFPAEN; // 0xF0
		::R3::Observable_1<::System::Boolean>* JJENJNCGCOI; // 0xF8
		::JOJCLIODIFL* MKCMOJHFPBH; // 0x100
		::CNBNDIABOEF* FEHOGIACFGH; // 0x108
		::R3::Observable_1<::System::Boolean>* KPLHEDCHLKH; // 0x110
		::OLIEKHEKOJO* JFDHBJDONDC; // 0x118
		::System::Threading::CancellationTokenSource* CDBPEKAPMIB; // 0x120
		::CNBNDIABOEF* BBLIOKGJHDJ; // 0x128
		::MAKAPNDJOBG* MMBLIGLFPJN; // 0x130
		::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* GBJJJHKNACL; // 0x138
		::MMGLGIEPBCJ* MLGFMAEPDFN; // 0x140
		::OLIEKHEKOJO* KNMBGFFANDM; // 0x148
		::BMNEEBKHNEM* HBNIFGKGCBO; // 0x150
		::IHMEBHDMFHP* NPAAOEPEOGH; // 0x158
		::R3::Observable_1<::System::UInt32>* CHHILIKEIFE; // 0x160
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x168
		::CNBNDIABOEF* BPLMLGIALKK; // 0x170
		::R3::Observable_1<::System::Boolean>* GAMDMFOCGMM; // 0x178
		::R3::Observer_1<::R3::Unit>* _Appeared_k__BackingField; // 0x180
		::KMDKLOLNBML* JEMDKAKJIEP; // 0x188
		::CNBNDIABOEF* HCIELAGJMCF; // 0x190
		::System::IDisposable* PGHNFFEFJFB; // 0x198
		::PEBMJNNKIBC* AOGJBGFDELA; // 0x1A0
		::CNBNDIABOEF* HIBOPIGAOOP; // 0x1A8
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* PNEGPKNONJE; // 0x1B0
		::R3::Observable_1<::System::Boolean>* IFOBDCKKIFJ; // 0x1B8
		::CNBNDIABOEF* BNLBBOLFOCE; // 0x1C0
		::System::Boolean EDMGHJOJEFA; // 0x1C8
		::System::Boolean GFAMGLFOMGI; // 0x1C9
		::System::Byte _padding0[0x2];
		::System::UInt32 IKEJACGPDMN; // 0x1CC
		::System::Single _FieldCheckHoldDuration_k__BackingField; // 0x1D0
		static ::RPG::Client::TextID* StaticGet_FMKBBMLNNGF()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "IIDIKGHIBCN")->GetStaticField(0x15760);
		}

		static ::RPG::Client::TextID* StaticGet_LMHPOGFDHKN()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "IIDIKGHIBCN")->GetStaticField(0x15770);
		}

		static ::RPG::Client::TextID* StaticGet_JMPNCBIAMKH()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "IIDIKGHIBCN")->GetStaticField(0x15780);
		}

		static ::RPG::Client::TextID* StaticGet_IIJNLEMJJKG()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "IIDIKGHIBCN")->GetStaticField(0x15790);
		}

		::System::Void _ctor(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, ::JOJCLIODIFL* a3, ::PEBMJNNKIBC* a4, ::BICOIIAPJKC* a5, ::AAKKAIPJMMM* a6, ::MMGLGIEPBCJ* a7, ::KMDKLOLNBML* a8, ::CANALFHOGBC* a9, ::IJCPBHJMPCH* a10, ::R3::Observer_1<::R3::Unit>* a11)
		{
			return ((::System::Void(*)(::PVOID, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::JOJCLIODIFL*, ::PEBMJNNKIBC*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::MMGLGIEPBCJ*, ::KMDKLOLNBML*, ::CANALFHOGBC*, ::IJCPBHJMPCH*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIDIKGHIBCN_CCTOR_OFFSET))();
		}

		::System::Single get_FieldCheckHoldDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_GET_FIELDCHECKHOLDDURATION_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* get_Appeared()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_GET_APPEARED_OFFSET))(this);
		}

		::System::Void BKCODLEALEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_BKCODLEALEJ_OFFSET))(this);
		}

		::System::Void ICNFALIKKFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_ICNFALIKKFP_OFFSET))(this);
		}

		::System::Void JIAAPLEMDLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_JIAAPLEMDLM_OFFSET))(this);
		}

		::System::Void CFEKIGBHFLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_CFEKIGBHFLM_OFFSET))(this);
		}

		::System::Void APMIDGJCMOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_APMIDGJCMOP_OFFSET))(this);
		}

		::System::Void EDBPHODBFCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_EDBPHODBFCP_OFFSET))(this);
		}

		::System::Void ONGFFOMPEIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_ONGFFOMPEIH_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask AOMLJMKBKCP()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_AOMLJMKBKCP_OFFSET))(this);
		}

		::IHMEBHDMFHP* FOMIFECPMMG()
		{
			return ((::IHMEBHDMFHP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_FOMIFECPMMG_OFFSET))(this);
		}

		static ::System::ValueTuple_2<::OLIEKHEKOJO*, ::OLIEKHEKOJO*> BCDPEEKPCEH(::System::Collections::Generic::IReadOnlyList_1<::FIILAHHAMJO*>* a1)
		{
			return ((::System::ValueTuple_2<::OLIEKHEKOJO*, ::OLIEKHEKOJO*>(*)(::System::Collections::Generic::IReadOnlyList_1<::FIILAHHAMJO*>*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_BCDPEEKPCEH_OFFSET))(a1);
		}

		::KBODILGLDJL* IODLGNBHOBH(::EAEAHAEBJCH* a1)
		{
			return ((::KBODILGLDJL*(*)(::PVOID, ::EAEAHAEBJCH*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_IODLGNBHOBH_OFFSET))(this, a1);
		}

		::System::Void EPHHONEGLCF(::System::Collections::Generic::IReadOnlyList_1<::MIAELNEJDNJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::MIAELNEJDNJ*>*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_EPHHONEGLCF_OFFSET))(this, a1);
		}

		::HOLJPLCMLBN* OGONFFNPOBK(::MIAELNEJDNJ* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::HOLJPLCMLBN*(*)(::PVOID, ::MIAELNEJDNJ*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_OGONFFNPOBK_OFFSET))(this, a1, a2, a3);
		}

		static ::KBIDLJDIGEL* ACMMOEJAFMI(::MIAELNEJDNJ* a1, ::FLJGOMIEFDG* a2, ::R3::Observable_1<::System::Boolean>* a3, ::R3::Observer_1<::System::UInt32>* a4, ::R3::Observer_1<::System::UInt32>* a5)
		{
			return ((::KBIDLJDIGEL*(*)(::MIAELNEJDNJ*, ::FLJGOMIEFDG*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_ACMMOEJAFMI_OFFSET))(a1, a2, a3, a4, a5);
		}

		::BOBAHEAEBLE* CCDKNJDJEII(::R3::Observable_1<::System::UInt32>* a1, ::System::UInt32 a2, ::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* a3)
		{
			return ((::BOBAHEAEBLE*(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*, ::System::UInt32, ::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_CCDKNJDJEII_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BCMHNDCMPMH(::System::Collections::Generic::IEnumerable_1<::NPOBAPPBOJD*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::NPOBAPPBOJD*>*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_BCMHNDCMPMH_OFFSET))(this, a1);
		}

		::System::Void HAAOJNCIAGE(::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>* a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_HAAOJNCIAGE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EKMAPJAKJDA(::ObservableCollections::CollectionChangedEvent_1<::NPOBAPPBOJD*> a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::CollectionChangedEvent_1<::NPOBAPPBOJD*>))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_EKMAPJAKJDA_OFFSET))(this, a1);
		}

		::System::Void OLBJNKLPMJB(::NPOBAPPBOJD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NPOBAPPBOJD*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_OLBJNKLPMJB_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* EANKFMKKJIP(::System::UInt32 a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_EANKFMKKJIP_OFFSET))(this, a1);
		}

		::System::Void NGJIFHNLCGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_NGJIFHNLCGP_OFFSET))(this);
		}

		::System::UInt32 IJCCOJIOGNG(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_IJCCOJIOGNG_OFFSET))(this, a1);
		}

		::MIAELNEJDNJ* LBJKGPMANKC(::NPOBAPPBOJD* a1)
		{
			return ((::MIAELNEJDNJ*(*)(::PVOID, ::NPOBAPPBOJD*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_LBJKGPMANKC_OFFSET))(this, a1);
		}

		::System::Void CIFAKJMOONK(::NPOBAPPBOJD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NPOBAPPBOJD*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_CIFAKJMOONK_OFFSET))(this, a1);
		}

		::System::Boolean IPKOFONMCGB(::NPOBAPPBOJD* a1, ::MIAELNEJDNJ* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPOBAPPBOJD*, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_IPKOFONMCGB_OFFSET))(this, a1, a2);
		}

		static ::System::Int32 LHAJLKCPHDE(::System::Collections::Generic::IReadOnlyList_1<::DLAKKCMDFNN*>* a1)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::IReadOnlyList_1<::DLAKKCMDFNN*>*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_LHAJLKCPHDE_OFFSET))(a1);
		}

		static ::System::Int32 AELGCFMLEJK(::System::Collections::Generic::IReadOnlyList_1<::DLAKKCMDFNN*>* a1, ::System::UInt32 a2)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::IReadOnlyList_1<::DLAKKCMDFNN*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_AELGCFMLEJK_OFFSET))(a1, a2);
		}

		::System::Void FKPCDFAEMEP(::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_FKPCDFAEMEP_OFFSET))(this, a1, a2);
		}

		::System::Void BFKOIHJOKBM(::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_BFKOIHJOKBM_OFFSET))(this, a1);
		}

		static ::System::Void ADAOPEOBLAL(::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>* a1, ::System::Int32 a2, ::HOLJPLCMLBN* a3)
		{
			return ((::System::Void(*)(::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>*, ::System::Int32, ::HOLJPLCMLBN*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_ADAOPEOBLAL_OFFSET))(a1, a2, a3);
		}

		::HOLJPLCMLBN* LLOGIPMNKDO()
		{
			return ((::HOLJPLCMLBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_LLOGIPMNKDO_OFFSET))(this);
		}

		static ::System::Void DCHJHKKFAPP(::DLAKKCMDFNN* a1)
		{
			return ((::System::Void(*)(::DLAKKCMDFNN*))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_DCHJHKKFAPP_OFFSET))(a1);
		}

		static ::System::Boolean PHJDIBINJAL(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PHJDIBINJAL_OFFSET))(a1, a2);
		}

		static ::System::Boolean PHJDIBINJAL_1(::System::Collections::Generic::IEnumerable_1<::NPOBAPPBOJD*>* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IEnumerable_1<::NPOBAPPBOJD*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PHJDIBINJAL_1_OFFSET))(a1, a2);
		}

		::System::Void JFICHEAMKFC(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_JFICHEAMKFC_OFFSET))(this, a1, a2);
		}

		::System::Void PEHGPDBMKOL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PEHGPDBMKOL_OFFSET))(this, a1);
		}

		::System::Void DAKGKPJAKGP(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_DAKGKPJAKGP_OFFSET))(this, a1);
		}

		::System::Void DHLMKJAGIFB(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_DHLMKJAGIFB_OFFSET))(this, a1, a2);
		}

		::System::Void PONOIBHKOJG(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PONOIBHKOJG_OFFSET))(this, a1);
		}

		::System::Void ACDBJDDNCEP(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_ACDBJDDNCEP_OFFSET))(this, a1);
		}

		::System::Void KMMOPDAHABI(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_KMMOPDAHABI_OFFSET))(this, a1, a2);
		}

		::System::Void CAEMNFFIBAB(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_CAEMNFFIBAB_OFFSET))(this, a1);
		}

		::System::Void DBAPAHBLBGC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_DBAPAHBLBGC_OFFSET))(this, a1);
		}

		::System::Void ADLFPHKGFMO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_ADLFPHKGFMO_OFFSET))(this, a1);
		}

		::System::Void AJCDEGBHILC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_AJCDEGBHILC_OFFSET))(this, a1);
		}

		::System::Void CNAMFODLIJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_CNAMFODLIJC_OFFSET))(this);
		}

		::System::Void ICIKDNEGKKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_ICIKDNEGKKA_OFFSET))(this);
		}

		::System::Void GBAHDJFPPBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_GBAHDJFPPBC_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* EKAKIJMOECP()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_EKAKIJMOECP_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* OHKEPOOAABH()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_OHKEPOOAABH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* GKJAGAPHMNN()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_GKJAGAPHMNN_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* PCBLMLJKCFA()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PCBLMLJKCFA_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KFLJFGDGPHN()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_KFLJFGDGPHN_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* OKBOMFLFJIC()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_OKBOMFLFJIC_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* ODBKFGPMJJF()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_ODBKFGPMJJF_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* FPAALPLFDJC()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_FPAALPLFDJC_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* PCAKOIDLNMK()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PCAKOIDLNMK_OFFSET))(this);
		}

		::IIGGJFBIDBE* LIPKAFEAOBL()
		{
			return ((::IIGGJFBIDBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_LIPKAFEAOBL_OFFSET))(this);
		}

		::IIGGJFBIDBE* LPFNMOMFGFK()
		{
			return ((::IIGGJFBIDBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_LPFNMOMFGFK_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>* NHLMLHGBCCG()
		{
			return ((::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_NHLMLHGBCCG_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>* EEJPLDEFJEC()
		{
			return ((::ObservableCollections::ObservableList_1<::DLAKKCMDFNN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_EEJPLDEFJEC_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* DNBLHCABOIP()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_DNBLHCABOIP_OFFSET))(this);
		}

		::OFEFHJFDLLE* KPGAMCCANAE()
		{
			return ((::OFEFHJFDLLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_KPGAMCCANAE_OFFSET))(this);
		}

		::OFEFHJFDLLE* NPHHBIAOMIE()
		{
			return ((::OFEFHJFDLLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_NPHHBIAOMIE_OFFSET))(this);
		}

		::FOFCEJNGGGH* OCPLEHMJDGO()
		{
			return ((::FOFCEJNGGGH*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_OCPLEHMJDGO_OFFSET))(this);
		}

		::ONGCKCLHJHL* PMLGIOPLKAP()
		{
			return ((::ONGCKCLHJHL*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PMLGIOPLKAP_OFFSET))(this);
		}

		::OBNMPPIDACN* NDNMJALEGCG()
		{
			return ((::OBNMPPIDACN*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_NDNMJALEGCG_OFFSET))(this);
		}

		::EOAHPOCACAC NADONDOLHEM()
		{
			return ((::EOAHPOCACAC(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_NADONDOLHEM_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* GHENIIEPICD()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_GHENIIEPICD_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* DPHBDGONJOG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_DPHBDGONJOG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* BDNHGHOHPKP()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_BDNHGHOHPKP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* PMOLOLGBPJC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PMOLOLGBPJC_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* JCNGJPJBFOL()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_JCNGJPJBFOL_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* CMEEFKHNNDJ()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_CMEEFKHNNDJ_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* AOEDMKMOPBN()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_AOEDMKMOPBN_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* FDAHLFBGNFB()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_FDAHLFBGNFB_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* PNGLCDKEMLK()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_PNGLCDKEMLK_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* HBCFFDKPBID()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_HBCFFDKPBID_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* MFKCEAHKOPF()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_MFKCEAHKOPF_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* JFCKCJKCEMP()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_JFCKCJKCEMP_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* FOLCMPHPJHF()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_FOLCMPHPJHF_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* NBFLCPKOJDN()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_NBFLCPKOJDN_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* LADPGMOOEOH()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_LADPGMOOEOH_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* HJEBEIENGEO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_HJEBEIENGEO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePreparePageViewModel_get_Start_b__156_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_START_B__156_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePreparePageViewModel_get_Close_b__158_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_CLOSE_B__158_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePreparePageViewModel_get_TopCheckDown_b__160_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_TOPCHECKDOWN_B__160_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePreparePageViewModel_get_TopCheckUp_b__162_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_TOPCHECKUP_B__162_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePreparePageViewModel_get_ConfirmFieldCheck_b__164_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_CONFIRMFIELDCHECK_B__164_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePreparePageViewModel_get_EnemyCheck_b__166_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_ENEMYCHECK_B__166_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePreparePageViewModel_get_TaskUnlock_b__168_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPAREPAGEVIEWMODEL_GET_TASKUNLOCK_B__168_0_OFFSET))(this, a1);
		}

		::System::Void _get_CandidateCardClicked_b__170_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_CANDIDATECARDCLICKED_B__170_0_OFFSET))(this, a1);
		}

		::System::Void _get_SelectedCardClicked_b__172_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_SELECTEDCARDCLICKED_B__172_0_OFFSET))(this, a1);
		}

		::System::Void _get_OpenCandidateCardDetail_b__174_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_OPENCANDIDATECARDDETAIL_B__174_0_OFFSET))(this, a1);
		}

		::System::Void _get_OpenSelectedCardDetail_b__176_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_OPENSELECTEDCARDDETAIL_B__176_0_OFFSET))(this, a1);
		}

		::System::Void _get_CandidateCardFocused_b__178_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_CANDIDATECARDFOCUSED_B__178_0_OFFSET))(this, a1);
		}

		::System::Void _get_SelectedCardFocused_b__180_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_SELECTEDCARDFOCUSED_B__180_0_OFFSET))(this, a1);
		}

		::System::Void _get_RemoveBangboo_b__182_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_REMOVEBANGBOO_B__182_0_OFFSET))(this, a1);
		}

		::System::Void _get_DetailCloseRequested_b__184_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_DETAILCLOSEREQUESTED_B__184_0_OFFSET))(this, a1);
		}

		::System::Void _get_EnemyInfoClosed_b__186_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN__GET_ENEMYINFOCLOSED_B__186_0_OFFSET))(this, a1);
		}

	};
