#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAPPLLICPIN.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingDisappearAudioCue.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingKillPresentation.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingUnitDisappearReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/AAHCFLAFJAK.h"
#include "unitysdk/HFKCLBIJKKM.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AAGLMGHJDII;
class AEBOHHAHKCI;
class AOPFJGOELGI;
class APFLEBPPFBN;
class BEAHMPPJBEN;
class BEAIEJEMBNL;
class CDJHPNHAHFL;
class CILLDIMPAIN;
class CNNGOIJMPCP;
class DJPCHCFANDN;
class EGAHIHLIIFL;
class EMCFJMDEADI;
class ENGCILFEIDN;
class EOKBDDNBFDN;
class FGHFMHMNEKJ;
class GEIFBFHLGEC;
class LCFCELMIGKC;
class LLAJMFHDHNK;
class MLMHEAEPBIC;
class OMALHIKKDIJ;
class PGOKFAEOAKF;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingUnitView; }
namespace RPG::GameCore { class BangbooVsChenlingAbilityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingAttributeConfig; }
namespace RPG::GameCore { class BangbooVsChenlingBallisticProjectileMotionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingBangbooSpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEntitySpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPreviewEnemyConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileReplacementConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileSpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingRangeConfig; }
namespace RPG::GameCore { class BangbooVsChenlingRetaliateActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingSpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingStringValueProviderConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetEntitySpawnerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFAJNBEALGP_AABAAHJBION_OFFSET UNITYSDK_OFFSET(0xDA98F80)
#define AFAJNBEALGP_AFMBMBBIMHJ_1_OFFSET UNITYSDK_OFFSET(0xDA9D030)
#define AFAJNBEALGP_AFMBMBBIMHJ_OFFSET UNITYSDK_OFFSET(0xDA9CF10)
#define AFAJNBEALGP_AJPNAFEFIMB_OFFSET UNITYSDK_OFFSET(0xDA984D0)
#define AFAJNBEALGP_ALFOFAPOLEF_OFFSET UNITYSDK_OFFSET(0xDA96EC0)
#define AFAJNBEALGP_APIBGMKDKMM_OFFSET UNITYSDK_OFFSET(0xDA92870)
#define AFAJNBEALGP_BBKENBMBAPM_1_OFFSET UNITYSDK_OFFSET(0xDA9D2B0)
#define AFAJNBEALGP_BBKENBMBAPM_OFFSET UNITYSDK_OFFSET(0xDA9D150)
#define AFAJNBEALGP_BEFAPJCEKNB_OFFSET UNITYSDK_OFFSET(0xDA9CFC0)
#define AFAJNBEALGP_BGGKIGHOKII_OFFSET UNITYSDK_OFFSET(0xDA9EC10)
#define AFAJNBEALGP_BKOCELNILMF_OFFSET UNITYSDK_OFFSET(0xDA94490)
#define AFAJNBEALGP_BNJAMGBBDML_OFFSET UNITYSDK_OFFSET(0xDA91670)
#define AFAJNBEALGP_BNLHKONFGAP_1_OFFSET UNITYSDK_OFFSET(0xDA9B5D0)
#define AFAJNBEALGP_BNLHKONFGAP_OFFSET UNITYSDK_OFFSET(0xDA9B370)
#define AFAJNBEALGP_BNOGFAFHAMC_OFFSET UNITYSDK_OFFSET(0xDA97070)
#define AFAJNBEALGP_CAGOJDBMMHM_OFFSET UNITYSDK_OFFSET(0xDA91500)
#define AFAJNBEALGP_CCGOOLJJFCH_OFFSET UNITYSDK_OFFSET(0xDA9B780)
#define AFAJNBEALGP_CEPLHBFLGFP_OFFSET UNITYSDK_OFFSET(0xDA9B3F0)
#define AFAJNBEALGP_CHEJFMJPAGA_OFFSET UNITYSDK_OFFSET(0xDA98BD0)
#define AFAJNBEALGP_CHFHBJHNLPE_OFFSET UNITYSDK_OFFSET(0xDA9D360)
#define AFAJNBEALGP_CJKNOOMGHLB_OFFSET UNITYSDK_OFFSET(0xDA96710)
#define AFAJNBEALGP_CKMNALOEPMN_OFFSET UNITYSDK_OFFSET(0xDA91E10)
#define AFAJNBEALGP_CNEONPKGDMP_1_OFFSET UNITYSDK_OFFSET(0xDA9DF70)
#define AFAJNBEALGP_CNEONPKGDMP_OFFSET UNITYSDK_OFFSET(0xDA9D890)
#define AFAJNBEALGP_CPMNIGMCANJ_OFFSET UNITYSDK_OFFSET(0xDA99350)
#define AFAJNBEALGP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA906E0)
#define AFAJNBEALGP_DDIFFBKBEHB_OFFSET UNITYSDK_OFFSET(0xDA94010)
#define AFAJNBEALGP_DHPONCCNGCH_OFFSET UNITYSDK_OFFSET(0xDA982E0)
#define AFAJNBEALGP_DIEJFILBHFM_OFFSET UNITYSDK_OFFSET(0xDA94EA0)
#define AFAJNBEALGP_DLDCFMBLLPA_OFFSET UNITYSDK_OFFSET(0xDA91FA0)
#define AFAJNBEALGP_DMIOJBGDJCO_OFFSET UNITYSDK_OFFSET(0xDA9D7C0)
#define AFAJNBEALGP_EEADJDBLBPG_OFFSET UNITYSDK_OFFSET(0xDA93CE0)
#define AFAJNBEALGP_EJEBKOHNAKK_OFFSET UNITYSDK_OFFSET(0xDA93370)
#define AFAJNBEALGP_FAOOOJOFLGH_OFFSET UNITYSDK_OFFSET(0xDA985F0)
#define AFAJNBEALGP_FDOKMJIOJLB_OFFSET UNITYSDK_OFFSET(0xDA9BD90)
#define AFAJNBEALGP_FFCHNBDKEBA_OFFSET UNITYSDK_OFFSET(0xDA95780)
#define AFAJNBEALGP_FKHMHIAPDNN_OFFSET UNITYSDK_OFFSET(0xDA94A50)
#define AFAJNBEALGP_FPEHOGJDLPG_OFFSET UNITYSDK_OFFSET(0xDA9C000)
#define AFAJNBEALGP_GFLDIHCEBIG_OFFSET UNITYSDK_OFFSET(0xDA93C00)
#define AFAJNBEALGP_GGJDPPAPLJG_OFFSET UNITYSDK_OFFSET(0xDA9D0E0)
#define AFAJNBEALGP_GGOCGKONOBD_OFFSET UNITYSDK_OFFSET(0xDA9E090)
#define AFAJNBEALGP_GHJODIMINDN_OFFSET UNITYSDK_OFFSET(0xDA992B0)
#define AFAJNBEALGP_GLHKDAIIAEC_OFFSET UNITYSDK_OFFSET(0xDA9A2F0)
#define AFAJNBEALGP_GMACOCHKBCA_OFFSET UNITYSDK_OFFSET(0xDA9DA60)
#define AFAJNBEALGP_HCINGDDACBJ_OFFSET UNITYSDK_OFFSET(0xDA9E490)
#define AFAJNBEALGP_HGMFMDIAFOD_OFFSET UNITYSDK_OFFSET(0xDA9B2D0)
#define AFAJNBEALGP_HILHANFLEMF_OFFSET UNITYSDK_OFFSET(0xDA9E300)
#define AFAJNBEALGP_IAHHNPFKIKF_OFFSET UNITYSDK_OFFSET(0xDA98450)
#define AFAJNBEALGP_IAMFOOLIEMP_OFFSET UNITYSDK_OFFSET(0xDA92B00)
#define AFAJNBEALGP_IEPNGKNLBBN_OFFSET UNITYSDK_OFFSET(0xDA934A0)
#define AFAJNBEALGP_IGBOHEGACCP_OFFSET UNITYSDK_OFFSET(0xDA981F0)
#define AFAJNBEALGP_IHBBCFJFNGH_OFFSET UNITYSDK_OFFSET(0xDA91D50)
#define AFAJNBEALGP_IHLEFDOIOBL_OFFSET UNITYSDK_OFFSET(0xDA91080)
#define AFAJNBEALGP_IIDIIACKGIJ_OFFSET UNITYSDK_OFFSET(0xDA96120)
#define AFAJNBEALGP_ILBNAEJJNNC_OFFSET UNITYSDK_OFFSET(0xDA9A490)
#define AFAJNBEALGP_IMHCEIBHMFK_OFFSET UNITYSDK_OFFSET(0xDA9A3B0)
#define AFAJNBEALGP_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0xDA94BB0)
#define AFAJNBEALGP_IOJLCGLAIDK_OFFSET UNITYSDK_OFFSET(0xDA9EA00)
#define AFAJNBEALGP_JDOKKAKHMAF_OFFSET UNITYSDK_OFFSET(0xDA98370)
#define AFAJNBEALGP_JFLGJKGBIEG_OFFSET UNITYSDK_OFFSET(0xDA91AA0)
#define AFAJNBEALGP_JFOBHBAJDKO_OFFSET UNITYSDK_OFFSET(0xDA96E30)
#define AFAJNBEALGP_JMMBKGMMHEP_OFFSET UNITYSDK_OFFSET(0xDA91A50)
#define AFAJNBEALGP_JPDADDOJAEK_OFFSET UNITYSDK_OFFSET(0xDA941B0)
#define AFAJNBEALGP_KDABMBIJFMO_1_OFFSET UNITYSDK_OFFSET(0xDA9A8D0)
#define AFAJNBEALGP_KDABMBIJFMO_2_OFFSET UNITYSDK_OFFSET(0xDA9A9C0)
#define AFAJNBEALGP_KDABMBIJFMO_3_OFFSET UNITYSDK_OFFSET(0xDA97450)
#define AFAJNBEALGP_KDABMBIJFMO_OFFSET UNITYSDK_OFFSET(0xDA9A810)
#define AFAJNBEALGP_LMLPEEKKEPP_OFFSET UNITYSDK_OFFSET(0xDA9AA80)
#define AFAJNBEALGP_LNDEDCHAPBL_OFFSET UNITYSDK_OFFSET(0xDA9C780)
#define AFAJNBEALGP_LPDPGAOLDIF_OFFSET UNITYSDK_OFFSET(0xDA99690)
#define AFAJNBEALGP_MAJFONPDKIM_OFFSET UNITYSDK_OFFSET(0xDA94AB0)
#define AFAJNBEALGP_MDPINOBFGDP_OFFSET UNITYSDK_OFFSET(0xDA912E0)
#define AFAJNBEALGP_MEMMHIJCEGC_OFFSET UNITYSDK_OFFSET(0xDA9DDF0)
#define AFAJNBEALGP_MHBCPPDOAID_OFFSET UNITYSDK_OFFSET(0xDA98A20)
#define AFAJNBEALGP_MJBOCMMEAMJ_OFFSET UNITYSDK_OFFSET(0xDA9BE30)
#define AFAJNBEALGP_MKBPFELKNII_OFFSET UNITYSDK_OFFSET(0xDA99AF0)
#define AFAJNBEALGP_MNBCDPKHLJL_OFFSET UNITYSDK_OFFSET(0xDA9E660)
#define AFAJNBEALGP_MOCPHDLGIEN_OFFSET UNITYSDK_OFFSET(0xDA92BE0)
#define AFAJNBEALGP_NIKPFCOOJAB_OFFSET UNITYSDK_OFFSET(0xDA9B650)
#define AFAJNBEALGP_NIPJCADHOJL_OFFSET UNITYSDK_OFFSET(0xDA979D0)
#define AFAJNBEALGP_NMPKEJMFHAD_OFFSET UNITYSDK_OFFSET(0xDA9A1A0)
#define AFAJNBEALGP_NPEJCEBBMLA_OFFSET UNITYSDK_OFFSET(0xDA96B10)
#define AFAJNBEALGP_NPLHECOPGJB_OFFSET UNITYSDK_OFFSET(0xDA911B0)
#define AFAJNBEALGP_ODOGHDPBADG_1_OFFSET UNITYSDK_OFFSET(0xDA97840)
#define AFAJNBEALGP_ODOGHDPBADG_2_OFFSET UNITYSDK_OFFSET(0xDA97300)
#define AFAJNBEALGP_ODOGHDPBADG_OFFSET UNITYSDK_OFFSET(0xDA976E0)
#define AFAJNBEALGP_OIHMKJPEJGI_OFFSET UNITYSDK_OFFSET(0xDA9A550)
#define AFAJNBEALGP_OIOJAEFJNBC_OFFSET UNITYSDK_OFFSET(0xDA9EBB0)
#define AFAJNBEALGP_OJNIHLBFIPD_OFFSET UNITYSDK_OFFSET(0xDA9C4C0)
#define AFAJNBEALGP_OMELHIBLEEG_OFFSET UNITYSDK_OFFSET(0xDA93EA0)
#define AFAJNBEALGP_ONKHJIKHFGE_OFFSET UNITYSDK_OFFSET(0xDA90F70)
#define AFAJNBEALGP_OOMDMBIDHJC_OFFSET UNITYSDK_OFFSET(0xDA9D6F0)
#define AFAJNBEALGP_PAKDKICOIBL_OFFSET UNITYSDK_OFFSET(0xDA9E880)
#define AFAJNBEALGP_PAKFDILKCNO_1_OFFSET UNITYSDK_OFFSET(0xDA9CE50)
#define AFAJNBEALGP_PAKFDILKCNO_OFFSET UNITYSDK_OFFSET(0xDA9CA90)
#define AFAJNBEALGP_PBIPAGHLINB_OFFSET UNITYSDK_OFFSET(0xDA92A80)
#define AFAJNBEALGP_PCDPJOJCKEC_OFFSET UNITYSDK_OFFSET(0xDA9BA50)
#define AFAJNBEALGP_PCGHKFPJACM_OFFSET UNITYSDK_OFFSET(0xDA91B50)
#define AFAJNBEALGP_PKKCLGPMPBA_OFFSET UNITYSDK_OFFSET(0xDA93D70)
#define AFAJNBEALGP_PLOMGMPCNEH_OFFSET UNITYSDK_OFFSET(0xDA98590)
#define AFAJNBEALGP_POFHBIJBIKA_OFFSET UNITYSDK_OFFSET(0xDA99820)
#define AFAJNBEALGP_PPHHKNLLFGF_OFFSET UNITYSDK_OFFSET(0xDA9DCD0)

inline static constexpr unsigned int AFAJNBEALGP_TypeDefinitionIndex = 82761;

	class AFAJNBEALGP : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* BKFHFECPJAD; // 0x10
		::RPG::GameCore::BangbooVsChenlingEntityConfig* FAJGIONCMFG; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*>* KCGEDKHIOGG; // 0x20
		::CDJHPNHAHFL* NMGHPLPDHPI; // 0x28
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::String*, ::DAPPLLICPIN>* DMIDOMNBKOG; // 0x38
		::LCFCELMIGKC* CFKHOKPGGCA; // 0x40
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::String*>* OPADECPPCDI; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::UInt32>* IEFCPHJPHBD; // 0x50
		::CILLDIMPAIN* FKINCGODJEP; // 0x58
		::BEAIEJEMBNL* DIPCHKGEHPO; // 0x60
		::BEAHMPPJBEN* DENNCALHBFN; // 0x68
		::AAGLMGHJDII* FIELFLPNDAO; // 0x70
		::EGAHIHLIIFL* OCJICKIMNKB; // 0x78
		::EMCFJMDEADI* PCJEGGIJOGE; // 0x80
		::FGHFMHMNEKJ* KKCKDFIDFAB; // 0x88
		::OMALHIKKDIJ* KOIDLDFAKEP; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::CNNGOIJMPCP*>* IIHPMMKEHPB; // 0x98
		::System::Collections::Generic::HashSet_1<::System::Int32>* PPBJDCNMBHI; // 0xA0
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0xA8
		::ENGCILFEIDN* KDKAGOHPOOC; // 0xB0
		::System::Collections::Generic::List_1<::AOPFJGOELGI*>* EEJEIDBPOMJ; // 0xB8
		::System::Collections::Generic::List_1<::System::Object*>* JDAMHFKOMCK; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRangeConfig*>*>* GFICDOKBEMP; // 0xC8
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0xD0
		::APFLEBPPFBN* HINDODOFCLK; // 0xD8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*>* NKKOKKFGNHC; // 0xE0
		::System::Single OFNGJDJPPEE; // 0xE8
		::System::Void _ctor(::CILLDIMPAIN* a1, ::LLAJMFHDHNK* a2, ::APFLEBPPFBN* a3, ::EGAHIHLIIFL* a4, ::AEBOHHAHKCI* a5, ::AAGLMGHJDII* a6, ::EOKBDDNBFDN* a7, ::ENGCILFEIDN* a8, ::BEAIEJEMBNL* a9, ::EMCFJMDEADI* a10, ::CDJHPNHAHFL* a11, ::FGHFMHMNEKJ* a12, ::System::Single a13, ::LCFCELMIGKC* a14, ::BEAHMPPJBEN* a15)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::EGAHIHLIIFL*, ::AEBOHHAHKCI*, ::AAGLMGHJDII*, ::EOKBDDNBFDN*, ::ENGCILFEIDN*, ::BEAIEJEMBNL*, ::EMCFJMDEADI*, ::CDJHPNHAHFL*, ::FGHFMHMNEKJ*, ::System::Single, ::LCFCELMIGKC*, ::BEAHMPPJBEN*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
		}

		::System::Void ONKHJIKHFGE(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_ONKHJIKHFGE_OFFSET))(this, a1);
		}

		::System::Void IHLEFDOIOBL(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IHLEFDOIOBL_OFFSET))(this, a1, a2);
		}

		::System::Boolean NPLHECOPGJB(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::String*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_NPLHECOPGJB_OFFSET))(this, a1, a2);
		}

		::System::Void MDPINOBFGDP(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_MDPINOBFGDP_OFFSET))(this, a1);
		}

		::System::Void CAGOJDBMMHM(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CAGOJDBMMHM_OFFSET))(this, a1, a2);
		}

		::System::Void JMMBKGMMHEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_JMMBKGMMHEP_OFFSET))(this);
		}

		::System::Void BNJAMGBBDML(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BNJAMGBBDML_OFFSET))(this, a1);
		}

		::System::Void JFLGJKGBIEG(::OMALHIKKDIJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OMALHIKKDIJ*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_JFLGJKGBIEG_OFFSET))(this, a1);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* PCGHKFPJACM(::System::String* a1)
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PCGHKFPJACM_OFFSET))(this, a1);
		}

		::RPG::GameCore::BangbooVsChenlingProjectileConfig* CKMNALOEPMN(::System::String* a1)
		{
			return ((::RPG::GameCore::BangbooVsChenlingProjectileConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CKMNALOEPMN_OFFSET))(this, a1);
		}

		::System::Void DLDCFMBLLPA(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPreviewEnemyConfig*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPreviewEnemyConfig*>*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_DLDCFMBLLPA_OFFSET))(this, a1);
		}

		::System::Void APIBGMKDKMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_APIBGMKDKMM_OFFSET))(this);
		}

		static ::System::Void IAMFOOLIEMP(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a1, ::RPG::GameCore::BangbooVsChenlingPreviewEnemyConfig* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::RPG::GameCore::BangbooVsChenlingPreviewEnemyConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IAMFOOLIEMP_OFFSET))(a1, a2, a3);
		}

		::System::Void MOCPHDLGIEN(::System::Collections::Generic::IEnumerable_1<::DAPPLLICPIN>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::DAPPLLICPIN>*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_MOCPHDLGIEN_OFFSET))(this, a1);
		}

		::System::Void IEPNGKNLBBN(::System::Collections::Generic::IEnumerable_1<::CNNGOIJMPCP*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::CNNGOIJMPCP*>*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IEPNGKNLBBN_OFFSET))(this, a1);
		}

		::System::Boolean GFLDIHCEBIG(::System::UInt32 a1, ::System::UInt32 a2, ::CNNGOIJMPCP* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::CNNGOIJMPCP*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_GFLDIHCEBIG_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean EEADJDBLBPG(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_EEADJDBLBPG_OFFSET))(this, a1, a2);
		}

		::System::Boolean PKKCLGPMPBA(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PKKCLGPMPBA_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* JPDADDOJAEK()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_JPDADDOJAEK_OFFSET))(this);
		}

		::System::Void BKOCELNILMF(::System::Collections::Generic::IEnumerable_1<::HFKCLBIJKKM>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::HFKCLBIJKKM>*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BKOCELNILMF_OFFSET))(this, a1);
		}

		::System::Boolean MAJFONPDKIM(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_MAJFONPDKIM_OFFSET))(this, a1, a2, a3);
		}

		static ::System::ValueTuple_2<::System::UInt32, ::System::UInt32> FKHMHIAPDNN(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_FKHMHIAPDNN_OFFSET))(a1, a2);
		}

		::System::Boolean EJEBKOHNAKK(::System::String* a1, ::DAPPLLICPIN a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + AFAJNBEALGP_EJEBKOHNAKK_OFFSET))(this, a1, a2);
		}

		::System::Int32 INIJCJJLPKM(::RPG::GameCore::BangbooVsChenlingSpawnerConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_INIJCJJLPKM_OFFSET))(this, a1, a2);
		}

		::System::Void NPEJCEBBMLA(::RPG::GameCore::BangbooVsChenlingSpawnerConfig* a1, ::HKFPKFFNFLK a2, ::System::Int32 a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig*, ::HKFPKFFNFLK, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AFAJNBEALGP_NPEJCEBBMLA_OFFSET))(this, a1, a2, a3, a4);
		}

		::AOPFJGOELGI* JFOBHBAJDKO(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_JFOBHBAJDKO_OFFSET))(this, a1, a2, a3);
		}

		::AOPFJGOELGI* BNOGFAFHAMC(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::DAPPLLICPIN a4, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a5, ::RPG::GameCore::BangbooVsChenlingAbilityConfig* a6)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DAPPLLICPIN, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BNOGFAFHAMC_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::AOPFJGOELGI* ODOGHDPBADG(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_ODOGHDPBADG_OFFSET))(this, a1, a2, a3, a4);
		}

		::AOPFJGOELGI* ODOGHDPBADG_1(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::DAPPLLICPIN a4, ::System::Boolean a5)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DAPPLLICPIN, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_ODOGHDPBADG_1_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::AOPFJGOELGI* ODOGHDPBADG_2(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::DAPPLLICPIN a4, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a5, ::System::Boolean a6, ::RPG::GameCore::BangbooVsChenlingAbilityConfig* a7, ::System::Boolean a8, ::System::Collections::Generic::ISet_1<::System::Int32>* a9, ::System::Boolean a10)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DAPPLLICPIN, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::System::Boolean, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*, ::System::Boolean, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_ODOGHDPBADG_2_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::AOPFJGOELGI* NIPJCADHOJL(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::DAPPLLICPIN a4, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Collections::Generic::ISet_1<::System::Int32>* a8, ::RPG::GameCore::BangbooVsChenlingAbilityConfig* a9, ::System::Boolean a10)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DAPPLLICPIN, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_NIPJCADHOJL_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::System::Boolean FAOOOJOFLGH(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::DAPPLLICPIN a3, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a4, ::System::Collections::Generic::ISet_1<::System::Int32>* a5, ::DJPCHCFANDN* a6)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::DAPPLLICPIN, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::DJPCHCFANDN*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_FAOOOJOFLGH_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void CHEJFMJPAGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CHEJFMJPAGA_OFFSET))(this);
		}

		::System::Void AABAAHJBION(::AOPFJGOELGI* a1, ::GEIFBFHLGEC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::GEIFBFHLGEC*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_AABAAHJBION_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean GHJODIMINDN(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::RPG::GameCore::BangbooVsChenlingAttributeType a2, ::RPG::GameCore::BangbooVsChenlingAttributeConfig* a3)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::BangbooVsChenlingAttributeConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_GHJODIMINDN_OFFSET))(a1, a2, a3);
		}

		::System::Boolean CPMNIGMCANJ(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a3, ::RPG::GameCore::FixPoint a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CPMNIGMCANJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean MKBPFELKNII(::AOPFJGOELGI* a1, ::DJPCHCFANDN* a2, ::System::Collections::Generic::ISet_1<::System::Int32>* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::DJPCHCFANDN*, ::System::Collections::Generic::ISet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_MKBPFELKNII_OFFSET))(this, a1, a2, a3);
		}

		::AOPFJGOELGI* KDABMBIJFMO(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_KDABMBIJFMO_OFFSET))(this, a1, a2);
		}

		::AOPFJGOELGI* KDABMBIJFMO_1(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_KDABMBIJFMO_1_OFFSET))(this, a1, a2, a3);
		}

		::AOPFJGOELGI* KDABMBIJFMO_2(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::DAPPLLICPIN a4)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + AFAJNBEALGP_KDABMBIJFMO_2_OFFSET))(this, a1, a2, a3, a4);
		}

		::AOPFJGOELGI* KDABMBIJFMO_3(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::DAPPLLICPIN a4, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a5, ::RPG::GameCore::BangbooVsChenlingAbilityConfig* a6)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DAPPLLICPIN, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_KDABMBIJFMO_3_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::AOPFJGOELGI* HGMFMDIAFOD(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Single a3)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AFAJNBEALGP_HGMFMDIAFOD_OFFSET))(this, a1, a2, a3);
		}

		::AOPFJGOELGI* LMLPEEKKEPP(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Single a3, ::DAPPLLICPIN a4, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a5, ::RPG::GameCore::BangbooVsChenlingAbilityConfig* a6)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Single, ::DAPPLLICPIN, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_LMLPEEKKEPP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Boolean BNLHKONFGAP(::AOPFJGOELGI* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BNLHKONFGAP_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean BNLHKONFGAP_1(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BNLHKONFGAP_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean NIKPFCOOJAB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingKillPresentation a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingKillPresentation))((::PBYTE)hIl2Cpp + AFAJNBEALGP_NIKPFCOOJAB_OFFSET))(this, a1, a2);
		}

		::System::Void CCGOOLJJFCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CCGOOLJJFCH_OFFSET))(this);
		}

		::System::Int32 PCDPJOJCKEC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PCDPJOJCKEC_OFFSET))(this);
		}

		::System::Void FPEHOGJDLPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_FPEHOGJDLPG_OFFSET))(this);
		}

		::System::Boolean FDOKMJIOJLB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_FDOKMJIOJLB_OFFSET))(this);
		}

		::System::Boolean MJBOCMMEAMJ(::System::Int32 a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_MJBOCMMEAMJ_OFFSET))(this, a1, a2);
		}

		::System::Boolean OJNIHLBFIPD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_OJNIHLBFIPD_OFFSET))(this);
		}

		::System::Boolean CEPLHBFLGFP(::AOPFJGOELGI* a1, ::System::Boolean a2, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a3, ::System::Boolean a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a6)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Boolean, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::System::Boolean, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CEPLHBFLGFP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRangeConfig*>* OMELHIBLEEG(::CNNGOIJMPCP* a1)
		{
			return ((::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRangeConfig*>*(*)(::PVOID, ::CNNGOIJMPCP*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_OMELHIBLEEG_OFFSET))(this, a1);
		}

		static ::System::Boolean DDIFFBKBEHB(::RPG::GameCore::BangbooVsChenlingRangeConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingRangeConfig*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_DDIFFBKBEHB_OFFSET))(a1, a2, a3, a4, a5, a6);
		}

		::System::Void LNDEDCHAPBL(::AOPFJGOELGI* a1, ::System::Boolean a2, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a3, ::RPG::GameCore::BangbooVsChenlingKillPresentation a4, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a5)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Boolean, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue))((::PBYTE)hIl2Cpp + AFAJNBEALGP_LNDEDCHAPBL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Void NMPKEJMFHAD(::DJPCHCFANDN* a1)
		{
			return ((::System::Void(*)(::DJPCHCFANDN*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_NMPKEJMFHAD_OFFSET))(a1);
		}

		::System::Void PLOMGMPCNEH(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PLOMGMPCNEH_OFFSET))(this, a1);
		}

		::System::Void IMHCEIBHMFK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IMHCEIBHMFK_OFFSET))(this, a1);
		}

		static ::System::Void ILBNAEJJNNC(::PGOKFAEOAKF* a1)
		{
			return ((::System::Void(*)(::PGOKFAEOAKF*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_ILBNAEJJNNC_OFFSET))(a1);
		}

		static ::System::Void GLHKDAIIAEC(::PGOKFAEOAKF* a1)
		{
			return ((::System::Void(*)(::PGOKFAEOAKF*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_GLHKDAIIAEC_OFFSET))(a1);
		}

		static ::UnityEngine::Vector3 PBIPAGHLINB(::RPG::MVector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::RPG::MVector3))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PBIPAGHLINB_OFFSET))(a1);
		}

		::System::Void OIHMKJPEJGI(::AOPFJGOELGI* a1, ::System::Boolean a2, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a3, ::RPG::GameCore::BangbooVsChenlingKillPresentation a4, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a5)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Boolean, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue))((::PBYTE)hIl2Cpp + AFAJNBEALGP_OIHMKJPEJGI_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Int32 DIEJFILBHFM(::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_DIEJFILBHFM_OFFSET))(this, a1, a2);
		}

		static ::System::String* AFMBMBBIMHJ(::RPG::GameCore::BangbooVsChenlingTargetEntitySpawnerConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::String*(*)(::RPG::GameCore::BangbooVsChenlingTargetEntitySpawnerConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_AFMBMBBIMHJ_OFFSET))(a1, a2);
		}

		static ::System::String* AFMBMBBIMHJ_1(::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::String*(*)(::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_AFMBMBBIMHJ_1_OFFSET))(a1, a2);
		}

		::System::Int32 GGJDPPAPLJG(::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_GGJDPPAPLJG_OFFSET))(this, a1, a2);
		}

		static ::System::String* BEFAPJCEKNB(::System::String* a1, ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* a2, ::HKFPKFFNFLK a3)
		{
			return ((::System::String*(*)(::System::String*, ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BEFAPJCEKNB_OFFSET))(a1, a2, a3);
		}

		::System::Int32 BBKENBMBAPM(::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BBKENBMBAPM_OFFSET))(this, a1, a2);
		}

		static ::System::Int32 BBKENBMBAPM_1(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Int32(*)(::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BBKENBMBAPM_1_OFFSET))(a1);
		}

		::System::Int32 IIDIIACKGIJ(::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IIDIIACKGIJ_OFFSET))(this, a1, a2);
		}

		::System::Int32 CJKNOOMGHLB(::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CJKNOOMGHLB_OFFSET))(this, a1, a2);
		}

		::System::Int32 FFCHNBDKEBA(::RPG::GameCore::BangbooVsChenlingTargetEntitySpawnerConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingTargetEntitySpawnerConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_FFCHNBDKEBA_OFFSET))(this, a1, a2);
		}

		::System::Boolean CHFHBJHNLPE(::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CHFHBJHNLPE_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::BangbooVsChenlingProjectileConfig* OOMDMBIDHJC(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingProjectileReplacementConfig*>* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2)
		{
			return ((::RPG::GameCore::BangbooVsChenlingProjectileConfig*(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingProjectileReplacementConfig*>*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_OOMDMBIDHJC_OFFSET))(this, a1, a2);
		}

		::System::Boolean PAKFDILKCNO(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::AOPFJGOELGI* a3, ::MLMHEAEPBIC* a4, ::System::Int32 a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::AOPFJGOELGI*, ::MLMHEAEPBIC*, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PAKFDILKCNO_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean PAKFDILKCNO_1(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::AAHCFLAFJAK a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::AAHCFLAFJAK))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PAKFDILKCNO_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean MEMMHIJCEGC(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::MLMHEAEPBIC* a6)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::System::Int32, ::System::Int32, ::System::Single, ::MLMHEAEPBIC*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_MEMMHIJCEGC_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Boolean GMACOCHKBCA(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::System::Int32 a3, ::System::Single a4, ::MLMHEAEPBIC* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::System::Int32, ::System::Single, ::MLMHEAEPBIC*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_GMACOCHKBCA_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean GGOCGKONOBD(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6, ::MLMHEAEPBIC* a7)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*, ::System::Int32, ::System::Int32, ::System::Single, ::MLMHEAEPBIC*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_GGOCGKONOBD_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::AOPFJGOELGI* HCINGDDACBJ(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::System::Int32 a3, ::MLMHEAEPBIC* a4)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::System::Int32, ::MLMHEAEPBIC*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_HCINGDDACBJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::GameCore::FixPoint HILHANFLEMF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_HILHANFLEMF_OFFSET))(this, a1, a2);
		}

		::System::Void PAKDKICOIBL(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::System::Single a3, ::UnityEngine::Vector3 a4)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PAKDKICOIBL_OFFSET))(this, a1, a2, a3, a4);
		}

		::UnityEngine::Vector3 IOJLCGLAIDK(::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IOJLCGLAIDK_OFFSET))(this, a1, a2, a3, a4);
		}

		::UnityEngine::Vector3 MNBCDPKHLJL(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::System::Int32 a3, ::MLMHEAEPBIC* a4)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::System::Int32, ::MLMHEAEPBIC*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_MNBCDPKHLJL_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Int32 PPHHKNLLFGF(::AOPFJGOELGI* a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::AOPFJGOELGI*, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_PPHHKNLLFGF_OFFSET))(a1, a2);
		}

		static ::System::Boolean DMIOJBGDJCO(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_DMIOJBGDJCO_OFFSET))(a1, a2);
		}

		static ::System::Boolean CNEONPKGDMP(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CNEONPKGDMP_OFFSET))(a1, a2);
		}

		static ::System::Boolean CNEONPKGDMP_1(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AFAJNBEALGP_CNEONPKGDMP_1_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean OIOJAEFJNBC(::System::Single a1)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + AFAJNBEALGP_OIOJAEFJNBC_OFFSET))(a1);
		}

		::System::Void JDOKKAKHMAF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a3, ::RPG::GameCore::BangbooVsChenlingAbilityConfig* a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_JDOKKAKHMAF_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* DHPONCCNGCH(::DAPPLLICPIN a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + AFAJNBEALGP_DHPONCCNGCH_OFFSET))(this, a1);
		}

		::DAPPLLICPIN ALFOFAPOLEF(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::String* a2)
		{
			return ((::DAPPLLICPIN(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::String*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_ALFOFAPOLEF_OFFSET))(this, a1, a2);
		}

		static ::System::Void IAHHNPFKIKF(::AOPFJGOELGI* a1, ::DAPPLLICPIN a2)
		{
			return ((::System::Void(*)(::AOPFJGOELGI*, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IAHHNPFKIKF_OFFSET))(a1, a2);
		}

		static ::DAPPLLICPIN IGBOHEGACCP(::DAPPLLICPIN a1, ::DAPPLLICPIN a2)
		{
			return ((::DAPPLLICPIN(*)(::DAPPLLICPIN, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IGBOHEGACCP_OFFSET))(a1, a2);
		}

		static ::System::String* IHBBCFJFNGH(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_IHBBCFJFNGH_OFFSET))(a1);
		}

		::System::Void POFHBIJBIKA(::PGOKFAEOAKF* a1, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingAttributeConfig*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::PGOKFAEOAKF*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingAttributeConfig*>*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_POFHBIJBIKA_OFFSET))(this, a1, a2);
		}

		::PGOKFAEOAKF* MHBCPPDOAID(::AOPFJGOELGI* a1, ::GEIFBFHLGEC* a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a4, ::System::Boolean a5)
		{
			return ((::PGOKFAEOAKF*(*)(::PVOID, ::AOPFJGOELGI*, ::GEIFBFHLGEC*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AFAJNBEALGP_MHBCPPDOAID_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::PGOKFAEOAKF* LPDPGAOLDIF(::AOPFJGOELGI* a1, ::GEIFBFHLGEC* a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a4)
		{
			return ((::PGOKFAEOAKF*(*)(::PVOID, ::AOPFJGOELGI*, ::GEIFBFHLGEC*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_LPDPGAOLDIF_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Void BGGKIGHOKII(::AOPFJGOELGI* a1, ::PGOKFAEOAKF* a2, ::RPG::GameCore::BangbooVsChenlingAbilityConfig* a3)
		{
			return ((::System::Void(*)(::AOPFJGOELGI*, ::PGOKFAEOAKF*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_BGGKIGHOKII_OFFSET))(a1, a2, a3);
		}

		static ::System::Void AJPNAFEFIMB(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_AJPNAFEFIMB_OFFSET))(a1);
		}

	};
