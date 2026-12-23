#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJLAKILIMEN.h"
#include "unitysdk/JDMNPLMAKGE.h"
#include "unitysdk/LNEPPDLABKI.h"
#include "unitysdk/RPG/GameCore/AbilityLinearProperty.h"
#include "unitysdk/RPG/GameCore/AbilityLinearPropertyWithOverride.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/AttackFormulaType.h"
#include "unitysdk/RPG/GameCore/AttackType.h"
#include "unitysdk/RPG/GameCore/AttackTypeMask.h"
#include "unitysdk/RPG/GameCore/DamageBlockType.h"
#include "unitysdk/RPG/GameCore/DamageIntegerizeCategory.h"
#include "unitysdk/RPG/GameCore/FinalDamageFormulaType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/SkillEffect.h"
#include "unitysdk/System/Object.h"
class AHPGNJNPGPA;
class HLOPOIKJHBO;
class KHPIHFGEONC;
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::GameCore { class DamageBehaviorTemplate; }
namespace RPG::GameCore { class JsonEnum; }
namespace RPG::GameCore { class TurnBasedAbilityComponent; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCJILFFNINI_AIEHMLPBHCG_OFFSET UNITYSDK_OFFSET(0xCB83940)
#define NCJILFFNINI_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB83B40)
#define NCJILFFNINI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB83820)
#define NCJILFFNINI_FEADNMNABOL_OFFSET UNITYSDK_OFFSET(0xCB839B0)
#define NCJILFFNINI_GBOAGIMFJCK_OFFSET UNITYSDK_OFFSET(0xCB841B0)
#define NCJILFFNINI_GET_REFERENCECOUNT_OFFSET UNITYSDK_OFFSET(0xCB84190)
#define NCJILFFNINI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCB838D0)
#define NCJILFFNINI_LCLBHGBDCDM_OFFSET UNITYSDK_OFFSET(0xCB843E0)
#define NCJILFFNINI_MGMCDFAEIDI_OFFSET UNITYSDK_OFFSET(0xCB83A70)
#define NCJILFFNINI_SET_REFERENCECOUNT_OFFSET UNITYSDK_OFFSET(0xCB841A0)
#define NCJILFFNINI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCB84610)

inline static constexpr unsigned int NCJILFFNINI_TypeDefinitionIndex = 56715;

	class NCJILFFNINI : public ::System::Object
	{
	public:
		::RPG::GameCore::TurnBasedAbilityComponent* GNOCBLOMLAC; // 0x10
		::System::Collections::Generic::List_1<::RPG::GameCore::JsonEnum*>* FNFIBNPBPKF; // 0x18
		::KHPIHFGEONC* IDLICNKMEOC; // 0x20
		::RPG::GameCore::TurnBasedAbilityComponent* OBGGPEHLPBG; // 0x28
		::Il2CppArray<::HLOPOIKJHBO*>* AKDHBIADDOL; // 0x30
		::RPG::GameCore::TurnBasedModifierInstance* EAEJGPLLGMI; // 0x38
		::RPG::GameCore::TurnBasedAbilityComponent* DOCIPOEABOM; // 0x40
		::System::String* HPIMGAKOIPM; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* IEHDBDLFEGI; // 0x50
		::AHPGNJNPGPA* AMNONNKEAEB; // 0x58
		::Il2CppArray<::HLOPOIKJHBO*>* OCIPOMOHBJC; // 0x60
		::RPG::PoolList_1<::LNEPPDLABKI>* GEFFDFFLPPF; // 0x68
		::JDMNPLMAKGE MBMCEPGDIBM; // 0x70
		::RPG::GameCore::DamageBehaviorTemplate* CJBFIMFEEJD; // 0x128
		::RPG::GameCore::FixPoint ECGPMEJIHOK; // 0x130
		::RPG::GameCore::FixPoint IOPDNFDGANL; // 0x138
		::FJLAKILIMEN DDMHHFBIJMA; // 0x140
		::RPG::GameCore::FixPoint FOMOBLKFPNG; // 0x1C8
		::RPG::GameCore::FixPoint KAAKGPLEKNG; // 0x1D0
		::RPG::GameCore::FixPoint HCFEOIABJFK; // 0x1D8
		::RPG::GameCore::FixPoint AICLEMNCBED; // 0x1E0
		::RPG::GameCore::AbilityLinearProperty FLADILIABLE; // 0x1E8
		::RPG::GameCore::FixPoint NINECGOCDDK; // 0x230
		::RPG::GameCore::FixPoint HBHLFLBKOPK; // 0x238
		::RPG::GameCore::FixPoint HHAFHJHGIOG; // 0x240
		::RPG::GameCore::FixPoint MGCOFELGBED; // 0x248
		::RPG::GameCore::FixPoint LNGOGIHEJMA; // 0x250
		::RPG::GameCore::FixPoint BNNKHNNCPHN; // 0x258
		::RPG::GameCore::FixPoint DLEALABDPEA; // 0x260
		::RPG::GameCore::AbilityLinearProperty FJDLANFOKLJ; // 0x268
		::RPG::GameCore::FixPoint DJNLILLLEPL; // 0x2B0
		::RPG::GameCore::FixPoint BKNAOCONPCH; // 0x2B8
		::RPG::GameCore::FixPoint GLEMLNEHAOE; // 0x2C0
		::RPG::GameCore::FixPoint PODLCDEGHOJ; // 0x2C8
		::RPG::GameCore::FixPoint PJBALIFKHIL; // 0x2D0
		::RPG::GameCore::FixPoint ODOECAHLNNI; // 0x2D8
		::RPG::GameCore::FixPoint LHGAKNJFGLD; // 0x2E0
		::RPG::GameCore::FixPoint BHGPBFLPHAF; // 0x2E8
		::RPG::GameCore::FixPoint EAMNCMDMNLG; // 0x2F0
		::RPG::GameCore::FixPoint BCDLGHMMAJC; // 0x2F8
		::RPG::GameCore::FixPoint KFACOIJFLJG; // 0x300
		::System::Boolean ELJHLJPMLAE; // 0x308
		::System::Boolean DENHHOIDBLC; // 0x309
		::System::Boolean BJEGFBGIOBK; // 0x30A
		::System::Boolean DJPJFIEDPDA; // 0x30B
		::System::Byte _padding0[0x4];
		::RPG::GameCore::FixPoint AMAPNGCFHKO; // 0x310
		::RPG::GameCore::FixPoint ADGFKAMPNKL; // 0x318
		::RPG::GameCore::FixPoint GIJLEFHHAIO; // 0x320
		::RPG::GameCore::FixPoint DPDFHBPGOAI; // 0x328
		::RPG::GameCore::AbilityLinearProperty LANHKEOHNOF; // 0x330
		::RPG::GameCore::FixPoint KCNKGFJONEA; // 0x378
		::RPG::GameCore::FixPoint GJCPNEECKPA; // 0x380
		::RPG::GameCore::FixPoint GJGGMEHFCJB; // 0x388
		::RPG::GameCore::FixPoint EGIECEMPHHK; // 0x390
		::RPG::GameCore::FixPoint KMJBEOLMPAA; // 0x398
		::RPG::GameCore::FixPoint PKMAOKAENJO; // 0x3A0
		::RPG::GameCore::FixPoint BAIBCLLIGJD; // 0x3A8
		::System::Boolean KKNILGDAAGI; // 0x3B0
		::System::Boolean HLGONPKPIBO; // 0x3B1
		::System::Boolean HDMPHJGFGDE; // 0x3B2
		::System::Boolean NJKPKJJBGKL; // 0x3B3
		::RPG::GameCore::AttackDamageType PCAGLLJGPGH; // 0x3B4
		::RPG::GameCore::FixPoint PIJFLIEPIGD; // 0x3B8
		::RPG::GameCore::FixPoint JEJKFKLIOOJ; // 0x3C0
		::RPG::GameCore::FixPoint NNMPNLOAGEH; // 0x3C8
		::RPG::GameCore::FixPoint LIHJCGOPDPM; // 0x3D0
		::RPG::GameCore::FixPoint AMFMKHCENNO; // 0x3D8
		::RPG::GameCore::FixPoint BMPCMLOCNJJ; // 0x3E0
		::RPG::GameCore::FixPoint HNIBCAFNEPC; // 0x3E8
		::System::Boolean INNMMBDBGJC; // 0x3F0
		::System::Boolean KEHDCIHKOBD; // 0x3F1
		::System::Boolean AKLCPFOFBKG; // 0x3F2
		::System::Boolean PJJJBBNPFIL; // 0x3F3
		::RPG::GameCore::DamageBlockType HEEAMKPLEGD; // 0x3F4
		::RPG::GameCore::FixPoint FAOLDFNJBEN; // 0x3F8
		::RPG::GameCore::FixPoint NJNCAKDHFNP; // 0x400
		::RPG::GameCore::SkillEffect NMBKGBAGCDI; // 0x408
		::System::Boolean FLANOKPKDOC; // 0x40C
		::System::Boolean LJDODGNOHAE; // 0x40D
		::System::Boolean BLONLALNHHH; // 0x40E
		::System::Boolean MLBHAGIHNFA; // 0x40F
		::RPG::GameCore::FixPoint EHILDGBAPDF; // 0x410
		::RPG::GameCore::FixPoint MGPJNPHFDNO; // 0x418
		::RPG::GameCore::FixPoint PEEAIABLDCL; // 0x420
		::RPG::GameCore::FixPoint KNEPAPEIOPB; // 0x428
		::RPG::GameCore::FixPoint FHEPEPDLJPD; // 0x430
		::RPG::GameCore::FixPoint MGLLPCDPOAC; // 0x438
		::RPG::GameCore::FixPoint HHCHCBFDHMF; // 0x440
		::RPG::GameCore::FixPoint PEFHMJOJDGL; // 0x448
		::RPG::GameCore::AbilityLinearPropertyWithOverride EBGKJIJDHFI; // 0x450
		::RPG::GameCore::FixPoint EILBOHBPMNK; // 0x4A0
		::RPG::GameCore::FixPoint BKHHMHIAFOP; // 0x4A8
		::RPG::GameCore::FixPoint NEOGMEGDONP; // 0x4B0
		::RPG::GameCore::FixPoint FPIPFEKHHDL; // 0x4B8
		::RPG::GameCore::AttackDamageType EAKMHKEICGJ; // 0x4C0
		::RPG::GameCore::FinalDamageFormulaType GBCGLCBMIAK; // 0x4C4
		::RPG::GameCore::FixPoint EIDKMJEFKEF; // 0x4C8
		::RPG::GameCore::FixPoint IIBMDMGCKLJ; // 0x4D0
		::System::Boolean EDGLOCBGLOC; // 0x4D8
		::System::Boolean GFJJBADBDKP; // 0x4D9
		::System::Boolean NHOJOIEDGEH; // 0x4DA
		::System::Boolean AAJBEJEPILH; // 0x4DB
		::System::Boolean AOBHEMEMDJH; // 0x4DC
		::System::Boolean DMGFGJMGFOF; // 0x4DD
		::System::Boolean DJMDPEHJOGC; // 0x4DE
		::System::Byte _padding1[0x1];
		::RPG::GameCore::FixPoint EGIOEPCCEEI; // 0x4E0
		::RPG::GameCore::FixPoint KMIINLJKBBJ; // 0x4E8
		::RPG::GameCore::FixPoint JMDBAAOHCNN; // 0x4F0
		::RPG::GameCore::FixPoint FEPHEPBIFKE; // 0x4F8
		::RPG::GameCore::FixPoint HGLMNJPPMHO; // 0x500
		::RPG::GameCore::FixPoint NMAMPAHJNED; // 0x508
		::RPG::GameCore::FixPoint JDELCLMGBDA; // 0x510
		::RPG::GameCore::FixPoint GKEEGPEAPDB; // 0x518
		::RPG::GameCore::FixPoint IEDDEFKCOBL; // 0x520
		::RPG::GameCore::FixPoint JLPCBGJHLON; // 0x528
		::RPG::GameCore::FixPoint EMAOAOIJNID; // 0x530
		::RPG::GameCore::FixPoint GFEHDEFHECJ; // 0x538
		::RPG::GameCore::FixPoint FDHMKLGFOED; // 0x540
		::System::UInt32 DPBBGIPFCOK; // 0x548
		::RPG::GameCore::AttackFormulaType IGFACFHGICC; // 0x54C
		::RPG::GameCore::FixPoint CFCPIBOBADI; // 0x550
		::RPG::GameCore::FixPoint BADEMHFGGKP; // 0x558
		::RPG::GameCore::FixPoint JEDCEAGNOAI; // 0x560
		::RPG::GameCore::FixPoint GOEFEKLDIED; // 0x568
		::RPG::GameCore::FixPoint MNLAEFDMBBC; // 0x570
		::RPG::GameCore::FixPoint PNIFPDHCMAB; // 0x578
		::RPG::GameCore::FixPoint POFJNBOCFNL; // 0x580
		::RPG::GameCore::FixPoint PGDPGEMDAPI; // 0x588
		::RPG::GameCore::FixPoint ALMAOOAEJFE; // 0x590
		::RPG::GameCore::FixPoint PKOJBLHNJCC; // 0x598
		::RPG::GameCore::FixPoint EFPAKPBCOAP; // 0x5A0
		::RPG::GameCore::AbilityLinearProperty LOCDPCCPHPB; // 0x5A8
		::RPG::GameCore::FixPoint CNNINPEOHCH; // 0x5F0
		::RPG::GameCore::FixPoint KILFHKJMLMG; // 0x5F8
		::RPG::GameCore::FixPoint INEJFIOMGGH; // 0x600
		::RPG::GameCore::FixPoint KJAALAINDIC; // 0x608
		::RPG::GameCore::DamageIntegerizeCategory ECJIFBMNFJP; // 0x610
		::System::Int32 _ReferenceCount_k__BackingField; // 0x614
		::RPG::GameCore::FixPoint MFDBIOPGJID; // 0x618
		::RPG::GameCore::FixPoint INNKNDDFGHP; // 0x620
		::RPG::GameCore::FixPoint OJGLPNIGMBK; // 0x628
		::RPG::GameCore::FixPoint GIJDEEMPOJB; // 0x630
		::RPG::GameCore::FixPoint PEJNNKJJIOJ; // 0x638
		::RPG::GameCore::FixPoint MOPLFAMKGFK; // 0x640
		::RPG::GameCore::FixPoint PBPIDALFLCF; // 0x648
		::RPG::GameCore::FixPoint GEPHNJDDADN; // 0x650
		::RPG::GameCore::FixPoint HFAOEMBCFIP; // 0x658
		::RPG::GameCore::FixPoint NNKOIEDMHHB; // 0x660
		::RPG::GameCore::FixPoint BKDJANGPFCD; // 0x668
		::RPG::GameCore::FixPoint AKINLDAMMMP; // 0x670
		::RPG::GameCore::FixPoint NAACKINMKHM; // 0x678
		::RPG::GameCore::AttackFormulaType PJCKCNFJGDA; // 0x680
		::System::UInt32 KNIABGNIBJA; // 0x684
		::RPG::GameCore::FixPoint PADDJNBMFOF; // 0x688
		::RPG::GameCore::AbilityLinearPropertyWithOverride IOLDEBPMIBG; // 0x690
		::RPG::GameCore::AttackType JLCBDNLOHGI; // 0x6E0
		::RPG::GameCore::AttackTypeMask DPLFMBALBDB; // 0x6E4
		::RPG::GameCore::FixPoint LHFDJADAHHG; // 0x6E8
		::RPG::GameCore::FixPoint ONBMLBIJBPI; // 0x6F0
		::RPG::GameCore::FixPoint IIOCCBNGIAM; // 0x6F8
		::RPG::GameCore::FixPoint ECOIINDIEGO; // 0x700
		::RPG::GameCore::FixPoint ENDFCCFMHJD; // 0x708
		::RPG::GameCore::FixPoint CGCLKCOFHHM; // 0x710
		::RPG::GameCore::FixPoint PKJDEMKJNIC; // 0x718
		::RPG::GameCore::FixPoint LPNKMBJOCLD; // 0x720
		::RPG::GameCore::FixPoint FBDFPFIMBPH; // 0x728
		::RPG::GameCore::FixPoint GMOJNBJHDMM; // 0x730
		::RPG::GameCore::FixPoint GHOOECIPNII; // 0x738
		::RPG::GameCore::FixPoint KHPIFFFJPOF; // 0x740
		::RPG::GameCore::FixPoint HGOECIIHNDB; // 0x748
		::RPG::GameCore::FixPoint FKCBIDHKDDG; // 0x750
		::RPG::GameCore::FixPoint KFHMPGNEAKB; // 0x758
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::RPG::GameCore::TurnBasedAbilityComponent* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*))((::PBYTE)hIl2Cpp + NCJILFFNINI_KPJGDHLENIP_OFFSET))(this, a1, a2, a3);
		}

		::System::Void AIEHMLPBHCG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_AIEHMLPBHCG_OFFSET))(this);
		}

		::System::Void FEADNMNABOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_FEADNMNABOL_OFFSET))(this);
		}

		::System::Void MGMCDFAEIDI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_MGMCDFAEIDI_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_CLEAR_OFFSET))(this);
		}

		::System::Int32 get_ReferenceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_GET_REFERENCECOUNT_OFFSET))(this);
		}

		::System::Void set_ReferenceCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCJILFFNINI_SET_REFERENCECOUNT_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint GBOAGIMFJCK()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_GBOAGIMFJCK_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint LCLBHGBDCDM()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_LCLBHGBDCDM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJILFFNINI_TOSTRING_OFFSET))(this);
		}

	};
