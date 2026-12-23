#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOAHPOCACAC.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingGameState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/MFKCOAIIIEB.h"
#include "unitysdk/NJGPJKGFCBI.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class AAKKAIPJMMM;
class AMKNOKFMPKG;
class BEDHLNGMABD;
class BGEKDIJFCBB;
class BICOIIAPJKC;
class BMNEEBKHNEM;
class CANALFHOGBC;
class CNBNDIABOEF;
class DNCBHOFEOCO;
class FFBMGOAAJGG;
class FNDGJNFCMKO;
class FOFCEJNGGGH;
class GEJIHMNHCBA;
class GMGPLAGALOP;
class HAIJOEFPGGD;
class IJCPBHJMPCH;
class JDANCDBDLJO;
class JEGAOBBMJAA;
class KMDKLOLNBML;
class LCGCPCJANGK;
class LDACOKKJMDB;
class LOLOOMEHMNF;
class LPCEJOONAII;
class MAKAPNDJOBG;
class MCIIACPKFGB;
class MMGLGIEPBCJ;
class OILGJHAGLKM;
class OPOCNJCMEGG;
class PGGEGNJOECA;
class PKDEGFDKKEL;
class PPFLLHLAMIB;
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class Subject_1; }
namespace System { class String; }
namespace System::Threading { class CancellationTokenSource; }

#define MAGNEDEDCDO_AAADEBLDMCP_OFFSET UNITYSDK_OFFSET(0xC869530)
#define MAGNEDEDCDO_AAKHOKGOCFD_OFFSET UNITYSDK_OFFSET(0xC868FF0)
#define MAGNEDEDCDO_ACKAIOOEPAB_OFFSET UNITYSDK_OFFSET(0xC866830)
#define MAGNEDEDCDO_AFNDHNBHFAH_OFFSET UNITYSDK_OFFSET(0xC868770)
#define MAGNEDEDCDO_AGFKFDIIKFG_OFFSET UNITYSDK_OFFSET(0xC869900)
#define MAGNEDEDCDO_AMDGKPMNNFC_OFFSET UNITYSDK_OFFSET(0xC869590)
#define MAGNEDEDCDO_AOMLJMKBKCP_OFFSET UNITYSDK_OFFSET(0xC868A90)
#define MAGNEDEDCDO_APMFBLLAAMO_OFFSET UNITYSDK_OFFSET(0xC869550)
#define MAGNEDEDCDO_BNKDPLFCGOG_OFFSET UNITYSDK_OFFSET(0xC866250)
#define MAGNEDEDCDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC867860)
#define MAGNEDEDCDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC869A00)
#define MAGNEDEDCDO_DJAEMHBKPPG_OFFSET UNITYSDK_OFFSET(0xC8695A0)
#define MAGNEDEDCDO_EADIJBPNEOB_OFFSET UNITYSDK_OFFSET(0xC8694F0)
#define MAGNEDEDCDO_EEINPODBBDC_OFFSET UNITYSDK_OFFSET(0xC866970)
#define MAGNEDEDCDO_EOGHACCKHCM_OFFSET UNITYSDK_OFFSET(0xC8695C0)
#define MAGNEDEDCDO_FFGICGPCHGJ_OFFSET UNITYSDK_OFFSET(0xC866B20)
#define MAGNEDEDCDO_GBAHDJFPPBC_OFFSET UNITYSDK_OFFSET(0xC869310)
#define MAGNEDEDCDO_GET_APPEARED_OFFSET UNITYSDK_OFFSET(0xC867850)
#define MAGNEDEDCDO_GIMAOCPCHJL_OFFSET UNITYSDK_OFFSET(0xC868B40)
#define MAGNEDEDCDO_GKEFHGGFHAJ_OFFSET UNITYSDK_OFFSET(0xC869600)
#define MAGNEDEDCDO_HGIFKMIFNKF_OFFSET UNITYSDK_OFFSET(0xC866CB0)
#define MAGNEDEDCDO_HJEBEIENGEO_OFFSET UNITYSDK_OFFSET(0xC868EF0)
#define MAGNEDEDCDO_ICIKDNEGKKA_OFFSET UNITYSDK_OFFSET(0xC8691A0)
#define MAGNEDEDCDO_IDKOOHGDCJK_OFFSET UNITYSDK_OFFSET(0xC8695D0)
#define MAGNEDEDCDO_IHJBIBKCIHC_OFFSET UNITYSDK_OFFSET(0xC869570)
#define MAGNEDEDCDO_IHMPCHLFHLG_OFFSET UNITYSDK_OFFSET(0xC869800)
#define MAGNEDEDCDO_JILCMEIPEED_OFFSET UNITYSDK_OFFSET(0xC866C30)
#define MAGNEDEDCDO_KAAMOBILOIP_OFFSET UNITYSDK_OFFSET(0xC8689A0)
#define MAGNEDEDCDO_LBAFFBAOIOK_OFFSET UNITYSDK_OFFSET(0xC8695E0)
#define MAGNEDEDCDO_LBPKKCIIMJK_OFFSET UNITYSDK_OFFSET(0xC867790)
#define MAGNEDEDCDO_LDIHECFHIDB_OFFSET UNITYSDK_OFFSET(0xC869700)
#define MAGNEDEDCDO_LIBIEAPMGNL_OFFSET UNITYSDK_OFFSET(0xC867110)
#define MAGNEDEDCDO_LINLFPFKAIM_OFFSET UNITYSDK_OFFSET(0xC8690C0)
#define MAGNEDEDCDO_LPKIKAJGGJE_OFFSET UNITYSDK_OFFSET(0xC869580)
#define MAGNEDEDCDO_MBLDEJOAAIA_OFFSET UNITYSDK_OFFSET(0xC8692A0)
#define MAGNEDEDCDO_MCBPIJFFMPO_OFFSET UNITYSDK_OFFSET(0xC869520)
#define MAGNEDEDCDO_MGMMHKDFGBC_OFFSET UNITYSDK_OFFSET(0xC8695B0)
#define MAGNEDEDCDO_MLDBIOFCGGL_OFFSET UNITYSDK_OFFSET(0xC8676E0)
#define MAGNEDEDCDO_NADONDOLHEM_OFFSET UNITYSDK_OFFSET(0xC8695F0)
#define MAGNEDEDCDO_NHAAJNLPEGI_OFFSET UNITYSDK_OFFSET(0xC866DD0)
#define MAGNEDEDCDO_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC868870)
#define MAGNEDEDCDO_OCEKCOFCHDD_OFFSET UNITYSDK_OFFSET(0xC869560)
#define MAGNEDEDCDO_OCMLGDFKFKO_OFFSET UNITYSDK_OFFSET(0xC869540)
#define MAGNEDEDCDO_PEIJCIPLILA_OFFSET UNITYSDK_OFFSET(0xC869500)
#define MAGNEDEDCDO_PFFJIMGKBKK_OFFSET UNITYSDK_OFFSET(0xC869510)
#define MAGNEDEDCDO_PJBADIPIKBC_OFFSET UNITYSDK_OFFSET(0xC867680)
#define MAGNEDEDCDO__GET_ENEMYINFOCLOSED_B__115_0_OFFSET UNITYSDK_OFFSET(0xC86A040)
#define MAGNEDEDCDO__GET_RELEASECUTINPAUSE_B__113_0_OFFSET UNITYSDK_OFFSET(0xC86A030)
#define MAGNEDEDCDO__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPAGEVIEWMODEL_GET_EXIT_B__107_0_OFFSET UNITYSDK_OFFSET(0xC869FA0)
#define MAGNEDEDCDO__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPAGEVIEWMODEL_GET_HUDFADEOUTCOMPLETED_B__105_0_OFFSET UNITYSDK_OFFSET(0xC869F90)
#define MAGNEDEDCDO__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPAGEVIEWMODEL_GET_OPENENEMYINFO_B__109_0_OFFSET UNITYSDK_OFFSET(0xC869FB0)
#define MAGNEDEDCDO__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPAGEVIEWMODEL_GET_TOGGLEFASTMODE_B__111_0_OFFSET UNITYSDK_OFFSET(0xC869FC0)
#define MAGNEDEDCDO___SUBSCRIBEFEEDBACK_B__9_1_OFFSET UNITYSDK_OFFSET(0xC869F40)
#define MAGNEDEDCDO___SUBSCRIBEFEEDBACK_B__9_2_OFFSET UNITYSDK_OFFSET(0xC869F60)
#define MAGNEDEDCDO___SUBSCRIBEFEEDBACK_B__9_3_OFFSET UNITYSDK_OFFSET(0xC869F80)

inline static constexpr unsigned int MAGNEDEDCDO_TypeDefinitionIndex = 88087;

	class MAGNEDEDCDO : public ::System::Object
	{
	public:
		::CNBNDIABOEF* BPLMLGIALKK; // 0x10
		::CNBNDIABOEF* FJCJCMPKIGB; // 0x18
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x20
		::CNBNDIABOEF* LIAAAJJKBJI; // 0x28
		::OPOCNJCMEGG* OGPDDEGBJMC; // 0x30
		::PGGEGNJOECA* IDBHEIGGNPI; // 0x38
		::CNBNDIABOEF* AEEBDPIMBEF; // 0x40
		::GEJIHMNHCBA* NNFPNBFDMGC; // 0x48
		::FFBMGOAAJGG* LKBKDNAMNEG; // 0x50
		::BMNEEBKHNEM* HBNIFGKGCBO; // 0x58
		::EOAHPOCACAC EGMMFLAGMGC; // 0x60
		::R3::Observable_1<::System::Boolean>* MIJILFIGMLI; // 0x70
		::R3::Subject_1<::UnityEngine::Vector3>* OEONMOBBJDB; // 0x78
		::R3::Observable_1<::System::Boolean>* GHBMKBBKKCA; // 0x80
		::CNBNDIABOEF* LCGBLFOHNFA; // 0x88
		::MMGLGIEPBCJ* MLGFMAEPDFN; // 0x90
		::JDANCDBDLJO* GNABHGJPNII; // 0x98
		::KMDKLOLNBML* JEMDKAKJIEP; // 0xA0
		::MAKAPNDJOBG* MMBLIGLFPJN; // 0xA8
		::R3::Observable_1<::System::Boolean>* FAANCIMJPFE; // 0xB0
		::DNCBHOFEOCO* ELJKODIEODC; // 0xB8
		::System::String* MHLBGNKLGLC; // 0xC0
		::R3::Observable_1<::System::Boolean>* EGGHNMBJBGL; // 0xC8
		::LDACOKKJMDB* MDMJGKIAMPN; // 0xD0
		::IJCPBHJMPCH* DACAPMBKOGJ; // 0xD8
		::BGEKDIJFCBB* IAHKDJHBHGE; // 0xE0
		::CNBNDIABOEF* HAIMHJPDAHL; // 0xE8
		::MCIIACPKFGB* JNGDDKMLMII; // 0xF0
		::R3::Observable_1<::System::Boolean>* KAGHDOPHGHB; // 0xF8
		::System::Threading::CancellationTokenSource* CDBPEKAPMIB; // 0x100
		::PKDEGFDKKEL* MFHNOKFDJBE; // 0x108
		::R3::Observable_1<::System::UInt32>* CHHILIKEIFE; // 0x110
		::R3::Observer_1<::R3::Unit>* _Appeared_k__BackingField; // 0x118
		::R3::CompositeDisposable* IDFCGAPAJCB; // 0x120
		::FNDGJNFCMKO* ENHJNFHIKJA; // 0x128
		::System::Boolean LALOJGMEDPO; // 0x130
		::System::Boolean EDMGHJOJEFA; // 0x131
		::System::Boolean KDNEOMBLFFD; // 0x132
		::System::Boolean ELHIICPKONH; // 0x133
		::System::UInt32 FPJPCHMMKBH; // 0x134
		::System::Boolean PGOHKAFLMIA; // 0x138
		::System::Boolean ELCINEJJIKC; // 0x139
		::System::Boolean MPONKGHLOLD; // 0x13A
		::System::Boolean PKIJCCJMBJO; // 0x13B
		::System::Boolean CMFMLPAKLOI; // 0x13C
		::System::Boolean GFAMGLFOMGI; // 0x13D
		::System::Boolean KBPKKKLGOEP; // 0x13E
		::System::Void _ctor(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, ::FNDGJNFCMKO* a3, ::MCIIACPKFGB* a4, ::GEJIHMNHCBA* a5, ::BICOIIAPJKC* a6, ::AAKKAIPJMMM* a7, ::CANALFHOGBC* a8, ::MMGLGIEPBCJ* a9, ::KMDKLOLNBML* a10, ::IJCPBHJMPCH* a11, ::System::Boolean a12, ::R3::Observer_1<::R3::Unit>* a13)
		{
			return ((::System::Void(*)(::PVOID, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::FNDGJNFCMKO*, ::MCIIACPKFGB*, ::GEJIHMNHCBA*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::CANALFHOGBC*, ::MMGLGIEPBCJ*, ::KMDKLOLNBML*, ::IJCPBHJMPCH*, ::System::Boolean, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
		}

		::System::Void BNKDPLFCGOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_BNKDPLFCGOG_OFFSET))(this);
		}

		::System::Void ACKAIOOEPAB(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState a1, ::System::Boolean a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_ACKAIOOEPAB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EEINPODBBDC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_EEINPODBBDC_OFFSET))(this, a1);
		}

		::System::Void HGIFKMIFNKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_HGIFKMIFNKF_OFFSET))(this);
		}

		::System::Void JILCMEIPEED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_JILCMEIPEED_OFFSET))(this);
		}

		::System::Void NHAAJNLPEGI(::NJGPJKGFCBI a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJGPJKGFCBI))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_NHAAJNLPEGI_OFFSET))(this, a1);
		}

		::System::Void LIBIEAPMGNL(::LOLOOMEHMNF* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::LOLOOMEHMNF*, ::System::Single))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_LIBIEAPMGNL_OFFSET))(this, a1, a2);
		}

		::System::Void MLDBIOFCGGL(::LOLOOMEHMNF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LOLOOMEHMNF*))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_MLDBIOFCGGL_OFFSET))(this, a1);
		}

		::System::Void LBPKKCIIMJK(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_LBPKKCIIMJK_OFFSET))(this, a1);
		}

		::System::Void FFGICGPCHGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_FFGICGPCHGJ_OFFSET))(this);
		}

		static ::System::Void PJBADIPIKBC(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_PJBADIPIKBC_OFFSET))(a1);
		}

		::R3::Observer_1<::R3::Unit>* get_Appeared()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_GET_APPEARED_OFFSET))(this);
		}

		::System::Void NMPLHCJKEOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_NMPLHCJKEOI_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask AOMLJMKBKCP()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_AOMLJMKBKCP_OFFSET))(this);
		}

		::System::Void GIMAOCPCHJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_GIMAOCPCHJL_OFFSET))(this);
		}

		::System::Void ICIKDNEGKKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_ICIKDNEGKKA_OFFSET))(this);
		}

		::System::Void LINLFPFKAIM(::MAKAPNDJOBG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MAKAPNDJOBG*))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_LINLFPFKAIM_OFFSET))(this, a1);
		}

		::System::Void KAAMOBILOIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_KAAMOBILOIP_OFFSET))(this);
		}

		::System::Void AAKHOKGOCFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_AAKHOKGOCFD_OFFSET))(this);
		}

		::System::Void MBLDEJOAAIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_MBLDEJOAAIA_OFFSET))(this);
		}

		::System::Void GBAHDJFPPBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_GBAHDJFPPBC_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* EADIJBPNEOB()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_EADIJBPNEOB_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* PEIJCIPLILA()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_PEIJCIPLILA_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* PFFJIMGKBKK()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_PFFJIMGKBKK_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* MCBPIJFFMPO()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_MCBPIJFFMPO_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* AAADEBLDMCP()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_AAADEBLDMCP_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* OCMLGDFKFKO()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_OCMLGDFKFKO_OFFSET))(this);
		}

		::OILGJHAGLKM* APMFBLLAAMO()
		{
			return ((::OILGJHAGLKM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_APMFBLLAAMO_OFFSET))(this);
		}

		::JEGAOBBMJAA* OCEKCOFCHDD()
		{
			return ((::JEGAOBBMJAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_OCEKCOFCHDD_OFFSET))(this);
		}

		::FOFCEJNGGGH* IHJBIBKCIHC()
		{
			return ((::FOFCEJNGGGH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_IHJBIBKCIHC_OFFSET))(this);
		}

		::BEDHLNGMABD* LPKIKAJGGJE()
		{
			return ((::BEDHLNGMABD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_LPKIKAJGGJE_OFFSET))(this);
		}

		::GMGPLAGALOP* AMDGKPMNNFC()
		{
			return ((::GMGPLAGALOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_AMDGKPMNNFC_OFFSET))(this);
		}

		::HAIJOEFPGGD* DJAEMHBKPPG()
		{
			return ((::HAIJOEFPGGD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_DJAEMHBKPPG_OFFSET))(this);
		}

		::JDANCDBDLJO* MGMMHKDFGBC()
		{
			return ((::JDANCDBDLJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_MGMMHKDFGBC_OFFSET))(this);
		}

		::PPFLLHLAMIB* EOGHACCKHCM()
		{
			return ((::PPFLLHLAMIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_EOGHACCKHCM_OFFSET))(this);
		}

		::LPCEJOONAII* IDKOOHGDCJK()
		{
			return ((::LPCEJOONAII*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_IDKOOHGDCJK_OFFSET))(this);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* LBAFFBAOIOK()
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_LBAFFBAOIOK_OFFSET))(this);
		}

		::EOAHPOCACAC NADONDOLHEM()
		{
			return ((::EOAHPOCACAC(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_NADONDOLHEM_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* GKEFHGGFHAJ()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_GKEFHGGFHAJ_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* LDIHECFHIDB()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_LDIHECFHIDB_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* IHMPCHLFHLG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_IHMPCHLFHLG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* AGFKFDIIKFG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_AGFKFDIIKFG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* AFNDHNBHFAH()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_AFNDHNBHFAH_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* HJEBEIENGEO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_HJEBEIENGEO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO_DISPOSE_OFFSET))(this);
		}

		::System::Void __SubscribeFeedback_b__9_1(::System::ValueTuple_3<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_3<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32>))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___SUBSCRIBEFEEDBACK_B__9_1_OFFSET))(this, a1);
		}

		::System::Void __SubscribeFeedback_b__9_2(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___SUBSCRIBEFEEDBACK_B__9_2_OFFSET))(this, a1);
		}

		::System::Void __SubscribeFeedback_b__9_3(::MFKCOAIIIEB a1)
		{
			return ((::System::Void(*)(::PVOID, ::MFKCOAIIIEB))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___SUBSCRIBEFEEDBACK_B__9_3_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePageViewModel_get_HudFadeOutCompleted_b__105_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + MAGNEDEDCDO__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPAGEVIEWMODEL_GET_HUDFADEOUTCOMPLETED_B__105_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePageViewModel_get_Exit_b__107_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + MAGNEDEDCDO__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPAGEVIEWMODEL_GET_EXIT_B__107_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePageViewModel_get_OpenEnemyInfo_b__109_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + MAGNEDEDCDO__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPAGEVIEWMODEL_GET_OPENENEMYINFO_B__109_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePageViewModel_get_ToggleFastMode_b__111_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + MAGNEDEDCDO__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPAGEVIEWMODEL_GET_TOGGLEFASTMODE_B__111_0_OFFSET))(this, a1);
		}

		::System::Void _get_ReleaseCutinPause_b__113_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + MAGNEDEDCDO__GET_RELEASECUTINPAUSE_B__113_0_OFFSET))(this, a1);
		}

		::System::Void _get_EnemyInfoClosed_b__115_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + MAGNEDEDCDO__GET_ENEMYINFOCLOSED_B__115_0_OFFSET))(this, a1);
		}

	};
