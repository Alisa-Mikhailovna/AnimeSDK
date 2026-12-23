#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationDecision.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationFailureCode.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationPurpose.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationSlotType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/FEMBDJOIHDA.h"
#include "unitysdk/NJAKEDOMAHA.h"
class BICOIIAPJKC;
class EAEAHAEBJCH;
class ENDIJMNBDHP;
class IIDIKGHIBCN;
class JHKIMECIGJK;
class LCGCPCJANGK;
class MGHMALKOIPJ;
class MHACJAFLIPM;
class MIMLIOPCBHF;
class NFFAPNKNMBF;
class NPOBAPPBOJD;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace ObservableCollections { template <typename T> class IReadOnlyObservableList_1; }
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class IDisposable; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAOBJJGOCJB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC877E80)
#define MAOBJJGOCJB_ABLAOMAPLPH_OFFSET UNITYSDK_OFFSET(0xC876260)
#define MAOBJJGOCJB_ACAKAFCMHPH_OFFSET UNITYSDK_OFFSET(0xC876570)
#define MAOBJJGOCJB_AEJPEIAOBHG_OFFSET UNITYSDK_OFFSET(0xC878520)
#define MAOBJJGOCJB_BAEMNNIGICN_OFFSET UNITYSDK_OFFSET(0xC875780)
#define MAOBJJGOCJB_BCBDEBPOIMF_OFFSET UNITYSDK_OFFSET(0xC879430)
#define MAOBJJGOCJB_BJJNHBPHIAI_OFFSET UNITYSDK_OFFSET(0xC8783D0)
#define MAOBJJGOCJB_BKINDIIBHKJ_OFFSET UNITYSDK_OFFSET(0xC873710)
#define MAOBJJGOCJB_BNPADNEELDN_OFFSET UNITYSDK_OFFSET(0xC8785E0)
#define MAOBJJGOCJB_BODBINFEHPF_OFFSET UNITYSDK_OFFSET(0xC876D10)
#define MAOBJJGOCJB_BOGBGKOHMFO_OFFSET UNITYSDK_OFFSET(0xC873320)
#define MAOBJJGOCJB_CCGGJJKDAFN_OFFSET UNITYSDK_OFFSET(0xC876BE0)
#define MAOBJJGOCJB_CTOR_OFFSET UNITYSDK_OFFSET(0xC873900)
#define MAOBJJGOCJB_DCJBAPGOKLA_OFFSET UNITYSDK_OFFSET(0xC8736D0)
#define MAOBJJGOCJB_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC873E00)
#define MAOBJJGOCJB_DMLADBOECMN_OFFSET UNITYSDK_OFFSET(0xC877940)
#define MAOBJJGOCJB_DNECAMIIGDK_OFFSET UNITYSDK_OFFSET(0xC8756E0)
#define MAOBJJGOCJB_DNHABMMHJFP_OFFSET UNITYSDK_OFFSET(0xC877E10)
#define MAOBJJGOCJB_EAJJDCGBMPN_OFFSET UNITYSDK_OFFSET(0xC876F70)
#define MAOBJJGOCJB_FCONOGNFLFO_OFFSET UNITYSDK_OFFSET(0xC877500)
#define MAOBJJGOCJB_FKGACENLFAJ_OFFSET UNITYSDK_OFFSET(0xC876AE0)
#define MAOBJJGOCJB_GBKHIKJAOLG_OFFSET UNITYSDK_OFFSET(0xC876FE0)
#define MAOBJJGOCJB_GET_FIELDCHECKHOLDDURATION_OFFSET UNITYSDK_OFFSET(0xC873830)
#define MAOBJJGOCJB_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC873290)
#define MAOBJJGOCJB_GET_MODE_OFFSET UNITYSDK_OFFSET(0xC8732C0)
#define MAOBJJGOCJB_GET_REQUIREDCOMBATCOUNT_OFFSET UNITYSDK_OFFSET(0xC8735E0)
#define MAOBJJGOCJB_GET_REQUIREDTACTICCOUNT_OFFSET UNITYSDK_OFFSET(0xC8735F0)
#define MAOBJJGOCJB_GET_RULE_OFFSET UNITYSDK_OFFSET(0xC8732B0)
#define MAOBJJGOCJB_GET_TARGETROUND_OFFSET UNITYSDK_OFFSET(0xC8732A0)
#define MAOBJJGOCJB_GFGBJLFKDKC_OFFSET UNITYSDK_OFFSET(0xC8737A0)
#define MAOBJJGOCJB_GKGKEPHNKEJ_OFFSET UNITYSDK_OFFSET(0xC8737E0)
#define MAOBJJGOCJB_HELJNHNDCJP_OFFSET UNITYSDK_OFFSET(0xC875960)
#define MAOBJJGOCJB_HKKDEHBGHDE_OFFSET UNITYSDK_OFFSET(0xC873370)
#define MAOBJJGOCJB_IEIFKBCCFGJ_OFFSET UNITYSDK_OFFSET(0xC876ED0)
#define MAOBJJGOCJB_IEKDAHMJFHF_OFFSET UNITYSDK_OFFSET(0xC876210)
#define MAOBJJGOCJB_IOLNALLPMKP_OFFSET UNITYSDK_OFFSET(0xC878370)
#define MAOBJJGOCJB_JBNPCOKEAHK_OFFSET UNITYSDK_OFFSET(0xC877590)
#define MAOBJJGOCJB_JMHNKDHFHHN_OFFSET UNITYSDK_OFFSET(0xC873760)
#define MAOBJJGOCJB_KFPCGKPAHDN_OFFSET UNITYSDK_OFFSET(0xC877AC0)
#define MAOBJJGOCJB_LBJCNGNDENC_OFFSET UNITYSDK_OFFSET(0xC878300)
#define MAOBJJGOCJB_LICBNKKGGGG_OFFSET UNITYSDK_OFFSET(0xC876680)
#define MAOBJJGOCJB_LIPCJFCKJCF_OFFSET UNITYSDK_OFFSET(0xC873540)
#define MAOBJJGOCJB_LJHBMFGMOMJ_OFFSET UNITYSDK_OFFSET(0xC874F50)
#define MAOBJJGOCJB_MBCIOFBPELL_OFFSET UNITYSDK_OFFSET(0xC879500)
#define MAOBJJGOCJB_MBDMNAAMNLI_OFFSET UNITYSDK_OFFSET(0xC8758B0)
#define MAOBJJGOCJB_MHBPFOBHHEM_OFFSET UNITYSDK_OFFSET(0xC873690)
#define MAOBJJGOCJB_MLCFPKGMHEJ_OFFSET UNITYSDK_OFFSET(0xC8732D0)
#define MAOBJJGOCJB_MLJFIAGDAJD_OFFSET UNITYSDK_OFFSET(0xC877700)
#define MAOBJJGOCJB_NBNENECLFHM_OFFSET UNITYSDK_OFFSET(0xC877690)
#define MAOBJJGOCJB_NDGBJHLFFPA_OFFSET UNITYSDK_OFFSET(0xC877B10)
#define MAOBJJGOCJB_NODALLKJJIE_OFFSET UNITYSDK_OFFSET(0xC8770B0)
#define MAOBJJGOCJB_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC8757D0)
#define MAOBJJGOCJB_NPJAOMEEKHO_OFFSET UNITYSDK_OFFSET(0xC879050)
#define MAOBJJGOCJB_OBCCAPDHFMM_OFFSET UNITYSDK_OFFSET(0xC875A30)
#define MAOBJJGOCJB_OBGAIOJIAGL_OFFSET UNITYSDK_OFFSET(0xC873640)
#define MAOBJJGOCJB_OEODOHMJLFP_OFFSET UNITYSDK_OFFSET(0xC873590)
#define MAOBJJGOCJB_OFOJGHDNKEH_OFFSET UNITYSDK_OFFSET(0xC879240)
#define MAOBJJGOCJB_OMBCHEMACKL_OFFSET UNITYSDK_OFFSET(0xC876B70)
#define MAOBJJGOCJB_PANEPMNJKAH_OFFSET UNITYSDK_OFFSET(0xC877D80)
#define MAOBJJGOCJB_PDAMGDOEDJP_OFFSET UNITYSDK_OFFSET(0xC8754C0)
#define MAOBJJGOCJB_PJCHFMAPFIL_OFFSET UNITYSDK_OFFSET(0xC878270)
#define MAOBJJGOCJB_PJKPKAJFOND_OFFSET UNITYSDK_OFFSET(0xC876A00)
#define MAOBJJGOCJB_PMBMIAIMFHK_OFFSET UNITYSDK_OFFSET(0xC873600)
#define MAOBJJGOCJB_PNAKDPNOOIP_OFFSET UNITYSDK_OFFSET(0xC873850)
#define MAOBJJGOCJB_PNDEOEAKAJB_OFFSET UNITYSDK_OFFSET(0xC875E60)
#define MAOBJJGOCJB_PPOEPPKNGKB_OFFSET UNITYSDK_OFFSET(0xC875CA0)
#define MAOBJJGOCJB_SET_FIELDCHECKHOLDDURATION_OFFSET UNITYSDK_OFFSET(0xC873840)

inline static constexpr unsigned int MAOBJJGOCJB_TypeDefinitionIndex = 87764;

	class MAOBJJGOCJB : public ::System::Object
	{
	public:
		::System::IDisposable* IFOMJDJBLLI; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* EMAHOFJLEOB; // 0x18
		::EAEAHAEBJCH* _Rule_k__BackingField; // 0x20
		::ObservableCollections::ObservableList_1<::NPOBAPPBOJD*>* MFGEADHPLHO; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* PNEOHGMPLNF; // 0x30
		::JHKIMECIGJK* PKNAONKBBBE; // 0x38
		::MHACJAFLIPM* _Mode_k__BackingField; // 0x40
		::MGHMALKOIPJ* CPIIOIPAAKK; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* BBFFJOLGMHG; // 0x50
		::R3::ReactiveProperty_1<::System::UInt32>* EDOBNOLOBDI; // 0x58
		::System::Collections::Generic::List_1<::System::UInt32>* KMMHMFFMPFL; // 0x60
		::R3::ReactiveProperty_1<::System::Boolean>* CHLBCIPJNGO; // 0x68
		::R3::ReactiveProperty_1<::System::Boolean>* IFOBDCKKIFJ; // 0x70
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x78
		::NFFAPNKNMBF* MJHHLOPFDNK; // 0x80
		::R3::ReactiveProperty_1<::System::UInt32>* KABLIMPBKIN; // 0x88
		::LCGCPCJANGK* AMKOLNMPJFA; // 0x90
		::MIMLIOPCBHF* FAFPCGLHBDN; // 0x98
		::R3::ReactiveProperty_1<::System::Boolean>* JJENJNCGCOI; // 0xA0
		::IIDIKGHIBCN* DNPOJOFIAHM; // 0xA8
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::ENDIJMNBDHP*>* IFPDPIHNGFG; // 0xB0
		::R3::ReactiveProperty_1<::System::UInt32>* FFJMAMHLKKJ; // 0xB8
		::R3::ReactiveProperty_1<::System::UInt32>* IEKLENGNGNH; // 0xC0
		::System::IDisposable* NLOFBBBAHJP; // 0xC8
		::R3::Observer_1<::R3::Unit>* EGJKFFFPDFK; // 0xD0
		::System::UInt32 _TargetRound_k__BackingField; // 0xD8
		::System::Boolean PBHIFLOFGJC; // 0xDC
		::System::Boolean DGJOKOHBHCN; // 0xDD
		::System::Boolean GHHGGJNJPML; // 0xDE
		::System::Boolean APLOMFNLICM; // 0xDF
		::System::Boolean IOEBBNMKJEI; // 0xE0
		::System::Byte _padding0[0x3];
		::System::Single BNJIOPKGMCO; // 0xE4
		::System::Single _FieldCheckHoldDuration_k__BackingField; // 0xE8
		::System::UInt32 _RequiredCombatCount_k__BackingField; // 0xEC
		::System::UInt32 _RequiredTacticCount_k__BackingField; // 0xF0
		::System::Single GOGKILKLONO; // 0xF4
		::RPG::Client::ActivityBangboo::BangbooPreparationPurpose DAGDJKNDPBA; // 0xF8
		::System::UInt32 _LevelID_k__BackingField; // 0xFC
		::System::Void _ctor(::LCGCPCJANGK* a1, ::NFFAPNKNMBF* a2, ::MGHMALKOIPJ* a3, ::BICOIIAPJKC* a4, ::MIMLIOPCBHF* a5, ::JHKIMECIGJK* a6, ::R3::Observer_1<::R3::Unit>* a7, ::System::UInt32 a8, ::EAEAHAEBJCH* a9, ::MHACJAFLIPM* a10, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a11, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a12, ::System::UInt32 a13, ::System::UInt32 a14, ::RPG::Client::ActivityBangboo::BangbooPreparationPurpose a15, ::System::UInt32 a16, ::System::Boolean a17)
		{
			return ((::System::Void(*)(::PVOID, ::LCGCPCJANGK*, ::NFFAPNKNMBF*, ::MGHMALKOIPJ*, ::BICOIIAPJKC*, ::MIMLIOPCBHF*, ::JHKIMECIGJK*, ::R3::Observer_1<::R3::Unit>*, ::System::UInt32, ::EAEAHAEBJCH*, ::MHACJAFLIPM*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ActivityBangboo::BangbooPreparationPurpose, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_TargetRound()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GET_TARGETROUND_OFFSET))(this);
		}

		::EAEAHAEBJCH* get_Rule()
		{
			return ((::EAEAHAEBJCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GET_RULE_OFFSET))(this);
		}

		::MHACJAFLIPM* get_Mode()
		{
			return ((::MHACJAFLIPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GET_MODE_OFFSET))(this);
		}

		::System::Boolean MLCFPKGMHEJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_MLCFPKGMHEJ_OFFSET))(this);
		}

		::System::Boolean BOGBGKOHMFO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_BOGBGKOHMFO_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* LIPCJFCKJCF()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_LIPCJFCKJCF_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* OEODOHMJLFP()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_OEODOHMJLFP_OFFSET))(this);
		}

		::System::UInt32 get_RequiredCombatCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GET_REQUIREDCOMBATCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_RequiredTacticCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GET_REQUIREDTACTICCOUNT_OFFSET))(this);
		}

		::ObservableCollections::IReadOnlyObservableList_1<::NPOBAPPBOJD*>* PMBMIAIMFHK()
		{
			return ((::ObservableCollections::IReadOnlyObservableList_1<::NPOBAPPBOJD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_PMBMIAIMFHK_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* OBGAIOJIAGL()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_OBGAIOJIAGL_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* MHBPFOBHHEM()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_MHBPFOBHHEM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* DCJBAPGOKLA()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_DCJBAPGOKLA_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* BKINDIIBHKJ()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_BKINDIIBHKJ_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* JMHNKDHFHHN()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_JMHNKDHFHHN_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* GFGBJLFKDKC()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GFGBJLFKDKC_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* GKGKEPHNKEJ()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GKGKEPHNKEJ_OFFSET))(this);
		}

		::System::Single get_FieldCheckHoldDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GET_FIELDCHECKHOLDDURATION_OFFSET))(this);
		}

		::System::Void set_FieldCheckHoldDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_SET_FIELDCHECKHOLDDURATION_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::ENDIJMNBDHP*> PNAKDPNOOIP()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::ENDIJMNBDHP*>(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_PNAKDPNOOIP_OFFSET))(this);
		}

		::System::Void DIOEAJEHHND(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a1, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_DIOEAJEHHND_OFFSET))(this, a1, a2);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Boolean HELJNHNDCJP(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_HELJNHNDCJP_OFFSET))(this, a1);
		}

		::System::Void OBCCAPDHFMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_OBCCAPDHFMM_OFFSET))(this);
		}

		::System::Void PNDEOEAKAJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_PNDEOEAKAJB_OFFSET))(this);
		}

		::System::Void IEKDAHMJFHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_IEKDAHMJFHF_OFFSET))(this);
		}

		::System::Boolean ACAKAFCMHPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_ACAKAFCMHPH_OFFSET))(this);
		}

		::System::Void OMBCHEMACKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_OMBCHEMACKL_OFFSET))(this);
		}

		::System::Void IEIFKBCCFGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_IEIFKBCCFGJ_OFFSET))(this);
		}

		::System::Void CCGGJJKDAFN(::RPG::Client::ActivityBangboo::BangbooPreparationDecision a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPreparationDecision))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_CCGGJJKDAFN_OFFSET))(this, a1);
		}

		::System::Void GBKHIKJAOLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_GBKHIKJAOLG_OFFSET))(this);
		}

		::System::Boolean NODALLKJJIE(::System::UInt32 a1, ::FEMBDJOIHDA a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FEMBDJOIHDA))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_NODALLKJJIE_OFFSET))(this, a1, a2);
		}

		::System::Boolean NDGBJHLFFPA(::System::UInt32 a1, ::FEMBDJOIHDA a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FEMBDJOIHDA))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_NDGBJHLFFPA_OFFSET))(this, a1, a2);
		}

		::System::Boolean LICBNKKGGGG(::FEMBDJOIHDA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FEMBDJOIHDA))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_LICBNKKGGGG_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* PANEPMNJKAH()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_PANEPMNJKAH_OFFSET))(this);
		}

		::System::Void DMLADBOECMN(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_DMLADBOECMN_OFFSET))(this, a1);
		}

		::System::Void DNHABMMHJFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_DNHABMMHJFP_OFFSET))(this);
		}

		::System::Void BODBINFEHPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_BODBINFEHPF_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_ABKBOGIGAEH_OFFSET))(this);
		}

		::System::Void PJCHFMAPFIL(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_PJCHFMAPFIL_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask MBDMNAAMNLI()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_MBDMNAAMNLI_OFFSET))(this);
		}

		::System::Boolean PPOEPPKNGKB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_PPOEPPKNGKB_OFFSET))(this);
		}

		::System::Void ABLAOMAPLPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_ABLAOMAPLPH_OFFSET))(this);
		}

		::System::Void EAJJDCGBMPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_EAJJDCGBMPN_OFFSET))(this);
		}

		::System::Void BJJNHBPHIAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_BJJNHBPHIAI_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask FKGACENLFAJ()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_FKGACENLFAJ_OFFSET))(this);
		}

		::System::Void LBJCNGNDENC(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_LBJCNGNDENC_OFFSET))(this, a1);
		}

		::System::Void AEJPEIAOBHG(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_AEJPEIAOBHG_OFFSET))(this, a1);
		}

		::System::Void BNPADNEELDN(::NJAKEDOMAHA a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJAKEDOMAHA))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_BNPADNEELDN_OFFSET))(this, a1);
		}

		::System::Boolean IOLNALLPMKP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_IOLNALLPMKP_OFFSET))(this);
		}

		::System::Boolean HKKDEHBGHDE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_HKKDEHBGHDE_OFFSET))(this);
		}

		static ::System::UInt32 BAEMNNIGICN(::System::Int32 a1)
		{
			return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_BAEMNNIGICN_OFFSET))(a1);
		}

		::System::Boolean NBNENECLFHM(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_NBNENECLFHM_OFFSET))(this, a1);
		}

		::System::UInt32 PDAMGDOEDJP(::System::Boolean a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_PDAMGDOEDJP_OFFSET))(this, a1);
		}

		::System::Boolean JBNPCOKEAHK(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_JBNPCOKEAHK_OFFSET))(this, a1);
		}

		::System::Boolean FCONOGNFLFO(::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode a1, ::FEMBDJOIHDA a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode, ::FEMBDJOIHDA, ::System::UInt32))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_FCONOGNFLFO_OFFSET))(this, a1, a2, a3);
		}

		static ::FEMBDJOIHDA KFPCGKPAHDN(::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode a1, ::System::UInt32 a2)
		{
			return ((::FEMBDJOIHDA(*)(::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode, ::System::UInt32))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_KFPCGKPAHDN_OFFSET))(a1, a2);
		}

		static ::System::Void LJHBMFGMOMJ(::System::Collections::Generic::List_1<::System::UInt32>* a1, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_LJHBMFGMOMJ_OFFSET))(a1, a2, a3);
		}

		::System::Void MLJFIAGDAJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_MLJFIAGDAJD_OFFSET))(this);
		}

		::System::Void PJKPKAJFOND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_PJKPKAJFOND_OFFSET))(this);
		}

		::System::Boolean DNECAMIIGDK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_DNECAMIIGDK_OFFSET))(this);
		}

		::System::Void NPJAOMEEKHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_NPJAOMEEKHO_OFFSET))(this);
		}

		::System::Void OFOJGHDNKEH(::System::UInt32 a1, ::RPG::Client::ActivityBangboo::BangbooPreparationSlotType a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::Client::ActivityBangboo::BangbooPreparationSlotType, ::System::Boolean))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_OFOJGHDNKEH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MBCIOFBPELL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_MBCIOFBPELL_OFFSET))(this, a1);
		}

		::System::UInt32 BCBDEBPOIMF(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MAOBJJGOCJB_BCBDEBPOIMF_OFFSET))(this, a1);
		}

	};
