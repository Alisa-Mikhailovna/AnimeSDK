#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMHBBCKDLKA_FlowState.h"
#include "unitysdk/FDHNDGJCOAC.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooGameStartResult.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationKind.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
#include "unitysdk/RPG/GameCore/BangbooLevelReturnTarget.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/OGIFJNCAHJK.h"
#include "unitysdk/R3/Unit.h"
class ADBADEPMKDA;
class ADJOJMOOALJ;
class AHKCPHPIMHB;
class AMKNOKFMPKG;
class BCMNOLCCLMM;
class BICOIIAPJKC;
class BJOCHBKMKNA;
class BLOLBFMNNIL;
class BOBEICIPCNK;
class BOOAEPIPJHK;
class BPEKFMHIGMJ;
class CBBGDCKIKKM;
class CEOCAFCLENL;
class CGGGLFEJBHP;
class EACIBCFAFJG;
class EAEAHAEBJCH;
class ECJCDMMAKAK;
class EPGMBIAOFKB;
class GCHKAFIIJLK;
class GGFFBAOFOPI;
class GKEPCDFBABH;
class GOGHHICOHEI;
class HCCINHKFJPC;
class HCHJOLDJAPA;
class HEJLOAOKDGE;
class HNLDEPMOCKE;
class HOHPLMECFNN;
class IIFEIKLGHMP;
class JHKIMECIGJK;
class LDBHNMCGCHE;
class LJKJMLBGLEL;
class LPIJGLCMPNB;
class LPKBCKAEGFE;
class MAGNEDEDCDO;
class MAOBJJGOCJB;
class MGHMALKOIPJ;
class MIMLIOPCBHF;
class MKCHENIFCEG;
class MMHMFBLEJEJ;
class MPAJNPPLKMP;
class MPDCILLJHAG;
class NFFAPNKNMBF;
class NNIFKNCJELA;
class OBJANKHLNGO;
class PAGMMHFCAJJ;
class PEBMJNNKIBC;
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Exception; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DMHBBCKDLKA_AAMIODHBHFK_OFFSET UNITYSDK_OFFSET(0x116A1690)
#define DMHBBCKDLKA_ACHDBFDFDBI_OFFSET UNITYSDK_OFFSET(0x116A5460)
#define DMHBBCKDLKA_AEJPEIAOBHG_OFFSET UNITYSDK_OFFSET(0x11CB8880)
#define DMHBBCKDLKA_AFGNFKPNNPM_OFFSET UNITYSDK_OFFSET(0x116A1720)
#define DMHBBCKDLKA_AGBEPDHKCHO_OFFSET UNITYSDK_OFFSET(0x116A1830)
#define DMHBBCKDLKA_AHIAHMECKHB_OFFSET UNITYSDK_OFFSET(0x116A65B0)
#define DMHBBCKDLKA_AJHMAJOADEE_OFFSET UNITYSDK_OFFSET(0x11CB9D20)
#define DMHBBCKDLKA_ANEAAANMIHO_OFFSET UNITYSDK_OFFSET(0x11CB8510)
#define DMHBBCKDLKA_BBPFHHAPFAA_OFFSET UNITYSDK_OFFSET(0x116A63C0)
#define DMHBBCKDLKA_BNIGPAOOGJF_OFFSET UNITYSDK_OFFSET(0x116A3480)
#define DMHBBCKDLKA_BOCIGKAEHIN_OFFSET UNITYSDK_OFFSET(0x11CB9730)
#define DMHBBCKDLKA_CAAOHLFLFOJ_1_OFFSET UNITYSDK_OFFSET(0x11CB7FB0)
#define DMHBBCKDLKA_CAAOHLFLFOJ_OFFSET UNITYSDK_OFFSET(0x11CB8660)
#define DMHBBCKDLKA_CANBHJAHGOI_OFFSET UNITYSDK_OFFSET(0x11CB9AA0)
#define DMHBBCKDLKA_CKDKOMEGCJF_OFFSET UNITYSDK_OFFSET(0x116A6240)
#define DMHBBCKDLKA_CKPNDDDKDBG_OFFSET UNITYSDK_OFFSET(0x11CBA870)
#define DMHBBCKDLKA_CTOR_OFFSET UNITYSDK_OFFSET(0x116A0400)
#define DMHBBCKDLKA_DALKINCKLJJ_OFFSET UNITYSDK_OFFSET(0x116A0C30)
#define DMHBBCKDLKA_DHKGFIPEOGK_OFFSET UNITYSDK_OFFSET(0x116A5C20)
#define DMHBBCKDLKA_DMECHHNGELC_OFFSET UNITYSDK_OFFSET(0x116A6410)
#define DMHBBCKDLKA_EECOIMOJOFO_OFFSET UNITYSDK_OFFSET(0x11CB81D0)
#define DMHBBCKDLKA_EGIGDKGLKAP_OFFSET UNITYSDK_OFFSET(0x11CB9AF0)
#define DMHBBCKDLKA_EJDBBNAHNHA_OFFSET UNITYSDK_OFFSET(0x11CB9520)
#define DMHBBCKDLKA_ELFJMKMNNLO_OFFSET UNITYSDK_OFFSET(0x116A45A0)
#define DMHBBCKDLKA_EMLIFHAENEB_OFFSET UNITYSDK_OFFSET(0x11CB9A50)
#define DMHBBCKDLKA_EOADHDFMHGE_OFFSET UNITYSDK_OFFSET(0x11CB7E60)
#define DMHBBCKDLKA_EOFJIPBCEGF_OFFSET UNITYSDK_OFFSET(0x11CB8A50)
#define DMHBBCKDLKA_EPIOPLJHLLL_OFFSET UNITYSDK_OFFSET(0x11CB9C10)
#define DMHBBCKDLKA_FAGFEPPGHOG_OFFSET UNITYSDK_OFFSET(0x11CB8920)
#define DMHBBCKDLKA_FDFOJDFNCOC_OFFSET UNITYSDK_OFFSET(0x116A0DE0)
#define DMHBBCKDLKA_FEPIOEIJJHA_OFFSET UNITYSDK_OFFSET(0x11CB7F10)
#define DMHBBCKDLKA_FFNAEHDKONP_OFFSET UNITYSDK_OFFSET(0x116A5500)
#define DMHBBCKDLKA_FHPILEHJKAL_OFFSET UNITYSDK_OFFSET(0x116A3D70)
#define DMHBBCKDLKA_FKNMEHJCKDB_OFFSET UNITYSDK_OFFSET(0x11CB86D0)
#define DMHBBCKDLKA_FLFOHCHHDGB_OFFSET UNITYSDK_OFFSET(0x116A1260)
#define DMHBBCKDLKA_GLAHGCGNBIN_OFFSET UNITYSDK_OFFSET(0x116A3CF0)
#define DMHBBCKDLKA_HBHDGMIHBGE_OFFSET UNITYSDK_OFFSET(0x116A5080)
#define DMHBBCKDLKA_HBMIOEMMOMO_OFFSET UNITYSDK_OFFSET(0x116A3E90)
#define DMHBBCKDLKA_HCMJNELPNDA_OFFSET UNITYSDK_OFFSET(0x11CB89C0)
#define DMHBBCKDLKA_HJGGJGMABEH_OFFSET UNITYSDK_OFFSET(0x11CB80D0)
#define DMHBBCKDLKA_HLNFOFBCOBH_OFFSET UNITYSDK_OFFSET(0x116A2F30)
#define DMHBBCKDLKA_IOIHMHONIGK_OFFSET UNITYSDK_OFFSET(0x116A5620)
#define DMHBBCKDLKA_JIGEAPAKJHA_OFFSET UNITYSDK_OFFSET(0x116A23C0)
#define DMHBBCKDLKA_JKJNGADONNJ_OFFSET UNITYSDK_OFFSET(0x116A60F0)
#define DMHBBCKDLKA_JLNJPJMIFGC_OFFSET UNITYSDK_OFFSET(0x116A56F0)
#define DMHBBCKDLKA_JNGABMLAODG_OFFSET UNITYSDK_OFFSET(0x116A1620)
#define DMHBBCKDLKA_JNILKPEPFLL_OFFSET UNITYSDK_OFFSET(0x116A4A80)
#define DMHBBCKDLKA_JONEGLMIINF_OFFSET UNITYSDK_OFFSET(0x11CB8F00)
#define DMHBBCKDLKA_JPOOKKOJMEC_OFFSET UNITYSDK_OFFSET(0x116A6320)
#define DMHBBCKDLKA_KBFMIIFBNHL_OFFSET UNITYSDK_OFFSET(0x11CB8020)
#define DMHBBCKDLKA_KIDIOIHAHEI_OFFSET UNITYSDK_OFFSET(0x116A36B0)
#define DMHBBCKDLKA_KIGKKCNBNAN_OFFSET UNITYSDK_OFFSET(0x116A2760)
#define DMHBBCKDLKA_KJCFBIKLPLD_OFFSET UNITYSDK_OFFSET(0x11CB96D0)
#define DMHBBCKDLKA_KNOGPDDHGOB_OFFSET UNITYSDK_OFFSET(0x11CB92E0)
#define DMHBBCKDLKA_LBPBMJNEOFP_OFFSET UNITYSDK_OFFSET(0x11CB87C0)
#define DMHBBCKDLKA_MCGJCMHONFI_OFFSET UNITYSDK_OFFSET(0x11CBAB40)
#define DMHBBCKDLKA_MCHDICLPMJJ_OFFSET UNITYSDK_OFFSET(0x116A43F0)
#define DMHBBCKDLKA_MLGJOOLCPOL_OFFSET UNITYSDK_OFFSET(0x116A4E70)
#define DMHBBCKDLKA_MOAFGAJHCLE_OFFSET UNITYSDK_OFFSET(0x116A5910)
#define DMHBBCKDLKA_NAIEPEGOBAL_OFFSET UNITYSDK_OFFSET(0x116A13B0)
#define DMHBBCKDLKA_NCEOFFEBLAH_OFFSET UNITYSDK_OFFSET(0x116A0CE0)
#define DMHBBCKDLKA_NCKPJMBPMLH_OFFSET UNITYSDK_OFFSET(0x116A4F30)
#define DMHBBCKDLKA_NDIHAJMMJKL_OFFSET UNITYSDK_OFFSET(0x11CB8EA0)
#define DMHBBCKDLKA_NGNGMBKGGNF_OFFSET UNITYSDK_OFFSET(0x116A1D50)
#define DMHBBCKDLKA_NMANMACFODF_OFFSET UNITYSDK_OFFSET(0x11CBA7B0)
#define DMHBBCKDLKA_NPJHPAELBIO_OFFSET UNITYSDK_OFFSET(0x116A5350)
#define DMHBBCKDLKA_OAPIEBAALGH_OFFSET UNITYSDK_OFFSET(0x11CBAAA0)
#define DMHBBCKDLKA_OJGPJFGCMNM_OFFSET UNITYSDK_OFFSET(0x116A6010)
#define DMHBBCKDLKA_PDBMJLCPLOG_OFFSET UNITYSDK_OFFSET(0x11CB9C60)
#define DMHBBCKDLKA_PHFIMNJBNFC_OFFSET UNITYSDK_OFFSET(0x11CB8B60)
#define DMHBBCKDLKA_PICMCFCBODJ_OFFSET UNITYSDK_OFFSET(0x116A3770)
#define DMHBBCKDLKA_PKHOCOPOLGC_OFFSET UNITYSDK_OFFSET(0x116A4D30)
#define DMHBBCKDLKA_PLNLBOHGPOE_OFFSET UNITYSDK_OFFSET(0x116A14B0)
#define DMHBBCKDLKA___SETTLEASYNC_B__81_0_OFFSET UNITYSDK_OFFSET(0x11CBAC10)
#define DMHBBCKDLKA___SETTLEPREPARATIONASYNC_B__80_0_OFFSET UNITYSDK_OFFSET(0x11CBAC00)
#define DMHBBCKDLKA___STARTRUNTIME_B__66_0_OFFSET UNITYSDK_OFFSET(0x11CBABE0)
#define DMHBBCKDLKA___STARTRUNTIME_B__66_1_OFFSET UNITYSDK_OFFSET(0x11CBABF0)

inline static constexpr unsigned int DMHBBCKDLKA_TypeDefinitionIndex = 87742;

	class DMHBBCKDLKA : public ::System::Object
	{
	public:
		::MMHMFBLEJEJ* JAAAKGFPOGB; // 0x10
		::HCHJOLDJAPA* HGMHPFJEPMO; // 0x18
		::LPKBCKAEGFE* FMDJBPEMMJN; // 0x20
		::PEBMJNNKIBC* DENNCALHBFN; // 0x28
		::NNIFKNCJELA* LCHPDFFFFLL; // 0x30
		::AHKCPHPIMHB* LIIOLGPLIEJ; // 0x38
		::OBJANKHLNGO* GJALMBBNNOF; // 0x40
		::CGGGLFEJBHP* JJODHLIGBLH; // 0x48
		::ADBADEPMKDA* JOBIAKDLPBG; // 0x50
		::CEOCAFCLENL* DJJCOBLMLAE; // 0x58
		::R3::CompositeDisposable* OHIJDCFPEKD; // 0x60
		::LJKJMLBGLEL* AAKALBCEAOB; // 0x68
		::HEJLOAOKDGE* KAMLEMCONJK; // 0x70
		::GCHKAFIIJLK* BPEPBADGHBA; // 0x78
		::JHKIMECIGJK* PKNAONKBBBE; // 0x80
		::EPGMBIAOFKB* GDAJLHEKEML; // 0x88
		::System::IDisposable* BPMCKCMMOBB; // 0x90
		::LPIJGLCMPNB* HDAKLPPLFAC; // 0x98
		::GOGHHICOHEI* GDFLGMKOHKO; // 0xA0
		::MIMLIOPCBHF* KBMDBLDFMNI; // 0xA8
		::MGHMALKOIPJ* CPIIOIPAAKK; // 0xB0
		::CBBGDCKIKKM* JNGDDKMLMII; // 0xB8
		::BJOCHBKMKNA* FOKPHJGINCE; // 0xC0
		::GGFFBAOFOPI* OOJHCLAJNLE; // 0xC8
		::EACIBCFAFJG* PCEIDCICANN; // 0xD0
		::IIFEIKLGHMP* GJHDIBNACLF; // 0xD8
		::NFFAPNKNMBF* MJHHLOPFDNK; // 0xE0
		::PAGMMHFCAJJ* MIEGIKNBMOD; // 0xE8
		::ECJCDMMAKAK* GAILKJFBACK; // 0xF0
		::BICOIIAPJKC* MPFFGNPIDOA; // 0xF8
		::System::String* IOAHCOCPMKO; // 0x100
		::MAOBJJGOCJB* MKCMOJHFPBH; // 0x108
		::LDBHNMCGCHE* OAPJOKBHLEL; // 0x110
		::MAGNEDEDCDO* DKJECFAIMBN; // 0x118
		::BPEKFMHIGMJ* HAKKDDHDOPE; // 0x120
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x128
		::MKCHENIFCEG* EDLBFIOLEKF; // 0x130
		::System::IDisposable* NLOFBBBAHJP; // 0x138
		::HOHPLMECFNN* AEKKLOMEOHE; // 0x140
		::BCMNOLCCLMM* ACIEBGDDOLA; // 0x148
		::HCCINHKFJPC* AMKOLNMPJFA; // 0x150
		::System::Boolean OMJILACILHJ; // 0x158
		::System::Boolean GNALLDMEFHP; // 0x159
		::System::Boolean DCEICBGGEJI; // 0x15A
		::System::Boolean PMLPBHCPBBL; // 0x15B
		::System::UInt32 OBHGCAFALCJ; // 0x15C
		::DMHBBCKDLKA_FlowState DLNIGFGLPLJ; // 0x160
		// static const ::System::String* HDFILJCAPOP; // 0x0
		// static const ::System::String* PCDFHCCBEIF; // 0x0
		// static const ::System::String* NALOPPDPIKC; // 0x0
		// static const ::System::String* FCKAPHOANNF; // 0x0
		// static const ::System::Object CCKNIKGONGK; // 0x0
		::System::Void _ctor(::HCCINHKFJPC* a1, ::HOHPLMECFNN* a2, ::AMKNOKFMPKG* a3, ::GGFFBAOFOPI* a4, ::ADJOJMOOALJ* a5, ::NFFAPNKNMBF* a6, ::HEJLOAOKDGE* a7, ::BICOIIAPJKC* a8, ::JHKIMECIGJK* a9, ::EPGMBIAOFKB* a10, ::NNIFKNCJELA* a11, ::IIFEIKLGHMP* a12, ::MIMLIOPCBHF* a13, ::GOGHHICOHEI* a14, ::BJOCHBKMKNA* a15, ::EACIBCFAFJG* a16, ::LPIJGLCMPNB* a17, ::CGGGLFEJBHP* a18, ::MKCHENIFCEG* a19, ::LPKBCKAEGFE* a20, ::BPEKFMHIGMJ* a21, ::MMHMFBLEJEJ* a22, ::PEBMJNNKIBC* a23, ::OBJANKHLNGO* a24)
		{
			return ((::System::Void(*)(::PVOID, ::HCCINHKFJPC*, ::HOHPLMECFNN*, ::AMKNOKFMPKG*, ::GGFFBAOFOPI*, ::ADJOJMOOALJ*, ::NFFAPNKNMBF*, ::HEJLOAOKDGE*, ::BICOIIAPJKC*, ::JHKIMECIGJK*, ::EPGMBIAOFKB*, ::NNIFKNCJELA*, ::IIFEIKLGHMP*, ::MIMLIOPCBHF*, ::GOGHHICOHEI*, ::BJOCHBKMKNA*, ::EACIBCFAFJG*, ::LPIJGLCMPNB*, ::CGGGLFEJBHP*, ::MKCHENIFCEG*, ::LPKBCKAEGFE*, ::BPEKFMHIGMJ*, ::MMHMFBLEJEJ*, ::PEBMJNNKIBC*, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> DALKINCKLJJ(::System::UInt32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_DALKINCKLJJ_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult> NCEOFFEBLAH(::System::UInt32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_NCEOFFEBLAH_OFFSET))(this, a1);
		}

		::System::Boolean FDFOJDFNCOC(::System::UInt32 a1, ::HNLDEPMOCKE* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::HNLDEPMOCKE*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_FDFOJDFNCOC_OFFSET))(this, a1, a2);
		}

		::System::Boolean FLFOHCHHDGB(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_FLFOHCHHDGB_OFFSET))(this, a1);
		}

		::System::Boolean NAIEPEGOBAL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_NAIEPEGOBAL_OFFSET))(this);
		}

		::System::Void PLNLBOHGPOE(::LDBHNMCGCHE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LDBHNMCGCHE*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_PLNLBOHGPOE_OFFSET))(this, a1);
		}

		::System::Void JNGABMLAODG(::LDBHNMCGCHE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LDBHNMCGCHE*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_JNGABMLAODG_OFFSET))(this, a1);
		}

		::System::Void AAMIODHBHFK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_AAMIODHBHFK_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult> AFGNFKPNNPM(::HNLDEPMOCKE* a1, ::System::Boolean a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult>(*)(::PVOID, ::HNLDEPMOCKE*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_AFGNFKPNNPM_OFFSET))(this, a1, a2);
		}

		::System::Boolean AGBEPDHKCHO(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::AHKCPHPIMHB* a3, ::System::String* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EAEAHAEBJCH*, ::AHKCPHPIMHB*, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_AGBEPDHKCHO_OFFSET))(this, a1, a2, a3, a4);
		}

		::MAOBJJGOCJB* NGNGMBKGGNF(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::RPG::Client::ActivityBangboo::BangbooPreparationKind a3, ::R3::Observer_1<::R3::Unit>* a4, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a5)
		{
			return ((::MAOBJJGOCJB*(*)(::PVOID, ::System::UInt32, ::EAEAHAEBJCH*, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, ::R3::Observer_1<::R3::Unit>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_NGNGMBKGGNF_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::UInt32 JIGEAPAKJHA(::EAEAHAEBJCH* a1, ::System::Boolean a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::EAEAHAEBJCH*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_JIGEAPAKJHA_OFFSET))(this, a1, a2);
		}

		::System::Boolean KIGKKCNBNAN(::MAOBJJGOCJB* a1, ::BOBEICIPCNK* a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::MAOBJJGOCJB*, ::BOBEICIPCNK*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_KIGKKCNBNAN_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean HLNFOFBCOBH(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::BOBEICIPCNK* a3, ::BLOLBFMNNIL* a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EAEAHAEBJCH*, ::BOBEICIPCNK*, ::BLOLBFMNNIL*, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_HLNFOFBCOBH_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void KIDIOIHAHEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_KIDIOIHAHEI_OFFSET))(this);
		}

		::System::Void PICMCFCBODJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_PICMCFCBODJ_OFFSET))(this);
		}

		::System::Void HBMIOEMMOMO(::FDHNDGJCOAC a1)
		{
			return ((::System::Void(*)(::PVOID, ::FDHNDGJCOAC))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_HBMIOEMMOMO_OFFSET))(this, a1);
		}

		::System::Void ELFJMKMNNLO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_ELFJMKMNNLO_OFFSET))(this);
		}

		::System::Void JNILKPEPFLL(::System::UInt32 a1, ::MPAJNPPLKMP* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MPAJNPPLKMP*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_JNILKPEPFLL_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PKHOCOPOLGC(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::MPAJNPPLKMP* a4, ::CEOCAFCLENL* a5, ::AHKCPHPIMHB* a6)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::CEOCAFCLENL*, ::AHKCPHPIMHB*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_PKHOCOPOLGC_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::Cysharp::Threading::Tasks::UniTask MLGJOOLCPOL(::CEOCAFCLENL* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::CEOCAFCLENL*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_MLGJOOLCPOL_OFFSET))(this, a1);
		}

		::System::Void NCKPJMBPMLH(::CBBGDCKIKKM* a1, ::System::UInt32 a2, ::EAEAHAEBJCH* a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::CBBGDCKIKKM*, ::System::UInt32, ::EAEAHAEBJCH*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_NCKPJMBPMLH_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void HBHDGMIHBGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_HBHDGMIHBGE_OFFSET))(this);
		}

		::System::Void NPJHPAELBIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_NPJHPAELBIO_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask ACHDBFDFDBI(::System::UInt32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_ACHDBFDFDBI_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask FHPILEHJKAL(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::Boolean a4, ::MPAJNPPLKMP* a5)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Boolean, ::MPAJNPPLKMP*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_FHPILEHJKAL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult> FFNAEHDKONP(::System::UInt32 a1, ::MAOBJJGOCJB* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult>(*)(::PVOID, ::System::UInt32, ::MAOBJJGOCJB*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_FFNAEHDKONP_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask MCHDICLPMJJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::Boolean a4, ::System::UInt32 a5, ::MPAJNPPLKMP* a6, ::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>* a7, ::FDHNDGJCOAC a8, ::System::Boolean a9, ::ECJCDMMAKAK* a10)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::UInt32, ::MPAJNPPLKMP*, ::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>*, ::FDHNDGJCOAC, ::System::Boolean, ::ECJCDMMAKAK*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_MCHDICLPMJJ_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::System::Void IOIHMHONIGK(::BOOAEPIPJHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BOOAEPIPJHK*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_IOIHMHONIGK_OFFSET))(this, a1);
		}

		::System::Void MOAFGAJHCLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_MOAFGAJHCLE_OFFSET))(this);
		}

		::System::Boolean DHKGFIPEOGK(::GCHKAFIIJLK* a1, ::System::UInt32 a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::GCHKAFIIJLK*, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_DHKGFIPEOGK_OFFSET))(this, a1, a2, a3);
		}

		::RPG::GameCore::BangbooLevelReturnTarget JLNJPJMIFGC(::BOOAEPIPJHK* a1, ::System::UInt32 a2)
		{
			return ((::RPG::GameCore::BangbooLevelReturnTarget(*)(::PVOID, ::BOOAEPIPJHK*, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_JLNJPJMIFGC_OFFSET))(this, a1, a2);
		}

		::System::Void JKJNGADONNJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_JKJNGADONNJ_OFFSET))(this, a1);
		}

		::System::Void BNIGPAOOGJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_BNIGPAOOGJF_OFFSET))(this);
		}

		::System::Void GLAHGCGNBIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_GLAHGCGNBIN_OFFSET))(this);
		}

		::System::Void CKDKOMEGCJF(::MAGNEDEDCDO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MAGNEDEDCDO*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_CKDKOMEGCJF_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask OJGPJFGCMNM(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_OJGPJFGCMNM_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean JPOOKKOJMEC(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_JPOOKKOJMEC_OFFSET))(this, a1);
		}

		::System::Void BBPFHHAPFAA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_BBPFHHAPFAA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> DMECHHNGELC(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_DMECHHNGELC_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean AHIAHMECKHB(::System::UInt32 a1, ::HNLDEPMOCKE* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::HNLDEPMOCKE*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_AHIAHMECKHB_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGameSandboxCompletionResult> EOADHDFMHGE(::HNLDEPMOCKE* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGameSandboxCompletionResult>(*)(::PVOID, ::HNLDEPMOCKE*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_EOADHDFMHGE_OFFSET))(this, a1);
		}

		::System::Boolean FEPIOEIJJHA(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_FEPIOEIJJHA_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask KBFMIIFBNHL(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_KBFMIIFBNHL_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> HJGGJGMABEH(::System::UInt32 a1, ::DMHBBCKDLKA_FlowState a2, ::System::UInt32 a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::UInt32, ::DMHBBCKDLKA_FlowState, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_HJGGJGMABEH_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean EECOIMOJOFO(::System::UInt32 a1, ::MPDCILLJHAG* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::MPDCILLJHAG*, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_EECOIMOJOFO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ANEAAANMIHO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_ANEAAANMIHO_OFFSET))(this, a1);
		}

		::System::Void AEJPEIAOBHG(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_AEJPEIAOBHG_OFFSET))(this, a1);
		}

		::System::Void FKNMEHJCKDB(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_FKNMEHJCKDB_OFFSET))(this, a1);
		}

		::System::Void FAGFEPPGHOG(::GKEPCDFBABH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GKEPCDFBABH*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_FAGFEPPGHOG_OFFSET))(this, a1);
		}

		::System::Void HCMJNELPNDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_HCMJNELPNDA_OFFSET))(this);
		}

		::System::Void EOFJIPBCEGF(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_EOFJIPBCEGF_OFFSET))(this, a1, a2);
		}

		::System::Void LBPBMJNEOFP(::System::Boolean a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_LBPBMJNEOFP_OFFSET))(this, a1, a2);
		}

		::System::Void JONEGLMIINF(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_JONEGLMIINF_OFFSET))(this, a1);
		}

		::System::Void EJDBBNAHNHA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_EJDBBNAHNHA_OFFSET))(this, a1);
		}

		::System::UInt32 KJCFBIKLPLD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_KJCFBIKLPLD_OFFSET))(this);
		}

		::System::Boolean CAAOHLFLFOJ(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_CAAOHLFLFOJ_OFFSET))(this, a1);
		}

		::System::Boolean CAAOHLFLFOJ_1(::System::UInt32 a1, ::DMHBBCKDLKA_FlowState a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::DMHBBCKDLKA_FlowState))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_CAAOHLFLFOJ_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean BOCIGKAEHIN(::DMHBBCKDLKA_FlowState a1, ::DMHBBCKDLKA_FlowState a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::DMHBBCKDLKA_FlowState, ::DMHBBCKDLKA_FlowState, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_BOCIGKAEHIN_OFFSET))(this, a1, a2, a3);
		}

		::System::Void NDIHAJMMJKL(::DMHBBCKDLKA_FlowState a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::DMHBBCKDLKA_FlowState, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_NDIHAJMMJKL_OFFSET))(this, a1, a2);
		}

		::System::Void KNOGPDDHGOB(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_KNOGPDDHGOB_OFFSET))(this, a1);
		}

		::System::IDisposable* CANBHJAHGOI()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_CANBHJAHGOI_OFFSET))(this);
		}

		::System::Void EMLIFHAENEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_EMLIFHAENEB_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::BangbooPreparationKind EGIGDKGLKAP(::EAEAHAEBJCH* a1)
		{
			return ((::RPG::Client::ActivityBangboo::BangbooPreparationKind(*)(::PVOID, ::EAEAHAEBJCH*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_EGIGDKGLKAP_OFFSET))(this, a1);
		}

		static ::System::UInt32 EPIOPLJHLLL(::System::Int32 a1)
		{
			return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_EPIOPLJHLLL_OFFSET))(a1);
		}

		static ::System::UInt32 PDBMJLCPLOG(::System::String* a1)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_PDBMJLCPLOG_OFFSET))(a1);
		}

		::System::Boolean AJHMAJOADEE(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::System::Object* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EAEAHAEBJCH*, ::System::Object*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_AJHMAJOADEE_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Boolean NMANMACFODF(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_NMANMACFODF_OFFSET))(a1, a2);
		}

		static ::System::Void CKPNDDDKDBG(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_CKPNDDDKDBG_OFFSET))(a1);
		}

		static ::System::Void OAPIEBAALGH(::System::Exception* a1)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_OAPIEBAALGH_OFFSET))(a1);
		}

		::System::Void PHFIMNJBNFC(::RPG::GameCore::BangbooLevelReturnTarget a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooLevelReturnTarget, ::System::UInt32))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_PHFIMNJBNFC_OFFSET))(this, a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask MCGJCMHONFI(::PAGMMHFCAJJ* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PAGMMHFCAJJ*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA_MCGJCMHONFI_OFFSET))(a1);
		}

		::System::Void __StartRuntime_b__66_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___STARTRUNTIME_B__66_0_OFFSET))(this, a1);
		}

		::System::Void __StartRuntime_b__66_1(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___STARTRUNTIME_B__66_1_OFFSET))(this, a1);
		}

		::System::Void __SettlePreparationAsync_b__80_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___SETTLEPREPARATIONASYNC_B__80_0_OFFSET))(this, a1);
		}

		::System::Void __SettleAsync_b__81_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___SETTLEASYNC_B__81_0_OFFSET))(this, a1);
		}

	};
