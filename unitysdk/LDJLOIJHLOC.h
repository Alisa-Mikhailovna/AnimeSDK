#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCHGAEGOFBO_TriggerDisableReason.h"
#include "unitysdk/MIGEAMGGJFN_FGFEKDIOLCK.h"
#include "unitysdk/NCPLKHJEBFG.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/GameComponentBase.h"
#include "unitysdk/RPG/GameCore/PropType.h"
#include "unitysdk/RPG/GameCore/StringHash.h"
#include "unitysdk/RPG/GameCore/SummonUnitHideMask.h"
#include "unitysdk/RPG/GameCore/SummonUnitTaskSeqType.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DNGIEBCPNIB;
class EDLDHDMLJDH;
class EKFMIDBJDIA;
class ENEIHJJPNPI;
class HCHGAEGOFBO;
class HHCKNGMIAKL;
class KFELGAIGHAP;
class LDJLOIJHLOC_DBIFDPDBMKK;
class LDMKDJJLOIL;
class LLADGGNOJPG;
namespace RPG::Client { class CameraBlendCurve; }
namespace RPG::Client { class MonoTriggerRegion; }
namespace RPG::Client { class Stage; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class GameEntityList; }
namespace RPG::GameCore { class SummonUnitAIConfig; }
namespace RPG::GameCore { class SummonUnitBeAttackConfig; }
namespace RPG::GameCore { class SummonUnitCharacterAnimConfig; }
namespace RPG::GameCore { class SummonUnitConfig; }
namespace RPG::GameCore { class SummonUnitDataRow; }
namespace RPG::GameCore { class SummonUnitGatherConfig; }
namespace RPG::GameCore { class SummonUnitGroupConfig; }
namespace RPG::GameCore { class SummonUnitMiscConfig; }
namespace RPG::GameCore { class SummonUnitMoveConfig; }
namespace RPG::GameCore { class SummonUnitSkillConfig; }
namespace RPG::GameCore { class SummonUnitTriggerConfig; }
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define LDJLOIJHLOC_ADLFGKJBEHF_OFFSET UNITYSDK_OFFSET(0xC609750)
#define LDJLOIJHLOC_AIAIKBMADMP_OFFSET UNITYSDK_OFFSET(0xC60BCB0)
#define LDJLOIJHLOC_AKAMIKMOPMD_OFFSET UNITYSDK_OFFSET(0xC617030)
#define LDJLOIJHLOC_ALAAECDBOBA_OFFSET UNITYSDK_OFFSET(0xC60B150)
#define LDJLOIJHLOC_ALKOMLIACMP_OFFSET UNITYSDK_OFFSET(0xC617200)
#define LDJLOIJHLOC_AMIINIAAGPN_OFFSET UNITYSDK_OFFSET(0xC60AFF0)
#define LDJLOIJHLOC_ANIDIKCAKAN_OFFSET UNITYSDK_OFFSET(0xC60A920)
#define LDJLOIJHLOC_AOGACFIOJKK_OFFSET UNITYSDK_OFFSET(0xC60A570)
#define LDJLOIJHLOC_BCBKNIEEMME_OFFSET UNITYSDK_OFFSET(0xC60F5F0)
#define LDJLOIJHLOC_BCJPOGODOGK_OFFSET UNITYSDK_OFFSET(0xC617430)
#define LDJLOIJHLOC_BDAIEEDEPKG_OFFSET UNITYSDK_OFFSET(0xC609240)
#define LDJLOIJHLOC_BEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0xC613AD0)
#define LDJLOIJHLOC_BEHKLCONPMP_OFFSET UNITYSDK_OFFSET(0xC6117A0)
#define LDJLOIJHLOC_BENGNMGIADJ_OFFSET UNITYSDK_OFFSET(0xC607040)
#define LDJLOIJHLOC_BFPJHDNDBNO_OFFSET UNITYSDK_OFFSET(0xC614050)
#define LDJLOIJHLOC_BGKJIMHCJGN_OFFSET UNITYSDK_OFFSET(0xC609140)
#define LDJLOIJHLOC_BHNFMGOAJLD_OFFSET UNITYSDK_OFFSET(0xC611860)
#define LDJLOIJHLOC_BLEHAIHFIKC_OFFSET UNITYSDK_OFFSET(0xC60F410)
#define LDJLOIJHLOC_BMEPACCFAJK_OFFSET UNITYSDK_OFFSET(0xC614AE0)
#define LDJLOIJHLOC_BMPEECCINFB_OFFSET UNITYSDK_OFFSET(0xC610550)
#define LDJLOIJHLOC_BOFJEGFODBF_OFFSET UNITYSDK_OFFSET(0xC60B620)
#define LDJLOIJHLOC_BPIBHOBFMKD_OFFSET UNITYSDK_OFFSET(0xC60A0C0)
#define LDJLOIJHLOC_CCKPKAGNPFB_OFFSET UNITYSDK_OFFSET(0xC6082A0)
#define LDJLOIJHLOC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC617640)
#define LDJLOIJHLOC_CFCOBGNBDKM_OFFSET UNITYSDK_OFFSET(0xC60A280)
#define LDJLOIJHLOC_CIBBJINBBIF_OFFSET UNITYSDK_OFFSET(0xC617450)
#define LDJLOIJHLOC_CIGOOLCBCAP_OFFSET UNITYSDK_OFFSET(0xC616100)
#define LDJLOIJHLOC_CLOHOJKAPKE_OFFSET UNITYSDK_OFFSET(0xC60B1E0)
#define LDJLOIJHLOC_CLPLOMKOKPO_OFFSET UNITYSDK_OFFSET(0xC608EE0)
#define LDJLOIJHLOC_CMPJPJIHHGA_OFFSET UNITYSDK_OFFSET(0xC611730)
#define LDJLOIJHLOC_CTOR_OFFSET UNITYSDK_OFFSET(0xC617480)
#define LDJLOIJHLOC_DCBGODBKDDK_OFFSET UNITYSDK_OFFSET(0xC60A230)
#define LDJLOIJHLOC_DFLFDFEEBLJ_OFFSET UNITYSDK_OFFSET(0xC608950)
#define LDJLOIJHLOC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC613C10)
#define LDJLOIJHLOC_DKLLHJFKFBL_OFFSET UNITYSDK_OFFSET(0xC611D40)
#define LDJLOIJHLOC_DNLAELIKIEE_OFFSET UNITYSDK_OFFSET(0xC60C150)
#define LDJLOIJHLOC_EAHGFLELEOG_OFFSET UNITYSDK_OFFSET(0xC60B490)
#define LDJLOIJHLOC_EEHKKEKPDNB_OFFSET UNITYSDK_OFFSET(0xC6134C0)
#define LDJLOIJHLOC_EHEMHMFCIEM_OFFSET UNITYSDK_OFFSET(0xC615690)
#define LDJLOIJHLOC_EIMMBCNIGFL_OFFSET UNITYSDK_OFFSET(0xC609DF0)
#define LDJLOIJHLOC_EKMGHAEKHPE_OFFSET UNITYSDK_OFFSET(0xC60B420)
#define LDJLOIJHLOC_EMEGDGNPFGL_OFFSET UNITYSDK_OFFSET(0xC609B90)
#define LDJLOIJHLOC_EMGAAPJFBBP_OFFSET UNITYSDK_OFFSET(0xC613E10)
#define LDJLOIJHLOC_EPDAHMGJPKN_OFFSET UNITYSDK_OFFSET(0xC608310)
#define LDJLOIJHLOC_FFNJAJMDPEO_OFFSET UNITYSDK_OFFSET(0xC615820)
#define LDJLOIJHLOC_FHKEHPNPHMD_OFFSET UNITYSDK_OFFSET(0xC60ACA0)
#define LDJLOIJHLOC_FIMKGHFOMOL_OFFSET UNITYSDK_OFFSET(0xC609690)
#define LDJLOIJHLOC_FINJJOOAOMD_OFFSET UNITYSDK_OFFSET(0xC612E90)
#define LDJLOIJHLOC_FJLEENBONGO_OFFSET UNITYSDK_OFFSET(0xC612280)
#define LDJLOIJHLOC_FJPKGJHPBON_OFFSET UNITYSDK_OFFSET(0xC608CC0)
#define LDJLOIJHLOC_FKGFNDGDKKH_OFFSET UNITYSDK_OFFSET(0xC611FD0)
#define LDJLOIJHLOC_FLAHNLHGGHJ_OFFSET UNITYSDK_OFFSET(0xC6070C0)
#define LDJLOIJHLOC_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC6171F0)
#define LDJLOIJHLOC_GCELLBIPOPC_OFFSET UNITYSDK_OFFSET(0xC6100B0)
#define LDJLOIJHLOC_GDGDMKLINGE_OFFSET UNITYSDK_OFFSET(0xC6119D0)
#define LDJLOIJHLOC_GET_CLOSEOWNERIDLESHOW_OFFSET UNITYSDK_OFFSET(0xC617250)
#define LDJLOIJHLOC_GET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xC617290)
#define LDJLOIJHLOC_GET_DEF_OFFSET UNITYSDK_OFFSET(0xC617230)
#define LDJLOIJHLOC_GET_ISREBUILT_OFFSET UNITYSDK_OFFSET(0xC617270)
#define LDJLOIJHLOC_GET_REMAINLIFETIME_OFFSET UNITYSDK_OFFSET(0xC6173B0)
#define LDJLOIJHLOC_GET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xC617210)
#define LDJLOIJHLOC_GET_SUMMONERENTITY_OFFSET UNITYSDK_OFFSET(0xC6171D0)
#define LDJLOIJHLOC_GKDCAELJPJF_OFFSET UNITYSDK_OFFSET(0xC6138E0)
#define LDJLOIJHLOC_GMECMBPHJLK_OFFSET UNITYSDK_OFFSET(0xC615860)
#define LDJLOIJHLOC_GOECAPLFJMP_OFFSET UNITYSDK_OFFSET(0xC6173D0)
#define LDJLOIJHLOC_GPCFNCICFCC_OFFSET UNITYSDK_OFFSET(0xC60D210)
#define LDJLOIJHLOC_HBBEOMJJMGH_OFFSET UNITYSDK_OFFSET(0xC60AC10)
#define LDJLOIJHLOC_HDDFGNLCJLI_OFFSET UNITYSDK_OFFSET(0xC617180)
#define LDJLOIJHLOC_HEKFDIPGEFC_OFFSET UNITYSDK_OFFSET(0xC612BB0)
#define LDJLOIJHLOC_HFENLKOGFPI_OFFSET UNITYSDK_OFFSET(0xC613920)
#define LDJLOIJHLOC_HIBFGMFGAPB_OFFSET UNITYSDK_OFFSET(0xC60FA30)
#define LDJLOIJHLOC_HKPDCFHJMFD_OFFSET UNITYSDK_OFFSET(0xC613120)
#define LDJLOIJHLOC_IBKPJFCAKKE_OFFSET UNITYSDK_OFFSET(0xC615F30)
#define LDJLOIJHLOC_IDGFHCCMMGE_OFFSET UNITYSDK_OFFSET(0xC612FA0)
#define LDJLOIJHLOC_IFMFPMIDKMF_OFFSET UNITYSDK_OFFSET(0xC611F80)
#define LDJLOIJHLOC_IGGGDIPDCEO_OFFSET UNITYSDK_OFFSET(0xC6099A0)
#define LDJLOIJHLOC_IHGJFPGFHBP_OFFSET UNITYSDK_OFFSET(0xC612090)
#define LDJLOIJHLOC_ILNMLFDOOBD_OFFSET UNITYSDK_OFFSET(0xC609C00)
#define LDJLOIJHLOC_IOPOMDHAHDN_OFFSET UNITYSDK_OFFSET(0xC6157D0)
#define LDJLOIJHLOC_IPLFJAHFCHI_OFFSET UNITYSDK_OFFSET(0xC60B6B0)
#define LDJLOIJHLOC_JAPONACAEOM_OFFSET UNITYSDK_OFFSET(0xC6108E0)
#define LDJLOIJHLOC_JDBKJBAEAGG_OFFSET UNITYSDK_OFFSET(0xC60CCC0)
#define LDJLOIJHLOC_JEMPPFPFMCK_OFFSET UNITYSDK_OFFSET(0xC6163C0)
#define LDJLOIJHLOC_JHAPCHLLIDH_OFFSET UNITYSDK_OFFSET(0xC607B20)
#define LDJLOIJHLOC_JHEJOGFAJHC_OFFSET UNITYSDK_OFFSET(0xC60AA00)
#define LDJLOIJHLOC_JKKIKFJPMKK_OFFSET UNITYSDK_OFFSET(0xC614DC0)
#define LDJLOIJHLOC_JKPMJAIICGA_OFFSET UNITYSDK_OFFSET(0xC615FE0)
#define LDJLOIJHLOC_JLENPCKFLHG_OFFSET UNITYSDK_OFFSET(0xC60BC50)
#define LDJLOIJHLOC_JLMEPHOHOHE_OFFSET UNITYSDK_OFFSET(0xC613B20)
#define LDJLOIJHLOC_JLPKDFBHGLG_OFFSET UNITYSDK_OFFSET(0xC60F650)
#define LDJLOIJHLOC_JMOCBNGENNE_OFFSET UNITYSDK_OFFSET(0xC613070)
#define LDJLOIJHLOC_JNBBJMFHODM_OFFSET UNITYSDK_OFFSET(0xC60AEE0)
#define LDJLOIJHLOC_JOJGICABPGK_OFFSET UNITYSDK_OFFSET(0xC607770)
#define LDJLOIJHLOC_KBENBHJIJGK_OFFSET UNITYSDK_OFFSET(0xC6172B0)
#define LDJLOIJHLOC_KFAHOONFEDC_OFFSET UNITYSDK_OFFSET(0xC60F6C0)
#define LDJLOIJHLOC_KFEFFKLCCNI_OFFSET UNITYSDK_OFFSET(0xC617440)
#define LDJLOIJHLOC_KFPFGBIIOHF_OFFSET UNITYSDK_OFFSET(0xC615E70)
#define LDJLOIJHLOC_KGBNPGPFNEK_OFFSET UNITYSDK_OFFSET(0xC60D580)
#define LDJLOIJHLOC_KGJFDHAJKDI_OFFSET UNITYSDK_OFFSET(0xC60C4B0)
#define LDJLOIJHLOC_KGPALFDMIIK_OFFSET UNITYSDK_OFFSET(0xC60F0F0)
#define LDJLOIJHLOC_KJOEPDIEBID_OFFSET UNITYSDK_OFFSET(0xC6170B0)
#define LDJLOIJHLOC_KNNPEGEGEFM_OFFSET UNITYSDK_OFFSET(0xC613A80)
#define LDJLOIJHLOC_LADJCIMGEPJ_OFFSET UNITYSDK_OFFSET(0xC608C70)
#define LDJLOIJHLOC_LALNHIHMFAK_OFFSET UNITYSDK_OFFSET(0xC616F00)
#define LDJLOIJHLOC_LBFKFHKLNIC_OFFSET UNITYSDK_OFFSET(0xC607D00)
#define LDJLOIJHLOC_LBIIJNGBEHM_OFFSET UNITYSDK_OFFSET(0xC608580)
#define LDJLOIJHLOC_LCFLJJBEOEC_OFFSET UNITYSDK_OFFSET(0xC613800)
#define LDJLOIJHLOC_LFJFCMNJAIJ_OFFSET UNITYSDK_OFFSET(0xC609490)
#define LDJLOIJHLOC_LGHLJLLHAOC_OFFSET UNITYSDK_OFFSET(0xC613540)
#define LDJLOIJHLOC_LJBOCPFHCKH_OFFSET UNITYSDK_OFFSET(0xC60B5D0)
#define LDJLOIJHLOC_LJDKIFCCEGC_OFFSET UNITYSDK_OFFSET(0xC6158B0)
#define LDJLOIJHLOC_LJEBJHAMBKE_OFFSET UNITYSDK_OFFSET(0xC606D20)
#define LDJLOIJHLOC_LJEKKBBEBEM_OFFSET UNITYSDK_OFFSET(0xC609630)
#define LDJLOIJHLOC_LLDBBALNNDN_OFFSET UNITYSDK_OFFSET(0xC6074F0)
#define LDJLOIJHLOC_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC614430)
#define LDJLOIJHLOC_LMGPANGLHFP_OFFSET UNITYSDK_OFFSET(0xC6073B0)
#define LDJLOIJHLOC_LOGOMCPMIOI_OFFSET UNITYSDK_OFFSET(0xC60F460)
#define LDJLOIJHLOC_LPBHFNKIGPK_OFFSET UNITYSDK_OFFSET(0xC609890)
#define LDJLOIJHLOC_MAADDDBOCFH_OFFSET UNITYSDK_OFFSET(0xC60A430)
#define LDJLOIJHLOC_MBAENPIEMBF_OFFSET UNITYSDK_OFFSET(0xC60FEB0)
#define LDJLOIJHLOC_MCKKHJGJNJO_OFFSET UNITYSDK_OFFSET(0xC617470)
#define LDJLOIJHLOC_MDKKPCNHHJM_OFFSET UNITYSDK_OFFSET(0xC6143E0)
#define LDJLOIJHLOC_MENOEMDOHDE_OFFSET UNITYSDK_OFFSET(0xC615260)
#define LDJLOIJHLOC_MFPGGADCFEH_OFFSET UNITYSDK_OFFSET(0xC6084C0)
#define LDJLOIJHLOC_MICGFKBLMKG_OFFSET UNITYSDK_OFFSET(0xC611C20)
#define LDJLOIJHLOC_MJCEIELKHGE_OFFSET UNITYSDK_OFFSET(0xC615900)
#define LDJLOIJHLOC_MKGMJKLOHND_OFFSET UNITYSDK_OFFSET(0xC60FD80)
#define LDJLOIJHLOC_MKMBPBMMDOJ_OFFSET UNITYSDK_OFFSET(0xC612A50)
#define LDJLOIJHLOC_MMNMBOOHCGH_OFFSET UNITYSDK_OFFSET(0xC60FB50)
#define LDJLOIJHLOC_MNNAHAPGMDN_OFFSET UNITYSDK_OFFSET(0xC60B6C0)
#define LDJLOIJHLOC_NBMONNACLDP_OFFSET UNITYSDK_OFFSET(0xC60D650)
#define LDJLOIJHLOC_NCGBBDDLGFF_OFFSET UNITYSDK_OFFSET(0xC60A510)
#define LDJLOIJHLOC_NCHOFNAPEGB_OFFSET UNITYSDK_OFFSET(0xC606C90)
#define LDJLOIJHLOC_NFODBDONHGD_OFFSET UNITYSDK_OFFSET(0xC60D510)
#define LDJLOIJHLOC_NFOHHJMEBNG_OFFSET UNITYSDK_OFFSET(0xC616EB0)
#define LDJLOIJHLOC_NIHGOACGCJG_OFFSET UNITYSDK_OFFSET(0xC612D50)
#define LDJLOIJHLOC_NJMNGAPIKDI_OFFSET UNITYSDK_OFFSET(0xC612F00)
#define LDJLOIJHLOC_NOLHPOHCMOP_OFFSET UNITYSDK_OFFSET(0xC614970)
#define LDJLOIJHLOC_OFDPDCHKPOG_OFFSET UNITYSDK_OFFSET(0xC614E30)
#define LDJLOIJHLOC_OGILMEKDMLN_OFFSET UNITYSDK_OFFSET(0xC6122D0)
#define LDJLOIJHLOC_OGINMMDMOJN_OFFSET UNITYSDK_OFFSET(0xC6151B0)
#define LDJLOIJHLOC_OGPGJMILILM_OFFSET UNITYSDK_OFFSET(0xC615410)
#define LDJLOIJHLOC_OHCFCJPFMNP_OFFSET UNITYSDK_OFFSET(0xC617460)
#define LDJLOIJHLOC_OKIOAHBPHMP_OFFSET UNITYSDK_OFFSET(0xC607E20)
#define LDJLOIJHLOC_OLFIKKFIDOF_OFFSET UNITYSDK_OFFSET(0xC60B7E0)
#define LDJLOIJHLOC_OLPLKFDALFC_OFFSET UNITYSDK_OFFSET(0xC608530)
#define LDJLOIJHLOC_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xC616A00)
#define LDJLOIJHLOC_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC616AE0)
#define LDJLOIJHLOC_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xC616840)
#define LDJLOIJHLOC_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC616960)
#define LDJLOIJHLOC_ONPDDDNLLFH_OFFSET UNITYSDK_OFFSET(0xC6074A0)
#define LDJLOIJHLOC_PBFHPNNDABK_OFFSET UNITYSDK_OFFSET(0xC613DA0)
#define LDJLOIJHLOC_PCDGKBICIAF_OFFSET UNITYSDK_OFFSET(0xC6123D0)
#define LDJLOIJHLOC_PGKPJBBFGKD_OFFSET UNITYSDK_OFFSET(0xC611AB0)
#define LDJLOIJHLOC_PGMGKMEGEND_OFFSET UNITYSDK_OFFSET(0xC611A60)
#define LDJLOIJHLOC_PKOPGPAHIGM_OFFSET UNITYSDK_OFFSET(0xC607C10)
#define LDJLOIJHLOC_PLEKHEPCOOI_OFFSET UNITYSDK_OFFSET(0xC60B3D0)
#define LDJLOIJHLOC_PLGMCJJFCFJ_OFFSET UNITYSDK_OFFSET(0xC60BA90)
#define LDJLOIJHLOC_SET_CLOSEOWNERIDLESHOW_OFFSET UNITYSDK_OFFSET(0xC617260)
#define LDJLOIJHLOC_SET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xC6172A0)
#define LDJLOIJHLOC_SET_DEF_OFFSET UNITYSDK_OFFSET(0xC617240)
#define LDJLOIJHLOC_SET_ISREBUILT_OFFSET UNITYSDK_OFFSET(0xC617280)
#define LDJLOIJHLOC_SET_REMAINLIFETIME_OFFSET UNITYSDK_OFFSET(0xC6173C0)
#define LDJLOIJHLOC_SET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xC617220)
#define LDJLOIJHLOC_SET_SUMMONERENTITY_OFFSET UNITYSDK_OFFSET(0xC6171E0)
#define LDJLOIJHLOC_TICK_OFFSET UNITYSDK_OFFSET(0xC616B20)

inline static constexpr unsigned int LDJLOIJHLOC_TypeDefinitionIndex = 59812;

	class LDJLOIJHLOC : public ::RPG::GameCore::GameComponentBase
	{
	public:
		::RPG::Client::CameraBlendCurve* HKDDNLGCNMG; // 0x18
		::RPG::Client::CameraBlendCurve* KLHGFACIFAL; // 0x20
		::HHCKNGMIAKL* IEGBIPMGBPA; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* INCFGBOJHIN; // 0x30
		::RPG::GameCore::GameEntity* OCHJAHNPODC; // 0x38
		::RPG::GameCore::GameEntity* NICGHAMJPFK; // 0x40
		::RPG::GameCore::SummonUnitDataRow* _RowData_k__BackingField; // 0x48
		::System::Collections::Generic::List_1<::System::ValueTuple_3<::RPG::Client::MonoTriggerRegion*, ::UnityEngine::Collider*, ::System::Boolean>>* IAMCKPHDBDA; // 0x50
		::Il2CppArray<::KFELGAIGHAP*>* LPCEJCGNBEK; // 0x58
		::System::Collections::Generic::HashSet_1<::System::UInt32>* IKIPMIEOGEA; // 0x60
		::System::Action_3<::EDLDHDMLJDH*, ::RPG::GameCore::GameEntity*, ::System::Boolean>* GDECIELGDGG; // 0x68
		::System::Collections::Generic::List_1<::KFELGAIGHAP*>* BLFFCOLDABM; // 0x70
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x78
		::System::Collections::Generic::List_1<::System::Single>* GCCMJODFOEL; // 0x80
		::RPG::GameCore::GameEntity* OHDOEKNKNHE; // 0x88
		::System::Collections::Generic::List_1<::System::Object*>* NIAKECAMCGP; // 0x90
		::System::String* LLKDMBLKFPM; // 0x98
		::System::Collections::Generic::List_1<::System::Object*>* CMCLKJHCJPC; // 0xA0
		::RPG::Client::CameraBlendCurve* MOLDGMMECDC; // 0xA8
		::LLADGGNOJPG* _Def_k__BackingField; // 0xB0
		::Il2CppArray<::System::String*>* BPFDANICMLK; // 0xB8
		::RPG::GameCore::SummonUnitConfig* IGHAHBNLIJA; // 0xC0
		::Il2CppArray<::HCHGAEGOFBO*>* BJLAHBDAACO; // 0xC8
		::RPG::Client::Stage* CDOEIINFGHM; // 0xD0
		::RPG::GameCore::GameEntity* _SummonerEntity_k__BackingField; // 0xD8
		::System::Collections::Generic::List_1<::LDMKDJJLOIL*>* KMLIICIOPAC; // 0xE0
		::RPG::GameCore::SummonUnitGroupConfig* GMPOBFODLCK; // 0xE8
		::UnityEngine::Vector3 BJJJDDJEFOC; // 0xF0
		::System::Boolean NHBOKBJBAFG; // 0xFC
		::System::Boolean OMLEMECGCBK; // 0xFD
		::System::Boolean NKPADJEMGLN; // 0xFE
		::System::Boolean ONBGPONFCFO; // 0xFF
		::System::Boolean LDACIOOOBHO; // 0x100
		::System::Boolean KFGMFIJEOKO; // 0x101
		::System::Boolean CCKKFCNMHDK; // 0x102
		::System::Byte _padding0[0x1];
		::System::Single MMABICKFMLC; // 0x104
		::MIGEAMGGJFN_FGFEKDIOLCK FPPIPINGDBJ; // 0x108
		::System::Single DOHIKBEPMJN; // 0x114
		::System::Single AJGIOIMOKBC; // 0x118
		::System::Single BCIDPMHCFCB; // 0x11C
		::RPG::GameCore::SummonUnitHideMask CPGJGIOLIJD; // 0x120
		::UnityEngine::Vector3 MBOFOLDGNIL; // 0x124
		::System::Int32 PIACHDHAPAI; // 0x130
		::System::Int32 LELEDPHMACI; // 0x134
		::System::Single DNCFBBMIPEP; // 0x138
		::UnityEngine::Vector3 EHGKBLNOMJB; // 0x13C
		::System::Single HABFJCJJJND; // 0x148
		::System::Single OPJDNPDNNCE; // 0x14C
		::System::Single JLLIBIHCHNG; // 0x150
		::UnityEngine::Vector3 BJIJHHGJNJD; // 0x154
		::System::Single NNJBHLDIDOP; // 0x160
		::System::Single OJJDJKEKDOJ; // 0x164
		::System::Single FLBDOGAIAOJ; // 0x168
		::UnityEngine::Vector3 NIBJFOGAALE; // 0x16C
		::System::Boolean HMLJOCBCHKG; // 0x178
		::System::Boolean IBGEBDBCOEG; // 0x179
		::System::Boolean HEHOLEILJAP; // 0x17A
		::System::Boolean FMNEEONAMNO; // 0x17B
		::System::Boolean HGGDCBDFOJF; // 0x17C
		::System::Boolean CGPGFJJOLIM; // 0x17D
		::System::Boolean ODKBMMPLFOP; // 0x17E
		::System::Boolean OAJOKAGIGAI; // 0x17F
		::System::Single OIPILEGDEPE; // 0x180
		::System::Single EEHMPHBHMDK; // 0x184
		::System::Boolean _CloseOwnerIdleShow_k__BackingField; // 0x188
		::System::Boolean DEDKKDFDDGI; // 0x189
		::System::Boolean PKAJDANNDKJ; // 0x18A
		::System::Boolean JJKNFIELGEC; // 0x18B
		::System::Boolean _IsRebuilt_k__BackingField; // 0x18C
		::System::Boolean DDNNMLAKMEI; // 0x18D
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector3 BAJFFEPFLOO; // 0x190
		::System::Boolean HCGHLHHMAHA; // 0x19C
		::System::Boolean KJMDEHGJEKE; // 0x19D
		::System::Boolean GLALLCIDOMG; // 0x19E
		::System::Boolean FLHKHKOMCFG; // 0x19F
		::System::UInt64 _CreateTimeStamp_k__BackingField; // 0x1A0
		::System::Single BOKBLMPAFOP; // 0x1A8
		::System::Single _RemainLifeTime_k__BackingField; // 0x1AC
		::NCPLKHJEBFG ENCDNPKMPMI; // 0x1B0
		::System::Single ALDCNIKIEIE; // 0x1C4
		::System::Single FCJBLDNPAHF; // 0x1C8
		::UnityEngine::Quaternion GMPBDDGBHGC; // 0x1CC
		static ::RPG::GameCore::StringHash* StaticGet_GDMDBGOEJDG()
		{
			return (::RPG::GameCore::StringHash*)UnitySDK::FromName("", "LDJLOIJHLOC")->GetStaticField(0x13AE0);
		}

		static ::System::Single* StaticGet_ILCJBMOIKNC()
		{
			return (::System::Single*)UnitySDK::FromName("", "LDJLOIJHLOC")->GetStaticField(0x13AE4);
		}

		static ::System::Single* StaticGet_HJAAPBIGOPO()
		{
			return (::System::Single*)UnitySDK::FromName("", "LDJLOIJHLOC")->GetStaticField(0x13AE8);
		}

		// static const ::System::Object NFPJABJGOOA; // 0x0
		// static const ::System::Object EGIIBBPCJAE; // 0x0
		// static const ::System::Object HKDMFCJAHJI; // 0x0
		// static const ::System::Object ANJOACCMCKI; // 0x0
		// static const ::System::String* NGLINONBJBP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CCTOR_OFFSET))();
		}

		::System::Void NCHOFNAPEGB(::RPG::GameCore::SummonUnitAIConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitAIConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_NCHOFNAPEGB_OFFSET))(this, a1);
		}

		::System::Void LJEBJHAMBKE(::RPG::GameCore::SummonUnitAIConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitAIConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LJEBJHAMBKE_OFFSET))(this, a1);
		}

		::System::Void BENGNMGIADJ(::RPG::GameCore::SummonUnitAIConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitAIConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BENGNMGIADJ_OFFSET))(this, a1);
		}

		::System::Void LMGPANGLHFP(::RPG::GameCore::SummonUnitAIConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitAIConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LMGPANGLHFP_OFFSET))(this, a1);
		}

		::System::Void FLAHNLHGGHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FLAHNLHGGHJ_OFFSET))(this);
		}

		::System::Void ONPDDDNLLFH(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ONPDDDNLLFH_OFFSET))(this, a1);
		}

		::System::Void LLDBBALNNDN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LLDBBALNNDN_OFFSET))(this, a1);
		}

		::System::Void JHAPCHLLIDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JHAPCHLLIDH_OFFSET))(this);
		}

		::System::Void PKOPGPAHIGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_PKOPGPAHIGM_OFFSET))(this);
		}

		::System::Void LBFKFHKLNIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LBFKFHKLNIC_OFFSET))(this);
		}

		::System::Void OKIOAHBPHMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_OKIOAHBPHMP_OFFSET))(this);
		}

		::System::Void EPDAHMGJPKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_EPDAHMGJPKN_OFFSET))(this);
		}

		::System::Void JOJGICABPGK(::NCPLKHJEBFG a1)
		{
			return ((::System::Void(*)(::PVOID, ::NCPLKHJEBFG))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JOJGICABPGK_OFFSET))(this, a1);
		}

		::System::Void OLPLKFDALFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_OLPLKFDALFC_OFFSET))(this);
		}

		::System::Void DFLFDFEEBLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_DFLFDFEEBLJ_OFFSET))(this);
		}

		::System::Void LADJCIMGEPJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LADJCIMGEPJ_OFFSET))(this);
		}

		::System::Void FJPKGJHPBON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FJPKGJHPBON_OFFSET))(this);
		}

		::System::Void CLPLOMKOKPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CLPLOMKOKPO_OFFSET))(this);
		}

		::System::Void BGKJIMHCJGN(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BGKJIMHCJGN_OFFSET))(this, a1);
		}

		::System::Void BDAIEEDEPKG(::DNGIEBCPNIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DNGIEBCPNIB*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BDAIEEDEPKG_OFFSET))(this, a1);
		}

		::System::Void LJEKKBBEBEM(::DNGIEBCPNIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DNGIEBCPNIB*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LJEKKBBEBEM_OFFSET))(this, a1);
		}

		::System::Void FIMKGHFOMOL(::RPG::GameCore::SummonUnitHideMask a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitHideMask, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FIMKGHFOMOL_OFFSET))(this, a1, a2);
		}

		::System::Void IGGGDIPDCEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_IGGGDIPDCEO_OFFSET))(this);
		}

		::System::Void BPIBHOBFMKD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BPIBHOBFMKD_OFFSET))(this, a1);
		}

		::System::Void DCBGODBKDDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_DCBGODBKDDK_OFFSET))(this);
		}

		::System::Void CFCOBGNBDKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CFCOBGNBDKM_OFFSET))(this);
		}

		::System::Void ADLFGKJBEHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ADLFGKJBEHF_OFFSET))(this);
		}

		::System::Void LPBHFNKIGPK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LPBHFNKIGPK_OFFSET))(this);
		}

		::System::Void JHEJOGFAJHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JHEJOGFAJHC_OFFSET))(this);
		}

		::System::Void HBBEOMJJMGH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_HBBEOMJJMGH_OFFSET))(this, a1);
		}

		::System::Void FHKEHPNPHMD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FHKEHPNPHMD_OFFSET))(this, a1);
		}

		::System::Void AMIINIAAGPN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_AMIINIAAGPN_OFFSET))(this, a1);
		}

		::System::Void ALAAECDBOBA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ALAAECDBOBA_OFFSET))(this, a1);
		}

		::System::Void JNBBJMFHODM(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JNBBJMFHODM_OFFSET))(this, a1);
		}

		::System::Boolean CLOHOJKAPKE(::RPG::GameCore::PropType a1, ::System::UInt32 a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::PropType, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CLOHOJKAPKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean EMEGDGNPFGL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_EMEGDGNPFGL_OFFSET))(this);
		}

		::System::Void PLEKHEPCOOI(::RPG::GameCore::SummonUnitBeAttackConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitBeAttackConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_PLEKHEPCOOI_OFFSET))(this, a1);
		}

		::System::Void EKMGHAEKHPE(::RPG::GameCore::SummonUnitBeAttackConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitBeAttackConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_EKMGHAEKHPE_OFFSET))(this, a1);
		}

		::System::Void LJBOCPFHCKH(::RPG::GameCore::SummonUnitBeAttackConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitBeAttackConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LJBOCPFHCKH_OFFSET))(this, a1);
		}

		::System::Void BOFJEGFODBF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AttackDamageType a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AttackDamageType, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BOFJEGFODBF_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean IPLFJAHFCHI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_IPLFJAHFCHI_OFFSET))(this);
		}

		::System::Void MNNAHAPGMDN(::RPG::GameCore::SummonUnitCharacterAnimConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitCharacterAnimConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MNNAHAPGMDN_OFFSET))(this, a1);
		}

		::System::Void OLFIKKFIDOF(::RPG::GameCore::SummonUnitCharacterAnimConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitCharacterAnimConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_OLFIKKFIDOF_OFFSET))(this, a1);
		}

		::System::Void JLENPCKFLHG(::RPG::GameCore::SummonUnitCharacterAnimConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitCharacterAnimConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JLENPCKFLHG_OFFSET))(this, a1);
		}

		::System::Void PLGMCJJFCFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_PLGMCJJFCFJ_OFFSET))(this);
		}

		::System::Void AIAIKBMADMP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_AIAIKBMADMP_OFFSET))(this, a1);
		}

		::System::Void DNLAELIKIEE(::RPG::GameCore::SummonUnitGatherConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitGatherConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_DNLAELIKIEE_OFFSET))(this, a1);
		}

		::System::Void GPCFNCICFCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GPCFNCICFCC_OFFSET))(this);
		}

		::System::Void NFODBDONHGD(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_NFODBDONHGD_OFFSET))(this, a1, a2);
		}

		::System::Void KGBNPGPFNEK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KGBNPGPFNEK_OFFSET))(this, a1);
		}

		::System::Void BLEHAIHFIKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BLEHAIHFIKC_OFFSET))(this);
		}

		::System::Void LOGOMCPMIOI(::System::Single a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LOGOMCPMIOI_OFFSET))(this, a1, a2);
		}

		::System::Void BCBKNIEEMME(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BCBKNIEEMME_OFFSET))(this, a1);
		}

		::System::Void JLPKDFBHGLG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JLPKDFBHGLG_OFFSET))(this, a1);
		}

		::System::Void HIBFGMFGAPB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_HIBFGMFGAPB_OFFSET))(this, a1);
		}

		::System::Void KGPALFDMIIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KGPALFDMIIK_OFFSET))(this);
		}

		::RPG::GameCore::GameEntityList* MMNMBOOHCGH(::System::String* a1)
		{
			return ((::RPG::GameCore::GameEntityList*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MMNMBOOHCGH_OFFSET))(this, a1);
		}

		::System::Void KGJFDHAJKDI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KGJFDHAJKDI_OFFSET))(this, a1);
		}

		::System::Void GCELLBIPOPC(::LDJLOIJHLOC_DBIFDPDBMKK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LDJLOIJHLOC_DBIFDPDBMKK*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GCELLBIPOPC_OFFSET))(this, a1);
		}

		::System::Void KFAHOONFEDC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KFAHOONFEDC_OFFSET))(this, a1);
		}

		::System::Void JDBKJBAEAGG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JDBKJBAEAGG_OFFSET))(this, a1);
		}

		::System::Boolean BMPEECCINFB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Vector3 a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BMPEECCINFB_OFFSET))(this, a1, a2, a3, a4);
		}

		::UnityEngine::Vector3 JAPONACAEOM(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JAPONACAEOM_OFFSET))(this, a1, a2);
		}

		::System::Void NBMONNACLDP(::System::Single a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_NBMONNACLDP_OFFSET))(this, a1, a2);
		}

		::System::Boolean CMPJPJIHHGA(::LDJLOIJHLOC_DBIFDPDBMKK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LDJLOIJHLOC_DBIFDPDBMKK*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CMPJPJIHHGA_OFFSET))(this, a1);
		}

		static ::System::Boolean MKGMJKLOHND(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MKGMJKLOHND_OFFSET))(a1);
		}

		static ::System::Single MBAENPIEMBF(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Single(*)(::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MBAENPIEMBF_OFFSET))(a1);
		}

		::System::Void BEHKLCONPMP(::RPG::GameCore::SummonUnitMiscConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitMiscConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BEHKLCONPMP_OFFSET))(this, a1);
		}

		::System::Void BHNFMGOAJLD(::RPG::GameCore::SummonUnitMiscConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitMiscConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BHNFMGOAJLD_OFFSET))(this, a1);
		}

		::System::Void GDGDMKLINGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GDGDMKLINGE_OFFSET))(this);
		}

		::System::Void PGMGKMEGEND(::RPG::GameCore::SummonUnitMiscConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitMiscConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_PGMGKMEGEND_OFFSET))(this, a1);
		}

		::System::Void PGKPJBBFGKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_PGKPJBBFGKD_OFFSET))(this);
		}

		::System::Void MICGFKBLMKG(::RPG::GameCore::SummonUnitMoveConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitMoveConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MICGFKBLMKG_OFFSET))(this, a1);
		}

		::System::Void DKLLHJFKFBL(::RPG::GameCore::SummonUnitMoveConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitMoveConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_DKLLHJFKFBL_OFFSET))(this, a1);
		}

		::System::Void IFMFPMIDKMF(::RPG::GameCore::SummonUnitMoveConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitMoveConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_IFMFPMIDKMF_OFFSET))(this, a1);
		}

		::System::Void FKGFNDGDKKH(::RPG::GameCore::SummonUnitSkillConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitSkillConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FKGFNDGDKKH_OFFSET))(this, a1);
		}

		::System::Void IHGJFPGFHBP(::RPG::GameCore::SummonUnitSkillConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitSkillConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_IHGJFPGFHBP_OFFSET))(this, a1);
		}

		::System::Void FJLEENBONGO(::RPG::GameCore::SummonUnitSkillConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitSkillConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FJLEENBONGO_OFFSET))(this, a1);
		}

		::System::Void AOGACFIOJKK(::Il2CppArray<::System::String*>* a1, ::System::Boolean a2, ::HCHGAEGOFBO_TriggerDisableReason a3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::HCHGAEGOFBO_TriggerDisableReason))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_AOGACFIOJKK_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MAADDDBOCFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MAADDDBOCFH_OFFSET))(this);
		}

		::System::Void OGILMEKDMLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_OGILMEKDMLN_OFFSET))(this);
		}

		::System::Void ILNMLFDOOBD(::Il2CppArray<::System::String*>* a1, ::System::Boolean a2, ::HCHGAEGOFBO_TriggerDisableReason a3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::HCHGAEGOFBO_TriggerDisableReason))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ILNMLFDOOBD_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MKMBPBMMDOJ(::System::String* a1, ::System::Collections::Generic::IList_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MKMBPBMMDOJ_OFFSET))(this, a1, a2);
		}

		::System::Void HEKFDIPGEFC(::System::Boolean a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_HEKFDIPGEFC_OFFSET))(this, a1, a2);
		}

		::System::Void NIHGOACGCJG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_NIHGOACGCJG_OFFSET))(this, a1);
		}

		::System::Void FINJJOOAOMD(::RPG::GameCore::SummonUnitTriggerConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitTriggerConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FINJJOOAOMD_OFFSET))(this, a1);
		}

		::System::Void NJMNGAPIKDI(::RPG::GameCore::SummonUnitTriggerConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitTriggerConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_NJMNGAPIKDI_OFFSET))(this, a1);
		}

		::System::Void IDGFHCCMMGE(::RPG::GameCore::SummonUnitTriggerConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitTriggerConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_IDGFHCCMMGE_OFFSET))(this, a1);
		}

		::System::Void JMOCBNGENNE(::RPG::GameCore::SummonUnitTriggerConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitTriggerConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JMOCBNGENNE_OFFSET))(this, a1);
		}

		::System::Void HKPDCFHJMFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_HKPDCFHJMFD_OFFSET))(this);
		}

		::System::Void EIMMBCNIGFL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_EIMMBCNIGFL_OFFSET))(this, a1);
		}

		::System::Void EEHKKEKPDNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_EEHKKEKPDNB_OFFSET))(this);
		}

		::System::Void LGHLJLLHAOC(::RPG::GameCore::SummonUnitTriggerConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitTriggerConfig*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LGHLJLLHAOC_OFFSET))(this, a1);
		}

		::System::Void LCFLJJBEOEC(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LCFLJJBEOEC_OFFSET))(this, a1);
		}

		::System::Void GKDCAELJPJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GKDCAELJPJF_OFFSET))(this);
		}

		::System::Boolean HFENLKOGFPI(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_HFENLKOGFPI_OFFSET))(this, a1);
		}

		::System::Void PCDGKBICIAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_PCDGKBICIAF_OFFSET))(this);
		}

		::System::Void KNNPEGEGEFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KNNPEGEGEFM_OFFSET))(this);
		}

		::System::Void BeforeDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BEFOREDISPOSE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_DISPOSE_OFFSET))(this);
		}

		::System::Void MDKKPCNHHJM(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MDKKPCNHHJM_OFFSET))(this, a1);
		}

		::System::Void LMCEDCHJKFF(::RPG::GameCore::SummonUnitConfig* a1, ::RPG::GameCore::SummonUnitDataRow* a2, ::LLADGGNOJPG* a3, ::RPG::GameCore::GameEntity* a4, ::RPG::GameCore::GameEntity* a5, ::ENEIHJJPNPI* a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitConfig*, ::RPG::GameCore::SummonUnitDataRow*, ::LLADGGNOJPG*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::ENEIHJJPNPI*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LMCEDCHJKFF_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		static ::RPG::GameCore::SummonUnitGroupConfig* NOLHPOHCMOP(::System::String* a1)
		{
			return ((::RPG::GameCore::SummonUnitGroupConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_NOLHPOHCMOP_OFFSET))(a1);
		}

		::System::Void OGINMMDMOJN(::LLADGGNOJPG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LLADGGNOJPG*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_OGINMMDMOJN_OFFSET))(this, a1);
		}

		::System::Void BMEPACCFAJK(::ENEIHJJPNPI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ENEIHJJPNPI*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BMEPACCFAJK_OFFSET))(this, a1);
		}

		::System::Void OFDPDCHKPOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_OFDPDCHKPOG_OFFSET))(this);
		}

		::System::Void JLMEPHOHOHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JLMEPHOHOHE_OFFSET))(this);
		}

		::System::Void EMGAAPJFBBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_EMGAAPJFBBP_OFFSET))(this);
		}

		::System::Void IOPOMDHAHDN(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::UInt32))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_IOPOMDHAHDN_OFFSET))(this, a1, a2);
		}

		::System::Void FFNJAJMDPEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FFNJAJMDPEO_OFFSET))(this);
		}

		::System::Void GMECMBPHJLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GMECMBPHJLK_OFFSET))(this);
		}

		::System::Void PBFHPNNDABK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_PBFHPNNDABK_OFFSET))(this);
		}

		::System::Void LFJFCMNJAIJ(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LFJFCMNJAIJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void LJDKIFCCEGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LJDKIFCCEGC_OFFSET))(this);
		}

		::System::Void MJCEIELKHGE(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MJCEIELKHGE_OFFSET))(this, a1);
		}

		::System::Void ANIDIKCAKAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ANIDIKCAKAN_OFFSET))(this);
		}

		::System::Void KFPFGBIIOHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KFPFGBIIOHF_OFFSET))(this);
		}

		::System::Void IBKPJFCAKKE(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_IBKPJFCAKKE_OFFSET))(this, a1);
		}

		::System::Void BFPJHDNDBNO(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::String* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BFPJHDNDBNO_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void CIGOOLCBCAP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CIGOOLCBCAP_OFFSET))(this, a1);
		}

		::System::Void OnModelRootLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ONMODELROOTLOADED_OFFSET))(this);
		}

		::System::Void OnModelRootUnloaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ONMODELROOTUNLOADED_OFFSET))(this);
		}

		::System::Void OnModelArtLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ONMODELARTLOADED_OFFSET))(this);
		}

		::System::Void OnModelArtUnloaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ONMODELARTUNLOADED_OFFSET))(this);
		}

		::System::Void JKKIKFJPMKK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JKKIKFJPMKK_OFFSET))(this, a1);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_TICK_OFFSET))(this, a1);
		}

		::System::Void NFOHHJMEBNG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_NFOHHJMEBNG_OFFSET))(this, a1);
		}

		::System::Void MENOEMDOHDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MENOEMDOHDE_OFFSET))(this);
		}

		::System::Void EAHGFLELEOG(::RPG::GameCore::SummonUnitTaskSeqType a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitTaskSeqType, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_EAHGFLELEOG_OFFSET))(this, a1, a2);
		}

		::System::Boolean CCKPKAGNPFB(::RPG::GameCore::SummonUnitTaskSeqType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::SummonUnitTaskSeqType))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CCKPKAGNPFB_OFFSET))(this, a1);
		}

		::System::Void LBIIJNGBEHM(::RPG::GameCore::SummonUnitTaskSeqType a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitTaskSeqType, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LBIIJNGBEHM_OFFSET))(this, a1, a2);
		}

		::System::Void LALNHIHMFAK(::RPG::GameCore::SummonUnitTaskSeqType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitTaskSeqType))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_LALNHIHMFAK_OFFSET))(this, a1);
		}

		::System::Void AKAMIKMOPMD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_AKAMIKMOPMD_OFFSET))(this, a1);
		}

		::System::Void JEMPPFPFMCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JEMPPFPFMCK_OFFSET))(this);
		}

		::System::Void OGPGJMILILM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_OGPGJMILILM_OFFSET))(this);
		}

		::System::Void EHEMHMFCIEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_EHEMHMFCIEM_OFFSET))(this);
		}

		::System::Void KJOEPDIEBID(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KJOEPDIEBID_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameEntity* JKPMJAIICGA()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_JKPMJAIICGA_OFFSET))(this);
		}

		::System::UInt32 HDDFGNLCJLI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_HDDFGNLCJLI_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* get_SummonerEntity()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GET_SUMMONERENTITY_OFFSET))(this);
		}

		::System::Void set_SummonerEntity(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_SET_SUMMONERENTITY_OFFSET))(this, a1);
		}

		::System::Boolean MFPGGADCFEH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MFPGGADCFEH_OFFSET))(this);
		}

		::RPG::GameCore::SummonUnitConfig* FMHKLHAKMKO()
		{
			return ((::RPG::GameCore::SummonUnitConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_FMHKLHAKMKO_OFFSET))(this);
		}

		::RPG::GameCore::SummonUnitGroupConfig* ALKOMLIACMP()
		{
			return ((::RPG::GameCore::SummonUnitGroupConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_ALKOMLIACMP_OFFSET))(this);
		}

		::RPG::GameCore::SummonUnitDataRow* get_RowData()
		{
			return ((::RPG::GameCore::SummonUnitDataRow*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GET_ROWDATA_OFFSET))(this);
		}

		::System::Void set_RowData(::RPG::GameCore::SummonUnitDataRow* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SummonUnitDataRow*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_SET_ROWDATA_OFFSET))(this, a1);
		}

		::LLADGGNOJPG* get_Def()
		{
			return ((::LLADGGNOJPG*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GET_DEF_OFFSET))(this);
		}

		::System::Void set_Def(::LLADGGNOJPG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LLADGGNOJPG*))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_SET_DEF_OFFSET))(this, a1);
		}

		::System::Boolean get_CloseOwnerIdleShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GET_CLOSEOWNERIDLESHOW_OFFSET))(this);
		}

		::System::Void set_CloseOwnerIdleShow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_SET_CLOSEOWNERIDLESHOW_OFFSET))(this, a1);
		}

		::System::Boolean get_IsRebuilt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GET_ISREBUILT_OFFSET))(this);
		}

		::System::Void set_IsRebuilt(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_SET_ISREBUILT_OFFSET))(this, a1);
		}

		::System::UInt64 get_CreateTimeStamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GET_CREATETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_CreateTimeStamp(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_SET_CREATETIMESTAMP_OFFSET))(this, a1);
		}

		::System::Single KBENBHJIJGK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KBENBHJIJGK_OFFSET))(this);
		}

		::System::Single get_RemainLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GET_REMAINLIFETIME_OFFSET))(this);
		}

		::System::Void set_RemainLifeTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_SET_REMAINLIFETIME_OFFSET))(this, a1);
		}

		::System::Boolean GOECAPLFJMP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_GOECAPLFJMP_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* BCJPOGODOGK()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_BCJPOGODOGK_OFFSET))(this);
		}

		::System::Boolean KFEFFKLCCNI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_KFEFFKLCCNI_OFFSET))(this);
		}

		::System::Boolean CIBBJINBBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_CIBBJINBBIF_OFFSET))(this);
		}

		::System::Boolean OHCFCJPFMNP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_OHCFCJPFMNP_OFFSET))(this);
		}

		::System::Boolean MCKKHJGJNJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_MCKKHJGJNJO_OFFSET))(this);
		}

		::System::Boolean NCGBBDDLGFF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_NCGBBDDLGFF_OFFSET))(this);
		}

	};
