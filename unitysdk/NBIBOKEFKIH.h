#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIHOEEPIBAI.h"
#include "unitysdk/GPEEFAOIBNB.h"
#include "unitysdk/LMGECGDAPEN.h"
#include "unitysdk/RPG/Client/LittleGame/Marble/MarbleActionSource.h"
#include "unitysdk/RPG/Client/LittleGame/Marble/MarbleHpType.h"
#include "unitysdk/RPG/GameCore/MarbleBuffEffect.h"
#include "unitysdk/RPG/GameCore/MarbleCompare.h"
#include "unitysdk/RPG/GameCore/MarbleFloatToInt.h"
#include "unitysdk/RPG/GameCore/MarbleItemFeature.h"
#include "unitysdk/RPG/GameCore/MarbleItemType.h"
#include "unitysdk/RPG/GameCore/MarbleOperation.h"
#include "unitysdk/RPG/GameCore/MarbleShapeType.h"
#include "unitysdk/RPG/GameCore/MarbleTitleValue.h"
#include "unitysdk/RPG/GameCore/MarbleValue.h"
#include "unitysdk/RPG/MVector2.h"
#include "unitysdk/System/Object.h"
class AOMMEMBHKKG;
class DHFLEJMNGDL;
class FBDPOPBPHKP;
class KHLDHMFKOCP;
class LIJFHHMGBFE;
class MIBEBGCMPOL;
class NBIBOKEFKIH;
class NDEAGEPIBKK;
class PCDPIIHCLNB;
namespace RPG::GameCore { class MarbleBuffConfig; }
namespace RPG::GameCore { class MarbleSkillConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBIBOKEFKIH_AAABMEJNIEE_OFFSET UNITYSDK_OFFSET(0x1E953A70)
#define NBIBOKEFKIH_AAKDGCAPKKB_OFFSET UNITYSDK_OFFSET(0x1E94AC90)
#define NBIBOKEFKIH_ABGGMOBCOPF_OFFSET UNITYSDK_OFFSET(0x1E94FE50)
#define NBIBOKEFKIH_ACDIIFBMMBD_OFFSET UNITYSDK_OFFSET(0x1E953740)
#define NBIBOKEFKIH_ACOIEHKMKCC_OFFSET UNITYSDK_OFFSET(0x1E9525A0)
#define NBIBOKEFKIH_AGIBIFOOFMB_OFFSET UNITYSDK_OFFSET(0x1E949B50)
#define NBIBOKEFKIH_ANFKOFPIJBF_OFFSET UNITYSDK_OFFSET(0x1E956410)
#define NBIBOKEFKIH_AOCKFBJLPMI_OFFSET UNITYSDK_OFFSET(0x1E952500)
#define NBIBOKEFKIH_BJALMGHBFBB_OFFSET UNITYSDK_OFFSET(0x1E956FD0)
#define NBIBOKEFKIH_BMPOEDJFHKO_OFFSET UNITYSDK_OFFSET(0x1E94A590)
#define NBIBOKEFKIH_BOEMEMBGLLO_OFFSET UNITYSDK_OFFSET(0x1E950560)
#define NBIBOKEFKIH_BPADPNEBHIE_OFFSET UNITYSDK_OFFSET(0x1E954FC0)
#define NBIBOKEFKIH_CGNGEEKGJEB_OFFSET UNITYSDK_OFFSET(0x1E94B6B0)
#define NBIBOKEFKIH_CJKNKDBALDK_OFFSET UNITYSDK_OFFSET(0x1E956E50)
#define NBIBOKEFKIH_CMNGIBCAEGA_OFFSET UNITYSDK_OFFSET(0x1E94FA40)
#define NBIBOKEFKIH_CMPNCFCJCNE_OFFSET UNITYSDK_OFFSET(0x1E94F200)
#define NBIBOKEFKIH_COFECKNHBJH_OFFSET UNITYSDK_OFFSET(0x1E94A500)
#define NBIBOKEFKIH_COGELOCEBIN_OFFSET UNITYSDK_OFFSET(0x1E9541F0)
#define NBIBOKEFKIH_COPDEMMPDKG_OFFSET UNITYSDK_OFFSET(0x1E952480)
#define NBIBOKEFKIH_CPFLDOFIHAL_OFFSET UNITYSDK_OFFSET(0x1E9545C0)
#define NBIBOKEFKIH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E9494E0)
#define NBIBOKEFKIH_CTOR_2_OFFSET UNITYSDK_OFFSET(0x1E9496E0)
#define NBIBOKEFKIH_CTOR_3_OFFSET UNITYSDK_OFFSET(0x1E949920)
#define NBIBOKEFKIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E948EF0)
#define NBIBOKEFKIH_DBBHPHFHCME_OFFSET UNITYSDK_OFFSET(0x1E953BE0)
#define NBIBOKEFKIH_DDADIFMFGBA_OFFSET UNITYSDK_OFFSET(0x1E94FDD0)
#define NBIBOKEFKIH_DDLAAHMEFAI_OFFSET UNITYSDK_OFFSET(0x1E9547F0)
#define NBIBOKEFKIH_DEPECPCJCKA_OFFSET UNITYSDK_OFFSET(0x1E94FF60)
#define NBIBOKEFKIH_DFNEFIFNDOE_OFFSET UNITYSDK_OFFSET(0x1E94A4E0)
#define NBIBOKEFKIH_DIIJKKDCECD_OFFSET UNITYSDK_OFFSET(0x1E951CE0)
#define NBIBOKEFKIH_DMMILDBCHHD_OFFSET UNITYSDK_OFFSET(0x1E955E30)
#define NBIBOKEFKIH_DPHDGMCEDLK_OFFSET UNITYSDK_OFFSET(0x1E951BD0)
#define NBIBOKEFKIH_DPICNGBHFAC_OFFSET UNITYSDK_OFFSET(0x1E94E610)
#define NBIBOKEFKIH_DPKCLLOGKPK_OFFSET UNITYSDK_OFFSET(0x1E951870)
#define NBIBOKEFKIH_DPLFACBGKIB_OFFSET UNITYSDK_OFFSET(0x1E953020)
#define NBIBOKEFKIH_EALPDOMAKEO_OFFSET UNITYSDK_OFFSET(0x1E9493C0)
#define NBIBOKEFKIH_ECHADDFICPO_OFFSET UNITYSDK_OFFSET(0x1E950EF0)
#define NBIBOKEFKIH_EGELKAMKMOK_OFFSET UNITYSDK_OFFSET(0x1E94E4A0)
#define NBIBOKEFKIH_EJGFBHEHDBK_OFFSET UNITYSDK_OFFSET(0x1E950C90)
#define NBIBOKEFKIH_ENLJFEPPIGH_OFFSET UNITYSDK_OFFSET(0x1E94B010)
#define NBIBOKEFKIH_FMOLJEMMNFF_OFFSET UNITYSDK_OFFSET(0x1E94A570)
#define NBIBOKEFKIH_FOHJKMFFCHM_OFFSET UNITYSDK_OFFSET(0x1E9527E0)
#define NBIBOKEFKIH_FOKHLHPADMC_OFFSET UNITYSDK_OFFSET(0x1E954920)
#define NBIBOKEFKIH_GALFCDCBKLG_OFFSET UNITYSDK_OFFSET(0x1E957230)
#define NBIBOKEFKIH_GDPCOCEOBBP_OFFSET UNITYSDK_OFFSET(0x1E9536B0)
#define NBIBOKEFKIH_GET_ACTIONATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952260)
#define NBIBOKEFKIH_GET_ACTIONPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E956D70)
#define NBIBOKEFKIH_GET_AISTRATEGYID_OFFSET UNITYSDK_OFFSET(0x1E956D30)
#define NBIBOKEFKIH_GET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522E0)
#define NBIBOKEFKIH_GET_ATTACKER_OFFSET UNITYSDK_OFFSET(0x1E952020)
#define NBIBOKEFKIH_GET_ATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522A0)
#define NBIBOKEFKIH_GET_ATTACK_OFFSET UNITYSDK_OFFSET(0x1E9521E0)
#define NBIBOKEFKIH_GET_BASEATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952280)
#define NBIBOKEFKIH_GET_BASEDAMAGEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952200)
#define NBIBOKEFKIH_GET_CHROMAID_OFFSET UNITYSDK_OFFSET(0x1E94A2C0)
#define NBIBOKEFKIH_GET_CRITICALFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952360)
#define NBIBOKEFKIH_GET_CRITICALRATE_OFFSET UNITYSDK_OFFSET(0x1E952340)
#define NBIBOKEFKIH_GET_DAMAGEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952220)
#define NBIBOKEFKIH_GET_DEFENDER_OFFSET UNITYSDK_OFFSET(0x1E952040)
#define NBIBOKEFKIH_GET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522C0)
#define NBIBOKEFKIH_GET_FEATURE_OFFSET UNITYSDK_OFFSET(0x1E94A360)
#define NBIBOKEFKIH_GET_HASIMMUNESHIELD_OFFSET UNITYSDK_OFFSET(0x1E9523A0)
#define NBIBOKEFKIH_GET_HASSHIELD_OFFSET UNITYSDK_OFFSET(0x1E952380)
#define NBIBOKEFKIH_GET_HP_OFFSET UNITYSDK_OFFSET(0x1E952180)
#define NBIBOKEFKIH_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E94A280)
#define NBIBOKEFKIH_GET_IMMUNEATTACKBACK_OFFSET UNITYSDK_OFFSET(0x1E952300)
#define NBIBOKEFKIH_GET_IMMUNEDAMAGE_OFFSET UNITYSDK_OFFSET(0x1E952320)
#define NBIBOKEFKIH_GET_INITFORWARD_OFFSET UNITYSDK_OFFSET(0x1E94A3E0)
#define NBIBOKEFKIH_GET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0x1E94A3C0)
#define NBIBOKEFKIH_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E94A5A0)
#define NBIBOKEFKIH_GET_ISATTACKER_OFFSET UNITYSDK_OFFSET(0x1E952060)
#define NBIBOKEFKIH_GET_ISDAMAGEMAKER_OFFSET UNITYSDK_OFFSET(0x1E952080)
#define NBIBOKEFKIH_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0x1E952100)
#define NBIBOKEFKIH_GET_ISREALDEAD_OFFSET UNITYSDK_OFFSET(0x1E952120)
#define NBIBOKEFKIH_GET_ISTEAMA_OFFSET UNITYSDK_OFFSET(0x1E94A320)
#define NBIBOKEFKIH_GET_LASTMAKEDAMAGE_OFFSET UNITYSDK_OFFSET(0x1E9520A0)
#define NBIBOKEFKIH_GET_LAUNCHVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E9520C0)
#define NBIBOKEFKIH_GET_LEVELUPPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E956D50)
#define NBIBOKEFKIH_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E9520E0)
#define NBIBOKEFKIH_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0x1E9521A0)
#define NBIBOKEFKIH_GET_ONFIELD_OFFSET UNITYSDK_OFFSET(0x1E952140)
#define NBIBOKEFKIH_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x1E94A3A0)
#define NBIBOKEFKIH_GET_SEALID_OFFSET UNITYSDK_OFFSET(0x1E94A2A0)
#define NBIBOKEFKIH_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1E94A380)
#define NBIBOKEFKIH_GET_SPINEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952240)
#define NBIBOKEFKIH_GET_SUBSEALID_OFFSET UNITYSDK_OFFSET(0x1E94A2E0)
#define NBIBOKEFKIH_GET_TEAM_OFFSET UNITYSDK_OFFSET(0x1E94A300)
#define NBIBOKEFKIH_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E94A340)
#define NBIBOKEFKIH_GET_WAITONFIELD_OFFSET UNITYSDK_OFFSET(0x1E952160)
#define NBIBOKEFKIH_GET_WHITEATTACK_OFFSET UNITYSDK_OFFSET(0x1E9521C0)
#define NBIBOKEFKIH_GICKFEFIHJK_OFFSET UNITYSDK_OFFSET(0x1E9552F0)
#define NBIBOKEFKIH_GOLMAPJDLBD_OFFSET UNITYSDK_OFFSET(0x1E94FB60)
#define NBIBOKEFKIH_HIFLPPBFLBN_OFFSET UNITYSDK_OFFSET(0x1E957050)
#define NBIBOKEFKIH_HINOFPAJGGN_OFFSET UNITYSDK_OFFSET(0x1E956250)
#define NBIBOKEFKIH_HJHDOBENHLM_OFFSET UNITYSDK_OFFSET(0x1E953B50)
#define NBIBOKEFKIH_HJLJHLHOOOO_1_OFFSET UNITYSDK_OFFSET(0x1E94A050)
#define NBIBOKEFKIH_HJLJHLHOOOO_2_OFFSET UNITYSDK_OFFSET(0x1E94A1A0)
#define NBIBOKEFKIH_HJLJHLHOOOO_OFFSET UNITYSDK_OFFSET(0x1E949F50)
#define NBIBOKEFKIH_HKHICEIPEEL_OFFSET UNITYSDK_OFFSET(0x1E9525F0)
#define NBIBOKEFKIH_HLFAPFCOBGJ_OFFSET UNITYSDK_OFFSET(0x1E94C740)
#define NBIBOKEFKIH_IAKLKAFFNBC_OFFSET UNITYSDK_OFFSET(0x1E94FAA0)
#define NBIBOKEFKIH_IBIFHIAPPFG_OFFSET UNITYSDK_OFFSET(0x1E94B9F0)
#define NBIBOKEFKIH_IBIOPOKGBFB_OFFSET UNITYSDK_OFFSET(0x1E9547B0)
#define NBIBOKEFKIH_ICFOECHKEEG_OFFSET UNITYSDK_OFFSET(0x1E9560F0)
#define NBIBOKEFKIH_IDJPAAKFCKI_OFFSET UNITYSDK_OFFSET(0x1E94EAB0)
#define NBIBOKEFKIH_IFLBAAABKAI_OFFSET UNITYSDK_OFFSET(0x1E94CBC0)
#define NBIBOKEFKIH_IFOOEPKGGAG_OFFSET UNITYSDK_OFFSET(0x1E94EC40)
#define NBIBOKEFKIH_IHNMMLPAHMB_OFFSET UNITYSDK_OFFSET(0x1E9575A0)
#define NBIBOKEFKIH_IICLMKCAEBH_OFFSET UNITYSDK_OFFSET(0x1E957450)
#define NBIBOKEFKIH_ILKPCONCNIG_OFFSET UNITYSDK_OFFSET(0x1E955C10)
#define NBIBOKEFKIH_INBGFEJJNHH_OFFSET UNITYSDK_OFFSET(0x1E94AE50)
#define NBIBOKEFKIH_IOKDMGGLMEP_OFFSET UNITYSDK_OFFSET(0x1E953FD0)
#define NBIBOKEFKIH_IOMDBOGAMBN_OFFSET UNITYSDK_OFFSET(0x1E953AC0)
#define NBIBOKEFKIH_JBBJBDMMODL_OFFSET UNITYSDK_OFFSET(0x1E94FEF0)
#define NBIBOKEFKIH_JGDNDNGNEMC_OFFSET UNITYSDK_OFFSET(0x1E9573B0)
#define NBIBOKEFKIH_JJELIOEPIHG_OFFSET UNITYSDK_OFFSET(0x1E954C40)
#define NBIBOKEFKIH_JLNKLBPKDPB_OFFSET UNITYSDK_OFFSET(0x1E956D90)
#define NBIBOKEFKIH_KAGDEFKDENG_OFFSET UNITYSDK_OFFSET(0x1E954DF0)
#define NBIBOKEFKIH_KCJAHDOHDFF_OFFSET UNITYSDK_OFFSET(0x1E950760)
#define NBIBOKEFKIH_KEACICAMLJM_OFFSET UNITYSDK_OFFSET(0x1E9566C0)
#define NBIBOKEFKIH_KEOIKHKHGII_OFFSET UNITYSDK_OFFSET(0x1E9515B0)
#define NBIBOKEFKIH_KFOCEOKIJFC_OFFSET UNITYSDK_OFFSET(0x1E950DD0)
#define NBIBOKEFKIH_KIICBOFJBGJ_OFFSET UNITYSDK_OFFSET(0x1E94A740)
#define NBIBOKEFKIH_KJIPDNHFBGL_OFFSET UNITYSDK_OFFSET(0x1E94B2F0)
#define NBIBOKEFKIH_LAEJDKMFGJJ_OFFSET UNITYSDK_OFFSET(0x1E950970)
#define NBIBOKEFKIH_LDFGCOIOKLD_OFFSET UNITYSDK_OFFSET(0x1E94C030)
#define NBIBOKEFKIH_LJHMPIKLGAF_OFFSET UNITYSDK_OFFSET(0x1E951FB0)
#define NBIBOKEFKIH_LKLEMIEDPKE_OFFSET UNITYSDK_OFFSET(0x1E956C70)
#define NBIBOKEFKIH_LMIEABFHDDO_OFFSET UNITYSDK_OFFSET(0x1E94A5C0)
#define NBIBOKEFKIH_MBBAKKMHFAN_OFFSET UNITYSDK_OFFSET(0x1E94B820)
#define NBIBOKEFKIH_MCNBCHKJKDP_OFFSET UNITYSDK_OFFSET(0x1E94A910)
#define NBIBOKEFKIH_MDGNOFJBPDA_OFFSET UNITYSDK_OFFSET(0x1E94B180)
#define NBIBOKEFKIH_MGIPKHHDFMJ_OFFSET UNITYSDK_OFFSET(0x1E955850)
#define NBIBOKEFKIH_MIKJEGODBLA_OFFSET UNITYSDK_OFFSET(0x1E956F50)
#define NBIBOKEFKIH_MINLEAAIEPC_OFFSET UNITYSDK_OFFSET(0x1E950B90)
#define NBIBOKEFKIH_MKJFPJCCLKE_OFFSET UNITYSDK_OFFSET(0x1E953EB0)
#define NBIBOKEFKIH_MNDCJGALGCN_OFFSET UNITYSDK_OFFSET(0x1E950280)
#define NBIBOKEFKIH_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1E94CA20)
#define NBIBOKEFKIH_MODBPEPAGBO_OFFSET UNITYSDK_OFFSET(0x1E94C580)
#define NBIBOKEFKIH_NBFELBKOOCN_OFFSET UNITYSDK_OFFSET(0x1E9523C0)
#define NBIBOKEFKIH_NDBCLOOJBKC_OFFSET UNITYSDK_OFFSET(0x1E9570D0)
#define NBIBOKEFKIH_NEDMEFNNENN_OFFSET UNITYSDK_OFFSET(0x1E9562D0)
#define NBIBOKEFKIH_NELLAEEMILM_OFFSET UNITYSDK_OFFSET(0x1E949EF0)
#define NBIBOKEFKIH_NHMGFHDBDLN_OFFSET UNITYSDK_OFFSET(0x1E94FB00)
#define NBIBOKEFKIH_NIEJLOICAEC_OFFSET UNITYSDK_OFFSET(0x1E94BC10)
#define NBIBOKEFKIH_NJKPCFOCDLI_OFFSET UNITYSDK_OFFSET(0x1E9508D0)
#define NBIBOKEFKIH_NOKEHEMIDGL_OFFSET UNITYSDK_OFFSET(0x1E94FD50)
#define NBIBOKEFKIH_OEGGCNKNCDJ_OFFSET UNITYSDK_OFFSET(0x1E94A400)
#define NBIBOKEFKIH_OFOFICGMGJF_OFFSET UNITYSDK_OFFSET(0x1E954AC0)
#define NBIBOKEFKIH_OIFAPNBDGLA_OFFSET UNITYSDK_OFFSET(0x1E94C3C0)
#define NBIBOKEFKIH_OKCOJOFCBFA_OFFSET UNITYSDK_OFFSET(0x1E952550)
#define NBIBOKEFKIH_OKNFFOLGNKJ_OFFSET UNITYSDK_OFFSET(0x1E950BE0)
#define NBIBOKEFKIH_OLDGMPCLDJD_OFFSET UNITYSDK_OFFSET(0x1E94A420)
#define NBIBOKEFKIH_OPDBOINFMCA_OFFSET UNITYSDK_OFFSET(0x1E94C8B0)
#define NBIBOKEFKIH_PAECBMBALEP_OFFSET UNITYSDK_OFFSET(0x1E955F90)
#define NBIBOKEFKIH_PFEMMKDADIN_OFFSET UNITYSDK_OFFSET(0x1E9571C0)
#define NBIBOKEFKIH_PGCGDKIDLED_OFFSET UNITYSDK_OFFSET(0x1E950C30)
#define NBIBOKEFKIH_PKNCAEOLICH_OFFSET UNITYSDK_OFFSET(0x1E957140)
#define NBIBOKEFKIH_PLPHIIMLNLD_OFFSET UNITYSDK_OFFSET(0x1E956ED0)
#define NBIBOKEFKIH_POKICHGJLJA_OFFSET UNITYSDK_OFFSET(0x1E94F710)
#define NBIBOKEFKIH_PPAIJKBBJJE_OFFSET UNITYSDK_OFFSET(0x1E94AAD0)
#define NBIBOKEFKIH_SET_ACTIONATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952270)
#define NBIBOKEFKIH_SET_ACTIONPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E956D80)
#define NBIBOKEFKIH_SET_AISTRATEGYID_OFFSET UNITYSDK_OFFSET(0x1E956D40)
#define NBIBOKEFKIH_SET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522F0)
#define NBIBOKEFKIH_SET_ATTACKER_OFFSET UNITYSDK_OFFSET(0x1E952030)
#define NBIBOKEFKIH_SET_ATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522B0)
#define NBIBOKEFKIH_SET_ATTACK_OFFSET UNITYSDK_OFFSET(0x1E9521F0)
#define NBIBOKEFKIH_SET_BASEATTACKFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952290)
#define NBIBOKEFKIH_SET_BASEDAMAGEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952210)
#define NBIBOKEFKIH_SET_CHROMAID_OFFSET UNITYSDK_OFFSET(0x1E94A2D0)
#define NBIBOKEFKIH_SET_CRITICALFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952370)
#define NBIBOKEFKIH_SET_CRITICALRATE_OFFSET UNITYSDK_OFFSET(0x1E952350)
#define NBIBOKEFKIH_SET_DAMAGEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952230)
#define NBIBOKEFKIH_SET_DEFENDER_OFFSET UNITYSDK_OFFSET(0x1E952050)
#define NBIBOKEFKIH_SET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E9522D0)
#define NBIBOKEFKIH_SET_FEATURE_OFFSET UNITYSDK_OFFSET(0x1E94A370)
#define NBIBOKEFKIH_SET_HASIMMUNESHIELD_OFFSET UNITYSDK_OFFSET(0x1E9523B0)
#define NBIBOKEFKIH_SET_HASSHIELD_OFFSET UNITYSDK_OFFSET(0x1E952390)
#define NBIBOKEFKIH_SET_HP_OFFSET UNITYSDK_OFFSET(0x1E952190)
#define NBIBOKEFKIH_SET_ID_OFFSET UNITYSDK_OFFSET(0x1E94A290)
#define NBIBOKEFKIH_SET_IMMUNEATTACKBACK_OFFSET UNITYSDK_OFFSET(0x1E952310)
#define NBIBOKEFKIH_SET_IMMUNEDAMAGE_OFFSET UNITYSDK_OFFSET(0x1E952330)
#define NBIBOKEFKIH_SET_INITFORWARD_OFFSET UNITYSDK_OFFSET(0x1E94A3F0)
#define NBIBOKEFKIH_SET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0x1E94A3D0)
#define NBIBOKEFKIH_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E94A5B0)
#define NBIBOKEFKIH_SET_ISATTACKER_OFFSET UNITYSDK_OFFSET(0x1E952070)
#define NBIBOKEFKIH_SET_ISDAMAGEMAKER_OFFSET UNITYSDK_OFFSET(0x1E952090)
#define NBIBOKEFKIH_SET_ISDEAD_OFFSET UNITYSDK_OFFSET(0x1E952110)
#define NBIBOKEFKIH_SET_ISREALDEAD_OFFSET UNITYSDK_OFFSET(0x1E952130)
#define NBIBOKEFKIH_SET_ISTEAMA_OFFSET UNITYSDK_OFFSET(0x1E94A330)
#define NBIBOKEFKIH_SET_LASTMAKEDAMAGE_OFFSET UNITYSDK_OFFSET(0x1E9520B0)
#define NBIBOKEFKIH_SET_LAUNCHVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E9520D0)
#define NBIBOKEFKIH_SET_LEVELUPPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E956D60)
#define NBIBOKEFKIH_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E9520F0)
#define NBIBOKEFKIH_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0x1E9521B0)
#define NBIBOKEFKIH_SET_ONFIELD_OFFSET UNITYSDK_OFFSET(0x1E952150)
#define NBIBOKEFKIH_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x1E94A3B0)
#define NBIBOKEFKIH_SET_SEALID_OFFSET UNITYSDK_OFFSET(0x1E94A2B0)
#define NBIBOKEFKIH_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1E94A390)
#define NBIBOKEFKIH_SET_SPINEFACTOR_OFFSET UNITYSDK_OFFSET(0x1E952250)
#define NBIBOKEFKIH_SET_SUBSEALID_OFFSET UNITYSDK_OFFSET(0x1E94A2F0)
#define NBIBOKEFKIH_SET_TEAM_OFFSET UNITYSDK_OFFSET(0x1E94A310)
#define NBIBOKEFKIH_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E94A350)
#define NBIBOKEFKIH_SET_WAITONFIELD_OFFSET UNITYSDK_OFFSET(0x1E952170)
#define NBIBOKEFKIH_SET_WHITEATTACK_OFFSET UNITYSDK_OFFSET(0x1E9521D0)

inline static constexpr unsigned int NBIBOKEFKIH_TypeDefinitionIndex = 44721;

	class NBIBOKEFKIH : public ::System::Object
	{
	public:
		::MIBEBGCMPOL* PHFKFBLIBKG; // 0x10
		::DHFLEJMNGDL* MMHNHOHIODC; // 0x18
		::NBIBOKEFKIH* _Defender_k__BackingField; // 0x20
		::KHLDHMFKOCP* _Instance_k__BackingField; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* LHFLHJADJCH; // 0x30
		::Il2CppArray<::System::UInt32>* LNMLGFLELAE; // 0x38
		::FBDPOPBPHKP* _Team_k__BackingField; // 0x40
		::System::Collections::Generic::List_1<::AOMMEMBHKKG*>* JIILNFBDFDK; // 0x48
		::System::Collections::Generic::List_1<::NDEAGEPIBKK*>* BCEFDINCEMD; // 0x50
		::Il2CppArray<::System::UInt32>* GCIHCJPLLIN; // 0x58
		::NBIBOKEFKIH* _Attacker_k__BackingField; // 0x60
		::System::Collections::Generic::List_1<::System::UInt32>* CFGEEIGDHLH; // 0x68
		::System::Int32 JJBMDMBJPDH; // 0x70
		::System::UInt32 MDKFLGDEJCN; // 0x74
		::System::Int32 PDEMOPHANLA; // 0x78
		::System::Int32 GKKIPIMCBAD; // 0x7C
		::System::Int32 _LastMakeDamage_k__BackingField; // 0x80
		::System::UInt32 _SubSealId_k__BackingField; // 0x84
		::System::Int32 NHDFLELAOLM; // 0x88
		::System::Int32 HODNPDPDFDO; // 0x8C
		::System::Int32 _Attack_k__BackingField; // 0x90
		::System::Single _SpineFactor_k__BackingField; // 0x94
		::RPG::GameCore::MarbleItemFeature _Feature_k__BackingField; // 0x98
		::System::Int32 JGAEMBFOOJO; // 0x9C
		::System::Int32 _Hp_k__BackingField; // 0xA0
		::System::Single LCAGMAJBMHF; // 0xA4
		::System::Single _Radius_k__BackingField; // 0xA8
		::System::Single EOBEBJDJEBJ; // 0xAC
		::System::Boolean _ImmuneDamage_k__BackingField; // 0xB0
		::System::Boolean _IsDamageMaker_k__BackingField; // 0xB1
		::System::Boolean FBFMAMCDIOI; // 0xB2
		::System::Boolean OBKJNIFAFJK; // 0xB3
		::System::Single PGFBFDJIDLM; // 0xB4
		::System::Int32 BALKKBGOKMJ; // 0xB8
		::System::UInt32 _Level_k__BackingField; // 0xBC
		::System::Int32 FKLOIKNNNNM; // 0xC0
		::System::Boolean HIAABIICDNJ; // 0xC4
		::System::Boolean _IsTeamA_k__BackingField; // 0xC5
		::System::Boolean _ImmuneAttackBack_k__BackingField; // 0xC6
		::System::Boolean AEGFKBDCHDH; // 0xC7
		::System::Int32 HJEPLCAOMKL; // 0xC8
		::RPG::GameCore::MarbleItemType _Type_k__BackingField; // 0xCC
		::System::Int32 GNAFGGAAKDF; // 0xD0
		::System::UInt32 _ActionPriority_k__BackingField; // 0xD4
		::System::Single _BaseAttackFactor_k__BackingField; // 0xD8
		::RPG::MVector2 EDGNGCFCNID; // 0xDC
		::System::UInt32 _ChromaId_k__BackingField; // 0xE4
		::RPG::MVector2 _InitPosition_k__BackingField; // 0xE8
		::RPG::GameCore::MarbleShapeType _Shape_k__BackingField; // 0xF0
		::System::Int32 EHHEJCLMFPD; // 0xF4
		::System::Single _AttackFactor_k__BackingField; // 0xF8
		::System::Single _CriticalRate_k__BackingField; // 0xFC
		::System::Int32 LPEKDDPLGAB; // 0x100
		::RPG::Client::LittleGame::Marble::MarbleActionSource NBLFAKIGNFN; // 0x104
		::System::Int32 FCNGODBIBNC; // 0x108
		::System::UInt32 PGBAAEBGHCN; // 0x10C
		::System::UInt32 _Id_k__BackingField; // 0x110
		::RPG::MVector2 _InitForward_k__BackingField; // 0x114
		::System::UInt32 _SealId_k__BackingField; // 0x11C
		::System::Single _AllyCollisionImpulseFactor_k__BackingField; // 0x120
		::RPG::MVector2 _LaunchVelocity_k__BackingField; // 0x124
		::System::Int32 LDBMDDKCNAJ; // 0x12C
		::System::Int32 GGADMHMOGMI; // 0x130
		::System::Single MPFODHPHDAK; // 0x134
		::System::Single _ActionAttackFactor_k__BackingField; // 0x138
		::System::Single _CriticalFactor_k__BackingField; // 0x13C
		::System::Int32 EDMKJDNECNE; // 0x140
		::System::Single _BaseDamageFactor_k__BackingField; // 0x144
		::System::Boolean _IsAttacker_k__BackingField; // 0x148
		::System::Boolean MKAKPEAHBDH; // 0x149
		::System::Boolean _IsRealDead_k__BackingField; // 0x14A
		::System::Boolean _IsDead_k__BackingField; // 0x14B
		::System::Int32 KOJHGKLDGKB; // 0x14C
		::System::Int32 FNCNIJOMLJD; // 0x150
		::System::Single OEGILHECMHI; // 0x154
		::System::Boolean _HasImmuneShield_k__BackingField; // 0x158
		::System::Boolean _OnField_k__BackingField; // 0x159
		::System::Boolean _HasShield_k__BackingField; // 0x15A
		::System::Boolean _WaitOnField_k__BackingField; // 0x15B
		::System::Single HOOPIIAFPMJ; // 0x15C
		::System::UInt32 ALMOJACJHFH; // 0x160
		::System::Int32 OPDGFFEPEHG; // 0x164
		::System::Int32 _MaxHp_k__BackingField; // 0x168
		::System::Int32 KAANGICPCFJ; // 0x16C
		::System::Single _EnemyCollisionImpulseFactor_k__BackingField; // 0x170
		::System::Int32 NKKFGAPJCIJ; // 0x174
		::System::Int32 CHHDAKCOACO; // 0x178
		::System::Single NNFJPKPBAHO; // 0x17C
		::System::Int32 NCIIBAGFPAN; // 0x180
		::System::UInt32 _LevelUpPriority_k__BackingField; // 0x184
		::System::Single _DamageFactor_k__BackingField; // 0x188
		::System::Int32 BKPBGNPDICC; // 0x18C
		::System::Int32 _WhiteAttack_k__BackingField; // 0x190
		::System::Single PGDKIGEIBAA; // 0x194
		::System::Int32 OLOIDCBDNFF; // 0x198
		::System::UInt32 _AIStrategyId_k__BackingField; // 0x19C
		::System::Int32 KDMPKIPAIDJ; // 0x1A0
		::System::Void _ctor(::KHLDHMFKOCP* a1, ::FBDPOPBPHKP* a2, ::System::UInt32 a3, ::System::Boolean a4, ::RPG::MVector2 a5, ::RPG::MVector2 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9)
		{
			return ((::System::Void(*)(::PVOID, ::KHLDHMFKOCP*, ::FBDPOPBPHKP*, ::System::UInt32, ::System::Boolean, ::RPG::MVector2, ::RPG::MVector2, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Void _ctor_1(::KHLDHMFKOCP* a1, ::System::UInt32 a2, ::RPG::MVector2 a3, ::System::Single a4, ::System::UInt32 a5, ::RPG::GameCore::MarbleItemFeature a6)
		{
			return ((::System::Void(*)(::PVOID, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CTOR_1_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void _ctor_2(::KHLDHMFKOCP* a1, ::System::UInt32 a2, ::RPG::MVector2 a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, ::Il2CppArray<::System::UInt32>* a7, ::System::UInt32 a8, ::RPG::GameCore::MarbleItemFeature a9)
		{
			return ((::System::Void(*)(::PVOID, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CTOR_2_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Void _ctor_3(::KHLDHMFKOCP* a1, ::System::UInt32 a2, ::RPG::MVector2 a3, ::System::Single a4, ::RPG::MVector2 a5, ::System::Boolean a6, ::System::UInt32 a7, ::RPG::GameCore::MarbleItemFeature a8)
		{
			return ((::System::Void(*)(::PVOID, ::KHLDHMFKOCP*, ::System::UInt32, ::RPG::MVector2, ::System::Single, ::RPG::MVector2, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::MarbleItemFeature))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CTOR_3_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void AGIBIFOOFMB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_AGIBIFOOFMB_OFFSET))(this);
		}

		::System::Void EALPDOMAKEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_EALPDOMAKEO_OFFSET))(this);
		}

		::System::Boolean NELLAEEMILM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_NELLAEEMILM_OFFSET))(this);
		}

		::System::Void HJLJHLHOOOO(::System::Boolean a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::RPG::MVector2, ::RPG::MVector2))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_HJLJHLHOOOO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HJLJHLHOOOO_1(::System::Boolean a1, ::System::Single a2, ::RPG::MVector2 a3, ::RPG::MVector2 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::RPG::MVector2, ::RPG::MVector2))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_HJLJHLHOOOO_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void HJLJHLHOOOO_2(::System::Boolean a1, ::System::Single a2, ::RPG::MVector2 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::RPG::MVector2))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_HJLJHLHOOOO_2_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ID_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ID_OFFSET))(this, a1);
		}

		::System::UInt32 get_SealId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_SEALID_OFFSET))(this);
		}

		::System::Void set_SealId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_SEALID_OFFSET))(this, a1);
		}

		::System::UInt32 get_ChromaId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_CHROMAID_OFFSET))(this);
		}

		::System::Void set_ChromaId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_CHROMAID_OFFSET))(this, a1);
		}

		::System::UInt32 get_SubSealId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_SUBSEALID_OFFSET))(this);
		}

		::System::Void set_SubSealId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_SUBSEALID_OFFSET))(this, a1);
		}

		::FBDPOPBPHKP* get_Team()
		{
			return ((::FBDPOPBPHKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_TEAM_OFFSET))(this);
		}

		::System::Void set_Team(::FBDPOPBPHKP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FBDPOPBPHKP*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_TEAM_OFFSET))(this, a1);
		}

		::System::Boolean get_IsTeamA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ISTEAMA_OFFSET))(this);
		}

		::System::Void set_IsTeamA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ISTEAMA_OFFSET))(this, a1);
		}

		::RPG::GameCore::MarbleItemType get_Type()
		{
			return ((::RPG::GameCore::MarbleItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::RPG::GameCore::MarbleItemType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::MarbleItemType))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_TYPE_OFFSET))(this, a1);
		}

		::RPG::GameCore::MarbleItemFeature get_Feature()
		{
			return ((::RPG::GameCore::MarbleItemFeature(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_FEATURE_OFFSET))(this);
		}

		::System::Void set_Feature(::RPG::GameCore::MarbleItemFeature a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::MarbleItemFeature))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_FEATURE_OFFSET))(this, a1);
		}

		::RPG::GameCore::MarbleShapeType get_Shape()
		{
			return ((::RPG::GameCore::MarbleShapeType(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_SHAPE_OFFSET))(this);
		}

		::System::Void set_Shape(::RPG::GameCore::MarbleShapeType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::MarbleShapeType))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_SHAPE_OFFSET))(this, a1);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_RADIUS_OFFSET))(this);
		}

		::System::Void set_Radius(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_RADIUS_OFFSET))(this, a1);
		}

		::RPG::MVector2 get_InitPosition()
		{
			return ((::RPG::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_INITPOSITION_OFFSET))(this);
		}

		::System::Void set_InitPosition(::RPG::MVector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector2))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_INITPOSITION_OFFSET))(this, a1);
		}

		::RPG::MVector2 get_InitForward()
		{
			return ((::RPG::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_INITFORWARD_OFFSET))(this);
		}

		::System::Void set_InitForward(::RPG::MVector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector2))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_INITFORWARD_OFFSET))(this, a1);
		}

		::RPG::MVector2 OEGGCNKNCDJ()
		{
			return ((::RPG::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_OEGGCNKNCDJ_OFFSET))(this);
		}

		::RPG::MVector2 OLDGMPCLDJD()
		{
			return ((::RPG::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_OLDGMPCLDJD_OFFSET))(this);
		}

		::RPG::MVector2 DFNEFIFNDOE()
		{
			return ((::RPG::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DFNEFIFNDOE_OFFSET))(this);
		}

		::System::Single COFECKNHBJH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_COFECKNHBJH_OFFSET))(this);
		}

		::System::UInt32 FMOLJEMMNFF()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_FMOLJEMMNFF_OFFSET))(this);
		}

		::DHFLEJMNGDL* BMPOEDJFHKO()
		{
			return ((::DHFLEJMNGDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_BMPOEDJFHKO_OFFSET))(this);
		}

		::KHLDHMFKOCP* get_Instance()
		{
			return ((::KHLDHMFKOCP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_INSTANCE_OFFSET))(this);
		}

		::System::Void set_Instance(::KHLDHMFKOCP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHLDHMFKOCP*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_INSTANCE_OFFSET))(this, a1);
		}

		::System::Void LMIEABFHDDO(::RPG::MVector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector2))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_LMIEABFHDDO_OFFSET))(this, a1);
		}

		::System::Void KIICBOFJBGJ(::NBIBOKEFKIH* a1, ::NBIBOKEFKIH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_KIICBOFJBGJ_OFFSET))(this, a1, a2);
		}

		::System::Void MCNBCHKJKDP(::NBIBOKEFKIH* a1, ::NBIBOKEFKIH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MCNBCHKJKDP_OFFSET))(this, a1, a2);
		}

		::System::Void PPAIJKBBJJE(::NBIBOKEFKIH* a1, ::NBIBOKEFKIH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_PPAIJKBBJJE_OFFSET))(this, a1, a2);
		}

		::System::Void AAKDGCAPKKB(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_AAKDGCAPKKB_OFFSET))(this, a1);
		}

		::System::Void INBGFEJJNHH(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_INBGFEJJNHH_OFFSET))(this, a1);
		}

		::System::Void ENLJFEPPIGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_ENLJFEPPIGH_OFFSET))(this);
		}

		::System::Void MDGNOFJBPDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MDGNOFJBPDA_OFFSET))(this);
		}

		::System::Void KJIPDNHFBGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_KJIPDNHFBGL_OFFSET))(this);
		}

		::System::Void CGNGEEKGJEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CGNGEEKGJEB_OFFSET))(this);
		}

		::System::Void MBBAKKMHFAN(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MBBAKKMHFAN_OFFSET))(this, a1);
		}

		::System::Void IBIFHIAPPFG(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IBIFHIAPPFG_OFFSET))(this, a1);
		}

		::System::Void NIEJLOICAEC(::System::Single a1, ::NBIBOKEFKIH* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::NBIBOKEFKIH*, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_NIEJLOICAEC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void LDFGCOIOKLD(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_LDFGCOIOKLD_OFFSET))(this, a1, a2);
		}

		::System::Void MODBPEPAGBO(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MODBPEPAGBO_OFFSET))(this, a1);
		}

		::System::Void HLFAPFCOBGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_HLFAPFCOBGJ_OFFSET))(this);
		}

		::System::Void OPDBOINFMCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_OPDBOINFMCA_OFFSET))(this);
		}

		::System::Void OIFAPNBDGLA(::RPG::Client::LittleGame::Marble::MarbleHpType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::Marble::MarbleHpType))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_OIFAPNBDGLA_OFFSET))(this, a1);
		}

		::System::Single MNGGAOFNGIP(::RPG::GameCore::MarbleValue a1, ::System::Single a2)
		{
			return ((::System::Single(*)(::PVOID, ::RPG::GameCore::MarbleValue, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MNGGAOFNGIP_OFFSET))(this, a1, a2);
		}

		::System::Void IFLBAAABKAI(::RPG::GameCore::MarbleValue a1, ::RPG::GameCore::MarbleOperation a2, ::System::Single a3, ::System::UInt32 a4, ::RPG::GameCore::MarbleFloatToInt a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Int32 a8)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::MarbleValue, ::RPG::GameCore::MarbleOperation, ::System::Single, ::System::UInt32, ::RPG::GameCore::MarbleFloatToInt, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IFLBAAABKAI_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void EGELKAMKMOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_EGELKAMKMOK_OFFSET))(this);
		}

		::System::Boolean DPICNGBHFAC(::RPG::GameCore::MarbleValue a1, ::RPG::GameCore::MarbleCompare a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::MarbleValue, ::RPG::GameCore::MarbleCompare, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DPICNGBHFAC_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 IDJPAAKFCKI(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IDJPAAKFCKI_OFFSET))(this, a1, a2);
		}

		::System::Void IFOOEPKGGAG(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppArray<::System::Single>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IFOOEPKGGAG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void CMPNCFCJCNE(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Single a4, ::System::UInt32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CMPNCFCJCNE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean POKICHGJLJA(::System::UInt32 a1, ::RPG::GameCore::MarbleBuffConfig* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::MarbleBuffConfig*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_POKICHGJLJA_OFFSET))(this, a1, a2);
		}

		::System::Boolean IAKLKAFFNBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IAKLKAFFNBC_OFFSET))(this);
		}

		::System::Void NHMGFHDBDLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_NHMGFHDBDLN_OFFSET))(this);
		}

		::System::Void NOKEHEMIDGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_NOKEHEMIDGL_OFFSET))(this);
		}

		::System::Void DDADIFMFGBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DDADIFMFGBA_OFFSET))(this);
		}

		::System::Void ABGGMOBCOPF(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_ABGGMOBCOPF_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void JBBJBDMMODL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_JBBJBDMMODL_OFFSET))(this);
		}

		::System::Void MNDCJGALGCN(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MNDCJGALGCN_OFFSET))(this, a1);
		}

		::System::Void KCJAHDOHDFF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_KCJAHDOHDFF_OFFSET))(this, a1);
		}

		::System::Void NJKPCFOCDLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_NJKPCFOCDLI_OFFSET))(this);
		}

		::System::Boolean BOEMEMBGLLO(::System::UInt32 a1, ::RPG::GameCore::MarbleSkillConfig* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::MarbleSkillConfig*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_BOEMEMBGLLO_OFFSET))(this, a1, a2);
		}

		::System::Boolean LAEJDKMFGJJ(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_LAEJDKMFGJJ_OFFSET))(this, a1);
		}

		::System::Void MINLEAAIEPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MINLEAAIEPC_OFFSET))(this);
		}

		::System::Void OKNFFOLGNKJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_OKNFFOLGNKJ_OFFSET))(this);
		}

		::System::Boolean PGCGDKIDLED(::RPG::GameCore::MarbleBuffEffect a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::MarbleBuffEffect))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_PGCGDKIDLED_OFFSET))(this, a1);
		}

		::NDEAGEPIBKK* EJGFBHEHDBK(::RPG::GameCore::MarbleBuffEffect a1)
		{
			return ((::NDEAGEPIBKK*(*)(::PVOID, ::RPG::GameCore::MarbleBuffEffect))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_EJGFBHEHDBK_OFFSET))(this, a1);
		}

		::NDEAGEPIBKK* KFOCEOKIJFC(::System::UInt32 a1)
		{
			return ((::NDEAGEPIBKK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_KFOCEOKIJFC_OFFSET))(this, a1);
		}

		::System::Void DEPECPCJCKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DEPECPCJCKA_OFFSET))(this);
		}

		::System::Void CMNGIBCAEGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CMNGIBCAEGA_OFFSET))(this);
		}

		::System::Void ECHADDFICPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_ECHADDFICPO_OFFSET))(this);
		}

		::System::Void KEOIKHKHGII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_KEOIKHKHGII_OFFSET))(this);
		}

		::System::Void DPKCLLOGKPK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DPKCLLOGKPK_OFFSET))(this);
		}

		::System::Void DPHDGMCEDLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DPHDGMCEDLK_OFFSET))(this);
		}

		::System::Void DIIJKKDCECD(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DIIJKKDCECD_OFFSET))(this, a1, a2);
		}

		::System::Boolean LJHMPIKLGAF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_LJHMPIKLGAF_OFFSET))(this, a1);
		}

		::NBIBOKEFKIH* get_Attacker()
		{
			return ((::NBIBOKEFKIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ATTACKER_OFFSET))(this);
		}

		::System::Void set_Attacker(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ATTACKER_OFFSET))(this, a1);
		}

		::NBIBOKEFKIH* get_Defender()
		{
			return ((::NBIBOKEFKIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_DEFENDER_OFFSET))(this);
		}

		::System::Void set_Defender(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_DEFENDER_OFFSET))(this, a1);
		}

		::System::Boolean get_IsAttacker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ISATTACKER_OFFSET))(this);
		}

		::System::Void set_IsAttacker(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ISATTACKER_OFFSET))(this, a1);
		}

		::System::Boolean get_IsDamageMaker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ISDAMAGEMAKER_OFFSET))(this);
		}

		::System::Void set_IsDamageMaker(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ISDAMAGEMAKER_OFFSET))(this, a1);
		}

		::System::Int32 get_LastMakeDamage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_LASTMAKEDAMAGE_OFFSET))(this);
		}

		::System::Void set_LastMakeDamage(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_LASTMAKEDAMAGE_OFFSET))(this, a1);
		}

		::RPG::MVector2 get_LaunchVelocity()
		{
			return ((::RPG::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_LAUNCHVELOCITY_OFFSET))(this);
		}

		::System::Void set_LaunchVelocity(::RPG::MVector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector2))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_LAUNCHVELOCITY_OFFSET))(this, a1);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_LEVEL_OFFSET))(this, a1);
		}

		::System::Boolean get_IsDead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ISDEAD_OFFSET))(this);
		}

		::System::Void set_IsDead(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ISDEAD_OFFSET))(this, a1);
		}

		::System::Boolean get_IsRealDead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ISREALDEAD_OFFSET))(this);
		}

		::System::Void set_IsRealDead(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ISREALDEAD_OFFSET))(this, a1);
		}

		::System::Boolean get_OnField()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ONFIELD_OFFSET))(this);
		}

		::System::Void set_OnField(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ONFIELD_OFFSET))(this, a1);
		}

		::System::Boolean get_WaitOnField()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_WAITONFIELD_OFFSET))(this);
		}

		::System::Void set_WaitOnField(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_WAITONFIELD_OFFSET))(this, a1);
		}

		::System::Int32 get_Hp()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_HP_OFFSET))(this);
		}

		::System::Void set_Hp(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_HP_OFFSET))(this, a1);
		}

		::System::Int32 get_MaxHp()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_MAXHP_OFFSET))(this);
		}

		::System::Void set_MaxHp(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_MAXHP_OFFSET))(this, a1);
		}

		::System::Int32 get_WhiteAttack()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_WHITEATTACK_OFFSET))(this);
		}

		::System::Void set_WhiteAttack(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_WHITEATTACK_OFFSET))(this, a1);
		}

		::System::Int32 get_Attack()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ATTACK_OFFSET))(this);
		}

		::System::Void set_Attack(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ATTACK_OFFSET))(this, a1);
		}

		::System::Single get_BaseDamageFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_BASEDAMAGEFACTOR_OFFSET))(this);
		}

		::System::Void set_BaseDamageFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_BASEDAMAGEFACTOR_OFFSET))(this, a1);
		}

		::System::Single get_DamageFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_DAMAGEFACTOR_OFFSET))(this);
		}

		::System::Void set_DamageFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_DAMAGEFACTOR_OFFSET))(this, a1);
		}

		::System::Single get_SpineFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_SPINEFACTOR_OFFSET))(this);
		}

		::System::Void set_SpineFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_SPINEFACTOR_OFFSET))(this, a1);
		}

		::System::Single get_ActionAttackFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ACTIONATTACKFACTOR_OFFSET))(this);
		}

		::System::Void set_ActionAttackFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ACTIONATTACKFACTOR_OFFSET))(this, a1);
		}

		::System::Single get_BaseAttackFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_BASEATTACKFACTOR_OFFSET))(this);
		}

		::System::Void set_BaseAttackFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_BASEATTACKFACTOR_OFFSET))(this, a1);
		}

		::System::Single get_AttackFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ATTACKFACTOR_OFFSET))(this);
		}

		::System::Void set_AttackFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ATTACKFACTOR_OFFSET))(this, a1);
		}

		::System::Single get_EnemyCollisionImpulseFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET))(this);
		}

		::System::Void set_EnemyCollisionImpulseFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ENEMYCOLLISIONIMPULSEFACTOR_OFFSET))(this, a1);
		}

		::System::Single get_AllyCollisionImpulseFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET))(this);
		}

		::System::Void set_AllyCollisionImpulseFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ALLYCOLLISIONIMPULSEFACTOR_OFFSET))(this, a1);
		}

		::System::Boolean get_ImmuneAttackBack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_IMMUNEATTACKBACK_OFFSET))(this);
		}

		::System::Void set_ImmuneAttackBack(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_IMMUNEATTACKBACK_OFFSET))(this, a1);
		}

		::System::Boolean get_ImmuneDamage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_IMMUNEDAMAGE_OFFSET))(this);
		}

		::System::Void set_ImmuneDamage(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_IMMUNEDAMAGE_OFFSET))(this, a1);
		}

		::System::Single get_CriticalRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_CRITICALRATE_OFFSET))(this);
		}

		::System::Void set_CriticalRate(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_CRITICALRATE_OFFSET))(this, a1);
		}

		::System::Single get_CriticalFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_CRITICALFACTOR_OFFSET))(this);
		}

		::System::Void set_CriticalFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_CRITICALFACTOR_OFFSET))(this, a1);
		}

		::System::Boolean get_HasShield()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_HASSHIELD_OFFSET))(this);
		}

		::System::Void set_HasShield(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_HASSHIELD_OFFSET))(this, a1);
		}

		::System::Boolean get_HasImmuneShield()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_HASIMMUNESHIELD_OFFSET))(this);
		}

		::System::Void set_HasImmuneShield(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_HASIMMUNESHIELD_OFFSET))(this, a1);
		}

		::System::Int32 NBFELBKOOCN()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_NBFELBKOOCN_OFFSET))(this);
		}

		::System::Boolean COPDEMMPDKG(::System::Boolean a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_COPDEMMPDKG_OFFSET))(this, a1, a2);
		}

		::System::Void AOCKFBJLPMI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_AOCKFBJLPMI_OFFSET))(this, a1);
		}

		::System::UInt32 OKCOJOFCBFA()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_OKCOJOFCBFA_OFFSET))(this);
		}

		::System::Void ACOIEHKMKCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_ACOIEHKMKCC_OFFSET))(this);
		}

		::System::Void HKHICEIPEEL(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Single a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_HKHICEIPEEL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void FOHJKMFFCHM(::PCDPIIHCLNB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PCDPIIHCLNB*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_FOHJKMFFCHM_OFFSET))(this, a1);
		}

		::System::Void DPLFACBGKIB(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DPLFACBGKIB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GDPCOCEOBBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GDPCOCEOBBP_OFFSET))(this);
		}

		::System::Void AAABMEJNIEE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_AAABMEJNIEE_OFFSET))(this);
		}

		::System::Void IOMDBOGAMBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IOMDBOGAMBN_OFFSET))(this);
		}

		::System::Void HJHDOBENHLM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_HJHDOBENHLM_OFFSET))(this, a1);
		}

		::System::Void DBBHPHFHCME(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DBBHPHFHCME_OFFSET))(this, a1, a2);
		}

		::System::Void MKJFPJCCLKE(::System::Single a1, ::NBIBOKEFKIH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MKJFPJCCLKE_OFFSET))(this, a1, a2);
		}

		::System::Void IOKDMGGLMEP(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IOKDMGGLMEP_OFFSET))(this, a1, a2);
		}

		::System::Void COGELOCEBIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_COGELOCEBIN_OFFSET))(this);
		}

		::System::Void IBIOPOKGBFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IBIOPOKGBFB_OFFSET))(this);
		}

		::System::Boolean DDLAAHMEFAI(::NBIBOKEFKIH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DDLAAHMEFAI_OFFSET))(this, a1);
		}

		::System::Void FOKHLHPADMC(::System::Single a1, ::NBIBOKEFKIH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_FOKHLHPADMC_OFFSET))(this, a1, a2);
		}

		::System::Void OFOFICGMGJF(::System::Single a1, ::NBIBOKEFKIH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_OFOFICGMGJF_OFFSET))(this, a1, a2);
		}

		::System::Void CPFLDOFIHAL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CPFLDOFIHAL_OFFSET))(this, a1);
		}

		::System::Void JJELIOEPIHG(::System::Single a1, ::CIHOEEPIBAI a2, ::System::UInt32 a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::CIHOEEPIBAI, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_JJELIOEPIHG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void ACDIIFBMMBD(::System::Single a1, ::CIHOEEPIBAI a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::CIHOEEPIBAI))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_ACDIIFBMMBD_OFFSET))(this, a1, a2);
		}

		::System::Void KAGDEFKDENG(::System::Int32 a1, ::System::Int32 a2, ::LMGECGDAPEN a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::LMGECGDAPEN, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_KAGDEFKDENG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void BPADPNEBHIE(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_BPADPNEBHIE_OFFSET))(this, a1);
		}

		::System::Void GICKFEFIHJK(::System::Single a1, ::RPG::MVector2 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::GPEEFAOIBNB a5, ::MIBEBGCMPOL* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::RPG::MVector2, ::System::UInt32, ::System::UInt32, ::GPEEFAOIBNB, ::MIBEBGCMPOL*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GICKFEFIHJK_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void MGIPKHHDFMJ(::System::Single a1, ::CIHOEEPIBAI a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::CIHOEEPIBAI))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MGIPKHHDFMJ_OFFSET))(this, a1, a2);
		}

		::System::Void ILKPCONCNIG(::System::Single a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_ILKPCONCNIG_OFFSET))(this, a1, a2);
		}

		::System::Void DMMILDBCHHD(::System::Single a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_DMMILDBCHHD_OFFSET))(this, a1, a2);
		}

		::System::Void PAECBMBALEP(::System::Single a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_PAECBMBALEP_OFFSET))(this, a1, a2);
		}

		::System::Void ICFOECHKEEG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_ICFOECHKEEG_OFFSET))(this, a1);
		}

		::System::Void GOLMAPJDLBD(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GOLMAPJDLBD_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 HINOFPAJGGN(::System::Boolean a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_HINOFPAJGGN_OFFSET))(this, a1);
		}

		::System::Void NEDMEFNNENN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_NEDMEFNNENN_OFFSET))(this);
		}

		::System::Void ANFKOFPIJBF(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_ANFKOFPIJBF_OFFSET))(this, a1);
		}

		::System::Void KEACICAMLJM(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_KEACICAMLJM_OFFSET))(this, a1);
		}

		::System::Void LKLEMIEDPKE(::NBIBOKEFKIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBIBOKEFKIH*))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_LKLEMIEDPKE_OFFSET))(this, a1);
		}

		::System::UInt32 get_AIStrategyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_AISTRATEGYID_OFFSET))(this);
		}

		::System::Void set_AIStrategyId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_AISTRATEGYID_OFFSET))(this, a1);
		}

		::System::UInt32 get_LevelUpPriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_LEVELUPPRIORITY_OFFSET))(this);
		}

		::System::Void set_LevelUpPriority(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_LEVELUPPRIORITY_OFFSET))(this, a1);
		}

		::System::UInt32 get_ActionPriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GET_ACTIONPRIORITY_OFFSET))(this);
		}

		::System::Void set_ActionPriority(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_SET_ACTIONPRIORITY_OFFSET))(this, a1);
		}

		::System::Int32 JLNKLBPKDPB(::RPG::GameCore::MarbleTitleValue a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::MarbleTitleValue))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_JLNKLBPKDPB_OFFSET))(this, a1);
		}

		::System::Void CJKNKDBALDK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_CJKNKDBALDK_OFFSET))(this, a1);
		}

		::System::Void PLPHIIMLNLD(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_PLPHIIMLNLD_OFFSET))(this, a1);
		}

		::System::Void MIKJEGODBLA(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_MIKJEGODBLA_OFFSET))(this, a1);
		}

		::System::Void BJALMGHBFBB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_BJALMGHBFBB_OFFSET))(this, a1);
		}

		::System::Void HIFLPPBFLBN(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_HIFLPPBFLBN_OFFSET))(this, a1);
		}

		::System::Void NDBCLOOJBKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_NDBCLOOJBKC_OFFSET))(this);
		}

		::System::Void PKNCAEOLICH(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_PKNCAEOLICH_OFFSET))(this, a1);
		}

		::System::Void PFEMMKDADIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_PFEMMKDADIN_OFFSET))(this);
		}

		::System::Void GALFCDCBKLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_GALFCDCBKLG_OFFSET))(this);
		}

		::System::Void JGDNDNGNEMC(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_JGDNDNGNEMC_OFFSET))(this, a1, a2, a3, a4);
		}

		::LIJFHHMGBFE* IICLMKCAEBH()
		{
			return ((::LIJFHHMGBFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IICLMKCAEBH_OFFSET))(this);
		}

		::LIJFHHMGBFE* IHNMMLPAHMB()
		{
			return ((::LIJFHHMGBFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBOKEFKIH_IHNMMLPAHMB_OFFSET))(this);
		}

	};
