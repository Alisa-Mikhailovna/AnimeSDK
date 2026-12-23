#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/Entity.h"
#include "unitysdk/KLLJMEIOCEA.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonActionState.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleResult.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleState.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastState.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillCategory.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillEffectSourceType.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/RPG/GameCore/DiceyDungeonSkillEffectType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class AJCINPHMKLC;
class APGANJFJAGL;
class BECGHGHGNEG;
class CCLKGHFIAPI;
class COMJAMGMBDG;
class DMHFOEJBHLF;
class ECFBPENLJDK;
class EFONKDJNBGA;
class FDEMIEJIALL;
class GAJHDACBOLD;
class GDAHHHCLEKN;
class GFLKDHJEGDG;
class GJFDKDCFPID;
class HBEGPBBCBDL;
class HCHABIPOHIP;
class HONMDAPPNDN;
class IDPDJMONKNO;
class JGEMDNLIJMK;
class JJIAHNJHADI;
class KCEAOMOPNLD;
class LMOMCJICPKP;
class LOIMOAAGDGI;
class MEFFJMIJPCG;
class MHFNOFEKGJJ;
class NEBKCFMIHMC;
class OABONKPCGKA;
class OKIBCDEFAAM;
class PEHMKKIEDEH;
class PHGHGMDNMDC;
namespace Entitas { class IContext; }
namespace RPG::Client::LittleGame { template <typename T> class Services_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OKIBCDEFAAM_ABJDACABALI_OFFSET UNITYSDK_OFFSET(0x1E9B9830)
#define OKIBCDEFAAM_AEFHPLDKDAH_OFFSET UNITYSDK_OFFSET(0x1E9B3930)
#define OKIBCDEFAAM_AELPFHKDFPF_OFFSET UNITYSDK_OFFSET(0x1E9BA970)
#define OKIBCDEFAAM_AJENJDILJFM_OFFSET UNITYSDK_OFFSET(0x1E9BAC70)
#define OKIBCDEFAAM_AJHFJCOLICN_OFFSET UNITYSDK_OFFSET(0x1E9B6150)
#define OKIBCDEFAAM_BBKIGADOLIB_OFFSET UNITYSDK_OFFSET(0x1E9B9CA0)
#define OKIBCDEFAAM_BCOIPBDPBAG_OFFSET UNITYSDK_OFFSET(0x1E9B45B0)
#define OKIBCDEFAAM_BGJIEFLIDJG_OFFSET UNITYSDK_OFFSET(0x1E9BA310)
#define OKIBCDEFAAM_BGKAOOFFOOI_OFFSET UNITYSDK_OFFSET(0x1E9B8150)
#define OKIBCDEFAAM_BIMAOELIKPG_OFFSET UNITYSDK_OFFSET(0x1E9B7E30)
#define OKIBCDEFAAM_BJAJJNFAGIH_OFFSET UNITYSDK_OFFSET(0x1E9B94F0)
#define OKIBCDEFAAM_BKDMDOHNFEE_OFFSET UNITYSDK_OFFSET(0x1E9B75F0)
#define OKIBCDEFAAM_BKOBNIHMFDH_OFFSET UNITYSDK_OFFSET(0x1E9B3DE0)
#define OKIBCDEFAAM_BMDJNKLLOOH_OFFSET UNITYSDK_OFFSET(0x1E9B42E0)
#define OKIBCDEFAAM_CAFLDGDCFAD_OFFSET UNITYSDK_OFFSET(0x1E9B8E10)
#define OKIBCDEFAAM_CANJPNKDLHC_OFFSET UNITYSDK_OFFSET(0x1E9B6920)
#define OKIBCDEFAAM_CBEJFBPKEOK_OFFSET UNITYSDK_OFFSET(0x1E9B33D0)
#define OKIBCDEFAAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E9BAE10)
#define OKIBCDEFAAM_CIJONDIOALP_OFFSET UNITYSDK_OFFSET(0x1E9B3590)
#define OKIBCDEFAAM_CJMAGIILKIO_OFFSET UNITYSDK_OFFSET(0x1E9BA600)
#define OKIBCDEFAAM_CJNIFBDNNBH_OFFSET UNITYSDK_OFFSET(0x1E9B9440)
#define OKIBCDEFAAM_CJOIHIHDDOM_OFFSET UNITYSDK_OFFSET(0x1E9B4A50)
#define OKIBCDEFAAM_CLABLKDHFDC_OFFSET UNITYSDK_OFFSET(0x1E9B54D0)
#define OKIBCDEFAAM_CMBNJHHIJGC_OFFSET UNITYSDK_OFFSET(0x1E9B98A0)
#define OKIBCDEFAAM_COAHEKALNNJ_OFFSET UNITYSDK_OFFSET(0x1E9B3810)
#define OKIBCDEFAAM_CODGDMNCHDN_OFFSET UNITYSDK_OFFSET(0x1E9B4F00)
#define OKIBCDEFAAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BAD90)
#define OKIBCDEFAAM_DACPKKOCMGM_OFFSET UNITYSDK_OFFSET(0x1E9B8CF0)
#define OKIBCDEFAAM_DAHGJBNLNCH_OFFSET UNITYSDK_OFFSET(0x1E9B81A0)
#define OKIBCDEFAAM_DBDNNBKPCFI_OFFSET UNITYSDK_OFFSET(0x1E9B9BF0)
#define OKIBCDEFAAM_DDKLILEMPLK_OFFSET UNITYSDK_OFFSET(0x1E9B6D90)
#define OKIBCDEFAAM_DFMLLGLMCIO_OFFSET UNITYSDK_OFFSET(0x1E9B2BF0)
#define OKIBCDEFAAM_DIKDJNEELLF_OFFSET UNITYSDK_OFFSET(0x1E9BA4E0)
#define OKIBCDEFAAM_DJBILHMKGDA_OFFSET UNITYSDK_OFFSET(0x1E9B7C50)
#define OKIBCDEFAAM_DJMLPNIJDFE_OFFSET UNITYSDK_OFFSET(0x1E9B4330)
#define OKIBCDEFAAM_DKDFOFFHHGG_OFFSET UNITYSDK_OFFSET(0x1E9B9600)
#define OKIBCDEFAAM_DMABGOHKFHF_OFFSET UNITYSDK_OFFSET(0x1E9BA550)
#define OKIBCDEFAAM_DMCMINAPKPE_OFFSET UNITYSDK_OFFSET(0x1E9B7CC0)
#define OKIBCDEFAAM_DMIILCELPJI_OFFSET UNITYSDK_OFFSET(0x1E9B6510)
#define OKIBCDEFAAM_DNILHJFGIDL_OFFSET UNITYSDK_OFFSET(0x1E9B3C80)
#define OKIBCDEFAAM_DOEDLMENKEL_OFFSET UNITYSDK_OFFSET(0x1E9B34B0)
#define OKIBCDEFAAM_ECOBGAECAOP_OFFSET UNITYSDK_OFFSET(0x1E9B8C40)
#define OKIBCDEFAAM_EDFIHAELGOM_OFFSET UNITYSDK_OFFSET(0x1E9B8920)
#define OKIBCDEFAAM_EDKNICLOIML_OFFSET UNITYSDK_OFFSET(0x1E9B3370)
#define OKIBCDEFAAM_EGOCOJOFELM_OFFSET UNITYSDK_OFFSET(0x1E9B9660)
#define OKIBCDEFAAM_ENIBJBBMMAD_OFFSET UNITYSDK_OFFSET(0x1E9B4940)
#define OKIBCDEFAAM_EOKBEPDFHIP_OFFSET UNITYSDK_OFFSET(0x1E9BA2A0)
#define OKIBCDEFAAM_FCCKEAHLLNN_OFFSET UNITYSDK_OFFSET(0x1E9B36F0)
#define OKIBCDEFAAM_FEMNMKJFCKK_OFFSET UNITYSDK_OFFSET(0x1E9B9550)
#define OKIBCDEFAAM_FGACBKOFBEJ_OFFSET UNITYSDK_OFFSET(0x1E9B5420)
#define OKIBCDEFAAM_FGDPNIJOIEN_OFFSET UNITYSDK_OFFSET(0x1E9B8210)
#define OKIBCDEFAAM_FGFLNFBHAJK_OFFSET UNITYSDK_OFFSET(0x1E9B8A10)
#define OKIBCDEFAAM_FHGNJIGAIDC_OFFSET UNITYSDK_OFFSET(0x1E9B8BE0)
#define OKIBCDEFAAM_FJBBIFILBCC_OFFSET UNITYSDK_OFFSET(0x1E9B7930)
#define OKIBCDEFAAM_FKCLKFLEBJL_OFFSET UNITYSDK_OFFSET(0x1E9B9090)
#define OKIBCDEFAAM_FKMEJHLHMPN_OFFSET UNITYSDK_OFFSET(0x1E9B6C20)
#define OKIBCDEFAAM_FLHNEJBGKOL_OFFSET UNITYSDK_OFFSET(0x1E9BA010)
#define OKIBCDEFAAM_FLHNHIICBFP_OFFSET UNITYSDK_OFFSET(0x1E9B2F40)
#define OKIBCDEFAAM_FMKLMCLAHKC_OFFSET UNITYSDK_OFFSET(0x1E9B4B90)
#define OKIBCDEFAAM_GCDCJEOPIDN_OFFSET UNITYSDK_OFFSET(0x1E9B3AA0)
#define OKIBCDEFAAM_GCOMNBIHJJH_OFFSET UNITYSDK_OFFSET(0x1E9B7F50)
#define OKIBCDEFAAM_GDEDOLNEKEI_OFFSET UNITYSDK_OFFSET(0x1E9B7360)
#define OKIBCDEFAAM_GFBDGJIBEGP_OFFSET UNITYSDK_OFFSET(0x1E9B92D0)
#define OKIBCDEFAAM_GFGICMAPLPD_OFFSET UNITYSDK_OFFSET(0x1E9B7660)
#define OKIBCDEFAAM_GGGNFDEEBKO_OFFSET UNITYSDK_OFFSET(0x1E9B4440)
#define OKIBCDEFAAM_GGLEOEOOHKC_OFFSET UNITYSDK_OFFSET(0x1E9B4720)
#define OKIBCDEFAAM_GIMLOLBEPDH_OFFSET UNITYSDK_OFFSET(0x1E9B61C0)
#define OKIBCDEFAAM_GLLPDOJANND_OFFSET UNITYSDK_OFFSET(0x1E9B5AF0)
#define OKIBCDEFAAM_GMEDLBCBPAP_OFFSET UNITYSDK_OFFSET(0x1E9B5190)
#define OKIBCDEFAAM_GMGFEMCIIPE_OFFSET UNITYSDK_OFFSET(0x1E9B3A30)
#define OKIBCDEFAAM_GOFJMPIMMPC_OFFSET UNITYSDK_OFFSET(0x1E9B9DC0)
#define OKIBCDEFAAM_GOHNFKNHNBG_OFFSET UNITYSDK_OFFSET(0x1E9B6EB0)
#define OKIBCDEFAAM_GPHGHJPKLPJ_OFFSET UNITYSDK_OFFSET(0x1E9B7020)
#define OKIBCDEFAAM_HALMFJKIBJL_OFFSET UNITYSDK_OFFSET(0x1E9B9D10)
#define OKIBCDEFAAM_HDAKIBJKIKI_OFFSET UNITYSDK_OFFSET(0x1E9B5B40)
#define OKIBCDEFAAM_HDKJPLBBEND_OFFSET UNITYSDK_OFFSET(0x1E9B68D0)
#define OKIBCDEFAAM_HDMCPEOFAJO_OFFSET UNITYSDK_OFFSET(0x1E9B6C70)
#define OKIBCDEFAAM_HEAGOLNABAD_OFFSET UNITYSDK_OFFSET(0x1E9B4770)
#define OKIBCDEFAAM_HFHFJJPFMHK_OFFSET UNITYSDK_OFFSET(0x1E9B35E0)
#define OKIBCDEFAAM_HHNLOKKBEOF_OFFSET UNITYSDK_OFFSET(0x1E9B5C60)
#define OKIBCDEFAAM_HIBGPLEKOAE_OFFSET UNITYSDK_OFFSET(0x1E9B32E0)
#define OKIBCDEFAAM_HKHKJAHKNOG_OFFSET UNITYSDK_OFFSET(0x1E9B2B80)
#define OKIBCDEFAAM_HLNBLIDAHKF_OFFSET UNITYSDK_OFFSET(0x1E9B8670)
#define OKIBCDEFAAM_HNGFEENELCL_OFFSET UNITYSDK_OFFSET(0x1E9BA850)
#define OKIBCDEFAAM_HPCKAGINBAH_OFFSET UNITYSDK_OFFSET(0x1E9BAA90)
#define OKIBCDEFAAM_ICBFIHEGAJA_OFFSET UNITYSDK_OFFSET(0x1E9B8B30)
#define OKIBCDEFAAM_IEGBJDPFAFB_OFFSET UNITYSDK_OFFSET(0x1E9B53D0)
#define OKIBCDEFAAM_IFEECOKKHPG_OFFSET UNITYSDK_OFFSET(0x1E9B7220)
#define OKIBCDEFAAM_IFGKKLBNCGF_OFFSET UNITYSDK_OFFSET(0x1E9BA6E0)
#define OKIBCDEFAAM_IGDCEAPLPFP_OFFSET UNITYSDK_OFFSET(0x1E9B6A40)
#define OKIBCDEFAAM_IIDKFIPFADB_OFFSET UNITYSDK_OFFSET(0x1E9B3D80)
#define OKIBCDEFAAM_IKJEFPKIIPD_OFFSET UNITYSDK_OFFSET(0x1E9B6780)
#define OKIBCDEFAAM_IMALBNOJGGN_OFFSET UNITYSDK_OFFSET(0x1E9B5660)
#define OKIBCDEFAAM_IMPJEPEHNHH_OFFSET UNITYSDK_OFFSET(0x1E9B88D0)
#define OKIBCDEFAAM_JAALMJJBFGJ_OFFSET UNITYSDK_OFFSET(0x1E9B7C00)
#define OKIBCDEFAAM_JEFGAHPHNOO_OFFSET UNITYSDK_OFFSET(0x1E9B6FD0)
#define OKIBCDEFAAM_JFNHJCLLELN_OFFSET UNITYSDK_OFFSET(0x1E9B8D60)
#define OKIBCDEFAAM_JHDEFFAPEDH_OFFSET UNITYSDK_OFFSET(0x1E9B52E0)
#define OKIBCDEFAAM_JHJNDBLNNKL_OFFSET UNITYSDK_OFFSET(0x1E9B7540)
#define OKIBCDEFAAM_JIFFJFBIGKM_OFFSET UNITYSDK_OFFSET(0x1E9B65C0)
#define OKIBCDEFAAM_JIIEIGFIHFO_OFFSET UNITYSDK_OFFSET(0x1E9B9EA0)
#define OKIBCDEFAAM_JJIJNMLIHBF_OFFSET UNITYSDK_OFFSET(0x1E9B4D20)
#define OKIBCDEFAAM_JKIJNLKJKJH_OFFSET UNITYSDK_OFFSET(0x1E9B8F80)
#define OKIBCDEFAAM_JMBCEJEPFJN_OFFSET UNITYSDK_OFFSET(0x1E9B9100)
#define OKIBCDEFAAM_JOJDBMEDGPF_OFFSET UNITYSDK_OFFSET(0x1E9B49F0)
#define OKIBCDEFAAM_KADNJADJKGF_OFFSET UNITYSDK_OFFSET(0x1E9B8550)
#define OKIBCDEFAAM_KCPDAIIOECK_OFFSET UNITYSDK_OFFSET(0x1E9B8AC0)
#define OKIBCDEFAAM_KDNPOMDADGB_OFFSET UNITYSDK_OFFSET(0x1E9BA670)
#define OKIBCDEFAAM_KEJGPHKMKEF_OFFSET UNITYSDK_OFFSET(0x1E9B8F20)
#define OKIBCDEFAAM_KFADHLNEFNO_OFFSET UNITYSDK_OFFSET(0x1E9B5540)
#define OKIBCDEFAAM_KFKDODFFGGI_OFFSET UNITYSDK_OFFSET(0x1E9BA430)
#define OKIBCDEFAAM_KFMIKIOGFBI_OFFSET UNITYSDK_OFFSET(0x1E9BA900)
#define OKIBCDEFAAM_KGNKJKCIOCI_OFFSET UNITYSDK_OFFSET(0x1E9B4060)
#define OKIBCDEFAAM_KJOODFFPPDB_OFFSET UNITYSDK_OFFSET(0x1E9B8050)
#define OKIBCDEFAAM_KLPLJLOBDEK_OFFSET UNITYSDK_OFFSET(0x1E9B70D0)
#define OKIBCDEFAAM_KNOOBPEAFGK_OFFSET UNITYSDK_OFFSET(0x1E9B57D0)
#define OKIBCDEFAAM_KPIHFEJMDMB_OFFSET UNITYSDK_OFFSET(0x1E9B6630)
#define OKIBCDEFAAM_LDPKPHFGBEI_OFFSET UNITYSDK_OFFSET(0x1E9B50E0)
#define OKIBCDEFAAM_LHLAHGGJDBC_OFFSET UNITYSDK_OFFSET(0x1E9B43E0)
#define OKIBCDEFAAM_LIGDLOKBKFP_OFFSET UNITYSDK_OFFSET(0x1E9B5880)
#define OKIBCDEFAAM_LJHFLFNENJA_OFFSET UNITYSDK_OFFSET(0x1E9B9030)
#define OKIBCDEFAAM_LKMIMPBKHGG_OFFSET UNITYSDK_OFFSET(0x1E9B7310)
#define OKIBCDEFAAM_LOILADEIOBM_OFFSET UNITYSDK_OFFSET(0x1E9B96C0)
#define OKIBCDEFAAM_LOLJOGEPBND_OFFSET UNITYSDK_OFFSET(0x1E9B3980)
#define OKIBCDEFAAM_LPADFHOEGGO_OFFSET UNITYSDK_OFFSET(0x1E9B9A10)
#define OKIBCDEFAAM_MAHECJLKAIM_OFFSET UNITYSDK_OFFSET(0x1E9BAA20)
#define OKIBCDEFAAM_MGKKBPOJPAO_OFFSET UNITYSDK_OFFSET(0x1E9B4CD0)
#define OKIBCDEFAAM_MHPOKBCNEDD_OFFSET UNITYSDK_OFFSET(0x1E9B8380)
#define OKIBCDEFAAM_MIOCPNHKOLL_OFFSET UNITYSDK_OFFSET(0x1E9BAD20)
#define OKIBCDEFAAM_MLPHKCIMAKO_OFFSET UNITYSDK_OFFSET(0x1E9B83E0)
#define OKIBCDEFAAM_MNOKDIPPNEJ_OFFSET UNITYSDK_OFFSET(0x1E9B6B30)
#define OKIBCDEFAAM_MPJENEAAJPA_OFFSET UNITYSDK_OFFSET(0x1E9B5EB0)
#define OKIBCDEFAAM_NABHLMIJGEK_OFFSET UNITYSDK_OFFSET(0x1E9B5BF0)
#define OKIBCDEFAAM_NEJHDJJFNPM_OFFSET UNITYSDK_OFFSET(0x1E9BA1F0)
#define OKIBCDEFAAM_NFFANADDNHL_OFFSET UNITYSDK_OFFSET(0x1E9B69D0)
#define OKIBCDEFAAM_NGJDIBCICNJ_OFFSET UNITYSDK_OFFSET(0x1E9B59F0)
#define OKIBCDEFAAM_NHEMOBHMDLO_OFFSET UNITYSDK_OFFSET(0x1E9B63A0)
#define OKIBCDEFAAM_NHPIBKMGFGH_OFFSET UNITYSDK_OFFSET(0x1E9B3690)
#define OKIBCDEFAAM_NIEBACIKCBG_OFFSET UNITYSDK_OFFSET(0x1E9B8E70)
#define OKIBCDEFAAM_NIPJMPCIEIJ_OFFSET UNITYSDK_OFFSET(0x1E9B7EE0)
#define OKIBCDEFAAM_NJDCNDKCLEM_OFFSET UNITYSDK_OFFSET(0x1E9BA3C0)
#define OKIBCDEFAAM_NJNEMCCHPAF_OFFSET UNITYSDK_OFFSET(0x1E9B3B90)
#define OKIBCDEFAAM_NLLHIBCAEON_OFFSET UNITYSDK_OFFSET(0x1E9B9270)
#define OKIBCDEFAAM_NOOPOPHGJPB_OFFSET UNITYSDK_OFFSET(0x1E9BA080)
#define OKIBCDEFAAM_OAHNNDLPEIC_OFFSET UNITYSDK_OFFSET(0x1E9B89B0)
#define OKIBCDEFAAM_OCILHCGHAAB_OFFSET UNITYSDK_OFFSET(0x1E9BAB00)
#define OKIBCDEFAAM_OEGJAFGEACH_OFFSET UNITYSDK_OFFSET(0x1E9B3CD0)
#define OKIBCDEFAAM_OGKMCACLEPI_OFFSET UNITYSDK_OFFSET(0x1E9B87A0)
#define OKIBCDEFAAM_OJJCGFEBDMN_OFFSET UNITYSDK_OFFSET(0x1E9B58F0)
#define OKIBCDEFAAM_OLBIBKNOPNN_OFFSET UNITYSDK_OFFSET(0x1E9B8600)
#define OKIBCDEFAAM_OLLHHKOHIAD_OFFSET UNITYSDK_OFFSET(0x1E9B51F0)
#define OKIBCDEFAAM_ONJPCPOMCOE_OFFSET UNITYSDK_OFFSET(0x1E9B2AD0)
#define OKIBCDEFAAM_OOCIGGHMDGC_OFFSET UNITYSDK_OFFSET(0x1E9B9E30)
#define OKIBCDEFAAM_OOJGKBFNNNG_OFFSET UNITYSDK_OFFSET(0x1E9B9A80)
#define OKIBCDEFAAM_PAHFDOCJKBB_OFFSET UNITYSDK_OFFSET(0x1E9B73D0)
#define OKIBCDEFAAM_PAKCPFFBAEC_OFFSET UNITYSDK_OFFSET(0x1E9B47D0)
#define OKIBCDEFAAM_PCLBEOPKHON_OFFSET UNITYSDK_OFFSET(0x1E9B5780)
#define OKIBCDEFAAM_PHPJHMPPJCJ_OFFSET UNITYSDK_OFFSET(0x1E9B4D90)
#define OKIBCDEFAAM_PIBFMEJENHK_OFFSET UNITYSDK_OFFSET(0x1E9B6D20)
#define OKIBCDEFAAM_PLIEILLDBNJ_OFFSET UNITYSDK_OFFSET(0x1E9B7130)
#define OKIBCDEFAAM_PMDJFCGKMHE_OFFSET UNITYSDK_OFFSET(0x1E9B6330)
#define OKIBCDEFAAM_PMEEKJNLHFP_OFFSET UNITYSDK_OFFSET(0x1E9B3290)
#define OKIBCDEFAAM_PNGHNCACDEG_OFFSET UNITYSDK_OFFSET(0x1E9B4F70)
#define OKIBCDEFAAM_POPAOFCMEEM_OFFSET UNITYSDK_OFFSET(0x1E9B6100)

inline static constexpr unsigned int OKIBCDEFAAM_TypeDefinitionIndex = 44214;

	class OKIBCDEFAAM : public ::Entitas::Entity
	{
	public:
		static ::CCLKGHFIAPI** StaticGet_PGGNHMEJCLN()
		{
			return (::CCLKGHFIAPI**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E940);
		}

		static ::HCHABIPOHIP** StaticGet_JDLAIIPEEBG()
		{
			return (::HCHABIPOHIP**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E948);
		}

		static ::JGEMDNLIJMK** StaticGet_IODHFHPFEPL()
		{
			return (::JGEMDNLIJMK**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E950);
		}

		static ::PEHMKKIEDEH** StaticGet_FCJCPEIFPPC()
		{
			return (::PEHMKKIEDEH**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E958);
		}

		static ::KCEAOMOPNLD** StaticGet_GPFEPJJPGCE()
		{
			return (::KCEAOMOPNLD**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E960);
		}

		static ::GFLKDHJEGDG** StaticGet_ONBINGDCOOB()
		{
			return (::GFLKDHJEGDG**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E968);
		}

		static ::NEBKCFMIHMC** StaticGet_ALBLEMDOGAO()
		{
			return (::NEBKCFMIHMC**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E970);
		}

		static ::GDAHHHCLEKN** StaticGet_CJCIFCELMJF()
		{
			return (::GDAHHHCLEKN**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E978);
		}

		static ::DMHFOEJBHLF** StaticGet_MAJIHJICKHD()
		{
			return (::DMHFOEJBHLF**)UnitySDK::FromName("", "OKIBCDEFAAM")->GetStaticField(0x2E980);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CCTOR_OFFSET))();
		}

		::LMOMCJICPKP* ONJPCPOMCOE()
		{
			return ((::LMOMCJICPKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_ONJPCPOMCOE_OFFSET))(this);
		}

		::System::Boolean HKHKJAHKNOG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HKHKJAHKNOG_OFFSET))(this);
		}

		::System::Void DFMLLGLMCIO(::System::Int32 a1, ::Entitas::IContext* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState a3, ::System::Int32 a4, ::System::UInt32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a6, ::System::Int32 a7, ::System::Int32 a8, ::RPG::GameCore::FixPoint a9, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a10, ::System::Single a11, ::System::Boolean a12, ::System::Boolean a13, ::System::UInt32 a14, ::System::Boolean a15, ::System::Boolean a16, ::System::UInt32 a17, ::System::Int32 a18, ::System::Int32 a19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DFMLLGLMCIO_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19);
		}

		::System::Void FLHNHIICBFP(::System::Int32 a1, ::Entitas::IContext* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState a3, ::System::Int32 a4, ::System::UInt32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a6, ::System::Int32 a7, ::System::Int32 a8, ::RPG::GameCore::FixPoint a9, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a10, ::System::Single a11, ::System::Boolean a12, ::System::Boolean a13, ::System::UInt32 a14, ::System::Boolean a15, ::System::Boolean a16, ::System::UInt32 a17, ::System::Int32 a18, ::System::Int32 a19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FLHNHIICBFP_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19);
		}

		::System::Void PMEEKJNLHFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PMEEKJNLHFP_OFFSET))(this);
		}

		::ECFBPENLJDK* HIBGPLEKOAE()
		{
			return ((::ECFBPENLJDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HIBGPLEKOAE_OFFSET))(this);
		}

		::System::Boolean EDKNICLOIML()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_EDKNICLOIML_OFFSET))(this);
		}

		::System::Void CBEJFBPKEOK(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonActionState a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonActionState))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CBEJFBPKEOK_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void DOEDLMENKEL(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonActionState a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonActionState))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DOEDLMENKEL_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void CIJONDIOALP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CIJONDIOALP_OFFSET))(this);
		}

		::EFONKDJNBGA* HFHFJJPFMHK()
		{
			return ((::EFONKDJNBGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HFHFJJPFMHK_OFFSET))(this);
		}

		::System::Boolean NHPIBKMGFGH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NHPIBKMGFGH_OFFSET))(this);
		}

		::System::Void FCCKEAHLLNN(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FCCKEAHLLNN_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void COAHEKALNNJ(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_COAHEKALNNJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void AEFHPLDKDAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_AEFHPLDKDAH_OFFSET))(this);
		}

		::HBEGPBBCBDL* LOLJOGEPBND()
		{
			return ((::HBEGPBBCBDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_LOLJOGEPBND_OFFSET))(this);
		}

		::System::Boolean GMGFEMCIIPE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GMGFEMCIIPE_OFFSET))(this);
		}

		::System::Void GCDCJEOPIDN(::System::Int32 a1, ::Entitas::IContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GCDCJEOPIDN_OFFSET))(this, a1, a2);
		}

		::System::Void NJNEMCCHPAF(::System::Int32 a1, ::Entitas::IContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NJNEMCCHPAF_OFFSET))(this, a1, a2);
		}

		::System::Void DNILHJFGIDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DNILHJFGIDL_OFFSET))(this);
		}

		::LOIMOAAGDGI* OEGJAFGEACH()
		{
			return ((::LOIMOAAGDGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OEGJAFGEACH_OFFSET))(this);
		}

		::System::Boolean IIDKFIPFADB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_IIDKFIPFADB_OFFSET))(this);
		}

		::System::Void BKOBNIHMFDH(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Boolean a8, ::System::UInt32 a9, ::RPG::GameCore::DiceyDungeonSkillEffectType a10, ::System::Int32 a11, ::System::Int32 a12, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState a13, ::Il2CppArray<::RPG::GameCore::FixPoint>* a14)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState, ::Il2CppArray<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BKOBNIHMFDH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
		}

		::System::Void KGNKJKCIOCI(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Boolean a8, ::System::UInt32 a9, ::RPG::GameCore::DiceyDungeonSkillEffectType a10, ::System::Int32 a11, ::System::Int32 a12, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState a13, ::Il2CppArray<::RPG::GameCore::FixPoint>* a14)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState, ::Il2CppArray<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KGNKJKCIOCI_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
		}

		::System::Void BMDJNKLLOOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BMDJNKLLOOH_OFFSET))(this);
		}

		::OABONKPCGKA* DJMLPNIJDFE()
		{
			return ((::OABONKPCGKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DJMLPNIJDFE_OFFSET))(this);
		}

		::System::Boolean LHLAHGGJDBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_LHLAHGGJDBC_OFFSET))(this);
		}

		::System::Void GGGNFDEEBKO(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GGGNFDEEBKO_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void BCOIPBDPBAG(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BCOIPBDPBAG_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void GGLEOEOOHKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GGLEOEOOHKC_OFFSET))(this);
		}

		::System::Boolean HEAGOLNABAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HEAGOLNABAD_OFFSET))(this);
		}

		::System::Void PAKCPFFBAEC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PAKCPFFBAEC_OFFSET))(this, a1);
		}

		::PHGHGMDNMDC* ENIBJBBMMAD()
		{
			return ((::PHGHGMDNMDC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_ENIBJBBMMAD_OFFSET))(this);
		}

		::System::Boolean JOJDBMEDGPF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JOJDBMEDGPF_OFFSET))(this);
		}

		::System::Void CJOIHIHDDOM(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CJOIHIHDDOM_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void FMKLMCLAHKC(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FMKLMCLAHKC_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void MGKKBPOJPAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_MGKKBPOJPAO_OFFSET))(this);
		}

		::System::Boolean JJIJNMLIHBF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JJIJNMLIHBF_OFFSET))(this);
		}

		::System::Void PHPJHMPPJCJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PHPJHMPPJCJ_OFFSET))(this, a1);
		}

		::System::Boolean CODGDMNCHDN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CODGDMNCHDN_OFFSET))(this);
		}

		::System::Void PNGHNCACDEG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PNGHNCACDEG_OFFSET))(this, a1);
		}

		::IDPDJMONKNO* LDPKPHFGBEI()
		{
			return ((::IDPDJMONKNO*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_LDPKPHFGBEI_OFFSET))(this);
		}

		::System::Boolean GMEDLBCBPAP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GMEDLBCBPAP_OFFSET))(this);
		}

		::System::Void OLLHHKOHIAD(::System::Int32 a1, ::Entitas::IContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OLLHHKOHIAD_OFFSET))(this, a1, a2);
		}

		::System::Void JHDEFFAPEDH(::System::Int32 a1, ::Entitas::IContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JHDEFFAPEDH_OFFSET))(this, a1, a2);
		}

		::System::Void IEGBJDPFAFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_IEGBJDPFAFB_OFFSET))(this);
		}

		::GAJHDACBOLD* FGACBKOFBEJ()
		{
			return ((::GAJHDACBOLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FGACBKOFBEJ_OFFSET))(this);
		}

		::System::Boolean CLABLKDHFDC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CLABLKDHFDC_OFFSET))(this);
		}

		::System::Void KFADHLNEFNO(::System::Int32 a1, ::Entitas::IContext* a2, ::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>* a3, ::AJCINPHMKLC* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>*, ::AJCINPHMKLC*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KFADHLNEFNO_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void IMALBNOJGGN(::System::Int32 a1, ::Entitas::IContext* a2, ::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>* a3, ::AJCINPHMKLC* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>*, ::AJCINPHMKLC*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_IMALBNOJGGN_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void PCLBEOPKHON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PCLBEOPKHON_OFFSET))(this);
		}

		::GJFDKDCFPID* KNOOBPEAFGK()
		{
			return ((::GJFDKDCFPID*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KNOOBPEAFGK_OFFSET))(this);
		}

		::System::Boolean LIGDLOKBKFP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_LIGDLOKBKFP_OFFSET))(this);
		}

		::System::Void OJJCGFEBDMN(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OJJCGFEBDMN_OFFSET))(this, a1, a2, a3);
		}

		::System::Void NGJDIBCICNJ(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NGJDIBCICNJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GLLPDOJANND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GLLPDOJANND_OFFSET))(this);
		}

		::FDEMIEJIALL* HDAKIBJKIKI()
		{
			return ((::FDEMIEJIALL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HDAKIBJKIKI_OFFSET))(this);
		}

		::System::Boolean NABHLMIJGEK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NABHLMIJGEK_OFFSET))(this);
		}

		::System::Void HHNLOKKBEOF(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory a6, ::KLLJMEIOCEA a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::Int32 a11, ::System::Collections::Generic::List_1<::System::Int32>* a12, ::System::Int32 a13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory, ::KLLJMEIOCEA, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HHNLOKKBEOF_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
		}

		::System::Void MPJENEAAJPA(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory a6, ::KLLJMEIOCEA a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::Int32 a11, ::System::Collections::Generic::List_1<::System::Int32>* a12, ::System::Int32 a13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory, ::KLLJMEIOCEA, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_MPJENEAAJPA_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
		}

		::System::Void POPAOFCMEEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_POPAOFCMEEM_OFFSET))(this);
		}

		::System::Boolean AJHFJCOLICN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_AJHFJCOLICN_OFFSET))(this);
		}

		::System::Void GIMLOLBEPDH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GIMLOLBEPDH_OFFSET))(this, a1);
		}

		::System::Boolean PMDJFCGKMHE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PMDJFCGKMHE_OFFSET))(this);
		}

		::System::Void NHEMOBHMDLO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NHEMOBHMDLO_OFFSET))(this, a1);
		}

		::JJIAHNJHADI* DMIILCELPJI()
		{
			return ((::JJIAHNJHADI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DMIILCELPJI_OFFSET))(this);
		}

		::System::Boolean JIFFJFBIGKM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JIFFJFBIGKM_OFFSET))(this);
		}

		::System::Void KPIHFEJMDMB(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::RPG::GameCore::DiceyDungeonSkillEffectType a4, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a5, ::System::UInt32 a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KPIHFEJMDMB_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void IKJEFPKIIPD(::System::Int32 a1, ::Entitas::IContext* a2, ::System::UInt32 a3, ::RPG::GameCore::DiceyDungeonSkillEffectType a4, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a5, ::System::UInt32 a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::UInt32, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_IKJEFPKIIPD_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void HDKJPLBBEND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HDKJPLBBEND_OFFSET))(this);
		}

		::MHFNOFEKGJJ* CANJPNKDLHC()
		{
			return ((::MHFNOFEKGJJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CANJPNKDLHC_OFFSET))(this);
		}

		::System::Boolean NFFANADDNHL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NFFANADDNHL_OFFSET))(this);
		}

		::System::Void IGDCEAPLPFP(::System::Int32 a1, ::Entitas::IContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_IGDCEAPLPFP_OFFSET))(this, a1, a2);
		}

		::System::Void MNOKDIPPNEJ(::System::Int32 a1, ::Entitas::IContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_MNOKDIPPNEJ_OFFSET))(this, a1, a2);
		}

		::System::Void FKMEJHLHMPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FKMEJHLHMPN_OFFSET))(this);
		}

		::BECGHGHGNEG* HDMCPEOFAJO()
		{
			return ((::BECGHGHGNEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HDMCPEOFAJO_OFFSET))(this);
		}

		::System::Boolean PIBFMEJENHK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PIBFMEJENHK_OFFSET))(this);
		}

		::System::Void DDKLILEMPLK(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DDKLILEMPLK_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void GOHNFKNHNBG(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GOHNFKNHNBG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void JEFGAHPHNOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JEFGAHPHNOO_OFFSET))(this);
		}

		::MEFFJMIJPCG* GPHGHJPKLPJ()
		{
			return ((::MEFFJMIJPCG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GPHGHJPKLPJ_OFFSET))(this);
		}

		::System::Boolean KLPLJLOBDEK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KLPLJLOBDEK_OFFSET))(this);
		}

		::System::Void PLIEILLDBNJ(::System::Int32 a1, ::Entitas::IContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PLIEILLDBNJ_OFFSET))(this, a1, a2);
		}

		::System::Void IFEECOKKHPG(::System::Int32 a1, ::Entitas::IContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_IFEECOKKHPG_OFFSET))(this, a1, a2);
		}

		::System::Void LKMIMPBKHGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_LKMIMPBKHGG_OFFSET))(this);
		}

		::System::Boolean GDEDOLNEKEI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GDEDOLNEKEI_OFFSET))(this);
		}

		::System::Void PAHFDOCJKBB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_PAHFDOCJKBB_OFFSET))(this, a1);
		}

		::APGANJFJAGL* JHJNDBLNNKL()
		{
			return ((::APGANJFJAGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JHJNDBLNNKL_OFFSET))(this);
		}

		::System::Boolean BKDMDOHNFEE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BKDMDOHNFEE_OFFSET))(this);
		}

		::System::Void GFGICMAPLPD(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a10, ::System::Int32 a11, ::System::Int32 a12, ::System::Boolean a13, ::System::UInt32 a14, ::System::UInt32 a15, ::System::Int32 a16)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GFGICMAPLPD_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16);
		}

		::System::Void FJBBIFILBCC(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a10, ::System::Int32 a11, ::System::Int32 a12, ::System::Boolean a13, ::System::UInt32 a14, ::System::UInt32 a15, ::System::Int32 a16)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FJBBIFILBCC_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16);
		}

		::System::Void JAALMJJBFGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JAALMJJBFGJ_OFFSET))(this);
		}

		::System::Boolean DJBILHMKGDA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DJBILHMKGDA_OFFSET))(this);
		}

		::System::Void DMCMINAPKPE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DMCMINAPKPE_OFFSET))(this, a1);
		}

		::HONMDAPPNDN* BIMAOELIKPG()
		{
			return ((::HONMDAPPNDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BIMAOELIKPG_OFFSET))(this);
		}

		::System::Boolean NIPJMPCIEIJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NIPJMPCIEIJ_OFFSET))(this);
		}

		::System::Void GCOMNBIHJJH(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GCOMNBIHJJH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KJOODFFPPDB(::System::Int32 a1, ::Entitas::IContext* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::System::Int32))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KJOODFFPPDB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BGKAOOFFOOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BGKAOOFFOOI_OFFSET))(this);
		}

		::System::Boolean DAHGJBNLNCH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DAHGJBNLNCH_OFFSET))(this);
		}

		::System::Void FGDPNIJOIEN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FGDPNIJOIEN_OFFSET))(this, a1);
		}

		::System::Boolean MHPOKBCNEDD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_MHPOKBCNEDD_OFFSET))(this);
		}

		::System::Void MLPHKCIMAKO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_MLPHKCIMAKO_OFFSET))(this, a1);
		}

		::COMJAMGMBDG* KADNJADJKGF()
		{
			return ((::COMJAMGMBDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KADNJADJKGF_OFFSET))(this);
		}

		::System::Boolean OLBIBKNOPNN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OLBIBKNOPNN_OFFSET))(this);
		}

		::System::Void HLNBLIDAHKF(::Entitas::IContext* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Collections::Generic::List_1<::System::Int32>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HLNBLIDAHKF_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void OGKMCACLEPI(::Entitas::IContext* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Collections::Generic::List_1<::System::Int32>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OGKMCACLEPI_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void IMPJEPEHNHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_IMPJEPEHNHH_OFFSET))(this);
		}

		::ECFBPENLJDK* EDFIHAELGOM()
		{
			return ((::ECFBPENLJDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_EDFIHAELGOM_OFFSET))(this);
		}

		::System::Boolean OAHNNDLPEIC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OAHNNDLPEIC_OFFSET))(this);
		}

		::LMOMCJICPKP* FGFLNFBHAJK()
		{
			return ((::LMOMCJICPKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FGFLNFBHAJK_OFFSET))(this);
		}

		::System::Boolean KCPDAIIOECK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KCPDAIIOECK_OFFSET))(this);
		}

		::EFONKDJNBGA* ICBFIHEGAJA()
		{
			return ((::EFONKDJNBGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_ICBFIHEGAJA_OFFSET))(this);
		}

		::System::Boolean FHGNJIGAIDC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FHGNJIGAIDC_OFFSET))(this);
		}

		::HBEGPBBCBDL* ECOBGAECAOP()
		{
			return ((::HBEGPBBCBDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_ECOBGAECAOP_OFFSET))(this);
		}

		::System::Boolean DACPKKOCMGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DACPKKOCMGM_OFFSET))(this);
		}

		::LOIMOAAGDGI* JFNHJCLLELN()
		{
			return ((::LOIMOAAGDGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JFNHJCLLELN_OFFSET))(this);
		}

		::System::Boolean CAFLDGDCFAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CAFLDGDCFAD_OFFSET))(this);
		}

		::MEFFJMIJPCG* NIEBACIKCBG()
		{
			return ((::MEFFJMIJPCG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NIEBACIKCBG_OFFSET))(this);
		}

		::System::Boolean KEJGPHKMKEF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KEJGPHKMKEF_OFFSET))(this);
		}

		::OABONKPCGKA* JKIJNLKJKJH()
		{
			return ((::OABONKPCGKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JKIJNLKJKJH_OFFSET))(this);
		}

		::System::Boolean LJHFLFNENJA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_LJHFLFNENJA_OFFSET))(this);
		}

		::System::Boolean FKCLKFLEBJL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FKCLKFLEBJL_OFFSET))(this);
		}

		::System::Void JMBCEJEPFJN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JMBCEJEPFJN_OFFSET))(this, a1);
		}

		::System::Boolean NLLHIBCAEON()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NLLHIBCAEON_OFFSET))(this);
		}

		::System::Void GFBDGJIBEGP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GFBDGJIBEGP_OFFSET))(this, a1);
		}

		::PHGHGMDNMDC* CJNIFBDNNBH()
		{
			return ((::PHGHGMDNMDC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CJNIFBDNNBH_OFFSET))(this);
		}

		::System::Boolean BJAJJNFAGIH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BJAJJNFAGIH_OFFSET))(this);
		}

		::IDPDJMONKNO* FEMNMKJFCKK()
		{
			return ((::IDPDJMONKNO*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FEMNMKJFCKK_OFFSET))(this);
		}

		::System::Boolean DKDFOFFHHGG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DKDFOFFHHGG_OFFSET))(this);
		}

		::System::Boolean EGOCOJOFELM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_EGOCOJOFELM_OFFSET))(this);
		}

		::System::Void LOILADEIOBM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_LOILADEIOBM_OFFSET))(this, a1);
		}

		::System::Boolean ABJDACABALI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_ABJDACABALI_OFFSET))(this);
		}

		::System::Void CMBNJHHIJGC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CMBNJHHIJGC_OFFSET))(this, a1);
		}

		::System::Boolean LPADFHOEGGO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_LPADFHOEGGO_OFFSET))(this);
		}

		::System::Void OOJGKBFNNNG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OOJGKBFNNNG_OFFSET))(this, a1);
		}

		::GAJHDACBOLD* DBDNNBKPCFI()
		{
			return ((::GAJHDACBOLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DBDNNBKPCFI_OFFSET))(this);
		}

		::System::Boolean BBKIGADOLIB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BBKIGADOLIB_OFFSET))(this);
		}

		::GJFDKDCFPID* HALMFJKIBJL()
		{
			return ((::GJFDKDCFPID*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HALMFJKIBJL_OFFSET))(this);
		}

		::System::Boolean GOFJMPIMMPC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_GOFJMPIMMPC_OFFSET))(this);
		}

		::System::Boolean OOCIGGHMDGC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OOCIGGHMDGC_OFFSET))(this);
		}

		::System::Void JIIEIGFIHFO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_JIIEIGFIHFO_OFFSET))(this, a1);
		}

		::System::Boolean FLHNEJBGKOL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_FLHNEJBGKOL_OFFSET))(this);
		}

		::System::Void NOOPOPHGJPB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NOOPOPHGJPB_OFFSET))(this, a1);
		}

		::FDEMIEJIALL* NEJHDJJFNPM()
		{
			return ((::FDEMIEJIALL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NEJHDJJFNPM_OFFSET))(this);
		}

		::System::Boolean EOKBEPDFHIP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_EOKBEPDFHIP_OFFSET))(this);
		}

		::BECGHGHGNEG* BGJIEFLIDJG()
		{
			return ((::BECGHGHGNEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_BGJIEFLIDJG_OFFSET))(this);
		}

		::System::Boolean NJDCNDKCLEM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_NJDCNDKCLEM_OFFSET))(this);
		}

		::JJIAHNJHADI* KFKDODFFGGI()
		{
			return ((::JJIAHNJHADI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KFKDODFFGGI_OFFSET))(this);
		}

		::System::Boolean DIKDJNEELLF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DIKDJNEELLF_OFFSET))(this);
		}

		::MHFNOFEKGJJ* DMABGOHKFHF()
		{
			return ((::MHFNOFEKGJJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_DMABGOHKFHF_OFFSET))(this);
		}

		::System::Boolean CJMAGIILKIO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_CJMAGIILKIO_OFFSET))(this);
		}

		::System::Boolean KDNPOMDADGB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KDNPOMDADGB_OFFSET))(this);
		}

		::System::Void IFGKKLBNCGF(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_IFGKKLBNCGF_OFFSET))(this, a1);
		}

		::APGANJFJAGL* HNGFEENELCL()
		{
			return ((::APGANJFJAGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HNGFEENELCL_OFFSET))(this);
		}

		::System::Boolean KFMIKIOGFBI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_KFMIKIOGFBI_OFFSET))(this);
		}

		::HONMDAPPNDN* AELPFHKDFPF()
		{
			return ((::HONMDAPPNDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_AELPFHKDFPF_OFFSET))(this);
		}

		::System::Boolean MAHECJLKAIM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_MAHECJLKAIM_OFFSET))(this);
		}

		::System::Boolean HPCKAGINBAH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_HPCKAGINBAH_OFFSET))(this);
		}

		::System::Void OCILHCGHAAB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_OCILHCGHAAB_OFFSET))(this, a1);
		}

		::COMJAMGMBDG* AJENJDILJFM()
		{
			return ((::COMJAMGMBDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_AJENJDILJFM_OFFSET))(this);
		}

		::System::Boolean MIOCPNHKOLL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIBCDEFAAM_MIOCPNHKOLL_OFFSET))(this);
		}

	};
