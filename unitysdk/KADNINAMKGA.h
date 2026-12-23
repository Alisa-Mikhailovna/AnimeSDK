#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJLAKILIMEN.h"
#include "unitysdk/JDMNPLMAKGE.h"
#include "unitysdk/RPG/GameCore/AbilityLinearProperty.h"
#include "unitysdk/RPG/GameCore/AbilityLinearPropertyWithOverride.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/AttackFormulaType.h"
#include "unitysdk/RPG/GameCore/AttackType.h"
#include "unitysdk/RPG/GameCore/DamageBlockType.h"
#include "unitysdk/RPG/GameCore/FinalDamageFormulaType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/SkillEffect.h"
#include "unitysdk/System/Object.h"
class AHPGNJNPGPA;
class BGMKDGACBNI;
class HBIMGDOPJMI;
class HLOPOIKJHBO;
class MNBNFBAMKKI;
namespace RPG::GameCore { class DamageBehaviorTemplate; }
namespace RPG::GameCore { class JsonEnum; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KADNINAMKGA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F2E10)
#define KADNINAMKGA_GBOAGIMFJCK_OFFSET UNITYSDK_OFFSET(0xC1F2F30)
#define KADNINAMKGA_LCLBHGBDCDM_OFFSET UNITYSDK_OFFSET(0xC1F3160)
#define KADNINAMKGA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1F3390)

inline static constexpr unsigned int KADNINAMKGA_TypeDefinitionIndex = 56142;

	class KADNINAMKGA : public ::System::Object
	{
	public:
		::HBIMGDOPJMI* PAIDKGLPLFK; // 0x10
		::BGMKDGACBNI* OBGGPEHLPBG; // 0x18
		::System::String* HPIMGAKOIPM; // 0x20
		::BGMKDGACBNI* DOCIPOEABOM; // 0x28
		::AHPGNJNPGPA* AMNONNKEAEB; // 0x30
		::RPG::GameCore::DamageBehaviorTemplate* CJBFIMFEEJD; // 0x38
		::Il2CppArray<::HLOPOIKJHBO*>* AKDHBIADDOL; // 0x40
		::Il2CppArray<::HLOPOIKJHBO*>* OCIPOMOHBJC; // 0x48
		::MNBNFBAMKKI* EAEJGPLLGMI; // 0x50
		::BGMKDGACBNI* GNOCBLOMLAC; // 0x58
		::JDMNPLMAKGE MBMCEPGDIBM; // 0x60
		::System::Collections::Generic::List_1<::RPG::GameCore::JsonEnum*>* FNFIBNPBPKF; // 0x118
		::RPG::GameCore::SkillEffect NMBKGBAGCDI; // 0x120
		::System::UInt32 DPBBGIPFCOK; // 0x124
		::RPG::GameCore::FixPoint CFCPIBOBADI; // 0x128
		::RPG::GameCore::FixPoint EAMNCMDMNLG; // 0x130
		::RPG::GameCore::FixPoint HFAOEMBCFIP; // 0x138
		::RPG::GameCore::FixPoint ADGFKAMPNKL; // 0x140
		::RPG::GameCore::FixPoint BMPCMLOCNJJ; // 0x148
		::RPG::GameCore::FixPoint IIBMDMGCKLJ; // 0x150
		::RPG::GameCore::FixPoint MGPJNPHFDNO; // 0x158
		::RPG::GameCore::FixPoint EILBOHBPMNK; // 0x160
		::RPG::GameCore::FixPoint FHEPEPDLJPD; // 0x168
		::RPG::GameCore::FixPoint PKJDEMKJNIC; // 0x170
		::RPG::GameCore::FixPoint HGLMNJPPMHO; // 0x178
		::RPG::GameCore::FixPoint NJNCAKDHFNP; // 0x180
		::RPG::GameCore::FixPoint HBHLFLBKOPK; // 0x188
		::RPG::GameCore::AttackFormulaType PJCKCNFJGDA; // 0x190
		::RPG::GameCore::AttackDamageType EAKMHKEICGJ; // 0x194
		::RPG::GameCore::FixPoint BADEMHFGGKP; // 0x198
		::RPG::GameCore::FixPoint LHFDJADAHHG; // 0x1A0
		::RPG::GameCore::FixPoint GFEHDEFHECJ; // 0x1A8
		::RPG::GameCore::FixPoint JEDCEAGNOAI; // 0x1B0
		::RPG::GameCore::FixPoint BKNAOCONPCH; // 0x1B8
		::RPG::GameCore::FixPoint DLEALABDPEA; // 0x1C0
		::RPG::GameCore::FixPoint PBPIDALFLCF; // 0x1C8
		::RPG::GameCore::FixPoint LIHJCGOPDPM; // 0x1D0
		::RPG::GameCore::FixPoint FDHMKLGFOED; // 0x1D8
		::RPG::GameCore::FixPoint CGCLKCOFHHM; // 0x1E0
		::RPG::GameCore::FixPoint OHCIHFMAMJA; // 0x1E8
		::RPG::GameCore::FixPoint KFHMPGNEAKB; // 0x1F0
		::RPG::GameCore::FixPoint ECOIINDIEGO; // 0x1F8
		::RPG::GameCore::FixPoint FKCBIDHKDDG; // 0x200
		::RPG::GameCore::FixPoint KJAALAINDIC; // 0x208
		::RPG::GameCore::FixPoint LNGOGIHEJMA; // 0x210
		::RPG::GameCore::FixPoint BHGPBFLPHAF; // 0x218
		::RPG::GameCore::FixPoint BKDJANGPFCD; // 0x220
		::RPG::GameCore::FixPoint HBKAKNLFLJM; // 0x228
		::RPG::GameCore::FixPoint PJBALIFKHIL; // 0x230
		::RPG::GameCore::FixPoint GJCPNEECKPA; // 0x238
		::RPG::GameCore::FixPoint MGLLPCDPOAC; // 0x240
		::RPG::GameCore::FixPoint KMIINLJKBBJ; // 0x248
		::RPG::GameCore::FixPoint NAACKINMKHM; // 0x250
		::RPG::GameCore::FixPoint HHAFHJHGIOG; // 0x258
		::RPG::GameCore::FixPoint AICLEMNCBED; // 0x260
		::RPG::GameCore::FixPoint NEOGMEGDONP; // 0x268
		::RPG::GameCore::FixPoint NMAMPAHJNED; // 0x270
		::RPG::GameCore::AbilityLinearProperty FJDLANFOKLJ; // 0x278
		::RPG::GameCore::FixPoint FBDFPFIMBPH; // 0x2C0
		::RPG::GameCore::FixPoint EFPAKPBCOAP; // 0x2C8
		::RPG::GameCore::FixPoint AKINLDAMMMP; // 0x2D0
		::RPG::GameCore::FixPoint GKEEGPEAPDB; // 0x2D8
		::RPG::GameCore::FixPoint HHCHCBFDHMF; // 0x2E0
		::RPG::GameCore::FixPoint NINECGOCDDK; // 0x2E8
		::RPG::GameCore::FixPoint NNKOIEDMHHB; // 0x2F0
		::RPG::GameCore::FixPoint MNLAEFDMBBC; // 0x2F8
		::RPG::GameCore::FixPoint LHGAKNJFGLD; // 0x300
		::RPG::GameCore::FixPoint MOPLFAMKGFK; // 0x308
		::RPG::GameCore::FixPoint FJGPHPGJDJC; // 0x310
		::RPG::GameCore::FixPoint PIJFLIEPIGD; // 0x318
		::RPG::GameCore::FixPoint PEFHMJOJDGL; // 0x320
		::RPG::GameCore::FixPoint KAAKGPLEKNG; // 0x328
		::RPG::GameCore::FixPoint AMAPNGCFHKO; // 0x330
		::RPG::GameCore::FixPoint GFBKLIGDCHG; // 0x338
		::RPG::GameCore::FixPoint JMDBAAOHCNN; // 0x340
		::RPG::GameCore::FixPoint JDELCLMGBDA; // 0x348
		::RPG::GameCore::FixPoint FEPHEPBIFKE; // 0x350
		::RPG::GameCore::FixPoint MFDBIOPGJID; // 0x358
		::RPG::GameCore::FixPoint IDBKJLLOOHO; // 0x360
		::RPG::GameCore::FixPoint PKOJBLHNJCC; // 0x368
		::RPG::GameCore::FixPoint KILFHKJMLMG; // 0x370
		::RPG::GameCore::FixPoint KMJBEOLMPAA; // 0x378
		::RPG::GameCore::FixPoint JLPCBGJHLON; // 0x380
		::RPG::GameCore::FixPoint JEJKFKLIOOJ; // 0x388
		::RPG::GameCore::FixPoint GIJDEEMPOJB; // 0x390
		::RPG::GameCore::FixPoint BAIBCLLIGJD; // 0x398
		::RPG::GameCore::AbilityLinearPropertyWithOverride IOLDEBPMIBG; // 0x3A0
		::RPG::GameCore::FixPoint ECGPMEJIHOK; // 0x3F0
		::RPG::GameCore::FixPoint BKHHMHIAFOP; // 0x3F8
		::RPG::GameCore::FixPoint KCNKGFJONEA; // 0x400
		::RPG::GameCore::FixPoint GHOOECIPNII; // 0x408
		::RPG::GameCore::FixPoint FPIPFEKHHDL; // 0x410
		::RPG::GameCore::FixPoint KFACOIJFLJG; // 0x418
		::RPG::GameCore::FixPoint HCFEOIABJFK; // 0x420
		::FJLAKILIMEN DDMHHFBIJMA; // 0x428
		::RPG::GameCore::AbilityLinearProperty FLADILIABLE; // 0x4B0
		::RPG::GameCore::FixPoint GEPHNJDDADN; // 0x4F8
		::RPG::GameCore::DamageBlockType HEEAMKPLEGD; // 0x500
		::RPG::GameCore::AttackDamageType PCAGLLJGPGH; // 0x504
		::RPG::GameCore::AbilityLinearPropertyWithOverride EBGKJIJDHFI; // 0x508
		::RPG::GameCore::FixPoint POFJNBOCFNL; // 0x558
		::RPG::GameCore::FixPoint GLEMLNEHAOE; // 0x560
		::RPG::GameCore::FixPoint OJGLPNIGMBK; // 0x568
		::RPG::GameCore::AttackType JLCBDNLOHGI; // 0x570
		::RPG::GameCore::AttackFormulaType IGFACFHGICC; // 0x574
		::System::UInt32 KNIABGNIBJA; // 0x578
		::System::Boolean NHOJOIEDGEH; // 0x57C
		::System::Boolean AKLCPFOFBKG; // 0x57D
		::System::Boolean HLGONPKPIBO; // 0x57E
		::System::Boolean DMGFGJMGFOF; // 0x57F
		::RPG::GameCore::FixPoint IOPDNFDGANL; // 0x580
		::RPG::GameCore::FixPoint BCDLGHMMAJC; // 0x588
		::System::Boolean DJPJFIEDPDA; // 0x590
		::System::Boolean DJMDPEHJOGC; // 0x591
		::System::Boolean BLONLALNHHH; // 0x592
		::System::Boolean DENHHOIDBLC; // 0x593
		::System::Boolean GFJJBADBDKP; // 0x594
		::System::Boolean EDGLOCBGLOC; // 0x595
		::System::Boolean KEHDCIHKOBD; // 0x596
		::System::Boolean HDMPHJGFGDE; // 0x597
		::RPG::GameCore::FixPoint GMOJNBJHDMM; // 0x598
		::RPG::GameCore::FixPoint LPNKMBJOCLD; // 0x5A0
		::RPG::GameCore::FixPoint ONBMLBIJBPI; // 0x5A8
		::RPG::GameCore::FixPoint KHPIFFFJPOF; // 0x5B0
		::RPG::GameCore::FixPoint EGIECEMPHHK; // 0x5B8
		::RPG::GameCore::FinalDamageFormulaType GBCGLCBMIAK; // 0x5C0
		::System::Boolean ELJHLJPMLAE; // 0x5C4
		::System::Boolean MLBHAGIHNFA; // 0x5C5
		::System::Boolean AOBHEMEMDJH; // 0x5C6
		::System::Boolean BJEGFBGIOBK; // 0x5C7
		::RPG::GameCore::FixPoint DJNLILLLEPL; // 0x5C8
		::RPG::GameCore::FixPoint PEJNNKJJIOJ; // 0x5D0
		::RPG::GameCore::FixPoint DPDFHBPGOAI; // 0x5D8
		::RPG::GameCore::FixPoint FOMOBLKFPNG; // 0x5E0
		::RPG::GameCore::FixPoint AMFMKHCENNO; // 0x5E8
		::RPG::GameCore::FixPoint PODLCDEGHOJ; // 0x5F0
		::RPG::GameCore::FixPoint EHILDGBAPDF; // 0x5F8
		::RPG::GameCore::FixPoint HNIBCAFNEPC; // 0x600
		::RPG::GameCore::FixPoint EGIOEPCCEEI; // 0x608
		::RPG::GameCore::FixPoint PNIFPDHCMAB; // 0x610
		::RPG::GameCore::FixPoint ALMAOOAEJFE; // 0x618
		::RPG::GameCore::FixPoint NNMPNLOAGEH; // 0x620
		::RPG::GameCore::AbilityLinearProperty LOCDPCCPHPB; // 0x628
		::RPG::GameCore::FixPoint FAOLDFNJBEN; // 0x670
		::RPG::GameCore::FixPoint INEJFIOMGGH; // 0x678
		::RPG::GameCore::AbilityLinearProperty LANHKEOHNOF; // 0x680
		::RPG::GameCore::FixPoint GJGGMEHFCJB; // 0x6C8
		::RPG::GameCore::FixPoint PGDPGEMDAPI; // 0x6D0
		::RPG::GameCore::FixPoint GOEFEKLDIED; // 0x6D8
		::RPG::GameCore::FixPoint MGCOFELGBED; // 0x6E0
		::RPG::GameCore::FixPoint PEEAIABLDCL; // 0x6E8
		::RPG::GameCore::FixPoint LOEHPLGLAKD; // 0x6F0
		::RPG::GameCore::FixPoint ENDFCCFMHJD; // 0x6F8
		::RPG::GameCore::FixPoint IMPHBPAJAGB; // 0x700
		::System::Void _ctor(::BGMKDGACBNI* a1, ::BGMKDGACBNI* a2, ::BGMKDGACBNI* a3)
		{
			return ((::System::Void(*)(::PVOID, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::BGMKDGACBNI*))((::PBYTE)hIl2Cpp + KADNINAMKGA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::RPG::GameCore::FixPoint GBOAGIMFJCK()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + KADNINAMKGA_GBOAGIMFJCK_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint LCLBHGBDCDM()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + KADNINAMKGA_LCLBHGBDCDM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KADNINAMKGA_TOSTRING_OFFSET))(this);
		}

	};
