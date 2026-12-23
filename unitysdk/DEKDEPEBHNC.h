#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEKDEPEBHNC_GetSkillByTagType.h"
#include "unitysdk/RPG/GameCore/AbilityDynamicFloatInjection.h"
#include "unitysdk/RPG/GameCore/AbilityDynamicStringInjection.h"
#include "unitysdk/RPG/GameCore/BoolEx.h"
#include "unitysdk/RPG/GameCore/ControlSkillType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/InsertActionType.h"
#include "unitysdk/RPG/GameCore/ModifierBehaviorFlag.h"
#include "unitysdk/RPG/GameCore/TurnState.h"
#include "unitysdk/System/Object.h"
class DEKDEPEBHNC;
class GELIALJDFBL;
class KFELGAIGHAP;
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::GameCore { class ActionBarUIConfig; }
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class DynamicString; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class JsonEnum; }
namespace RPG::GameCore { class SkillData; }
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TurnInsertActionUIConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEKDEPEBHNC_ABNMGDONIPG_OFFSET UNITYSDK_OFFSET(0xFDFFEA0)
#define DEKDEPEBHNC_AKLOPAAILPM_OFFSET UNITYSDK_OFFSET(0xFE01150)
#define DEKDEPEBHNC_AOFOFOMIMOB_OFFSET UNITYSDK_OFFSET(0xFDFFB10)
#define DEKDEPEBHNC_BKHMGKEKDKE_OFFSET UNITYSDK_OFFSET(0xFE00C60)
#define DEKDEPEBHNC_BOCJGGDLBON_OFFSET UNITYSDK_OFFSET(0xFE00BC0)
#define DEKDEPEBHNC_CHBKJHEJOBE_OFFSET UNITYSDK_OFFSET(0xFDFF5E0)
#define DEKDEPEBHNC_COILJENEMEK_OFFSET UNITYSDK_OFFSET(0xFE00A40)
#define DEKDEPEBHNC_CPOAGNMIBCJ_OFFSET UNITYSDK_OFFSET(0xFDFF380)
#define DEKDEPEBHNC_CTOR_OFFSET UNITYSDK_OFFSET(0xFE00F00)
#define DEKDEPEBHNC_DEDCJHBBADG_OFFSET UNITYSDK_OFFSET(0xFDFF980)
#define DEKDEPEBHNC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFDFF0B0)
#define DEKDEPEBHNC_DPHBBMGAJOK_OFFSET UNITYSDK_OFFSET(0xFE004B0)
#define DEKDEPEBHNC_FJAAHPLDOJB_OFFSET UNITYSDK_OFFSET(0xFDFEE50)
#define DEKDEPEBHNC_GET_DYNAMICSTRINGS_OFFSET UNITYSDK_OFFSET(0xFDFF760)
#define DEKDEPEBHNC_GET_DYNAMICVALUES_OFFSET UNITYSDK_OFFSET(0xFDFF740)
#define DEKDEPEBHNC_GET_IGNOREASSISTENERGYCOST_OFFSET UNITYSDK_OFFSET(0xFE00B80)
#define DEKDEPEBHNC_GET_ISASSISTSKILL_OFFSET UNITYSDK_OFFSET(0xFE00B60)
#define DEKDEPEBHNC_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xFDFF090)
#define DEKDEPEBHNC_GET_ISSILENCE_OFFSET UNITYSDK_OFFSET(0xFE00990)
#define DEKDEPEBHNC_GET_OVERRIDEELATIONPOINT_OFFSET UNITYSDK_OFFSET(0xFE00BA0)
#define DEKDEPEBHNC_GET_UICONFIG_OFFSET UNITYSDK_OFFSET(0xFE009B0)
#define DEKDEPEBHNC_GFCOIAHCBCP_OFFSET UNITYSDK_OFFSET(0xFE00D20)
#define DEKDEPEBHNC_GMJHFIMKMKE_OFFSET UNITYSDK_OFFSET(0xFDFF8F0)
#define DEKDEPEBHNC_HAGEGFMLMGE_OFFSET UNITYSDK_OFFSET(0xFDFF540)
#define DEKDEPEBHNC_HECCKKKHKBN_OFFSET UNITYSDK_OFFSET(0xFDFF440)
#define DEKDEPEBHNC_JBMGABJHHDJ_OFFSET UNITYSDK_OFFSET(0xFE00DC0)
#define DEKDEPEBHNC_JDAPABABBKN_OFFSET UNITYSDK_OFFSET(0xFE00750)
#define DEKDEPEBHNC_JKLJGIHIKOL_OFFSET UNITYSDK_OFFSET(0xFE00190)
#define DEKDEPEBHNC_KGAFHLGGNHJ_OFFSET UNITYSDK_OFFSET(0xFE01030)
#define DEKDEPEBHNC_KJBLMNEEOCJ_OFFSET UNITYSDK_OFFSET(0xFE00200)
#define DEKDEPEBHNC_KNGJFHKOLEO_OFFSET UNITYSDK_OFFSET(0xFDFEDF0)
#define DEKDEPEBHNC_KNJKGFLMEDI_OFFSET UNITYSDK_OFFSET(0xFE00AA0)
#define DEKDEPEBHNC_LKMNFMEEFEJ_OFFSET UNITYSDK_OFFSET(0xFE01240)
#define DEKDEPEBHNC_LPBEKGCLDFC_OFFSET UNITYSDK_OFFSET(0xFDFF9E0)
#define DEKDEPEBHNC_LPMCMFFDLGH_OFFSET UNITYSDK_OFFSET(0xFDFF7F0)
#define DEKDEPEBHNC_MDDJIHFBBLK_OFFSET UNITYSDK_OFFSET(0xFE009D0)
#define DEKDEPEBHNC_NEMAHOCMMGA_OFFSET UNITYSDK_OFFSET(0xFE006B0)
#define DEKDEPEBHNC_NLLPCNJJCDE_OFFSET UNITYSDK_OFFSET(0xFDFF8A0)
#define DEKDEPEBHNC_OFOCDJDLKJP_OFFSET UNITYSDK_OFFSET(0xFDFF890)
#define DEKDEPEBHNC_PNLDEHPAIOO_OFFSET UNITYSDK_OFFSET(0xFDFF780)
#define DEKDEPEBHNC_PPDODBOEEOM_OFFSET UNITYSDK_OFFSET(0xFDFFBB0)
#define DEKDEPEBHNC_SET_DYNAMICSTRINGS_OFFSET UNITYSDK_OFFSET(0xFDFF770)
#define DEKDEPEBHNC_SET_DYNAMICVALUES_OFFSET UNITYSDK_OFFSET(0xFDFF750)
#define DEKDEPEBHNC_SET_IGNOREASSISTENERGYCOST_OFFSET UNITYSDK_OFFSET(0xFE00B90)
#define DEKDEPEBHNC_SET_ISASSISTSKILL_OFFSET UNITYSDK_OFFSET(0xFE00B70)
#define DEKDEPEBHNC_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xFDFF0A0)
#define DEKDEPEBHNC_SET_ISSILENCE_OFFSET UNITYSDK_OFFSET(0xFE009A0)
#define DEKDEPEBHNC_SET_OVERRIDEELATIONPOINT_OFFSET UNITYSDK_OFFSET(0xFE00BB0)
#define DEKDEPEBHNC_SET_UICONFIG_OFFSET UNITYSDK_OFFSET(0xFE009C0)

inline static constexpr unsigned int DEKDEPEBHNC_TypeDefinitionIndex = 58573;

	class DEKDEPEBHNC : public ::System::Object
	{
	public:
		::RPG::GameCore::JsonEnum* IOAMLPELAOA; // 0x10
		::RPG::GameCore::GameEntity* COBOHFLFEMI; // 0x18
		::KFELGAIGHAP* BEEAIJDOAAA; // 0x20
		::Il2CppArray<::System::String*>* PJGLPMGOLPK; // 0x28
		::System::String* BCKBHPNAMKJ; // 0x30
		::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x38
		::RPG::GameCore::GameEntity* MIAJNJNECOG; // 0x40
		::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicStringInjection>* _DynamicStrings_k__BackingField; // 0x48
		::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* HACPIPNNFGJ; // 0x50
		::RPG::GameCore::TurnInsertActionUIConfig* _UIConfig_k__BackingField; // 0x58
		::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicFloatInjection>* _DynamicValues_k__BackingField; // 0x60
		::RPG::GameCore::GameEntity* CKKCCHDAKFC; // 0x68
		::GELIALJDFBL* OBFDONOPIEE; // 0x70
		::System::String* LCIJHGBJDGK; // 0x78
		::RPG::GameCore::SkillData* JNIIOPDOJLG; // 0x80
		::System::Boolean IEFGDJBODAH; // 0x88
		::System::Boolean IGMHDHIKJIP; // 0x89
		::System::Boolean BAPOPGAEDCO; // 0x8A
		::System::Byte _padding0[0x1];
		::RPG::GameCore::InsertActionType EOFPHIPDLHB; // 0x8C
		::RPG::GameCore::TurnState EHLFPNOBDHO; // 0x90
		::System::Int32 OOODLFAEFDI; // 0x94
		::System::Boolean _IsSilence_k__BackingField; // 0x98
		::System::Boolean KHADFIMEIHC; // 0x99
		::System::Boolean _IsAssistSkill_k__BackingField; // 0x9A
		::System::Boolean JNGGFOGHJLG; // 0x9B
		::RPG::GameCore::BoolEx CBGBCMLJDEM; // 0x9C
		::System::Boolean BJNADCAFFKC; // 0xA0
		::System::Boolean JDJOOOOANKL; // 0xA1
		::System::Boolean OJOMABNPKJC; // 0xA2
		::System::Boolean PCDINPEGBIL; // 0xA3
		::RPG::GameCore::ControlSkillType ODPKFPOJEEL; // 0xA4
		::System::Int32 GBFHFCCAAJB; // 0xA8
		::System::Int32 IKDHBIGOPCJ; // 0xAC
		::System::Boolean _IsDisposed_k__BackingField; // 0xB0
		::System::Boolean OPKADIKKNMC; // 0xB1
		::System::Byte _padding1[0x2];
		::System::Int32 NALMBOOCCIN; // 0xB4
		::System::Boolean ADGJOMOGKJI; // 0xB8
		::System::Boolean KANPLAPEDHM; // 0xB9
		::System::Boolean JEKMHGMNELB; // 0xBA
		::System::Boolean CNBELANOFKP; // 0xBB
		::System::Byte _padding2[0x4];
		::RPG::GameCore::FixPoint _OverrideElationPoint_k__BackingField; // 0xC0
		::DEKDEPEBHNC_GetSkillByTagType JHLGIHOECLB; // 0xC8
		::System::Boolean _IgnoreAssistEnergyCost_k__BackingField; // 0xCC
		::System::Boolean HALEDPBPGBK; // 0xCD
		::System::Boolean IFAHIIPOEMM; // 0xCE
		::System::Boolean LGKDFBLIOBP; // 0xCF
		::RPG::GameCore::ControlSkillType KBKCFAJKBBA; // 0xD0
		::System::Int32 AGDHGODFHAN; // 0xD4
		::System::Void _ctor(::RPG::GameCore::InsertActionType a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::ControlSkillType a3, ::System::Int32 a4, ::System::String* a5, ::System::Int32 a6, ::System::Boolean a7, ::RPG::GameCore::GameEntity* a8, ::System::Boolean a9, ::System::Boolean a10)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::InsertActionType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ControlSkillType, ::System::Int32, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::System::Int32 KNGJFHKOLEO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_KNGJFHKOLEO_OFFSET))(this);
		}

		::System::Boolean get_IsDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GET_ISDISPOSED_OFFSET))(this);
		}

		::System::Void set_IsDisposed(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_SET_ISDISPOSED_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_DISPOSE_OFFSET))(this);
		}

		::RPG::GameCore::ControlSkillType CPOAGNMIBCJ()
		{
			return ((::RPG::GameCore::ControlSkillType(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_CPOAGNMIBCJ_OFFSET))(this);
		}

		::RPG::GameCore::SkillData* HECCKKKHKBN()
		{
			return ((::RPG::GameCore::SkillData*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_HECCKKKHKBN_OFFSET))(this);
		}

		::RPG::GameCore::SkillData* CHBKJHEJOBE()
		{
			return ((::RPG::GameCore::SkillData*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_CHBKJHEJOBE_OFFSET))(this);
		}

		::RPG::GameCore::SkillData* HAGEGFMLMGE()
		{
			return ((::RPG::GameCore::SkillData*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_HAGEGFMLMGE_OFFSET))(this);
		}

		::RPG::GameCore::SkillData* FJAAHPLDOJB()
		{
			return ((::RPG::GameCore::SkillData*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_FJAAHPLDOJB_OFFSET))(this);
		}

		::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicFloatInjection>* get_DynamicValues()
		{
			return ((::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicFloatInjection>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GET_DYNAMICVALUES_OFFSET))(this);
		}

		::System::Void set_DynamicValues(::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicFloatInjection>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicFloatInjection>*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_SET_DYNAMICVALUES_OFFSET))(this, a1);
		}

		::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicStringInjection>* get_DynamicStrings()
		{
			return ((::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicStringInjection>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GET_DYNAMICSTRINGS_OFFSET))(this);
		}

		::System::Void set_DynamicStrings(::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicStringInjection>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicStringInjection>*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_SET_DYNAMICSTRINGS_OFFSET))(this, a1);
		}

		::System::Boolean PNLDEHPAIOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_PNLDEHPAIOO_OFFSET))(this);
		}

		::System::Boolean LPMCMFFDLGH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_LPMCMFFDLGH_OFFSET))(this);
		}

		::RPG::GameCore::ControlSkillType OFOCDJDLKJP()
		{
			return ((::RPG::GameCore::ControlSkillType(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_OFOCDJDLKJP_OFFSET))(this);
		}

		::System::Void NLLPCNJJCDE(::RPG::GameCore::ControlSkillType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ControlSkillType))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_NLLPCNJJCDE_OFFSET))(this, a1);
		}

		::System::Boolean GMJHFIMKMKE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GMJHFIMKMKE_OFFSET))(this);
		}

		::System::Void DEDCJHBBADG(::RPG::GameCore::ControlSkillType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ControlSkillType))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_DEDCJHBBADG_OFFSET))(this, a1);
		}

		::System::Void LPBEKGCLDFC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_LPBEKGCLDFC_OFFSET))(this, a1);
		}

		::System::Void AOFOFOMIMOB(::RPG::GameCore::JsonEnum* a1, ::DEKDEPEBHNC_GetSkillByTagType a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::JsonEnum*, ::DEKDEPEBHNC_GetSkillByTagType))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_AOFOFOMIMOB_OFFSET))(this, a1, a2);
		}

		::System::Void PPDODBOEEOM(::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::DynamicFloat*>* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::DynamicFloat*>*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_PPDODBOEEOM_OFFSET))(this, a1, a2);
		}

		::System::Void ABNMGDONIPG(::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::DynamicString*>* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::DynamicString*>*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_ABNMGDONIPG_OFFSET))(this, a1, a2);
		}

		::System::Void JKLJGIHIKOL(::RPG::GameCore::ControlSkillType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ControlSkillType))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_JKLJGIHIKOL_OFFSET))(this, a1);
		}

		::System::Void KJBLMNEEOCJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_KJBLMNEEOCJ_OFFSET))(this);
		}

		::System::Void DPHBBMGAJOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_DPHBBMGAJOK_OFFSET))(this);
		}

		::System::Void NEMAHOCMMGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_NEMAHOCMMGA_OFFSET))(this);
		}

		::System::Boolean JDAPABABBKN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_JDAPABABBKN_OFFSET))(this);
		}

		::System::Boolean get_IsSilence()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GET_ISSILENCE_OFFSET))(this);
		}

		::System::Void set_IsSilence(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_SET_ISSILENCE_OFFSET))(this, a1);
		}

		::RPG::GameCore::TurnInsertActionUIConfig* get_UIConfig()
		{
			return ((::RPG::GameCore::TurnInsertActionUIConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GET_UICONFIG_OFFSET))(this);
		}

		::System::Void set_UIConfig(::RPG::GameCore::TurnInsertActionUIConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnInsertActionUIConfig*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_SET_UICONFIG_OFFSET))(this, a1);
		}

		::System::Boolean MDDJIHFBBLK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_MDDJIHFBBLK_OFFSET))(this);
		}

		::RPG::GameCore::ActionBarUIConfig* COILJENEMEK()
		{
			return ((::RPG::GameCore::ActionBarUIConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_COILJENEMEK_OFFSET))(this);
		}

		::System::Boolean KNJKGFLMEDI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_KNJKGFLMEDI_OFFSET))(this);
		}

		::System::Boolean get_IsAssistSkill()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GET_ISASSISTSKILL_OFFSET))(this);
		}

		::System::Void set_IsAssistSkill(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_SET_ISASSISTSKILL_OFFSET))(this, a1);
		}

		::System::Boolean get_IgnoreAssistEnergyCost()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GET_IGNOREASSISTENERGYCOST_OFFSET))(this);
		}

		::System::Void set_IgnoreAssistEnergyCost(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_SET_IGNOREASSISTENERGYCOST_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_OverrideElationPoint()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GET_OVERRIDEELATIONPOINT_OFFSET))(this);
		}

		::System::Void set_OverrideElationPoint(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_SET_OVERRIDEELATIONPOINT_OFFSET))(this, a1);
		}

		::System::Boolean BOCJGGDLBON()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_BOCJGGDLBON_OFFSET))(this);
		}

		::System::Boolean BKHMGKEKDKE(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_BKHMGKEKDKE_OFFSET))(this, a1);
		}

		::System::Boolean GFCOIAHCBCP(::Il2CppArray<::System::String*>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_GFCOIAHCBCP_OFFSET))(this, a1);
		}

		::System::Boolean JBMGABJHHDJ(::DEKDEPEBHNC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEKDEPEBHNC*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_JBMGABJHHDJ_OFFSET))(this, a1);
		}

		::System::Int32 KGAFHLGGNHJ(::DEKDEPEBHNC* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::DEKDEPEBHNC*))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_KGAFHLGGNHJ_OFFSET))(this, a1);
		}

		::System::Void AKLOPAAILPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_AKLOPAAILPM_OFFSET))(this);
		}

		::System::Void LKMNFMEEFEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKDEPEBHNC_LKMNFMEEFEJ_OFFSET))(this);
		}

	};
