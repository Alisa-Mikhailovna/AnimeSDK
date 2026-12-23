#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingGameState.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingVictoryFlow.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class AEBOHHAHKCI;
class AFAJNBEALGP;
class BEAIEJEMBNL;
class BMJNHNJGDDC;
class CILLDIMPAIN;
class CKECKEGKIMJ;
class GECEFJLOBEL;
class KIOKAGKGBNA;
class LCFCELMIGKC;
class LLAJMFHDHNK;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace R3 { template <typename T> class Subject_1; }
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }
namespace System { class String; }

#define CAIHLOPFFLD_AJIBLBAIAAL_OFFSET UNITYSDK_OFFSET(0xD52E0A0)
#define CAIHLOPFFLD_ANKCLCDPPJE_OFFSET UNITYSDK_OFFSET(0xD530490)
#define CAIHLOPFFLD_BADILMOHACB_OFFSET UNITYSDK_OFFSET(0xD52DD90)
#define CAIHLOPFFLD_BCNAMBDBIKM_OFFSET UNITYSDK_OFFSET(0xD52E0B0)
#define CAIHLOPFFLD_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xD52DCD0)
#define CAIHLOPFFLD_CHLAKDFHKBG_OFFSET UNITYSDK_OFFSET(0xD52FF80)
#define CAIHLOPFFLD_CLEPMJCGDPH_OFFSET UNITYSDK_OFFSET(0xD52DD30)
#define CAIHLOPFFLD_CTOR_OFFSET UNITYSDK_OFFSET(0xD52E0D0)
#define CAIHLOPFFLD_DGOEGCFJDBM_OFFSET UNITYSDK_OFFSET(0xD52DDF0)
#define CAIHLOPFFLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5308A0)
#define CAIHLOPFFLD_EACMJHBBPMB_OFFSET UNITYSDK_OFFSET(0xD52F8E0)
#define CAIHLOPFFLD_EDCKKCIPPAK_OFFSET UNITYSDK_OFFSET(0xD52EE70)
#define CAIHLOPFFLD_EGKFFHKNHGI_OFFSET UNITYSDK_OFFSET(0xD530850)
#define CAIHLOPFFLD_FCMCNDCFDDC_OFFSET UNITYSDK_OFFSET(0xD52F660)
#define CAIHLOPFFLD_FDNDECNBHEK_OFFSET UNITYSDK_OFFSET(0xD530720)
#define CAIHLOPFFLD_FJAACDOELNC_OFFSET UNITYSDK_OFFSET(0xD530A40)
#define CAIHLOPFFLD_FKKHLCKDJBB_OFFSET UNITYSDK_OFFSET(0xD52FD10)
#define CAIHLOPFFLD_GNPJLKAMDGG_OFFSET UNITYSDK_OFFSET(0xD52EC80)
#define CAIHLOPFFLD_GPIBMADALLJ_OFFSET UNITYSDK_OFFSET(0xD52E0C0)
#define CAIHLOPFFLD_GPONOEJMHLK_OFFSET UNITYSDK_OFFSET(0xD52DCA0)
#define CAIHLOPFFLD_HCGGJCMGJBD_OFFSET UNITYSDK_OFFSET(0xD530320)
#define CAIHLOPFFLD_IEHLBMKGBGL_OFFSET UNITYSDK_OFFSET(0xD52DCB0)
#define CAIHLOPFFLD_IEIPBJMHDPH_OFFSET UNITYSDK_OFFSET(0xD52E5E0)
#define CAIHLOPFFLD_IEKDAHMJFHF_OFFSET UNITYSDK_OFFSET(0xD52EDB0)
#define CAIHLOPFFLD_IIKHKKMCGDA_OFFSET UNITYSDK_OFFSET(0xD52F4F0)
#define CAIHLOPFFLD_ILDKDDGOGEJ_OFFSET UNITYSDK_OFFSET(0xD530530)
#define CAIHLOPFFLD_INOIBGBGKIF_OFFSET UNITYSDK_OFFSET(0xD52FCC0)
#define CAIHLOPFFLD_JBENJDJGLID_OFFSET UNITYSDK_OFFSET(0xD52EFD0)
#define CAIHLOPFFLD_JFNACEGHLGL_OFFSET UNITYSDK_OFFSET(0xD52F430)
#define CAIHLOPFFLD_JMBEGNAHPNI_OFFSET UNITYSDK_OFFSET(0xD52EA80)
#define CAIHLOPFFLD_JPIIOBOKFDN_OFFSET UNITYSDK_OFFSET(0xD52EBE0)
#define CAIHLOPFFLD_KBAJDJJGBOG_OFFSET UNITYSDK_OFFSET(0xD52DE70)
#define CAIHLOPFFLD_KGMIDEECJMC_OFFSET UNITYSDK_OFFSET(0xD52FF00)
#define CAIHLOPFFLD_KLCHEPOIPGJ_OFFSET UNITYSDK_OFFSET(0xD52FA20)
#define CAIHLOPFFLD_KLHMBJAPJEA_OFFSET UNITYSDK_OFFSET(0xD5300E0)
#define CAIHLOPFFLD_LDOJCKLGGBA_OFFSET UNITYSDK_OFFSET(0xD52EB10)
#define CAIHLOPFFLD_LJIIKAACANA_OFFSET UNITYSDK_OFFSET(0xD52FE50)
#define CAIHLOPFFLD_LKPOJLILALF_OFFSET UNITYSDK_OFFSET(0xD52DF10)
#define CAIHLOPFFLD_LNMMMCDFONN_OFFSET UNITYSDK_OFFSET(0xD52E090)
#define CAIHLOPFFLD_MCACDCOJGJN_OFFSET UNITYSDK_OFFSET(0xD52F180)
#define CAIHLOPFFLD_MPPJBJMBIEF_OFFSET UNITYSDK_OFFSET(0xD52EA30)
#define CAIHLOPFFLD_NELGPKAGNGE_OFFSET UNITYSDK_OFFSET(0xD52ED00)
#define CAIHLOPFFLD_NIFCDAECOEA_OFFSET UNITYSDK_OFFSET(0xD52F760)
#define CAIHLOPFFLD_ODLPHPACNLK_OFFSET UNITYSDK_OFFSET(0xD52DCC0)
#define CAIHLOPFFLD_PBJALOJJEIK_OFFSET UNITYSDK_OFFSET(0xD52F080)
#define CAIHLOPFFLD_PJNFNJMCPOP_OFFSET UNITYSDK_OFFSET(0xD52E870)
#define CAIHLOPFFLD_PMMBLMFIFIB_OFFSET UNITYSDK_OFFSET(0xD52E660)
#define CAIHLOPFFLD_PNGFGKNFOLI_OFFSET UNITYSDK_OFFSET(0xD52E080)
#define CAIHLOPFFLD_PNLEELJJGGM_OFFSET UNITYSDK_OFFSET(0xD52E950)

inline static constexpr unsigned int CAIHLOPFFLD_TypeDefinitionIndex = 82726;

	class CAIHLOPFFLD : public ::System::Object
	{
	public:
		::KIOKAGKGBNA* MNHLMHBAKOK; // 0x10
		::LCFCELMIGKC* CFKHOKPGGCA; // 0x18
		::AFAJNBEALGP* IAHINAFBKEE; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* MIJILFIGMLI; // 0x28
		::BEAIEJEMBNL* DIPCHKGEHPO; // 0x30
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x38
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0x40
		::BMJNHNJGDDC* GOHPAOKHMLA; // 0x48
		::R3::Subject_1<::GECEFJLOBEL*>* PCKDHOEAIAP; // 0x50
		::CILLDIMPAIN* FKINCGODJEP; // 0x58
		::CKECKEGKIMJ* KPBJFIENEKF; // 0x60
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* MIPPNCGOJNM; // 0x68
		::R3::ReactiveProperty_1<::System::Boolean>* APCJBBKILKH; // 0x70
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow PPNKKFCHGPG; // 0x78
		::System::Single JGPPLEMGPND; // 0x7C
		::System::Boolean FPCDIPNOMGH; // 0x80
		::System::Boolean BFGCPHFENGM; // 0x81
		::System::Boolean DFIDFLLKKGK; // 0x82
		::System::Boolean HOODDGLHNBH; // 0x83
		::System::Single DKAOGAGGCEK; // 0x84
		::System::Boolean KGANACAEDEK; // 0x88
		::System::Boolean OPGKHPLGCIG; // 0x89
		::System::Boolean FCDLGLAAGJI; // 0x8A
		::System::Boolean MDBGPKKMJEE; // 0x8B
		::System::Int32 IKGLLENKNMA; // 0x8C
		::System::Int32 BOFGIBCPKNB; // 0x90
		::System::Boolean FGIADGOLCJM; // 0x94
		::System::Boolean JIPJPMEGJCG; // 0x95
		::System::Boolean AAFOLBHKEBK; // 0x96
		// static const ::System::Object BOAOJEKNHCA; // 0x0
		::System::Void _ctor(::CILLDIMPAIN* a1, ::KIOKAGKGBNA* a2, ::LLAJMFHDHNK* a3, ::AFAJNBEALGP* a4, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a5, ::BMJNHNJGDDC* a6, ::BEAIEJEMBNL* a7, ::AEBOHHAHKCI* a8, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow a9, ::CKECKEGKIMJ* a10, ::LCFCELMIGKC* a11, ::RPG::GameCore::BangbooVsChenlingGlobalConfig* a12)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::KIOKAGKGBNA*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, ::BMJNHNJGDDC*, ::BEAIEJEMBNL*, ::AEBOHHAHKCI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow, ::CKECKEGKIMJ*, ::LCFCELMIGKC*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
		}

		::R3::Observable_1<::GECEFJLOBEL*>* GPONOEJMHLK()
		{
			return ((::R3::Observable_1<::GECEFJLOBEL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_GPONOEJMHLK_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* IEHLBMKGBGL()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_IEHLBMKGBGL_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* ODLPHPACNLK()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_ODLPHPACNLK_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_BGDKFHEBDFJ_OFFSET))(this);
		}

		::System::Boolean CLEPMJCGDPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_CLEPMJCGDPH_OFFSET))(this);
		}

		::System::Boolean BADILMOHACB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_BADILMOHACB_OFFSET))(this);
		}

		::System::Boolean DGOEGCFJDBM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_DGOEGCFJDBM_OFFSET))(this);
		}

		::System::Boolean KBAJDJJGBOG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_KBAJDJJGBOG_OFFSET))(this);
		}

		::System::Boolean LKPOJLILALF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_LKPOJLILALF_OFFSET))(this);
		}

		::System::Boolean PNGFGKNFOLI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_PNGFGKNFOLI_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow LNMMMCDFONN()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_LNMMMCDFONN_OFFSET))(this);
		}

		::System::Boolean AJIBLBAIAAL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_AJIBLBAIAAL_OFFSET))(this);
		}

		::System::Boolean BCNAMBDBIKM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_BCNAMBDBIKM_OFFSET))(this);
		}

		::System::Boolean GPIBMADALLJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_GPIBMADALLJ_OFFSET))(this);
		}

		::System::Void PJNFNJMCPOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_PJNFNJMCPOP_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask JPIIOBOKFDN()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_JPIIOBOKFDN_OFFSET))(this);
		}

		::System::Boolean GNPJLKAMDGG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_GNPJLKAMDGG_OFFSET))(this);
		}

		::System::Void IEKDAHMJFHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_IEKDAHMJFHF_OFFSET))(this);
		}

		::System::Void EDCKKCIPPAK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_EDCKKCIPPAK_OFFSET))(this, a1);
		}

		::System::Void PBJALOJJEIK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_PBJALOJJEIK_OFFSET))(this, a1);
		}

		::System::Void MCACDCOJGJN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_MCACDCOJGJN_OFFSET))(this, a1);
		}

		::System::Boolean IIKHKKMCGDA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_IIKHKKMCGDA_OFFSET))(this);
		}

		::System::Boolean FCMCNDCFDDC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_FCMCNDCFDDC_OFFSET))(this);
		}

		::System::Boolean NIFCDAECOEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_NIFCDAECOEA_OFFSET))(this);
		}

		::System::Boolean EACMJHBBPMB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_EACMJHBBPMB_OFFSET))(this);
		}

		::System::Boolean KLCHEPOIPGJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_KLCHEPOIPGJ_OFFSET))(this);
		}

		::System::Void INOIBGBGKIF(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_INOIBGBGKIF_OFFSET))(this, a1);
		}

		::System::Boolean FKKHLCKDJBB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_FKKHLCKDJBB_OFFSET))(this);
		}

		::System::Boolean LJIIKAACANA(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_LJIIKAACANA_OFFSET))(this, a1);
		}

		::System::Boolean KGMIDEECJMC(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_KGMIDEECJMC_OFFSET))(this, a1);
		}

		::System::Boolean CHLAKDFHKBG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_CHLAKDFHKBG_OFFSET))(this);
		}

		::System::Boolean KLHMBJAPJEA(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_KLHMBJAPJEA_OFFSET))(this, a1);
		}

		static ::System::Boolean IEIPBJMHDPH(::System::Single a1)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_IEIPBJMHDPH_OFFSET))(a1);
		}

		::System::Boolean NELGPKAGNGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_NELGPKAGNGE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask JBENJDJGLID()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_JBENJDJGLID_OFFSET))(this);
		}

		::System::Boolean HCGGJCMGJBD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_HCGGJCMGJBD_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask ANKCLCDPPJE(::System::Int32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_ANKCLCDPPJE_OFFSET))(this, a1);
		}

		::System::Void JMBEGNAHPNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_JMBEGNAHPNI_OFFSET))(this);
		}

		::System::Void ILDKDDGOGEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_ILDKDDGOGEJ_OFFSET))(this);
		}

		::System::Void FDNDECNBHEK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_FDNDECNBHEK_OFFSET))(this, a1);
		}

		::System::Void EGKFFHKNHGI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_EGKFFHKNHGI_OFFSET))(this);
		}

		::System::Void JFNACEGHLGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_JFNACEGHLGL_OFFSET))(this);
		}

		::System::Void MPPJBJMBIEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_MPPJBJMBIEF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_DISPOSE_OFFSET))(this);
		}

		::System::Void FJAACDOELNC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_FJAACDOELNC_OFFSET))(this, a1);
		}

		::System::Void LDOJCKLGGBA(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_LDOJCKLGGBA_OFFSET))(this, a1, a2);
		}

		::System::Void PNLEELJJGGM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_PNLEELJJGGM_OFFSET))(this, a1);
		}

		::System::Void PMMBLMFIFIB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLOPFFLD_PMMBLMFIFIB_OFFSET))(this);
		}

	};
