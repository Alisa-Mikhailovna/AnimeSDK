#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/Entity.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCellEnvironmentType.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingGameState.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingObstacleTag.h"
#include "unitysdk/RPG/GameCore/BangbooEnemyType.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/HBBDELABEAM.h"
#include "unitysdk/OEEKHELGHKF.h"
#include "unitysdk/UnityEngine/Vector3.h"
class ABDBBKOLMJI;
class AFFCBJHDHLB;
class AOPFJGOELGI;
class BDAHPOMCBFF;
class BNGCBENBDPA;
class CBCKIDKKBBN;
class CGLNLALCNLM;
class DIPNCJEEFIB;
class EMMKODACMCP;
class FOLHKNBFONK;
class GBIFDAEMMNP;
class GEIFBFHLGEC;
class HGOPEPJHPPP;
class IAEILMGIALK;
class JCPHKLLKGFA;
class KPJLKACFEOH;
class LHLNLPDCCJJ;
class LHOFLNPEAFD;
class MBHDGBDIMME;
class MEMDNHGANHG;
class MJCJNOKLLHC;
class MLBEFCJKMGG;
class MLMHEAEPBIC;
class NGPDCHNFHKK;
class NMBCLGEHKKG;
class OFJMKMCBNIO;
class OKJBIPGNAAG;
class PAOIOEJOHEJ;
class PMCAKGPMALI;
namespace RPG::GameCore { class BangbooVsChenlingProjectileConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AOPFJGOELGI_AAFFJOLPJLP_OFFSET UNITYSDK_OFFSET(0x1E871D20)
#define AOPFJGOELGI_ADDGENERICVIEWASSETLOADING_OFFSET UNITYSDK_OFFSET(0x1E871B70)
#define AOPFJGOELGI_ADDGENERICVIEWASSET_OFFSET UNITYSDK_OFFSET(0x1E8718A0)
#define AOPFJGOELGI_ADDGENERICVIEWBRIDGE_OFFSET UNITYSDK_OFFSET(0x1E871E20)
#define AOPFJGOELGI_ADDGENERICVIEWLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E8720D0)
#define AOPFJGOELGI_ADDGENERICVIEWUNLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E8723C0)
#define AOPFJGOELGI_ADMIDHFEMOI_OFFSET UNITYSDK_OFFSET(0x1E86EF30)
#define AOPFJGOELGI_AGDEOEFHBGD_OFFSET UNITYSDK_OFFSET(0x1E872C20)
#define AOPFJGOELGI_AGIFAEDADDO_OFFSET UNITYSDK_OFFSET(0x1E8728E0)
#define AOPFJGOELGI_AJAPMCPGJKB_OFFSET UNITYSDK_OFFSET(0x1E86E430)
#define AOPFJGOELGI_ALFAJEKLFMH_OFFSET UNITYSDK_OFFSET(0x1E870F60)
#define AOPFJGOELGI_AMOEKLGBHGK_OFFSET UNITYSDK_OFFSET(0x1E86E2D0)
#define AOPFJGOELGI_APOGPGMCLAO_OFFSET UNITYSDK_OFFSET(0x1E86DBF0)
#define AOPFJGOELGI_BAMIALKBJEH_OFFSET UNITYSDK_OFFSET(0x1E86DD00)
#define AOPFJGOELGI_BBIONBIKAIF_OFFSET UNITYSDK_OFFSET(0x1E870860)
#define AOPFJGOELGI_BCGBDFDHIKL_OFFSET UNITYSDK_OFFSET(0x1E86E190)
#define AOPFJGOELGI_BCHGGFMLHBN_OFFSET UNITYSDK_OFFSET(0x1E8733B0)
#define AOPFJGOELGI_BDBIECNAALG_OFFSET UNITYSDK_OFFSET(0x1E872DF0)
#define AOPFJGOELGI_BDPDCLGNMCN_OFFSET UNITYSDK_OFFSET(0x1E873570)
#define AOPFJGOELGI_BIAEFFJGKMJ_OFFSET UNITYSDK_OFFSET(0x1E873680)
#define AOPFJGOELGI_BIKKGDDMNNF_OFFSET UNITYSDK_OFFSET(0x1E8722C0)
#define AOPFJGOELGI_BJLFGFMLEEF_OFFSET UNITYSDK_OFFSET(0x1E870600)
#define AOPFJGOELGI_BKEBEJNPOLL_OFFSET UNITYSDK_OFFSET(0x1E871030)
#define AOPFJGOELGI_BMDGOBBDEMM_OFFSET UNITYSDK_OFFSET(0x1E8717A0)
#define AOPFJGOELGI_BNJBNIHKIBD_OFFSET UNITYSDK_OFFSET(0x1E86DF30)
#define AOPFJGOELGI_BPINCPIHNMI_OFFSET UNITYSDK_OFFSET(0x1E86EAD0)
#define AOPFJGOELGI_CEIBLICBNIE_OFFSET UNITYSDK_OFFSET(0x1E86E6B0)
#define AOPFJGOELGI_CJIEDBFHIAM_OFFSET UNITYSDK_OFFSET(0x1E86FF70)
#define AOPFJGOELGI_CPDGAJEEPII_OFFSET UNITYSDK_OFFSET(0x1E8709A0)
#define AOPFJGOELGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E874050)
#define AOPFJGOELGI_DCBBEEIPPLO_OFFSET UNITYSDK_OFFSET(0x1E872640)
#define AOPFJGOELGI_DEDBFCFCAME_OFFSET UNITYSDK_OFFSET(0x1E872D40)
#define AOPFJGOELGI_DFFHCDEJLCN_OFFSET UNITYSDK_OFFSET(0x1E8727A0)
#define AOPFJGOELGI_DGALANGBLDP_OFFSET UNITYSDK_OFFSET(0x1E871830)
#define AOPFJGOELGI_DGBHCOHCGDK_OFFSET UNITYSDK_OFFSET(0x1E86F6F0)
#define AOPFJGOELGI_DHEOAKBDFNO_OFFSET UNITYSDK_OFFSET(0x1E86E9D0)
#define AOPFJGOELGI_DHKBHLPHDLO_OFFSET UNITYSDK_OFFSET(0x1E870A50)
#define AOPFJGOELGI_DJDIINEOPAP_OFFSET UNITYSDK_OFFSET(0x1E8714D0)
#define AOPFJGOELGI_DJGNHHLJMAK_OFFSET UNITYSDK_OFFSET(0x1E870D30)
#define AOPFJGOELGI_DLCGMGLBLNA_OFFSET UNITYSDK_OFFSET(0x1E8701C0)
#define AOPFJGOELGI_DPMFJLKOMAL_OFFSET UNITYSDK_OFFSET(0x1E8739E0)
#define AOPFJGOELGI_DPMIJKFODHD_OFFSET UNITYSDK_OFFSET(0x1E872BC0)
#define AOPFJGOELGI_EBDECBFLFGH_OFFSET UNITYSDK_OFFSET(0x1E872350)
#define AOPFJGOELGI_EEENFKLIAPI_OFFSET UNITYSDK_OFFSET(0x1E86E810)
#define AOPFJGOELGI_EFHLDNHBAPJ_OFFSET UNITYSDK_OFFSET(0x1E870950)
#define AOPFJGOELGI_EGLLKFBIKJB_OFFSET UNITYSDK_OFFSET(0x1E86EA20)
#define AOPFJGOELGI_EIOCLMGFJCG_OFFSET UNITYSDK_OFFSET(0x1E86E8F0)
#define AOPFJGOELGI_EJJAAAKLHOM_OFFSET UNITYSDK_OFFSET(0x1E86EFE0)
#define AOPFJGOELGI_EKGHFJGJHIE_OFFSET UNITYSDK_OFFSET(0x1E871360)
#define AOPFJGOELGI_ELNLPNCIMIH_OFFSET UNITYSDK_OFFSET(0x1E8700E0)
#define AOPFJGOELGI_ENHNPLGEMBB_OFFSET UNITYSDK_OFFSET(0x1E86FD50)
#define AOPFJGOELGI_FCIIBPHHEEC_OFFSET UNITYSDK_OFFSET(0x1E872890)
#define AOPFJGOELGI_FDDIMOMAHGF_OFFSET UNITYSDK_OFFSET(0x1E86FE90)
#define AOPFJGOELGI_FGMPKOLNOHK_OFFSET UNITYSDK_OFFSET(0x1E86F190)
#define AOPFJGOELGI_FJAPIEINOHI_OFFSET UNITYSDK_OFFSET(0x1E8726B0)
#define AOPFJGOELGI_FJBHIOBHLLB_OFFSET UNITYSDK_OFFSET(0x1E871080)
#define AOPFJGOELGI_FKCLLDKIOJB_OFFSET UNITYSDK_OFFSET(0x1E870AB0)
#define AOPFJGOELGI_FKLCKMKCDCH_OFFSET UNITYSDK_OFFSET(0x1E870650)
#define AOPFJGOELGI_FONMHEFJOPM_OFFSET UNITYSDK_OFFSET(0x1E872990)
#define AOPFJGOELGI_FPMIHICEDBF_OFFSET UNITYSDK_OFFSET(0x1E871280)
#define AOPFJGOELGI_GET_GENERICVIEWASSETLOADING_OFFSET UNITYSDK_OFFSET(0x1E873B50)
#define AOPFJGOELGI_GET_GENERICVIEWASSET_OFFSET UNITYSDK_OFFSET(0x1E873A50)
#define AOPFJGOELGI_GET_GENERICVIEWBRIDGE_OFFSET UNITYSDK_OFFSET(0x1E873C50)
#define AOPFJGOELGI_GET_GENERICVIEWLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E873D50)
#define AOPFJGOELGI_GET_GENERICVIEWUNLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E873F50)
#define AOPFJGOELGI_GET_HASGENERICVIEWASSETLOADING_OFFSET UNITYSDK_OFFSET(0x1E873BE0)
#define AOPFJGOELGI_GET_HASGENERICVIEWASSET_OFFSET UNITYSDK_OFFSET(0x1E873AE0)
#define AOPFJGOELGI_GET_HASGENERICVIEWBRIDGE_OFFSET UNITYSDK_OFFSET(0x1E873CE0)
#define AOPFJGOELGI_GET_HASGENERICVIEWLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E873DE0)
#define AOPFJGOELGI_GET_HASGENERICVIEWUNLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E873FE0)
#define AOPFJGOELGI_GGKGFPIDFND_OFFSET UNITYSDK_OFFSET(0x1E873240)
#define AOPFJGOELGI_GJGFPKNIPJA_OFFSET UNITYSDK_OFFSET(0x1E873070)
#define AOPFJGOELGI_GJKOLFPABJE_OFFSET UNITYSDK_OFFSET(0x1E86F2E0)
#define AOPFJGOELGI_GJLHEDFCLEG_OFFSET UNITYSDK_OFFSET(0x1E870D80)
#define AOPFJGOELGI_GLBIBIHBAFD_OFFSET UNITYSDK_OFFSET(0x1E872E50)
#define AOPFJGOELGI_GLJFGEHLKDH_OFFSET UNITYSDK_OFFSET(0x1E870BF0)
#define AOPFJGOELGI_GLNPKBAHCKJ_OFFSET UNITYSDK_OFFSET(0x1E872B10)
#define AOPFJGOELGI_GLPFGFPGPIC_OFFSET UNITYSDK_OFFSET(0x1E86DCA0)
#define AOPFJGOELGI_HEABBHAFKDB_OFFSET UNITYSDK_OFFSET(0x1E873930)
#define AOPFJGOELGI_HGFBNBODCAO_OFFSET UNITYSDK_OFFSET(0x1E86EB40)
#define AOPFJGOELGI_HHLBDELAHHA_OFFSET UNITYSDK_OFFSET(0x1E86DEE0)
#define AOPFJGOELGI_HIJNEEAIIMA_OFFSET UNITYSDK_OFFSET(0x1E873460)
#define AOPFJGOELGI_HMIIONEHHCM_OFFSET UNITYSDK_OFFSET(0x1E86E570)
#define AOPFJGOELGI_HOKLHCLCKMB_OFFSET UNITYSDK_OFFSET(0x1E8736F0)
#define AOPFJGOELGI_IANDCADFFCA_OFFSET UNITYSDK_OFFSET(0x1E873E50)
#define AOPFJGOELGI_IDAIHECOGEO_OFFSET UNITYSDK_OFFSET(0x1E8735D0)
#define AOPFJGOELGI_IFHCIIFJNCN_OFFSET UNITYSDK_OFFSET(0x1E8702F0)
#define AOPFJGOELGI_IFJOAOAOBEB_OFFSET UNITYSDK_OFFSET(0x1E86FFC0)
#define AOPFJGOELGI_IJHOPBOPBLO_OFFSET UNITYSDK_OFFSET(0x1E86F740)
#define AOPFJGOELGI_IJJFFKEIKBN_OFFSET UNITYSDK_OFFSET(0x1E870770)
#define AOPFJGOELGI_IOCAPMAFBEJ_OFFSET UNITYSDK_OFFSET(0x1E86FCA0)
#define AOPFJGOELGI_IPGIADLECHP_OFFSET UNITYSDK_OFFSET(0x1E871B00)
#define AOPFJGOELGI_IPGIGAPJNNA_OFFSET UNITYSDK_OFFSET(0x1E870400)
#define AOPFJGOELGI_JCLBIODOLOM_OFFSET UNITYSDK_OFFSET(0x1E8732A0)
#define AOPFJGOELGI_JCMHEHFMBKC_OFFSET UNITYSDK_OFFSET(0x1E873350)
#define AOPFJGOELGI_JDGKNIEMPND_OFFSET UNITYSDK_OFFSET(0x1E8737A0)
#define AOPFJGOELGI_JDJBFDDNFLK_OFFSET UNITYSDK_OFFSET(0x1E872F00)
#define AOPFJGOELGI_JGHHHBKGCEK_OFFSET UNITYSDK_OFFSET(0x1E86E7B0)
#define AOPFJGOELGI_JHPHDMGDDKD_OFFSET UNITYSDK_OFFSET(0x1E8702A0)
#define AOPFJGOELGI_JPAFEJPKNEF_OFFSET UNITYSDK_OFFSET(0x1E871610)
#define AOPFJGOELGI_KAKOCLMOCAJ_OFFSET UNITYSDK_OFFSET(0x1E86E050)
#define AOPFJGOELGI_KAOAIGJLPNN_OFFSET UNITYSDK_OFFSET(0x1E870E90)
#define AOPFJGOELGI_KBCNOCMCJNC_OFFSET UNITYSDK_OFFSET(0x1E870070)
#define AOPFJGOELGI_KBGPGKMJJHP_OFFSET UNITYSDK_OFFSET(0x1E871460)
#define AOPFJGOELGI_KIAHNPFFLMM_OFFSET UNITYSDK_OFFSET(0x1E8729F0)
#define AOPFJGOELGI_KNDBFFBEHDM_OFFSET UNITYSDK_OFFSET(0x1E86F450)
#define AOPFJGOELGI_KPBKPGMCAEK_OFFSET UNITYSDK_OFFSET(0x1E86FA50)
#define AOPFJGOELGI_KPLMAPMEKOF_OFFSET UNITYSDK_OFFSET(0x1E8738C0)
#define AOPFJGOELGI_LCNIOFMBFKB_OFFSET UNITYSDK_OFFSET(0x1E86FC50)
#define AOPFJGOELGI_LHAIHINBEID_OFFSET UNITYSDK_OFFSET(0x1E86F850)
#define AOPFJGOELGI_LKMLDFOMFJH_OFFSET UNITYSDK_OFFSET(0x1E873EE0)
#define AOPFJGOELGI_LLGKGJPHBKC_OFFSET UNITYSDK_OFFSET(0x1E8713B0)
#define AOPFJGOELGI_LPCJFIJEEAL_OFFSET UNITYSDK_OFFSET(0x1E873810)
#define AOPFJGOELGI_MBCDFNOBDMO_OFFSET UNITYSDK_OFFSET(0x1E872AA0)
#define AOPFJGOELGI_MCJGHIFGKMD_OFFSET UNITYSDK_OFFSET(0x1E86F330)
#define AOPFJGOELGI_MIKFKFKBJBI_OFFSET UNITYSDK_OFFSET(0x1E873190)
#define AOPFJGOELGI_MODHEACLAHB_OFFSET UNITYSDK_OFFSET(0x1E870E30)
#define AOPFJGOELGI_MOOPIIKJHKI_OFFSET UNITYSDK_OFFSET(0x1E870500)
#define AOPFJGOELGI_NFPKAHNACEA_OFFSET UNITYSDK_OFFSET(0x1E86E700)
#define AOPFJGOELGI_NGFNILHJFFC_OFFSET UNITYSDK_OFFSET(0x1E873120)
#define AOPFJGOELGI_NIOJMANDKML_OFFSET UNITYSDK_OFFSET(0x1E871A70)
#define AOPFJGOELGI_NLBKBALOJMH_OFFSET UNITYSDK_OFFSET(0x1E86DFE0)
#define AOPFJGOELGI_NLIAMHCMGCI_OFFSET UNITYSDK_OFFSET(0x1E872CD0)
#define AOPFJGOELGI_NMEIDHBNBEF_OFFSET UNITYSDK_OFFSET(0x1E86E3D0)
#define AOPFJGOELGI_NONAHIHMGBF_OFFSET UNITYSDK_OFFSET(0x1E86ED10)
#define AOPFJGOELGI_NPCJKNJEBOB_OFFSET UNITYSDK_OFFSET(0x1E871750)
#define AOPFJGOELGI_OEBGJCJGFHG_OFFSET UNITYSDK_OFFSET(0x1E86F040)
#define AOPFJGOELGI_OIJBFILMLLB_OFFSET UNITYSDK_OFFSET(0x1E86F7F0)
#define AOPFJGOELGI_OIMCLKENKDH_OFFSET UNITYSDK_OFFSET(0x1E873010)
#define AOPFJGOELGI_OINDPPOAHKE_OFFSET UNITYSDK_OFFSET(0x1E871FD0)
#define AOPFJGOELGI_OLCBCHDCOFB_OFFSET UNITYSDK_OFFSET(0x1E8725B0)
#define AOPFJGOELGI_OMEIFEEGOGJ_OFFSET UNITYSDK_OFFSET(0x1E870700)
#define AOPFJGOELGI_ONAFOIHNHBE_OFFSET UNITYSDK_OFFSET(0x1E8711A0)
#define AOPFJGOELGI_ONPPGKCNMGH_OFFSET UNITYSDK_OFFSET(0x1E86EEE0)
#define AOPFJGOELGI_OPEPPMGDKMI_OFFSET UNITYSDK_OFFSET(0x1E871130)
#define AOPFJGOELGI_PBAFGHEOGPM_OFFSET UNITYSDK_OFFSET(0x1E871DB0)
#define AOPFJGOELGI_PDCFAEDKOFC_OFFSET UNITYSDK_OFFSET(0x1E872F60)
#define AOPFJGOELGI_PDEOGJJGDCJ_OFFSET UNITYSDK_OFFSET(0x1E86F3E0)
#define AOPFJGOELGI_PDFOHABOHPD_OFFSET UNITYSDK_OFFSET(0x1E86E320)
#define AOPFJGOELGI_PDGKNJIGBEM_OFFSET UNITYSDK_OFFSET(0x1E8734C0)
#define AOPFJGOELGI_PEMPGAJKJHD_OFFSET UNITYSDK_OFFSET(0x1E86FDB0)
#define AOPFJGOELGI_PFMCODOLJKF_OFFSET UNITYSDK_OFFSET(0x1E86F5A0)
#define AOPFJGOELGI_PJJMAGLOLJC_OFFSET UNITYSDK_OFFSET(0x1E872060)
#define AOPFJGOELGI_PLKCHFBJGGH_OFFSET UNITYSDK_OFFSET(0x1E86DDF0)
#define AOPFJGOELGI_PNEOHCKKJLO_OFFSET UNITYSDK_OFFSET(0x1E8703A0)
#define AOPFJGOELGI_REMOVEGENERICVIEWASSETLOADING_OFFSET UNITYSDK_OFFSET(0x1E871CD0)
#define AOPFJGOELGI_REMOVEGENERICVIEWASSET_OFFSET UNITYSDK_OFFSET(0x1E871A20)
#define AOPFJGOELGI_REMOVEGENERICVIEWBRIDGE_OFFSET UNITYSDK_OFFSET(0x1E871F80)
#define AOPFJGOELGI_REMOVEGENERICVIEWLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E872270)
#define AOPFJGOELGI_REMOVEGENERICVIEWUNLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E872560)
#define AOPFJGOELGI_REPLACEGENERICVIEWASSETLOADING_OFFSET UNITYSDK_OFFSET(0x1E871C20)
#define AOPFJGOELGI_REPLACEGENERICVIEWASSET_OFFSET UNITYSDK_OFFSET(0x1E871960)
#define AOPFJGOELGI_REPLACEGENERICVIEWBRIDGE_OFFSET UNITYSDK_OFFSET(0x1E871ED0)
#define AOPFJGOELGI_REPLACEGENERICVIEWLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E8721A0)
#define AOPFJGOELGI_REPLACEGENERICVIEWUNLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E872490)

inline static constexpr unsigned int AOPFJGOELGI_TypeDefinitionIndex = 44184;

	class AOPFJGOELGI : public ::Entitas::Entity
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_CTOR_OFFSET))(this);
		}

		::KPJLKACFEOH* APOGPGMCLAO()
		{
			return ((::KPJLKACFEOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_APOGPGMCLAO_OFFSET))(this);
		}

		::System::Boolean GLPFGFPGPIC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GLPFGFPGPIC_OFFSET))(this);
		}

		::System::Void BAMIALKBJEH(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BAMIALKBJEH_OFFSET))(this, a1, a2);
		}

		::System::Void PLKCHFBJGGH(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PLKCHFBJGGH_OFFSET))(this, a1, a2);
		}

		::System::Void HHLBDELAHHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_HHLBDELAHHA_OFFSET))(this);
		}

		::MJCJNOKLLHC* BNJBNIHKIBD()
		{
			return ((::MJCJNOKLLHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BNJBNIHKIBD_OFFSET))(this);
		}

		::System::Boolean NLBKBALOJMH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_NLBKBALOJMH_OFFSET))(this);
		}

		::System::Void KAKOCLMOCAJ(::System::Object* a1, ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>* a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_KAKOCLMOCAJ_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void BCGBDFDHIKL(::System::Object* a1, ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>* a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BCGBDFDHIKL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void AMOEKLGBHGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_AMOEKLGBHGK_OFFSET))(this);
		}

		::IAEILMGIALK* PDFOHABOHPD()
		{
			return ((::IAEILMGIALK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PDFOHABOHPD_OFFSET))(this);
		}

		::System::Boolean NMEIDHBNBEF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_NMEIDHBNBEF_OFFSET))(this);
		}

		::System::Void AJAPMCPGJKB(::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* a1, ::System::Collections::Generic::HashSet_1<::System::Int32>* a2, ::System::Collections::Generic::HashSet_1<::System::Int32>* a3, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* a4, ::System::Collections::Generic::HashSet_1<::System::Int32>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_AJAPMCPGJKB_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void HMIIONEHHCM(::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* a1, ::System::Collections::Generic::HashSet_1<::System::Int32>* a2, ::System::Collections::Generic::HashSet_1<::System::Int32>* a3, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* a4, ::System::Collections::Generic::HashSet_1<::System::Int32>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_HMIIONEHHCM_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void CEIBLICBNIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_CEIBLICBNIE_OFFSET))(this);
		}

		::AFFCBJHDHLB* NFPKAHNACEA()
		{
			return ((::AFFCBJHDHLB*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_NFPKAHNACEA_OFFSET))(this);
		}

		::System::Boolean JGHHHBKGCEK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_JGHHHBKGCEK_OFFSET))(this);
		}

		::System::Void EEENFKLIAPI(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOPFJGOELGI_EEENFKLIAPI_OFFSET))(this, a1);
		}

		::System::Void EIOCLMGFJCG(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOPFJGOELGI_EIOCLMGFJCG_OFFSET))(this, a1);
		}

		::System::Void DHEOAKBDFNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DHEOAKBDFNO_OFFSET))(this);
		}

		::ABDBBKOLMJI* EGLLKFBIKJB()
		{
			return ((::ABDBBKOLMJI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_EGLLKFBIKJB_OFFSET))(this);
		}

		::System::Boolean BPINCPIHNMI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BPINCPIHNMI_OFFSET))(this);
		}

		::System::Void HGFBNBODCAO(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Single a6, ::System::Int32 a7, ::System::Single a8, ::System::Boolean a9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_HGFBNBODCAO_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Void NONAHIHMGBF(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Single a6, ::System::Int32 a7, ::System::Single a8, ::System::Boolean a9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_NONAHIHMGBF_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Void ONPPGKCNMGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ONPPGKCNMGH_OFFSET))(this);
		}

		::JCPHKLLKGFA* ADMIDHFEMOI()
		{
			return ((::JCPHKLLKGFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ADMIDHFEMOI_OFFSET))(this);
		}

		::System::Boolean EJJAAAKLHOM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_EJJAAAKLHOM_OFFSET))(this);
		}

		::System::Void OEBGJCJGFHG(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellEnvironmentType a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Int32 a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellEnvironmentType, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AOPFJGOELGI_OEBGJCJGFHG_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void FGMPKOLNOHK(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellEnvironmentType a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Int32 a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellEnvironmentType, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FGMPKOLNOHK_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void GJKOLFPABJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GJKOLFPABJE_OFFSET))(this);
		}

		::DIPNCJEEFIB* MCJGHIFGKMD()
		{
			return ((::DIPNCJEEFIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_MCJGHIFGKMD_OFFSET))(this);
		}

		::System::Boolean PDEOGJJGDCJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PDEOGJJGDCJ_OFFSET))(this);
		}

		::System::Void KNDBFFBEHDM(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::System::UInt32 a3, ::System::Collections::Generic::HashSet_1<::System::Int32>* a4, ::System::Boolean a5, ::MLMHEAEPBIC* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Boolean, ::MLMHEAEPBIC*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_KNDBFFBEHDM_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void PFMCODOLJKF(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::System::UInt32 a3, ::System::Collections::Generic::HashSet_1<::System::Int32>* a4, ::System::Boolean a5, ::MLMHEAEPBIC* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Boolean, ::MLMHEAEPBIC*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PFMCODOLJKF_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void DGBHCOHCGDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DGBHCOHCGDK_OFFSET))(this);
		}

		::CGLNLALCNLM* IJHOPBOPBLO()
		{
			return ((::CGLNLALCNLM*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IJHOPBOPBLO_OFFSET))(this);
		}

		::System::Boolean OIJBFILMLLB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_OIJBFILMLLB_OFFSET))(this);
		}

		::System::Void LHAIHINBEID(::System::Single a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AOPFJGOELGI_LHAIHINBEID_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void KPBKPGMCAEK(::System::Single a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AOPFJGOELGI_KPBKPGMCAEK_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void LCNIOFMBFKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_LCNIOFMBFKB_OFFSET))(this);
		}

		::MEMDNHGANHG* IOCAPMAFBEJ()
		{
			return ((::MEMDNHGANHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IOCAPMAFBEJ_OFFSET))(this);
		}

		::System::Boolean ENHNPLGEMBB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ENHNPLGEMBB_OFFSET))(this);
		}

		::System::Void PEMPGAJKJHD(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PEMPGAJKJHD_OFFSET))(this, a1);
		}

		::System::Void FDDIMOMAHGF(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FDDIMOMAHGF_OFFSET))(this, a1);
		}

		::System::Void CJIEDBFHIAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_CJIEDBFHIAM_OFFSET))(this);
		}

		::OFJMKMCBNIO* IFJOAOAOBEB()
		{
			return ((::OFJMKMCBNIO*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IFJOAOAOBEB_OFFSET))(this);
		}

		::System::Boolean KBCNOCMCJNC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_KBCNOCMCJNC_OFFSET))(this);
		}

		::System::Void ELNLPNCIMIH(::RPG::GameCore::BangbooVsChenlingTag a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ELNLPNCIMIH_OFFSET))(this, a1);
		}

		::System::Void DLCGMGLBLNA(::RPG::GameCore::BangbooVsChenlingTag a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DLCGMGLBLNA_OFFSET))(this, a1);
		}

		::System::Void JHPHDMGDDKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_JHPHDMGDDKD_OFFSET))(this);
		}

		::CBCKIDKKBBN* IFHCIIFJNCN()
		{
			return ((::CBCKIDKKBBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IFHCIIFJNCN_OFFSET))(this);
		}

		::System::Boolean PNEOHCKKJLO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PNEOHCKKJLO_OFFSET))(this);
		}

		::System::Void IPGIGAPJNNA(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IPGIGAPJNNA_OFFSET))(this, a1, a2);
		}

		::System::Void MOOPIIKJHKI(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AOPFJGOELGI_MOOPIIKJHKI_OFFSET))(this, a1, a2);
		}

		::System::Void BJLFGFMLEEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BJLFGFMLEEF_OFFSET))(this);
		}

		::BDAHPOMCBFF* FKLCKMKCDCH()
		{
			return ((::BDAHPOMCBFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FKLCKMKCDCH_OFFSET))(this);
		}

		::System::Boolean OMEIFEEGOGJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_OMEIFEEGOGJ_OFFSET))(this);
		}

		::System::Void IJJFFKEIKBN(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IJJFFKEIKBN_OFFSET))(this, a1, a2);
		}

		::System::Void BBIONBIKAIF(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BBIONBIKAIF_OFFSET))(this, a1, a2);
		}

		::System::Void EFHLDNHBAPJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_EFHLDNHBAPJ_OFFSET))(this);
		}

		::MBHDGBDIMME* CPDGAJEEPII()
		{
			return ((::MBHDGBDIMME*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_CPDGAJEEPII_OFFSET))(this);
		}

		::System::Boolean DHKBHLPHDLO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DHKBHLPHDLO_OFFSET))(this);
		}

		::System::Void FKCLLDKIOJB(::System::Single a1, ::System::Single a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FKCLLDKIOJB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void GLJFGEHLKDH(::System::Single a1, ::System::Single a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GLJFGEHLKDH_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void DJGNHHLJMAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DJGNHHLJMAK_OFFSET))(this);
		}

		::EMMKODACMCP* GJLHEDFCLEG()
		{
			return ((::EMMKODACMCP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GJLHEDFCLEG_OFFSET))(this);
		}

		::System::Boolean MODHEACLAHB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_MODHEACLAHB_OFFSET))(this);
		}

		::System::Void KAOAIGJLPNN(::PAOIOEJOHEJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PAOIOEJOHEJ*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_KAOAIGJLPNN_OFFSET))(this, a1);
		}

		::System::Void ALFAJEKLFMH(::PAOIOEJOHEJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PAOIOEJOHEJ*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ALFAJEKLFMH_OFFSET))(this, a1);
		}

		::System::Void BKEBEJNPOLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BKEBEJNPOLL_OFFSET))(this);
		}

		::GBIFDAEMMNP* FJBHIOBHLLB()
		{
			return ((::GBIFDAEMMNP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FJBHIOBHLLB_OFFSET))(this);
		}

		::System::Boolean OPEPPMGDKMI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_OPEPPMGDKMI_OFFSET))(this);
		}

		::System::Void ONAFOIHNHBE(::GEIFBFHLGEC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GEIFBFHLGEC*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ONAFOIHNHBE_OFFSET))(this, a1);
		}

		::System::Void FPMIHICEDBF(::GEIFBFHLGEC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GEIFBFHLGEC*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FPMIHICEDBF_OFFSET))(this, a1);
		}

		::System::Void EKGHFJGJHIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_EKGHFJGJHIE_OFFSET))(this);
		}

		::PMCAKGPMALI* LLGKGJPHBKC()
		{
			return ((::PMCAKGPMALI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_LLGKGJPHBKC_OFFSET))(this);
		}

		::System::Boolean KBGPGKMJJHP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_KBGPGKMJJHP_OFFSET))(this);
		}

		::System::Void DJDIINEOPAP(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::RPG::GameCore::BangbooEnemyType a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::BangbooEnemyType, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DJDIINEOPAP_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JPAFEJPKNEF(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::RPG::GameCore::BangbooEnemyType a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::BangbooEnemyType, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_JPAFEJPKNEF_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void NPCJKNJEBOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_NPCJKNJEBOB_OFFSET))(this);
		}

		::NMBCLGEHKKG* BMDGOBBDEMM()
		{
			return ((::NMBCLGEHKKG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BMDGOBBDEMM_OFFSET))(this);
		}

		::System::Boolean DGALANGBLDP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DGALANGBLDP_OFFSET))(this);
		}

		::System::Void AddGenericViewAsset(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ADDGENERICVIEWASSET_OFFSET))(this, a1, a2);
		}

		::System::Void ReplaceGenericViewAsset(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REPLACEGENERICVIEWASSET_OFFSET))(this, a1, a2);
		}

		::System::Void RemoveGenericViewAsset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REMOVEGENERICVIEWASSET_OFFSET))(this);
		}

		::LHLNLPDCCJJ* NIOJMANDKML()
		{
			return ((::LHLNLPDCCJJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_NIOJMANDKML_OFFSET))(this);
		}

		::System::Boolean IPGIADLECHP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IPGIADLECHP_OFFSET))(this);
		}

		::System::Void AddGenericViewAssetLoading(::OKJBIPGNAAG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKJBIPGNAAG*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ADDGENERICVIEWASSETLOADING_OFFSET))(this, a1);
		}

		::System::Void ReplaceGenericViewAssetLoading(::OKJBIPGNAAG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKJBIPGNAAG*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REPLACEGENERICVIEWASSETLOADING_OFFSET))(this, a1);
		}

		::System::Void RemoveGenericViewAssetLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REMOVEGENERICVIEWASSETLOADING_OFFSET))(this);
		}

		::HGOPEPJHPPP* AAFFJOLPJLP()
		{
			return ((::HGOPEPJHPPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_AAFFJOLPJLP_OFFSET))(this);
		}

		::System::Boolean PBAFGHEOGPM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PBAFGHEOGPM_OFFSET))(this);
		}

		::System::Void AddGenericViewBridge(::FOLHKNBFONK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOLHKNBFONK*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ADDGENERICVIEWBRIDGE_OFFSET))(this, a1);
		}

		::System::Void ReplaceGenericViewBridge(::FOLHKNBFONK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOLHKNBFONK*))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REPLACEGENERICVIEWBRIDGE_OFFSET))(this, a1);
		}

		::System::Void RemoveGenericViewBridge()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REMOVEGENERICVIEWBRIDGE_OFFSET))(this);
		}

		::LHOFLNPEAFD* OINDPPOAHKE()
		{
			return ((::LHOFLNPEAFD*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_OINDPPOAHKE_OFFSET))(this);
		}

		::System::Boolean PJJMAGLOLJC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PJJMAGLOLJC_OFFSET))(this);
		}

		::System::Void AddGenericViewLoadCallback(::OEEKHELGHKF a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEEKHELGHKF))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ADDGENERICVIEWLOADCALLBACK_OFFSET))(this, a1);
		}

		::System::Void ReplaceGenericViewLoadCallback(::OEEKHELGHKF a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEEKHELGHKF))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REPLACEGENERICVIEWLOADCALLBACK_OFFSET))(this, a1);
		}

		::System::Void RemoveGenericViewLoadCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REMOVEGENERICVIEWLOADCALLBACK_OFFSET))(this);
		}

		::MLBEFCJKMGG* BIKKGDDMNNF()
		{
			return ((::MLBEFCJKMGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BIKKGDDMNNF_OFFSET))(this);
		}

		::System::Boolean EBDECBFLFGH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_EBDECBFLFGH_OFFSET))(this);
		}

		::System::Void AddGenericViewUnloadCallback(::OEEKHELGHKF a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEEKHELGHKF))((::PBYTE)hIl2Cpp + AOPFJGOELGI_ADDGENERICVIEWUNLOADCALLBACK_OFFSET))(this, a1);
		}

		::System::Void ReplaceGenericViewUnloadCallback(::OEEKHELGHKF a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEEKHELGHKF))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REPLACEGENERICVIEWUNLOADCALLBACK_OFFSET))(this, a1);
		}

		::System::Void RemoveGenericViewUnloadCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_REMOVEGENERICVIEWUNLOADCALLBACK_OFFSET))(this);
		}

		::NGPDCHNFHKK* OLCBCHDCOFB()
		{
			return ((::NGPDCHNFHKK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_OLCBCHDCOFB_OFFSET))(this);
		}

		::System::Boolean DCBBEEIPPLO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DCBBEEIPPLO_OFFSET))(this);
		}

		::System::Void FJAPIEINOHI(::BNGCBENBDPA* a1, ::HBBDELABEAM a2)
		{
			return ((::System::Void(*)(::PVOID, ::BNGCBENBDPA*, ::HBBDELABEAM))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FJAPIEINOHI_OFFSET))(this, a1, a2);
		}

		::System::Void DFFHCDEJLCN(::BNGCBENBDPA* a1, ::HBBDELABEAM a2)
		{
			return ((::System::Void(*)(::PVOID, ::BNGCBENBDPA*, ::HBBDELABEAM))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DFFHCDEJLCN_OFFSET))(this, a1, a2);
		}

		::System::Void FCIIBPHHEEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FCIIBPHHEEC_OFFSET))(this);
		}

		::EMMKODACMCP* AGIFAEDADDO()
		{
			return ((::EMMKODACMCP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_AGIFAEDADDO_OFFSET))(this);
		}

		::System::Boolean FONMHEFJOPM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_FONMHEFJOPM_OFFSET))(this);
		}

		::GBIFDAEMMNP* KIAHNPFFLMM()
		{
			return ((::GBIFDAEMMNP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_KIAHNPFFLMM_OFFSET))(this);
		}

		::System::Boolean MBCDFNOBDMO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_MBCDFNOBDMO_OFFSET))(this);
		}

		::CGLNLALCNLM* GLNPKBAHCKJ()
		{
			return ((::CGLNLALCNLM*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GLNPKBAHCKJ_OFFSET))(this);
		}

		::System::Boolean DPMIJKFODHD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DPMIJKFODHD_OFFSET))(this);
		}

		::MJCJNOKLLHC* AGDEOEFHBGD()
		{
			return ((::MJCJNOKLLHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_AGDEOEFHBGD_OFFSET))(this);
		}

		::System::Boolean NLIAMHCMGCI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_NLIAMHCMGCI_OFFSET))(this);
		}

		::JCPHKLLKGFA* DEDBFCFCAME()
		{
			return ((::JCPHKLLKGFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DEDBFCFCAME_OFFSET))(this);
		}

		::System::Boolean BDBIECNAALG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BDBIECNAALG_OFFSET))(this);
		}

		::AFFCBJHDHLB* GLBIBIHBAFD()
		{
			return ((::AFFCBJHDHLB*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GLBIBIHBAFD_OFFSET))(this);
		}

		::System::Boolean JDJBFDDNFLK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_JDJBFDDNFLK_OFFSET))(this);
		}

		::KPJLKACFEOH* PDCFAEDKOFC()
		{
			return ((::KPJLKACFEOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PDCFAEDKOFC_OFFSET))(this);
		}

		::System::Boolean OIMCLKENKDH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_OIMCLKENKDH_OFFSET))(this);
		}

		::ABDBBKOLMJI* GJGFPKNIPJA()
		{
			return ((::ABDBBKOLMJI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GJGFPKNIPJA_OFFSET))(this);
		}

		::System::Boolean NGFNILHJFFC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_NGFNILHJFFC_OFFSET))(this);
		}

		::MBHDGBDIMME* MIKFKFKBJBI()
		{
			return ((::MBHDGBDIMME*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_MIKFKFKBJBI_OFFSET))(this);
		}

		::System::Boolean GGKGFPIDFND()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GGKGFPIDFND_OFFSET))(this);
		}

		::IAEILMGIALK* JCLBIODOLOM()
		{
			return ((::IAEILMGIALK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_JCLBIODOLOM_OFFSET))(this);
		}

		::System::Boolean JCMHEHFMBKC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_JCMHEHFMBKC_OFFSET))(this);
		}

		::MEMDNHGANHG* BCHGGFMLHBN()
		{
			return ((::MEMDNHGANHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BCHGGFMLHBN_OFFSET))(this);
		}

		::System::Boolean HIJNEEAIIMA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_HIJNEEAIIMA_OFFSET))(this);
		}

		::CBCKIDKKBBN* PDGKNJIGBEM()
		{
			return ((::CBCKIDKKBBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_PDGKNJIGBEM_OFFSET))(this);
		}

		::System::Boolean BDPDCLGNMCN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BDPDCLGNMCN_OFFSET))(this);
		}

		::DIPNCJEEFIB* IDAIHECOGEO()
		{
			return ((::DIPNCJEEFIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IDAIHECOGEO_OFFSET))(this);
		}

		::System::Boolean BIAEFFJGKMJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_BIAEFFJGKMJ_OFFSET))(this);
		}

		::BDAHPOMCBFF* HOKLHCLCKMB()
		{
			return ((::BDAHPOMCBFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_HOKLHCLCKMB_OFFSET))(this);
		}

		::System::Boolean JDGKNIEMPND()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_JDGKNIEMPND_OFFSET))(this);
		}

		::OFJMKMCBNIO* LPCJFIJEEAL()
		{
			return ((::OFJMKMCBNIO*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_LPCJFIJEEAL_OFFSET))(this);
		}

		::System::Boolean KPLMAPMEKOF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_KPLMAPMEKOF_OFFSET))(this);
		}

		::PMCAKGPMALI* HEABBHAFKDB()
		{
			return ((::PMCAKGPMALI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_HEABBHAFKDB_OFFSET))(this);
		}

		::System::Boolean DPMFJLKOMAL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_DPMFJLKOMAL_OFFSET))(this);
		}

		::NMBCLGEHKKG* get_genericViewAsset()
		{
			return ((::NMBCLGEHKKG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_GENERICVIEWASSET_OFFSET))(this);
		}

		::System::Boolean get_hasGenericViewAsset()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_HASGENERICVIEWASSET_OFFSET))(this);
		}

		::LHLNLPDCCJJ* get_genericViewAssetLoading()
		{
			return ((::LHLNLPDCCJJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_GENERICVIEWASSETLOADING_OFFSET))(this);
		}

		::System::Boolean get_hasGenericViewAssetLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_HASGENERICVIEWASSETLOADING_OFFSET))(this);
		}

		::HGOPEPJHPPP* get_genericViewBridge()
		{
			return ((::HGOPEPJHPPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_GENERICVIEWBRIDGE_OFFSET))(this);
		}

		::System::Boolean get_hasGenericViewBridge()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_HASGENERICVIEWBRIDGE_OFFSET))(this);
		}

		::LHOFLNPEAFD* get_genericViewLoadCallback()
		{
			return ((::LHOFLNPEAFD*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_GENERICVIEWLOADCALLBACK_OFFSET))(this);
		}

		::System::Boolean get_hasGenericViewLoadCallback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_HASGENERICVIEWLOADCALLBACK_OFFSET))(this);
		}

		::NGPDCHNFHKK* IANDCADFFCA()
		{
			return ((::NGPDCHNFHKK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_IANDCADFFCA_OFFSET))(this);
		}

		::System::Boolean LKMLDFOMFJH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_LKMLDFOMFJH_OFFSET))(this);
		}

		::MLBEFCJKMGG* get_genericViewUnloadCallback()
		{
			return ((::MLBEFCJKMGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_GENERICVIEWUNLOADCALLBACK_OFFSET))(this);
		}

		::System::Boolean get_hasGenericViewUnloadCallback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPFJGOELGI_GET_HASGENERICVIEWUNLOADCALLBACK_OFFSET))(this);
		}

	};
