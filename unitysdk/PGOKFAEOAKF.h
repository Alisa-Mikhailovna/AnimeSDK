#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingEvent.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingKillPresentation.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/JKDBMPKMNIO.h"
class AAGLMGHJDII;
class AFAJNBEALGP;
class AOPFJGOELGI;
class APFLEBPPFBN;
class APJDNLGCCMK;
class BEAIEJEMBNL;
class BGIHHCGGENI;
class CDJHPNHAHFL;
class EGAHIHLIIFL;
class EMCFJMDEADI;
class ENGCILFEIDN;
class EOKBDDNBFDN;
class FGHFMHMNEKJ;
class GEIFBFHLGEC;
class HCLLBMMIOKF;
class LLAJMFHDHNK;
class LMHDGKHBNNN;
class MCMDCKHHIEB;
class NBKJOFGDNFH;
class OMALHIKKDIJ;
class PAOIOEJOHEJ;
namespace RPG::GameCore { class BangbooVsChenlingAbilityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEmotionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingModifierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace System { class IDisposable; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGOKFAEOAKF_AACIPAPKFKE_OFFSET UNITYSDK_OFFSET(0xD36AFC0)
#define PGOKFAEOAKF_COIDEDELOLB_OFFSET UNITYSDK_OFFSET(0xD36AB00)
#define PGOKFAEOAKF_CTOR_OFFSET UNITYSDK_OFFSET(0xD369CA0)
#define PGOKFAEOAKF_EOEIKELDNCG_1_OFFSET UNITYSDK_OFFSET(0xD36A800)
#define PGOKFAEOAKF_EOEIKELDNCG_OFFSET UNITYSDK_OFFSET(0xD36A7B0)
#define PGOKFAEOAKF_FBMNAABOKNL_OFFSET UNITYSDK_OFFSET(0xD36B200)
#define PGOKFAEOAKF_GDGKKKABAFH_OFFSET UNITYSDK_OFFSET(0xD36BE80)
#define PGOKFAEOAKF_GET_ACTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xD369B20)
#define PGOKFAEOAKF_GET_AIMSERVICE_OFFSET UNITYSDK_OFFSET(0xD369BE0)
#define PGOKFAEOAKF_GET_ATTRIBUTECONTAINER_OFFSET UNITYSDK_OFFSET(0xD3698F0)
#define PGOKFAEOAKF_GET_BOARDSERVICE_OFFSET UNITYSDK_OFFSET(0xD369B80)
#define PGOKFAEOAKF_GET_COMBATSERVICE_OFFSET UNITYSDK_OFFSET(0xD369BC0)
#define PGOKFAEOAKF_GET_EFFECTHINTSERVICE_OFFSET UNITYSDK_OFFSET(0xD369C20)
#define PGOKFAEOAKF_GET_EMOTIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0xD369910)
#define PGOKFAEOAKF_GET_EMOTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xD369920)
#define PGOKFAEOAKF_GET_HEALTHLOCKER_OFFSET UNITYSDK_OFFSET(0xD369C70)
#define PGOKFAEOAKF_GET_KILLPRESENTATION_OFFSET UNITYSDK_OFFSET(0xD369B00)
#define PGOKFAEOAKF_GET_MODIFIERCONTAINER_OFFSET UNITYSDK_OFFSET(0xD369C60)
#define PGOKFAEOAKF_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xD369C40)
#define PGOKFAEOAKF_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD369C50)
#define PGOKFAEOAKF_GET_ROUTINECONTAINER_OFFSET UNITYSDK_OFFSET(0xD369C80)
#define PGOKFAEOAKF_GET_SENTINELALERTDELAYMAX_OFFSET UNITYSDK_OFFSET(0xD369C90)
#define PGOKFAEOAKF_GET_SPAWNSERVICE_OFFSET UNITYSDK_OFFSET(0xD369BA0)
#define PGOKFAEOAKF_GET_STATUSCONTAINER_OFFSET UNITYSDK_OFFSET(0xD369900)
#define PGOKFAEOAKF_GET_TARGETSERVICE_OFFSET UNITYSDK_OFFSET(0xD369B40)
#define PGOKFAEOAKF_GET_VALUESERVICE_OFFSET UNITYSDK_OFFSET(0xD369B60)
#define PGOKFAEOAKF_GET_VIEWSERVICE_OFFSET UNITYSDK_OFFSET(0xD369C00)
#define PGOKFAEOAKF_GLJGMPNICHD_OFFSET UNITYSDK_OFFSET(0xD36A440)
#define PGOKFAEOAKF_HGHGOILHNDJ_OFFSET UNITYSDK_OFFSET(0xD36AAB0)
#define PGOKFAEOAKF_IAMBNEKKNFB_OFFSET UNITYSDK_OFFSET(0xD36A550)
#define PGOKFAEOAKF_IBBDINIHGNC_OFFSET UNITYSDK_OFFSET(0xD36BD90)
#define PGOKFAEOAKF_ICKLPMPNODO_OFFSET UNITYSDK_OFFSET(0xD36A010)
#define PGOKFAEOAKF_ILFJIONKKJK_1_OFFSET UNITYSDK_OFFSET(0xD36B6B0)
#define PGOKFAEOAKF_ILFJIONKKJK_OFFSET UNITYSDK_OFFSET(0xD36B560)
#define PGOKFAEOAKF_JEKODEAOFBB_OFFSET UNITYSDK_OFFSET(0xD36B370)
#define PGOKFAEOAKF_JKPBOGAEKKM_OFFSET UNITYSDK_OFFSET(0xD36B8B0)
#define PGOKFAEOAKF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD36B910)
#define PGOKFAEOAKF_KKKMNFOKPPI_OFFSET UNITYSDK_OFFSET(0xD36B010)
#define PGOKFAEOAKF_LOHNFKEJBAK_OFFSET UNITYSDK_OFFSET(0xD369940)
#define PGOKFAEOAKF_MIMJOINHIHI_1_OFFSET UNITYSDK_OFFSET(0xD36A220)
#define PGOKFAEOAKF_MIMJOINHIHI_OFFSET UNITYSDK_OFFSET(0xD36A1C0)
#define PGOKFAEOAKF_MODMMBPEGIH_OFFSET UNITYSDK_OFFSET(0xD36C2E0)
#define PGOKFAEOAKF_OBLMNPCLJAP_OFFSET UNITYSDK_OFFSET(0xD36BF20)
#define PGOKFAEOAKF_OIDHKHJENJE_OFFSET UNITYSDK_OFFSET(0xD36BB20)
#define PGOKFAEOAKF_SET_ACTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xD369B30)
#define PGOKFAEOAKF_SET_AIMSERVICE_OFFSET UNITYSDK_OFFSET(0xD369BF0)
#define PGOKFAEOAKF_SET_BOARDSERVICE_OFFSET UNITYSDK_OFFSET(0xD369B90)
#define PGOKFAEOAKF_SET_COMBATSERVICE_OFFSET UNITYSDK_OFFSET(0xD369BD0)
#define PGOKFAEOAKF_SET_EFFECTHINTSERVICE_OFFSET UNITYSDK_OFFSET(0xD369C30)
#define PGOKFAEOAKF_SET_EMOTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xD369930)
#define PGOKFAEOAKF_SET_KILLPRESENTATION_OFFSET UNITYSDK_OFFSET(0xD369B10)
#define PGOKFAEOAKF_SET_SPAWNSERVICE_OFFSET UNITYSDK_OFFSET(0xD369BB0)
#define PGOKFAEOAKF_SET_TARGETSERVICE_OFFSET UNITYSDK_OFFSET(0xD369B50)
#define PGOKFAEOAKF_SET_VALUESERVICE_OFFSET UNITYSDK_OFFSET(0xD369B70)
#define PGOKFAEOAKF_SET_VIEWSERVICE_OFFSET UNITYSDK_OFFSET(0xD369C10)

inline static constexpr unsigned int PGOKFAEOAKF_TypeDefinitionIndex = 82496;

	class PGOKFAEOAKF : public ::System::Object
	{
	public:
		::AOPFJGOELGI* _OwnerEntity_k__BackingField; // 0x10
		::BGIHHCGGENI* _EmotionController_k__BackingField; // 0x18
		::CDJHPNHAHFL* _EmotionService_k__BackingField; // 0x20
		::GEIFBFHLGEC* _AttributeContainer_k__BackingField; // 0x28
		::System::Collections::Generic::List_1<::LMHDGKHBNNN*>* LCFIMHMAAKN; // 0x30
		::AFAJNBEALGP* _SpawnService_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::FMGOELLIPFJ>* KIDNAILCGOH; // 0x40
		::FGHFMHMNEKJ* _CombatService_k__BackingField; // 0x48
		::LLAJMFHDHNK* _BoardService_k__BackingField; // 0x50
		::EGAHIHLIIFL* _EffectHintService_k__BackingField; // 0x58
		::OMALHIKKDIJ* _ActionService_k__BackingField; // 0x60
		::NBKJOFGDNFH* _HealthLocker_k__BackingField; // 0x68
		::EOKBDDNBFDN* _ValueService_k__BackingField; // 0x70
		::System::IDisposable* MGAAIHELFOM; // 0x78
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* _Parameters_k__BackingField; // 0x80
		::AAGLMGHJDII* _TargetService_k__BackingField; // 0x88
		::EMCFJMDEADI* _AimService_k__BackingField; // 0x90
		::System::Collections::Generic::List_1<::LMHDGKHBNNN*>* MNCLKHLCIBK; // 0x98
		::HCLLBMMIOKF* _StatusContainer_k__BackingField; // 0xA0
		::APFLEBPPFBN* _ViewService_k__BackingField; // 0xA8
		::MCMDCKHHIEB* _RoutineContainer_k__BackingField; // 0xB0
		::APJDNLGCCMK* _ModifierContainer_k__BackingField; // 0xB8
		::RPG::GameCore::BangbooVsChenlingKillPresentation _KillPresentation_k__BackingField; // 0xC0
		::System::Single _SentinelAlertDelayMax_k__BackingField; // 0xC4
		// static const ::System::String* GPJPOGLEHHC; // 0x0
		// static const ::System::String* IIGEBGDGMIL; // 0x0
		::System::Void _ctor(::AOPFJGOELGI* a1, ::GEIFBFHLGEC* a2, ::ENGCILFEIDN* a3, ::BEAIEJEMBNL* a4, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a5, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>* a6, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a7, ::System::Single a8)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::GEIFBFHLGEC*, ::ENGCILFEIDN*, ::BEAIEJEMBNL*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>*, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::System::Single))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::GEIFBFHLGEC* get_AttributeContainer()
		{
			return ((::GEIFBFHLGEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_ATTRIBUTECONTAINER_OFFSET))(this);
		}

		::HCLLBMMIOKF* get_StatusContainer()
		{
			return ((::HCLLBMMIOKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_STATUSCONTAINER_OFFSET))(this);
		}

		::BGIHHCGGENI* get_EmotionController()
		{
			return ((::BGIHHCGGENI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_EMOTIONCONTROLLER_OFFSET))(this);
		}

		::CDJHPNHAHFL* get_EmotionService()
		{
			return ((::CDJHPNHAHFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_EMOTIONSERVICE_OFFSET))(this);
		}

		::System::Void set_EmotionService(::CDJHPNHAHFL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CDJHPNHAHFL*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_EMOTIONSERVICE_OFFSET))(this, a1);
		}

		::System::Boolean LOHNFKEJBAK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_LOHNFKEJBAK_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingKillPresentation get_KillPresentation()
		{
			return ((::RPG::GameCore::BangbooVsChenlingKillPresentation(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_KILLPRESENTATION_OFFSET))(this);
		}

		::System::Void set_KillPresentation(::RPG::GameCore::BangbooVsChenlingKillPresentation a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingKillPresentation))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_KILLPRESENTATION_OFFSET))(this, a1);
		}

		::OMALHIKKDIJ* get_ActionService()
		{
			return ((::OMALHIKKDIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_ACTIONSERVICE_OFFSET))(this);
		}

		::System::Void set_ActionService(::OMALHIKKDIJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OMALHIKKDIJ*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_ACTIONSERVICE_OFFSET))(this, a1);
		}

		::AAGLMGHJDII* get_TargetService()
		{
			return ((::AAGLMGHJDII*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_TARGETSERVICE_OFFSET))(this);
		}

		::System::Void set_TargetService(::AAGLMGHJDII* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AAGLMGHJDII*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_TARGETSERVICE_OFFSET))(this, a1);
		}

		::EOKBDDNBFDN* get_ValueService()
		{
			return ((::EOKBDDNBFDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_VALUESERVICE_OFFSET))(this);
		}

		::System::Void set_ValueService(::EOKBDDNBFDN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EOKBDDNBFDN*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_VALUESERVICE_OFFSET))(this, a1);
		}

		::LLAJMFHDHNK* get_BoardService()
		{
			return ((::LLAJMFHDHNK*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_BOARDSERVICE_OFFSET))(this);
		}

		::System::Void set_BoardService(::LLAJMFHDHNK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_BOARDSERVICE_OFFSET))(this, a1);
		}

		::AFAJNBEALGP* get_SpawnService()
		{
			return ((::AFAJNBEALGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_SPAWNSERVICE_OFFSET))(this);
		}

		::System::Void set_SpawnService(::AFAJNBEALGP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AFAJNBEALGP*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_SPAWNSERVICE_OFFSET))(this, a1);
		}

		::FGHFMHMNEKJ* get_CombatService()
		{
			return ((::FGHFMHMNEKJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_COMBATSERVICE_OFFSET))(this);
		}

		::System::Void set_CombatService(::FGHFMHMNEKJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FGHFMHMNEKJ*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_COMBATSERVICE_OFFSET))(this, a1);
		}

		::EMCFJMDEADI* get_AimService()
		{
			return ((::EMCFJMDEADI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_AIMSERVICE_OFFSET))(this);
		}

		::System::Void set_AimService(::EMCFJMDEADI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EMCFJMDEADI*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_AIMSERVICE_OFFSET))(this, a1);
		}

		::APFLEBPPFBN* get_ViewService()
		{
			return ((::APFLEBPPFBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_VIEWSERVICE_OFFSET))(this);
		}

		::System::Void set_ViewService(::APFLEBPPFBN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::APFLEBPPFBN*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_VIEWSERVICE_OFFSET))(this, a1);
		}

		::EGAHIHLIIFL* get_EffectHintService()
		{
			return ((::EGAHIHLIIFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_EFFECTHINTSERVICE_OFFSET))(this);
		}

		::System::Void set_EffectHintService(::EGAHIHLIIFL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EGAHIHLIIFL*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_SET_EFFECTHINTSERVICE_OFFSET))(this, a1);
		}

		::AOPFJGOELGI* get_OwnerEntity()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* get_Parameters()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_PARAMETERS_OFFSET))(this);
		}

		::APJDNLGCCMK* get_ModifierContainer()
		{
			return ((::APJDNLGCCMK*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_MODIFIERCONTAINER_OFFSET))(this);
		}

		::NBKJOFGDNFH* get_HealthLocker()
		{
			return ((::NBKJOFGDNFH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_HEALTHLOCKER_OFFSET))(this);
		}

		::MCMDCKHHIEB* get_RoutineContainer()
		{
			return ((::MCMDCKHHIEB*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_ROUTINECONTAINER_OFFSET))(this);
		}

		::System::Single get_SentinelAlertDelayMax()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GET_SENTINELALERTDELAYMAX_OFFSET))(this);
		}

		::System::Void ICKLPMPNODO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_ICKLPMPNODO_OFFSET))(this);
		}

		::LMHDGKHBNNN* MIMJOINHIHI(::RPG::GameCore::BangbooVsChenlingAbilityConfig* a1)
		{
			return ((::LMHDGKHBNNN*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_MIMJOINHIHI_OFFSET))(this, a1);
		}

		::LMHDGKHBNNN* MIMJOINHIHI_1(::RPG::GameCore::BangbooVsChenlingAbilityConfig* a1, ::System::Boolean a2)
		{
			return ((::LMHDGKHBNNN*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_MIMJOINHIHI_1_OFFSET))(this, a1, a2);
		}

		::System::Void EOEIKELDNCG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_EOEIKELDNCG_OFFSET))(this);
		}

		::System::Void EOEIKELDNCG_1(::RPG::GameCore::BangbooVsChenlingEvent a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEvent))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_EOEIKELDNCG_1_OFFSET))(this, a1);
		}

		::System::Void HGHGOILHNDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_HGHGOILHNDJ_OFFSET))(this);
		}

		::System::Void AACIPAPKFKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_AACIPAPKFKE_OFFSET))(this);
		}

		::System::Void COIDEDELOLB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_COIDEDELOLB_OFFSET))(this, a1);
		}

		::System::Boolean KKKMNFOKPPI(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_KKKMNFOKPPI_OFFSET))(this, a1);
		}

		::System::Void JEKODEAOFBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_JEKODEAOFBB_OFFSET))(this);
		}

		::System::Void ILFJIONKKJK(::RPG::GameCore::BangbooVsChenlingModifierConfig* a1, ::PAOIOEJOHEJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingModifierConfig*, ::PAOIOEJOHEJ*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_ILFJIONKKJK_OFFSET))(this, a1, a2);
		}

		::System::Void ILFJIONKKJK_1(::RPG::GameCore::BangbooVsChenlingModifierConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingModifierConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_ILFJIONKKJK_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean JKPBOGAEKKM(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_JKPBOGAEKKM_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void OIDHKHJENJE(::RPG::GameCore::BangbooVsChenlingEvent a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEvent, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_OIDHKHJENJE_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::List_1<::LMHDGKHBNNN*>* IBBDINIHGNC()
		{
			return ((::System::Collections::Generic::List_1<::LMHDGKHBNNN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_IBBDINIHGNC_OFFSET))(this);
		}

		::System::Void GDGKKKABAFH(::System::Collections::Generic::List_1<::LMHDGKHBNNN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LMHDGKHBNNN*>*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GDGKKKABAFH_OFFSET))(this, a1);
		}

		::System::Void OBLMNPCLJAP(::JKDBMPKMNIO a1)
		{
			return ((::System::Void(*)(::PVOID, ::JKDBMPKMNIO))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_OBLMNPCLJAP_OFFSET))(this, a1);
		}

		::LMHDGKHBNNN* FBMNAABOKNL(::System::String* a1)
		{
			return ((::LMHDGKHBNNN*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_FBMNAABOKNL_OFFSET))(this, a1);
		}

		::System::Void IAMBNEKKNFB(::RPG::GameCore::BangbooVsChenlingEvent a1, ::LMHDGKHBNNN* a2, ::HKFPKFFNFLK a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEvent, ::LMHDGKHBNNN*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_IAMBNEKKNFB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MODMMBPEGIH(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionConfig*>* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionConfig*>*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_MODMMBPEGIH_OFFSET))(this, a1, a2);
		}

		::HKFPKFFNFLK GLJGMPNICHD()
		{
			return ((::HKFPKFFNFLK(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOKFAEOAKF_GLJGMPNICHD_OFFSET))(this);
		}

	};
