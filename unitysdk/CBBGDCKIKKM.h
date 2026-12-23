#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDHNDGJCOAC.h"
#include "unitysdk/FEHNKOKLIEA.h"
#include "unitysdk/MFKCOAIIIEB.h"
#include "unitysdk/NADDFHBPAGM.h"
#include "unitysdk/NJGPJKGFCBI.h"
#include "unitysdk/NNBGLHMGPIC.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooWavePhase.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingGameState.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingPauseReason.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingVictoryFlow.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/DJKEPHEBFIG.h"
#include "unitysdk/HMKBAPPEAHP.h"
#include "unitysdk/IEKILDAJAKJ.h"
#include "unitysdk/KCIGCKMFFCA.h"
#include "unitysdk/KPICGJFBGHG.h"
#include "unitysdk/LHMANIEBCGD.h"
#include "unitysdk/OJJAPBPEMFK.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AMKNOKFMPKG;
class BBICKONNEEJ;
class BKOEHBNCLCO;
class BMJNHNJGDDC;
class CAIHLOPFFLD;
class CDFFPGNLMNE;
class CEOCAFCLENL;
class CGDBNMJAJPO;
class DPKGIFLKKJM;
class EAEAHAEBJCH;
class GECEFJLOBEL;
class HKICNHMIMAG;
class HOPKLLONKGK;
class IEIHLLHLGCK;
class ILCDOCBPMGN;
class JCJGLKFKEHD;
class KBOGIAMLFLI;
class KEAFPDJLPEK;
class LCGCPCJANGK;
class LFBKAINPANG;
class LJOFKHCIOBL;
class MFOAJBMGFII;
class MGHMALKOIPJ;
class MIAELNEJDNJ;
class NKGBCJLMIMA;
class NLNHLDICMNA;
namespace ObservableCollections { template <typename T> class IReadOnlyObservableList_1; }
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace R3 { template <typename T> class Subject_1; }
namespace System { class Exception; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBBGDCKIKKM_AABBMNEEEFD_OFFSET UNITYSDK_OFFSET(0xD7AFA90)
#define CBBGDCKIKKM_ABBAABJDLFL_OFFSET UNITYSDK_OFFSET(0xD7B1CB0)
#define CBBGDCKIKKM_AFJHPIKEEMD_OFFSET UNITYSDK_OFFSET(0xD7BAA30)
#define CBBGDCKIKKM_AGNLINNDLII_OFFSET UNITYSDK_OFFSET(0xD7B77A0)
#define CBBGDCKIKKM_AIEJEGOLMIM_OFFSET UNITYSDK_OFFSET(0xD7B09F0)
#define CBBGDCKIKKM_AIKDHAIOFKC_OFFSET UNITYSDK_OFFSET(0xD7B1710)
#define CBBGDCKIKKM_AKNNPIIPHCD_OFFSET UNITYSDK_OFFSET(0xD7B03D0)
#define CBBGDCKIKKM_AMCFJOGDCDC_OFFSET UNITYSDK_OFFSET(0xD7BB540)
#define CBBGDCKIKKM_ANCHAKOPLMO_OFFSET UNITYSDK_OFFSET(0xD7AB650)
#define CBBGDCKIKKM_AOBEIAEAAAC_OFFSET UNITYSDK_OFFSET(0xD7B3980)
#define CBBGDCKIKKM_APFCJHMEGOJ_OFFSET UNITYSDK_OFFSET(0xD7B8BD0)
#define CBBGDCKIKKM_BCAHAMAGOCH_OFFSET UNITYSDK_OFFSET(0xD7B3AD0)
#define CBBGDCKIKKM_BECLIOOMKIC_OFFSET UNITYSDK_OFFSET(0xD7BB390)
#define CBBGDCKIKKM_BEGACJMFDGL_OFFSET UNITYSDK_OFFSET(0xD7B9D00)
#define CBBGDCKIKKM_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xD7B8640)
#define CBBGDCKIKKM_BHCIHPJDKFA_OFFSET UNITYSDK_OFFSET(0xD7B0530)
#define CBBGDCKIKKM_BHLCFFCBLMF_OFFSET UNITYSDK_OFFSET(0xD7B8B30)
#define CBBGDCKIKKM_BIKMKBAACIP_OFFSET UNITYSDK_OFFSET(0xD7BA410)
#define CBBGDCKIKKM_BKINDIIBHKJ_OFFSET UNITYSDK_OFFSET(0xD7BA3A0)
#define CBBGDCKIKKM_BLJKJMGCJKJ_OFFSET UNITYSDK_OFFSET(0xD7B3A10)
#define CBBGDCKIKKM_BNKIKLCPLBJ_OFFSET UNITYSDK_OFFSET(0xD7BC210)
#define CBBGDCKIKKM_BNMAOGHNBJL_OFFSET UNITYSDK_OFFSET(0xD7BADE0)
#define CBBGDCKIKKM_BOFBJMDKIHN_OFFSET UNITYSDK_OFFSET(0xD7AFE40)
#define CBBGDCKIKKM_CBGJMMPEDFB_OFFSET UNITYSDK_OFFSET(0xD7B5AB0)
#define CBBGDCKIKKM_CEGICOCAGKG_OFFSET UNITYSDK_OFFSET(0xD7B3BE0)
#define CBBGDCKIKKM_CHLKEDGHFGG_OFFSET UNITYSDK_OFFSET(0xD7B5930)
#define CBBGDCKIKKM_CHLKKKLCEFC_OFFSET UNITYSDK_OFFSET(0xD7B7610)
#define CBBGDCKIKKM_CKADGNFLODD_OFFSET UNITYSDK_OFFSET(0xD7B0700)
#define CBBGDCKIKKM_CKIBBDNLMOL_OFFSET UNITYSDK_OFFSET(0xD7AF870)
#define CBBGDCKIKKM_CLPNKAACPDE_OFFSET UNITYSDK_OFFSET(0xD7B0900)
#define CBBGDCKIKKM_COMJFCHECDE_OFFSET UNITYSDK_OFFSET(0xD7AD6C0)
#define CBBGDCKIKKM_CPIMIOHFFHJ_OFFSET UNITYSDK_OFFSET(0xD7B8D80)
#define CBBGDCKIKKM_CTOR_OFFSET UNITYSDK_OFFSET(0xD7B9020)
#define CBBGDCKIKKM_DAIFKFPACFI_OFFSET UNITYSDK_OFFSET(0xD7BAB60)
#define CBBGDCKIKKM_DDGNAEPEAHE_OFFSET UNITYSDK_OFFSET(0xD7B17B0)
#define CBBGDCKIKKM_DFIOBFCEKFH_OFFSET UNITYSDK_OFFSET(0xD7AAB70)
#define CBBGDCKIKKM_DIAFOMFNMBN_OFFSET UNITYSDK_OFFSET(0xD7AFAF0)
#define CBBGDCKIKKM_DJNLCAKCLFL_OFFSET UNITYSDK_OFFSET(0xD7B9DF0)
#define CBBGDCKIKKM_DLMNNOOABGK_OFFSET UNITYSDK_OFFSET(0xD7BA720)
#define CBBGDCKIKKM_DLOAJFAEGOH_OFFSET UNITYSDK_OFFSET(0xD7B3D20)
#define CBBGDCKIKKM_DODAAKKKOAM_OFFSET UNITYSDK_OFFSET(0xD7AFA30)
#define CBBGDCKIKKM_DODEOBEAMEG_OFFSET UNITYSDK_OFFSET(0xD7B0D90)
#define CBBGDCKIKKM_DOLNHBGJCEI_OFFSET UNITYSDK_OFFSET(0xD7BB0D0)
#define CBBGDCKIKKM_DPKIHMOLJBJ_OFFSET UNITYSDK_OFFSET(0xD7BA500)
#define CBBGDCKIKKM_EADDDCMOFAN_OFFSET UNITYSDK_OFFSET(0xD7B8D00)
#define CBBGDCKIKKM_EAGCLKKKMGE_OFFSET UNITYSDK_OFFSET(0xD7B8AE0)
#define CBBGDCKIKKM_EAMDONDEPPB_OFFSET UNITYSDK_OFFSET(0xD7AF0C0)
#define CBBGDCKIKKM_EBJNOGJCFFG_OFFSET UNITYSDK_OFFSET(0xD7BB780)
#define CBBGDCKIKKM_ECCAHCEJNDN_OFFSET UNITYSDK_OFFSET(0xD7BABB0)
#define CBBGDCKIKKM_EDPJAHIEHII_OFFSET UNITYSDK_OFFSET(0xD7B7440)
#define CBBGDCKIKKM_EELIJNCCHHE_OFFSET UNITYSDK_OFFSET(0xD7B8910)
#define CBBGDCKIKKM_EHKJCNPKBGI_OFFSET UNITYSDK_OFFSET(0xD7B8B80)
#define CBBGDCKIKKM_EJBILJBHNEA_OFFSET UNITYSDK_OFFSET(0xD7AB590)
#define CBBGDCKIKKM_ELFFAHCCJAC_OFFSET UNITYSDK_OFFSET(0xD7B5290)
#define CBBGDCKIKKM_ELHBFFENIEJ_OFFSET UNITYSDK_OFFSET(0xD7B8740)
#define CBBGDCKIKKM_ELPKFFOFGMJ_OFFSET UNITYSDK_OFFSET(0xD7ACB10)
#define CBBGDCKIKKM_EODOBMPDEFN_OFFSET UNITYSDK_OFFSET(0xD7B8D40)
#define CBBGDCKIKKM_EPIOPLJHLLL_OFFSET UNITYSDK_OFFSET(0xD7AFF50)
#define CBBGDCKIKKM_FAAALILBLPP_OFFSET UNITYSDK_OFFSET(0xD7B8A30)
#define CBBGDCKIKKM_FECDGIPBFOF_OFFSET UNITYSDK_OFFSET(0xD7B1030)
#define CBBGDCKIKKM_FFHJJFNFCMH_OFFSET UNITYSDK_OFFSET(0xD7B8C60)
#define CBBGDCKIKKM_FFJNIDIOJLC_OFFSET UNITYSDK_OFFSET(0xD7AFB40)
#define CBBGDCKIKKM_FLLIHEDLLOK_OFFSET UNITYSDK_OFFSET(0xD7BD0C0)
#define CBBGDCKIKKM_FLMPIHPLDJL_OFFSET UNITYSDK_OFFSET(0xD7B0CD0)
#define CBBGDCKIKKM_GACBNOKMCJG_OFFSET UNITYSDK_OFFSET(0xD7B8F50)
#define CBBGDCKIKKM_GEFBEBOKBEN_OFFSET UNITYSDK_OFFSET(0xD7BB210)
#define CBBGDCKIKKM_GEKALBEHHIB_OFFSET UNITYSDK_OFFSET(0xD7B8DD0)
#define CBBGDCKIKKM_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xD7B8680)
#define CBBGDCKIKKM_GFIOMOLEECA_OFFSET UNITYSDK_OFFSET(0xD7ABF40)
#define CBBGDCKIKKM_GGAGBLANHGN_OFFSET UNITYSDK_OFFSET(0xD7AF560)
#define CBBGDCKIKKM_GIDNJHKIDIJ_OFFSET UNITYSDK_OFFSET(0xD7BAAA0)
#define CBBGDCKIKKM_GIMNNKJGOLM_OFFSET UNITYSDK_OFFSET(0xD7B4700)
#define CBBGDCKIKKM_GKBHKEMMDCM_OFFSET UNITYSDK_OFFSET(0xD7B0BA0)
#define CBBGDCKIKKM_GKPLBNFHAJC_OFFSET UNITYSDK_OFFSET(0xD7BA920)
#define CBBGDCKIKKM_GLPCNBLAKPC_OFFSET UNITYSDK_OFFSET(0xD7B43C0)
#define CBBGDCKIKKM_GNIBLADMCKD_OFFSET UNITYSDK_OFFSET(0xD7ADA40)
#define CBBGDCKIKKM_GPBEPOBPNPH_OFFSET UNITYSDK_OFFSET(0xD7B8560)
#define CBBGDCKIKKM_GPLDIBNCJCP_OFFSET UNITYSDK_OFFSET(0xD7B1DA0)
#define CBBGDCKIKKM_GPMHHGANEBP_OFFSET UNITYSDK_OFFSET(0xD7BD050)
#define CBBGDCKIKKM_HCLHNCAMGHL_OFFSET UNITYSDK_OFFSET(0xD7BB7E0)
#define CBBGDCKIKKM_HDOPLIFENNM_OFFSET UNITYSDK_OFFSET(0xD7AD040)
#define CBBGDCKIKKM_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xD7BC2E0)
#define CBBGDCKIKKM_HFNLIFCONEE_OFFSET UNITYSDK_OFFSET(0xD7B8950)
#define CBBGDCKIKKM_HOFPGAADPIK_OFFSET UNITYSDK_OFFSET(0xD7B0040)
#define CBBGDCKIKKM_HPBHAAHKCMD_OFFSET UNITYSDK_OFFSET(0xD7B3320)
#define CBBGDCKIKKM_HPCOOLFKIME_OFFSET UNITYSDK_OFFSET(0xD7B8E20)
#define CBBGDCKIKKM_HPDABAFIMHA_OFFSET UNITYSDK_OFFSET(0xD7B8790)
#define CBBGDCKIKKM_IBBKGFPNOIG_OFFSET UNITYSDK_OFFSET(0xD7B6960)
#define CBBGDCKIKKM_ICBCMIKDJIK_OFFSET UNITYSDK_OFFSET(0xD7BA9B0)
#define CBBGDCKIKKM_IEHLBMKGBGL_OFFSET UNITYSDK_OFFSET(0xD7B87E0)
#define CBBGDCKIKKM_IEIFKBCCFGJ_OFFSET UNITYSDK_OFFSET(0xD7BA0C0)
#define CBBGDCKIKKM_IENDCBPPOLJ_OFFSET UNITYSDK_OFFSET(0xD7BB620)
#define CBBGDCKIKKM_IGIIBGFKLML_OFFSET UNITYSDK_OFFSET(0xD7B0FC0)
#define CBBGDCKIKKM_IGNJGLGOFAA_OFFSET UNITYSDK_OFFSET(0xD7AEDB0)
#define CBBGDCKIKKM_IKLGMHCAHMD_OFFSET UNITYSDK_OFFSET(0xD7BA2E0)
#define CBBGDCKIKKM_INOIBGBGKIF_OFFSET UNITYSDK_OFFSET(0xD7BD480)
#define CBBGDCKIKKM_IOLFIAHNEKK_OFFSET UNITYSDK_OFFSET(0xD7B86A0)
#define CBBGDCKIKKM_IONECMPDDCM_OFFSET UNITYSDK_OFFSET(0xD7B89E0)
#define CBBGDCKIKKM_IPODGJANNCC_OFFSET UNITYSDK_OFFSET(0xD7BA010)
#define CBBGDCKIKKM_JBHOCNMFABL_OFFSET UNITYSDK_OFFSET(0xD7B0320)
#define CBBGDCKIKKM_JHNKHCIGBBJ_OFFSET UNITYSDK_OFFSET(0xD7B8C10)
#define CBBGDCKIKKM_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xD7B3CA0)
#define CBBGDCKIKKM_JKMODDODGMK_OFFSET UNITYSDK_OFFSET(0xD7B79E0)
#define CBBGDCKIKKM_JKOHMAMHKCH_OFFSET UNITYSDK_OFFSET(0xD7B59C0)
#define CBBGDCKIKKM_JLEKAEFPGKF_OFFSET UNITYSDK_OFFSET(0xD7B05D0)
#define CBBGDCKIKKM_JNFOMOJPNIP_OFFSET UNITYSDK_OFFSET(0xD7AB970)
#define CBBGDCKIKKM_KDGCBLPIOIC_OFFSET UNITYSDK_OFFSET(0xD7B8880)
#define CBBGDCKIKKM_KIGDDLHIIIE_OFFSET UNITYSDK_OFFSET(0xD7B8410)
#define CBBGDCKIKKM_KIMJFPIDJMN_OFFSET UNITYSDK_OFFSET(0xD7B1E50)
#define CBBGDCKIKKM_KLLLJFLEFPL_OFFSET UNITYSDK_OFFSET(0xD7ABE60)
#define CBBGDCKIKKM_KLPDFIPMDAF_OFFSET UNITYSDK_OFFSET(0xD7B0250)
#define CBBGDCKIKKM_KOBJMAPEDEF_OFFSET UNITYSDK_OFFSET(0xD7AFDB0)
#define CBBGDCKIKKM_KPGODAEJIMM_OFFSET UNITYSDK_OFFSET(0xD7B86F0)
#define CBBGDCKIKKM_KPPNDBNDPJK_OFFSET UNITYSDK_OFFSET(0xD7B88C0)
#define CBBGDCKIKKM_LIFMEJDNFGD_OFFSET UNITYSDK_OFFSET(0xD7BAD10)
#define CBBGDCKIKKM_LJILNLEHDLD_OFFSET UNITYSDK_OFFSET(0xD7ACE40)
#define CBBGDCKIKKM_LMECOICJEPC_OFFSET UNITYSDK_OFFSET(0xD7ABBB0)
#define CBBGDCKIKKM_MACAJPKCPIG_OFFSET UNITYSDK_OFFSET(0xD7B2CD0)
#define CBBGDCKIKKM_MBHMCEFMAAC_OFFSET UNITYSDK_OFFSET(0xD7BCD30)
#define CBBGDCKIKKM_MEELJAHHEGA_OFFSET UNITYSDK_OFFSET(0xD7B8E70)
#define CBBGDCKIKKM_MFDDAOAPNAN_OFFSET UNITYSDK_OFFSET(0xD7BD250)
#define CBBGDCKIKKM_MJMIOGCADAG_OFFSET UNITYSDK_OFFSET(0xD7B85E0)
#define CBBGDCKIKKM_MKBALGMLDND_OFFSET UNITYSDK_OFFSET(0xD7AB890)
#define CBBGDCKIKKM_MPLEFBHFLBD_OFFSET UNITYSDK_OFFSET(0xD7BC3E0)
#define CBBGDCKIKKM_NAIEPEGOBAL_OFFSET UNITYSDK_OFFSET(0xD7BCC90)
#define CBBGDCKIKKM_NAMCHHCJKGM_OFFSET UNITYSDK_OFFSET(0xD7B9F70)
#define CBBGDCKIKKM_NDHFKLFMAFF_OFFSET UNITYSDK_OFFSET(0xD7B6DA0)
#define CBBGDCKIKKM_NGDAKJFDBKD_OFFSET UNITYSDK_OFFSET(0xD7AA750)
#define CBBGDCKIKKM_NHBAEEINOLI_1_OFFSET UNITYSDK_OFFSET(0xD7B7910)
#define CBBGDCKIKKM_NHBAEEINOLI_OFFSET UNITYSDK_OFFSET(0xD7B76A0)
#define CBBGDCKIKKM_NHDKHCJKJNA_OFFSET UNITYSDK_OFFSET(0xD7BC500)
#define CBBGDCKIKKM_NHFFMGCMOBC_OFFSET UNITYSDK_OFFSET(0xD7B84D0)
#define CBBGDCKIKKM_NIEHPCFGAHC_OFFSET UNITYSDK_OFFSET(0xD7B8330)
#define CBBGDCKIKKM_NKAGKFMHMNE_OFFSET UNITYSDK_OFFSET(0xD7AEED0)
#define CBBGDCKIKKM_NKPJCGPGMIO_OFFSET UNITYSDK_OFFSET(0xD7B5EA0)
#define CBBGDCKIKKM_OAPIEBAALGH_OFFSET UNITYSDK_OFFSET(0xD7AEE40)
#define CBBGDCKIKKM_OCAFIDMDCKL_OFFSET UNITYSDK_OFFSET(0xD7AFFA0)
#define CBBGDCKIKKM_ODOADIGACLM_OFFSET UNITYSDK_OFFSET(0xD7AB330)
#define CBBGDCKIKKM_OEJOBKHCMPF_OFFSET UNITYSDK_OFFSET(0xD7B5F80)
#define CBBGDCKIKKM_OELOJDEHCNF_OFFSET UNITYSDK_OFFSET(0xD7BAF20)
#define CBBGDCKIKKM_OEOBNDANADC_OFFSET UNITYSDK_OFFSET(0xD7B8830)
#define CBBGDCKIKKM_OGGPPPHAPPB_OFFSET UNITYSDK_OFFSET(0xD7AFD50)
#define CBBGDCKIKKM_OHMIPMPADEI_OFFSET UNITYSDK_OFFSET(0xD7BBDD0)
#define CBBGDCKIKKM_OIAFPHMHHKO_OFFSET UNITYSDK_OFFSET(0xD7B8A90)
#define CBBGDCKIKKM_OLKELHDKOPJ_OFFSET UNITYSDK_OFFSET(0xD7B9980)
#define CBBGDCKIKKM_ONFLAHNAHKF_OFFSET UNITYSDK_OFFSET(0xD7B89A0)
#define CBBGDCKIKKM_OOHHNLIEGDG_OFFSET UNITYSDK_OFFSET(0xD7ACC40)
#define CBBGDCKIKKM_OOIOPDGPENG_OFFSET UNITYSDK_OFFSET(0xD7B8EC0)
#define CBBGDCKIKKM_OPDMKDMOJGE_OFFSET UNITYSDK_OFFSET(0xD7BAAF0)
#define CBBGDCKIKKM_PBILLJHGKDF_OFFSET UNITYSDK_OFFSET(0xD7BB2D0)
#define CBBGDCKIKKM_PGCEDAGHEEK_OFFSET UNITYSDK_OFFSET(0xD7B8FA0)
#define CBBGDCKIKKM_PGHBMNGIMDD_OFFSET UNITYSDK_OFFSET(0xD7AD230)
#define CBBGDCKIKKM_PJNLCPPMHGK_OFFSET UNITYSDK_OFFSET(0xD7B02B0)
#define CBBGDCKIKKM_PLCAGPBACJD_OFFSET UNITYSDK_OFFSET(0xD7B8F10)
#define CBBGDCKIKKM_PLPBOOCEBBM_OFFSET UNITYSDK_OFFSET(0xD7B3A60)
#define CBBGDCKIKKM_PPIPKAIAFDO_OFFSET UNITYSDK_OFFSET(0xD7B8CB0)
#define CBBGDCKIKKM_PPOHIGGMLMD_OFFSET UNITYSDK_OFFSET(0xD7B13A0)
#define CBBGDCKIKKM_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xD7B8690)
#define CBBGDCKIKKM__CANCELDRAG_B__245_0_OFFSET UNITYSDK_OFFSET(0xD7BD630)
#define CBBGDCKIKKM__ENDDRAG_B__244_0_OFFSET UNITYSDK_OFFSET(0xD7BD610)

inline static constexpr unsigned int CBBGDCKIKKM_TypeDefinitionIndex = 87767;

	class CBBGDCKIKKM : public ::System::Object
	{
	public:
		::System::IDisposable* NLOFBBBAHJP; // 0x10
		::IEIHLLHLGCK* DLNIGFGLPLJ; // 0x18
		::R3::Subject_1<::System::UInt32>* KDCKFKBLENC; // 0x20
		::System::IDisposable* EMAMOGALIJJ; // 0x28
		::ObservableCollections::ObservableList_1<::MIAELNEJDNJ*>* HOIAPKCMIIF; // 0x30
		::CAIHLOPFFLD* ODHANHCPPJJ; // 0x38
		::R3::Subject_1<::NNBGLHMGPIC>* EIJDEPNEEEL; // 0x40
		::EAEAHAEBJCH* OAFFBGGLGEJ; // 0x48
		::R3::ReactiveProperty_1<::System::Boolean>* DCEFEJNMMFO; // 0x50
		::LFBKAINPANG* GFGNBKKHLGP; // 0x58
		::System::Collections::Generic::List_1<::System::UInt32>* BHINACGBAKJ; // 0x60
		::NKGBCJLMIMA* NIKHJHDGLBN; // 0x68
		::R3::ReactiveProperty_1<::KBOGIAMLFLI*>* CKKMEPFDMAA; // 0x70
		::DPKGIFLKKJM* HOADGOKCPDG; // 0x78
		::R3::ReactiveProperty_1<::System::Boolean>* GHBMKBBKKCA; // 0x80
		::System::Collections::Generic::HashSet_1<::System::UInt32>* FAJHMILOFGA; // 0x88
		::System::Collections::Generic::List_1<::System::UInt32>* KMMHMFFMPFL; // 0x90
		::System::String* IOAHCOCPMKO; // 0x98
		::System::Collections::Generic::List_1<::System::Object*>* LFFGCGBGDHO; // 0xA0
		::R3::ReactiveProperty_1<::System::Boolean>* KAGHDOPHGHB; // 0xA8
		::R3::Subject_1<::System::UInt32>* GNCICDEDHOL; // 0xB0
		::KEAFPDJLPEK* PDENFEFCAGN; // 0xB8
		::R3::ReactiveProperty_1<::System::UInt32>* CHHILIKEIFE; // 0xC0
		::System::Collections::Generic::List_1<::System::UInt32>* PINLALPMFHJ; // 0xC8
		::System::Collections::Generic::HashSet_1<::System::UInt32>* IELONKNJIDL; // 0xD0
		::R3::ReactiveProperty_1<::System::Boolean>* EGGHNMBJBGL; // 0xD8
		::MGHMALKOIPJ* CPIIOIPAAKK; // 0xE0
		::R3::ReactiveProperty_1<::System::UInt32>* KBLHBGECAGN; // 0xE8
		::R3::Subject_1<::R3::Unit>* EADADHGPPEH; // 0xF0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* LCFGDHEKGJP; // 0xF8
		::CGDBNMJAJPO* MKHCNEAGACC; // 0x100
		::R3::Subject_1<::System::UInt32>* IKOOHIBMNFK; // 0x108
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BKOEHBNCLCO*>* JDGMHECKGCE; // 0x110
		::R3::ReactiveProperty_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState>* ACANCJHHBDG; // 0x118
		::ObservableCollections::ObservableList_1<::NADDFHBPAGM>* LIOFAKNMKBF; // 0x120
		::R3::Subject_1<::System::UInt32>* GMGIDGMMBFB; // 0x128
		::ILCDOCBPMGN* FCLIAAKEBJN; // 0x130
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x138
		::MFOAJBMGFII* JIFPGGBPEIE; // 0x140
		::BMJNHNJGDDC* OJGPKCPBDDM; // 0x148
		::LCGCPCJANGK* AMKOLNMPJFA; // 0x150
		::BBICKONNEEJ* MFHNOKFDJBE; // 0x158
		::R3::Subject_1<::R3::Unit>* ACOEIGDMMKN; // 0x160
		::R3::Subject_1<::NJGPJKGFCBI>* KOKFOHDOMPG; // 0x168
		::CDFFPGNLMNE* KFMJECIECBH; // 0x170
		::R3::Subject_1<::MFKCOAIIIEB>* ELOFCMIPBGC; // 0x178
		::System::Collections::Generic::List_1<::MIAELNEJDNJ*>* FFKADHHBCLP; // 0x180
		::HOPKLLONKGK* LGMJOMEBNBF; // 0x188
		::JCJGLKFKEHD* CCONMDIJNCF; // 0x190
		::R3::Subject_1<::R3::Unit>* FFIGAACKMBH; // 0x198
		::R3::Subject_1<::FDHNDGJCOAC>* KKINAILFKMO; // 0x1A0
		::System::Int32 HEDIFJMMEJD; // 0x1A8
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode JKABINNPAHO; // 0x1AC
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode PFBJKBGCPCA; // 0x1B0
		::System::Boolean NNANELJFCOE; // 0x1B4
		::System::Boolean LABPLLJJOGI; // 0x1B5
		::System::Boolean ADBOOMOOMCB; // 0x1B6
		::System::Boolean FFGEABMCOOG; // 0x1B7
		::System::UInt32 MODAIEDHFKA; // 0x1B8
		::System::Int32 DKODPOJCJBC; // 0x1BC
		::System::UInt32 _LevelID_k__BackingField; // 0x1C0
		::FEHNKOKLIEA LMICKNLHJDG; // 0x1C4
		::System::Boolean OGFKGBMEGDH; // 0x1CC
		::System::Boolean CIFMNCIKGOD; // 0x1CD
		::System::Boolean DPDOIFEPMON; // 0x1CE
		::System::Boolean ICCFFIFFFAJ; // 0x1CF
		::FEHNKOKLIEA HPOPEIHHLJM; // 0x1D0
		::FEHNKOKLIEA CNBBKFIDJNE; // 0x1D8
		::FEHNKOKLIEA NECEOCCIAOJ; // 0x1E0
		::System::Void _ctor(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, ::MGHMALKOIPJ* a3, ::DPKGIFLKKJM* a4, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a5, ::System::String* a6)
		{
			return ((::System::Void(*)(::PVOID, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::MGHMALKOIPJ*, ::DPKGIFLKKJM*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::String*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void NGDAKJFDBKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NGDAKJFDBKD_OFFSET))(this);
		}

		::System::Void DFIOBFCEKFH(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::TextID a3, ::System::String* a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::RPG::Client::TextID, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DFIOBFCEKFH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::BKOEHBNCLCO* ODOADIGACLM(::System::UInt32 a1)
		{
			return ((::BKOEHBNCLCO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ODOADIGACLM_OFFSET))(this, a1);
		}

		::System::Void ANCHAKOPLMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ANCHAKOPLMO_OFFSET))(this);
		}

		::System::UInt32 EJBILJBHNEA(::BKOEHBNCLCO* a1, ::System::UInt32 a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::BKOEHBNCLCO*, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EJBILJBHNEA_OFFSET))(this, a1, a2);
		}

		::System::Void JNFOMOJPNIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_JNFOMOJPNIP_OFFSET))(this);
		}

		::System::Void LMECOICJEPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_LMECOICJEPC_OFFSET))(this);
		}

		::System::Boolean KLLLJFLEFPL(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_KLLLJFLEFPL_OFFSET))(this, a1);
		}

		::System::Void GFIOMOLEECA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GFIOMOLEECA_OFFSET))(this);
		}

		::System::Void OOHHNLIEGDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OOHHNLIEGDG_OFFSET))(this);
		}

		::System::Void LJILNLEHDLD(::OJJAPBPEMFK a1)
		{
			return ((::System::Void(*)(::PVOID, ::OJJAPBPEMFK))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_LJILNLEHDLD_OFFSET))(this, a1);
		}

		static ::RPG::Client::TextID HDOPLIFENNM(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a1, ::RPG::Client::TextID a2)
		{
			return ((::RPG::Client::TextID(*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_HDOPLIFENNM_OFFSET))(a1, a2);
		}

		::System::Void PGHBMNGIMDD(::DPKGIFLKKJM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPKGIFLKKJM*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_PGHBMNGIMDD_OFFSET))(this, a1);
		}

		::System::Void COMJFCHECDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_COMJFCHECDE_OFFSET))(this);
		}

		::System::Void GNIBLADMCKD(::GECEFJLOBEL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GECEFJLOBEL*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GNIBLADMCKD_OFFSET))(this, a1);
		}

		::HKICNHMIMAG* NKAGKFMHMNE()
		{
			return ((::HKICNHMIMAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NKAGKFMHMNE_OFFSET))(this);
		}

		::System::Int32 EAMDONDEPPB(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EAMDONDEPPB_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IEnumerable_1<::KPICGJFBGHG>* IGNJGLGOFAA()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::KPICGJFBGHG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IGNJGLGOFAA_OFFSET))(this);
		}

		::System::Void GGAGBLANHGN(::DJKEPHEBFIG a1)
		{
			return ((::System::Void(*)(::PVOID, ::DJKEPHEBFIG))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GGAGBLANHGN_OFFSET))(this, a1);
		}

		::System::Void BOFBJMDKIHN(::LHMANIEBCGD a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHMANIEBCGD))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BOFBJMDKIHN_OFFSET))(this, a1);
		}

		::System::Void OCAFIDMDCKL(::KCIGCKMFFCA a1)
		{
			return ((::System::Void(*)(::PVOID, ::KCIGCKMFFCA))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OCAFIDMDCKL_OFFSET))(this, a1);
		}

		::System::Void HOFPGAADPIK(::IEKILDAJAKJ a1)
		{
			return ((::System::Void(*)(::PVOID, ::IEKILDAJAKJ))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_HOFPGAADPIK_OFFSET))(this, a1);
		}

		::System::Void BHCIHPJDKFA(::NJGPJKGFCBI a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJGPJKGFCBI))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BHCIHPJDKFA_OFFSET))(this, a1);
		}

		::System::Void JLEKAEFPGKF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_JLEKAEFPGKF_OFFSET))(this, a1);
		}

		::System::Void CKADGNFLODD(::System::UInt32 a1, ::DPKGIFLKKJM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DPKGIFLKKJM*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CKADGNFLODD_OFFSET))(this, a1, a2);
		}

		::System::Void DODAAKKKOAM(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DODAAKKKOAM_OFFSET))(this, a1, a2);
		}

		::System::Void AABBMNEEEFD(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_AABBMNEEEFD_OFFSET))(this, a1, a2);
		}

		::System::Void DIAFOMFNMBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DIAFOMFNMBN_OFFSET))(this);
		}

		::System::Void FFJNIDIOJLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_FFJNIDIOJLC_OFFSET))(this);
		}

		static ::System::Void KOBJMAPEDEF(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode a1)
		{
			return ((::System::Void(*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_KOBJMAPEDEF_OFFSET))(a1);
		}

		::System::Void AIEJEGOLMIM(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_AIEJEGOLMIM_OFFSET))(this, a1);
		}

		::System::Void OGGPPPHAPPB(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OGGPPPHAPPB_OFFSET))(this, a1, a2);
		}

		::System::Void DODEOBEAMEG(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DODEOBEAMEG_OFFSET))(this, a1);
		}

		::System::Void IGIIBGFKLML(::System::UInt32 a1, ::DPKGIFLKKJM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DPKGIFLKKJM*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IGIIBGFKLML_OFFSET))(this, a1, a2);
		}

		::System::Void FECDGIPBFOF(::System::UInt32 a1, ::DPKGIFLKKJM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DPKGIFLKKJM*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_FECDGIPBFOF_OFFSET))(this, a1, a2);
		}

		::System::Void DDGNAEPEAHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DDGNAEPEAHE_OFFSET))(this);
		}

		::System::Void CLPNKAACPDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CLPNKAACPDE_OFFSET))(this);
		}

		::System::Void AKNNPIIPHCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_AKNNPIIPHCD_OFFSET))(this);
		}

		static ::System::Boolean BLJKJMGCJKJ(::System::UInt32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BLJKJMGCJKJ_OFFSET))(a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode PLPBOOCEBBM(::System::Func_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode>* a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Func_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode>*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_PLPBOOCEBBM_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode CEGICOCAGKG(::System::Func_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode>* a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Func_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode>*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CEGICOCAGKG_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BCAHAMAGOCH(::System::Func_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode>* a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Func_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode>*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BCAHAMAGOCH_OFFSET))(this, a1);
		}

		static ::System::UInt32 EPIOPLJHLLL(::System::Int32 a1)
		{
			return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EPIOPLJHLLL_OFFSET))(a1);
		}

		static ::System::Void OAPIEBAALGH(::System::Exception* a1)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OAPIEBAALGH_OFFSET))(a1);
		}

		::System::Void DLOAJFAEGOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DLOAJFAEGOH_OFFSET))(this);
		}

		::System::Void AOBEIAEAAAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_AOBEIAEAAAC_OFFSET))(this);
		}

		::System::Void GLPCNBLAKPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GLPCNBLAKPC_OFFSET))(this);
		}

		::System::Void GIMNNKJGOLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GIMNNKJGOLM_OFFSET))(this);
		}

		::System::Void ELFFAHCCJAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ELFFAHCCJAC_OFFSET))(this);
		}

		::NLNHLDICMNA* CBGJMMPEDFB(::KPICGJFBGHG a1)
		{
			return ((::NLNHLDICMNA*(*)(::PVOID, ::KPICGJFBGHG))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CBGJMMPEDFB_OFFSET))(this, a1);
		}

		::System::Void OEJOBKHCMPF(::NLNHLDICMNA* a1, ::KPICGJFBGHG a2, ::KBOGIAMLFLI* a3)
		{
			return ((::System::Void(*)(::PVOID, ::NLNHLDICMNA*, ::KPICGJFBGHG, ::KBOGIAMLFLI*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OEJOBKHCMPF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void IBBKGFPNOIG(::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>* a1, ::KBOGIAMLFLI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>*, ::KBOGIAMLFLI*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IBBKGFPNOIG_OFFSET))(this, a1, a2);
		}

		::System::Void NDHFKLFMAFF(::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NDHFKLFMAFF_OFFSET))(this, a1);
		}

		::System::Void GPLDIBNCJCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GPLDIBNCJCP_OFFSET))(this);
		}

		static ::System::Boolean NKPJCGPGMIO(::NLNHLDICMNA* a1, ::KPICGJFBGHG a2)
		{
			return ((::System::Boolean(*)(::NLNHLDICMNA*, ::KPICGJFBGHG))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NKPJCGPGMIO_OFFSET))(a1, a2);
		}

		static ::System::Int32 JKOHMAMHKCH(::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>* a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_JKOHMAMHKCH_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean CHLKEDGHFGG(::KPICGJFBGHG a1)
		{
			return ((::System::Boolean(*)(::KPICGJFBGHG))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CHLKEDGHFGG_OFFSET))(a1);
		}

		::System::Void CHLKKKLCEFC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CHLKKKLCEFC_OFFSET))(this, a1);
		}

		::System::Void AIKDHAIOFKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_AIKDHAIOFKC_OFFSET))(this);
		}

		::System::Boolean AGNLINNDLII(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1, ::FEHNKOKLIEA a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_AGNLINNDLII_OFFSET))(this, a1, a2);
		}

		::System::Boolean NHBAEEINOLI(::FEHNKOKLIEA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NHBAEEINOLI_OFFSET))(this, a1);
		}

		::System::Void PPOHIGGMLMD(::KEAFPDJLPEK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KEAFPDJLPEK*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_PPOHIGGMLMD_OFFSET))(this, a1);
		}

		static ::System::Boolean NHBAEEINOLI_1(::KEAFPDJLPEK* a1, ::FEHNKOKLIEA a2)
		{
			return ((::System::Boolean(*)(::KEAFPDJLPEK*, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NHBAEEINOLI_1_OFFSET))(a1, a2);
		}

		::System::Void MACAJPKCPIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_MACAJPKCPIG_OFFSET))(this);
		}

		::CDFFPGNLMNE* ELPKFFOFGMJ()
		{
			return ((::CDFFPGNLMNE*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ELPKFFOFGMJ_OFFSET))(this);
		}

		::System::Void ABBAABJDLFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ABBAABJDLFL_OFFSET))(this);
		}

		::System::Void JKMODDODGMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_JKMODDODGMK_OFFSET))(this);
		}

		::System::Int32 NIEHPCFGAHC(::System::UInt32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIEHPCFGAHC_OFFSET))(this, a1, a2);
		}

		::System::Void HPBHAAHKCMD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_HPBHAAHKCMD_OFFSET))(this);
		}

		::System::Int32 KIGDDLHIIIE(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_KIGDDLHIIIE_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean NHFFMGCMOBC(::NADDFHBPAGM a1, ::NADDFHBPAGM a2)
		{
			return ((::System::Boolean(*)(::NADDFHBPAGM, ::NADDFHBPAGM))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NHFFMGCMOBC_OFFSET))(a1, a2);
		}

		::System::Void KIMJFPIDJMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_KIMJFPIDJMN_OFFSET))(this);
		}

		static ::RPG::Client::ActivityBangboo::BangbooWavePhase MJMIOGCADAG(::HMKBAPPEAHP a1)
		{
			return ((::RPG::Client::ActivityBangboo::BangbooWavePhase(*)(::HMKBAPPEAHP))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_MJMIOGCADAG_OFFSET))(a1);
		}

		static ::System::Single GPBEPOBPNPH(::System::Single a1)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GPBEPOBPNPH_OFFSET))(a1);
		}

		::IEIHLLHLGCK* BGDKFHEBDFJ()
		{
			return ((::IEIHLLHLGCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BGDKFHEBDFJ_OFFSET))(this);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_SET_LEVELID_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::UInt32>* IOLFIAHNEKK()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IOLFIAHNEKK_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* KPGODAEJIMM()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_KPGODAEJIMM_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* ELHBFFENIEJ()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ELHBFFENIEJ_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* HPDABAFIMHA()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_HPDABAFIMHA_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* IEHLBMKGBGL()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IEHLBMKGBGL_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState>* OEOBNDANADC()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OEOBNDANADC_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::KBOGIAMLFLI*>* KDGCBLPIOIC()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::KBOGIAMLFLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_KDGCBLPIOIC_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::UInt32>* KPPNDBNDPJK()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_KPPNDBNDPJK_OFFSET))(this);
		}

		::ObservableCollections::IReadOnlyObservableList_1<::MIAELNEJDNJ*>* EELIJNCCHHE()
		{
			return ((::ObservableCollections::IReadOnlyObservableList_1<::MIAELNEJDNJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EELIJNCCHHE_OFFSET))(this);
		}

		::ObservableCollections::IReadOnlyObservableList_1<::NADDFHBPAGM>* HFNLIFCONEE()
		{
			return ((::ObservableCollections::IReadOnlyObservableList_1<::NADDFHBPAGM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_HFNLIFCONEE_OFFSET))(this);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Boolean CKIBBDNLMOL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CKIBBDNLMOL_OFFSET))(this);
		}

		::LFBKAINPANG* ONFLAHNAHKF()
		{
			return ((::LFBKAINPANG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ONFLAHNAHKF_OFFSET))(this);
		}

		::ILCDOCBPMGN* IONECMPDDCM()
		{
			return ((::ILCDOCBPMGN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IONECMPDDCM_OFFSET))(this);
		}

		::System::Int32 FAAALILBLPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_FAAALILBLPP_OFFSET))(this);
		}

		::HOPKLLONKGK* OIAFPHMHHKO()
		{
			return ((::HOPKLLONKGK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OIAFPHMHHKO_OFFSET))(this);
		}

		::JCJGLKFKEHD* EAGCLKKKMGE()
		{
			return ((::JCJGLKFKEHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EAGCLKKKMGE_OFFSET))(this);
		}

		::MFOAJBMGFII* BHLCFFCBLMF()
		{
			return ((::MFOAJBMGFII*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BHLCFFCBLMF_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* EHKJCNPKBGI()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EHKJCNPKBGI_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* APFCJHMEGOJ()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_APFCJHMEGOJ_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* JHNKHCIGBBJ()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_JHNKHCIGBBJ_OFFSET))(this);
		}

		::R3::Observable_1<::MFKCOAIIIEB>* FFHJJFNFCMH()
		{
			return ((::R3::Observable_1<::MFKCOAIIIEB>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_FFHJJFNFCMH_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* PPIPKAIAFDO()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_PPIPKAIAFDO_OFFSET))(this);
		}

		::R3::Observable_1<::NNBGLHMGPIC>* EADDDCMOFAN()
		{
			return ((::R3::Observable_1<::NNBGLHMGPIC>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EADDDCMOFAN_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* EODOBMPDEFN()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EODOBMPDEFN_OFFSET))(this);
		}

		::R3::Observable_1<::NJGPJKGFCBI>* CPIMIOHFFHJ()
		{
			return ((::R3::Observable_1<::NJGPJKGFCBI>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_CPIMIOHFFHJ_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* GEKALBEHHIB()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GEKALBEHHIB_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* HPCOOLFKIME()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_HPCOOLFKIME_OFFSET))(this);
		}

		::R3::Observable_1<::FDHNDGJCOAC>* MEELJAHHEGA()
		{
			return ((::R3::Observable_1<::FDHNDGJCOAC>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_MEELJAHHEGA_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* OOIOPDGPENG()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OOIOPDGPENG_OFFSET))(this);
		}

		::EAEAHAEBJCH* PLCAGPBACJD()
		{
			return ((::EAEAHAEBJCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_PLCAGPBACJD_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* GACBNOKMCJG()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GACBNOKMCJG_OFFSET))(this);
		}

		::System::Int32 PGCEDAGHEEK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_PGCEDAGHEEK_OFFSET))(this);
		}

		::System::Void BEGACJMFDGL(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BEGACJMFDGL_OFFSET))(this, a1);
		}

		::System::Void DJNLCAKCLFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DJNLCAKCLFL_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask NAMCHHCJKGM(::System::UInt32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NAMCHHCJKGM_OFFSET))(this, a1);
		}

		::System::Void IPODGJANNCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IPODGJANNCC_OFFSET))(this);
		}

		::System::Void IEIFKBCCFGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IEIFKBCCFGJ_OFFSET))(this);
		}

		::System::Void IKLGMHCAHMD(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IKLGMHCAHMD_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* BKINDIIBHKJ()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BKINDIIBHKJ_OFFSET))(this);
		}

		::System::Boolean EDPJAHIEHII(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EDPJAHIEHII_OFFSET))(this, a1);
		}

		::System::Boolean MKBALGMLDND(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_MKBALGMLDND_OFFSET))(this, a1, a2);
		}

		::System::Boolean BIKMKBAACIP(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BIKMKBAACIP_OFFSET))(this, a1, a2);
		}

		::System::Boolean DPKIHMOLJBJ(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector2Int a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DPKIHMOLJBJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean DLMNNOOABGK(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DLMNNOOABGK_OFFSET))(this, a1);
		}

		::System::Boolean GKPLBNFHAJC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GKPLBNFHAJC_OFFSET))(this);
		}

		::System::Boolean ICBCMIKDJIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ICBCMIKDJIK_OFFSET))(this);
		}

		::System::Boolean AFJHPIKEEMD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_AFJHPIKEEMD_OFFSET))(this);
		}

		::System::Boolean GIDNJHKIDIJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GIDNJHKIDIJ_OFFSET))(this);
		}

		::System::Boolean OPDMKDMOJGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OPDMKDMOJGE_OFFSET))(this);
		}

		::System::Boolean DAIFKFPACFI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DAIFKFPACFI_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode ECCAHCEJNDN()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_ECCAHCEJNDN_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode JBHOCNMFABL(::System::Boolean a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_JBHOCNMFABL_OFFSET))(this, a1);
		}

		::System::Void KLPDFIPMDAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_KLPDFIPMDAF_OFFSET))(this);
		}

		::System::Void LIFMEJDNFGD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_LIFMEJDNFGD_OFFSET))(this, a1);
		}

		::System::Void GKBHKEMMDCM(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GKBHKEMMDCM_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BNMAOGHNBJL(::System::UInt32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BNMAOGHNBJL_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode OELOJDEHCNF(::System::UInt32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OELOJDEHCNF_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode DOLNHBGJCEI(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_DOLNHBGJCEI_OFFSET))(this, a1);
		}

		::System::Void GEFBEBOKBEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GEFBEBOKBEN_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode FLMPIHPLDJL()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_FLMPIHPLDJL_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode PBILLJHGKDF()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_PBILLJHGKDF_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode BECLIOOMKIC(::System::UInt32 a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BECLIOOMKIC_OFFSET))(this, a1);
		}

		::System::Void AMCFJOGDCDC(::DPKGIFLKKJM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPKGIFLKKJM*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_AMCFJOGDCDC_OFFSET))(this, a1);
		}

		::System::Void IENDCBPPOLJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_IENDCBPPOLJ_OFFSET))(this, a1);
		}

		::System::Void EBJNOGJCFFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_EBJNOGJCFFG_OFFSET))(this);
		}

		::System::Void PJNLCPPMHGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_PJNLCPPMHGK_OFFSET))(this);
		}

		::System::Boolean HCLHNCAMGHL(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::EAEAHAEBJCH* a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::EAEAHAEBJCH*, ::System::String*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_HCLHNCAMGHL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean BNKIKLCPLBJ(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_BNKIKLCPLBJ_OFFSET))(this, a1);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Void MPLEFBHFLBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_MPLEFBHFLBD_OFFSET))(this);
		}

		::System::Void NHDKHCJKJNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NHDKHCJKJNA_OFFSET))(this);
		}

		::System::Void NAIEPEGOBAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NAIEPEGOBAL_OFFSET))(this);
		}

		::System::Boolean MBHMCEFMAAC(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EAEAHAEBJCH*, ::System::String*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_MBHMCEFMAAC_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 OHMIPMPADEI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OHMIPMPADEI_OFFSET))(this);
		}

		::System::Void GPMHHGANEBP(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_GPMHHGANEBP_OFFSET))(this, a1);
		}

		::System::Void OLKELHDKOPJ(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_OLKELHDKOPJ_OFFSET))(this, a1);
		}

		::System::Boolean FLLIHEDLLOK(::LJOFKHCIOBL* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJOFKHCIOBL*, ::System::Boolean))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_FLLIHEDLLOK_OFFSET))(this, a1, a2);
		}

		::System::Boolean MFDDAOAPNAN(::CEOCAFCLENL* a1, ::System::Boolean a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::CEOCAFCLENL*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_MFDDAOAPNAN_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean INOIBGBGKIF(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow, ::System::String*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_INOIBGBGKIF_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode _EndDrag_b__244_0()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM__ENDDRAG_B__244_0_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode _CancelDrag_b__245_0()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM__CANCELDRAG_B__245_0_OFFSET))(this);
		}

	};
