#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLDACPIHCCN_BattleActionType.h"
#include "unitysdk/RPG/GameCore/AbilityProperty.h"
#include "unitysdk/RPG/GameCore/AttackType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/SkillType.h"
#include "unitysdk/RPG/GameCore/TeamType.h"
#include "unitysdk/System/Object.h"
class CLHNNJKABAO;
class KLDACPIHCCN_NOJNPFHJAKJ;
class NCJILFFNINI;
namespace RPG::GameCore { class AttackData; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TurnBasedAbilityComponent; }
namespace RPG::GameCore { class TurnBasedGameMode; }
namespace System { class String; }

#define KLDACPIHCCN_NOJNPFHJAKJ_BCCFPKLOPDG_OFFSET UNITYSDK_OFFSET(0xC4332B0)
#define KLDACPIHCCN_NOJNPFHJAKJ_BJEIAKBOFIK_OFFSET UNITYSDK_OFFSET(0xC433510)
#define KLDACPIHCCN_NOJNPFHJAKJ_BLFIKAFOBAE_OFFSET UNITYSDK_OFFSET(0xC436B00)
#define KLDACPIHCCN_NOJNPFHJAKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC42FA70)
#define KLDACPIHCCN_NOJNPFHJAKJ_HMBBJGDLAGK_OFFSET UNITYSDK_OFFSET(0xC43A960)
#define KLDACPIHCCN_NOJNPFHJAKJ_NJCMLGIINEO_OFFSET UNITYSDK_OFFSET(0xC43A9E0)
#define KLDACPIHCCN_NOJNPFHJAKJ_PPAKDDBDDFC_OFFSET UNITYSDK_OFFSET(0xC43AA60)

inline static constexpr unsigned int KLDACPIHCCN_NOJNPFHJAKJ_TypeDefinitionIndex = 58553;

	class KLDACPIHCCN_NOJNPFHJAKJ : public ::System::Object
	{
	public:
		::RPG::GameCore::AttackData* GGEEAPOJKGA; // 0x10
		::System::String* CIDCEJCGOGB; // 0x18
		::System::String* BIHJOMFOPEF; // 0x20
		::System::String* EIPCCBAIILO; // 0x28
		::System::String* OOKIKHKPMDB; // 0x30
		::System::String* KBKOGLCAEKG; // 0x38
		::System::String* FCCIKPPNBIB; // 0x40
		::System::String* CMBEAABNPNF; // 0x48
		::NCJILFFNINI* DKLIOLLHPCD; // 0x50
		::Il2CppArray<::RPG::GameCore::FixPoint>* NCJEDLGIKID; // 0x58
		::Il2CppArray<::RPG::GameCore::FixPoint>* LFJADFGHCAG; // 0x60
		::System::String* JJIGHCMEIOG; // 0x68
		::CLHNNJKABAO* JDMIDPLGJHB; // 0x70
		::System::String* HCJJMPFAMPG; // 0x78
		::System::String* MGNNLEMDOEP; // 0x80
		::System::String* CIFMMNHCFPP; // 0x88
		::System::Single GAFENHHEBPG; // 0x90
		::System::Int32 FGIGJGGFIOP; // 0x94
		::System::UInt32 BOKJJKFCFME; // 0x98
		::System::Boolean KNDCAHDDHCO; // 0x9C
		::System::Boolean DFBLNFEGBFP; // 0x9D
		::System::Byte _padding0[0x2];
		::RPG::GameCore::FixPoint KNGKLAIMGMP; // 0xA0
		::RPG::GameCore::FixPoint GKLLOMFGMBI; // 0xA8
		::RPG::GameCore::FixPoint NDABIMGKOMC; // 0xB0
		::System::UInt32 CPDPJFEEHHG; // 0xB8
		::RPG::GameCore::AttackType BCGMMBMLAAC; // 0xBC
		::RPG::GameCore::FixPoint EOMBCKAJDAK; // 0xC0
		::RPG::GameCore::FixPoint MDFKCMGPPDM; // 0xC8
		::RPG::GameCore::FixPoint ACBENJHBMFE; // 0xD0
		::RPG::GameCore::SkillType JBCBONFABOM; // 0xD8
		::System::Int32 FAICKBGJPNF; // 0xDC
		::RPG::GameCore::FixPoint CBBGLNDJEEE; // 0xE0
		::RPG::GameCore::FixPoint PMEGJKPHDMH; // 0xE8
		::RPG::GameCore::FixPoint HAIMFCEPABC; // 0xF0
		::RPG::GameCore::FixPoint DPCJEJNLPAL; // 0xF8
		::RPG::GameCore::FixPoint FGJJDAGBAIK; // 0x100
		::RPG::GameCore::FixPoint MDCBJNEONIJ; // 0x108
		::RPG::GameCore::FixPoint MMBEINNANKF; // 0x110
		::RPG::GameCore::FixPoint KFDBCMOPLKC; // 0x118
		::RPG::GameCore::FixPoint GICPKLPMOHL; // 0x120
		::RPG::GameCore::TeamType IBGEPEHFBOF; // 0x128
		::RPG::GameCore::TeamType LHKHAOBIADO; // 0x12C
		::RPG::GameCore::FixPoint AADEILGEDJN; // 0x130
		::KLDACPIHCCN_BattleActionType GMPGDEINODK; // 0x138
		::System::UInt32 EPPHNPFFPOE; // 0x13C
		::RPG::GameCore::FixPoint LLEEFHICECO; // 0x140
		::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedGameMode*))((::PBYTE)hIl2Cpp + KLDACPIHCCN_NOJNPFHJAKJ_CTOR_OFFSET))(this, a1);
		}

		::KLDACPIHCCN_NOJNPFHJAKJ* BLFIKAFOBAE(::RPG::GameCore::GameEntity* a1)
		{
			return ((::KLDACPIHCCN_NOJNPFHJAKJ*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KLDACPIHCCN_NOJNPFHJAKJ_BLFIKAFOBAE_OFFSET))(this, a1);
		}

		::KLDACPIHCCN_NOJNPFHJAKJ* BCCFPKLOPDG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::KLDACPIHCCN_NOJNPFHJAKJ*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KLDACPIHCCN_NOJNPFHJAKJ_BCCFPKLOPDG_OFFSET))(this, a1);
		}

		::KLDACPIHCCN_NOJNPFHJAKJ* BJEIAKBOFIK(::RPG::GameCore::GameEntity* a1)
		{
			return ((::KLDACPIHCCN_NOJNPFHJAKJ*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KLDACPIHCCN_NOJNPFHJAKJ_BJEIAKBOFIK_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::FixPoint>* HMBBJGDLAGK(::RPG::GameCore::TurnBasedAbilityComponent* a1)
		{
			return ((::Il2CppArray<::RPG::GameCore::FixPoint>*(*)(::PVOID, ::RPG::GameCore::TurnBasedAbilityComponent*))((::PBYTE)hIl2Cpp + KLDACPIHCCN_NOJNPFHJAKJ_HMBBJGDLAGK_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::FixPoint>* NJCMLGIINEO(::RPG::GameCore::TurnBasedAbilityComponent* a1)
		{
			return ((::Il2CppArray<::RPG::GameCore::FixPoint>*(*)(::PVOID, ::RPG::GameCore::TurnBasedAbilityComponent*))((::PBYTE)hIl2Cpp + KLDACPIHCCN_NOJNPFHJAKJ_NJCMLGIINEO_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::FixPoint>* PPAKDDBDDFC(::Il2CppArray<::RPG::GameCore::AbilityProperty>* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2)
		{
			return ((::Il2CppArray<::RPG::GameCore::FixPoint>*(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::AbilityProperty>*, ::RPG::GameCore::TurnBasedAbilityComponent*))((::PBYTE)hIl2Cpp + KLDACPIHCCN_NOJNPFHJAKJ_PPAKDDBDDFC_OFFSET))(this, a1, a2);
		}

	};
