#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFLOFDFNJLN_RtBattleActionType.h"
#include "unitysdk/RPG/GameCore/AttackType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/RtAbilityProperty.h"
#include "unitysdk/RPG/GameCore/SkillType.h"
#include "unitysdk/RPG/GameCore/TeamType.h"
#include "unitysdk/System/Object.h"
class CMJBLLIHDKP;
class ENLBMCKHJOG;
class KADNINAMKGA;
class MFLOFDFNJLN_FAFPAPLIFLH;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class RtAttackData; }
namespace RPG::GameCore { class RtBattleMode; }
namespace System { class String; }

#define MFLOFDFNJLN_FAFPAPLIFLH_BCCFPKLOPDG_OFFSET UNITYSDK_OFFSET(0xC93F400)
#define MFLOFDFNJLN_FAFPAPLIFLH_BJEIAKBOFIK_OFFSET UNITYSDK_OFFSET(0xC93F620)
#define MFLOFDFNJLN_FAFPAPLIFLH_BLFIKAFOBAE_OFFSET UNITYSDK_OFFSET(0xC9404A0)
#define MFLOFDFNJLN_FAFPAPLIFLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC93CAD0)
#define MFLOFDFNJLN_FAFPAPLIFLH_HMBBJGDLAGK_OFFSET UNITYSDK_OFFSET(0xC941310)
#define MFLOFDFNJLN_FAFPAPLIFLH_NJCMLGIINEO_OFFSET UNITYSDK_OFFSET(0xC9413B0)
#define MFLOFDFNJLN_FAFPAPLIFLH_PPAKDDBDDFC_OFFSET UNITYSDK_OFFSET(0xC941450)

inline static constexpr unsigned int MFLOFDFNJLN_FAFPAPLIFLH_TypeDefinitionIndex = 56550;

	class MFLOFDFNJLN_FAFPAPLIFLH : public ::System::Object
	{
	public:
		::System::String* HCJJMPFAMPG; // 0x10
		::System::String* MGNNLEMDOEP; // 0x18
		::System::String* JJIGHCMEIOG; // 0x20
		::System::String* FCCIKPPNBIB; // 0x28
		::Il2CppArray<::RPG::GameCore::FixPoint>* LFJADFGHCAG; // 0x30
		::RPG::GameCore::RtAttackData* GGEEAPOJKGA; // 0x38
		::System::String* BIHJOMFOPEF; // 0x40
		::System::String* CMBEAABNPNF; // 0x48
		::ENLBMCKHJOG* JDMIDPLGJHB; // 0x50
		::System::String* CIFMMNHCFPP; // 0x58
		::KADNINAMKGA* DKLIOLLHPCD; // 0x60
		::System::String* KBKOGLCAEKG; // 0x68
		::System::String* EIPCCBAIILO; // 0x70
		::Il2CppArray<::RPG::GameCore::FixPoint>* NCJEDLGIKID; // 0x78
		::System::String* CIDCEJCGOGB; // 0x80
		::System::String* OOKIKHKPMDB; // 0x88
		::RPG::GameCore::FixPoint KNGKLAIMGMP; // 0x90
		::System::UInt32 CPDPJFEEHHG; // 0x98
		::RPG::GameCore::TeamType IBGEPEHFBOF; // 0x9C
		::RPG::GameCore::FixPoint KFDBCMOPLKC; // 0xA0
		::RPG::GameCore::AttackType BCGMMBMLAAC; // 0xA8
		::RPG::GameCore::TeamType LHKHAOBIADO; // 0xAC
		::RPG::GameCore::FixPoint GAFENHHEBPG; // 0xB0
		::RPG::GameCore::FixPoint AADEILGEDJN; // 0xB8
		::RPG::GameCore::FixPoint BAPDOJKCNNJ; // 0xC0
		::RPG::GameCore::FixPoint FAICKBGJPNF; // 0xC8
		::RPG::GameCore::FixPoint OAAPECJINEB; // 0xD0
		::RPG::GameCore::FixPoint PMEGJKPHDMH; // 0xD8
		::RPG::GameCore::FixPoint MDFKCMGPPDM; // 0xE0
		::RPG::GameCore::FixPoint GKLLOMFGMBI; // 0xE8
		::RPG::GameCore::FixPoint CBBGLNDJEEE; // 0xF0
		::System::UInt32 BOKJJKFCFME; // 0xF8
		::MFLOFDFNJLN_RtBattleActionType GMPGDEINODK; // 0xFC
		::System::Boolean DFBLNFEGBFP; // 0x100
		::System::Byte _padding0[0x7];
		::RPG::GameCore::FixPoint MMBEINNANKF; // 0x108
		::RPG::GameCore::FixPoint FGJJDAGBAIK; // 0x110
		::System::UInt32 EPPHNPFFPOE; // 0x118
		::RPG::GameCore::SkillType JBCBONFABOM; // 0x11C
		::System::Void _ctor(::RPG::GameCore::RtBattleMode* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::RtBattleMode*))((::PBYTE)hIl2Cpp + MFLOFDFNJLN_FAFPAPLIFLH_CTOR_OFFSET))(this, a1);
		}

		::MFLOFDFNJLN_FAFPAPLIFLH* BLFIKAFOBAE(::RPG::GameCore::GameEntity* a1)
		{
			return ((::MFLOFDFNJLN_FAFPAPLIFLH*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + MFLOFDFNJLN_FAFPAPLIFLH_BLFIKAFOBAE_OFFSET))(this, a1);
		}

		::MFLOFDFNJLN_FAFPAPLIFLH* BCCFPKLOPDG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::MFLOFDFNJLN_FAFPAPLIFLH*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + MFLOFDFNJLN_FAFPAPLIFLH_BCCFPKLOPDG_OFFSET))(this, a1);
		}

		::MFLOFDFNJLN_FAFPAPLIFLH* BJEIAKBOFIK(::RPG::GameCore::GameEntity* a1)
		{
			return ((::MFLOFDFNJLN_FAFPAPLIFLH*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + MFLOFDFNJLN_FAFPAPLIFLH_BJEIAKBOFIK_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::FixPoint>* HMBBJGDLAGK(::CMJBLLIHDKP* a1)
		{
			return ((::Il2CppArray<::RPG::GameCore::FixPoint>*(*)(::PVOID, ::CMJBLLIHDKP*))((::PBYTE)hIl2Cpp + MFLOFDFNJLN_FAFPAPLIFLH_HMBBJGDLAGK_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::FixPoint>* NJCMLGIINEO(::CMJBLLIHDKP* a1)
		{
			return ((::Il2CppArray<::RPG::GameCore::FixPoint>*(*)(::PVOID, ::CMJBLLIHDKP*))((::PBYTE)hIl2Cpp + MFLOFDFNJLN_FAFPAPLIFLH_NJCMLGIINEO_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::FixPoint>* PPAKDDBDDFC(::Il2CppArray<::RPG::GameCore::RtAbilityProperty>* a1, ::CMJBLLIHDKP* a2)
		{
			return ((::Il2CppArray<::RPG::GameCore::FixPoint>*(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::RtAbilityProperty>*, ::CMJBLLIHDKP*))((::PBYTE)hIl2Cpp + MFLOFDFNJLN_FAFPAPLIFLH_PPAKDDBDDFC_OFFSET))(this, a1, a2);
		}

	};
