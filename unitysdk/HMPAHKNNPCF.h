#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/GridFightBattleEventHintType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class KNHJKDBPNOI;
class MDFIHKILAPL;
namespace RPG::Client { class RPGAnimationEvent; }
namespace RPG::GameCore { class GameEntity; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define HMPAHKNNPCF_CABHEAGLNDD_OFFSET UNITYSDK_OFFSET(0x178674F0)
#define HMPAHKNNPCF_CFPOLHDHFIB_OFFSET UNITYSDK_OFFSET(0x178678C0)
#define HMPAHKNNPCF_CTOR_OFFSET UNITYSDK_OFFSET(0x17867A90)
#define HMPAHKNNPCF_EEDOOMCMFIN_OFFSET UNITYSDK_OFFSET(0x17867570)
#define HMPAHKNNPCF_GNDFNHNEDAH_OFFSET UNITYSDK_OFFSET(0x17867990)
#define HMPAHKNNPCF_HABFIFCKMKG_OFFSET UNITYSDK_OFFSET(0x17867530)
#define HMPAHKNNPCF_LNONCNOBEJP_OFFSET UNITYSDK_OFFSET(0x17867940)
#define HMPAHKNNPCF_NBDFJCDMKJF_OFFSET UNITYSDK_OFFSET(0x17867A20)
#define HMPAHKNNPCF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x178675C0)
#define HMPAHKNNPCF_PHIMKHKMNOH_OFFSET UNITYSDK_OFFSET(0x178676F0)
#define HMPAHKNNPCF__ONBIND_OFFSET UNITYSDK_OFFSET(0x178670E0)
#define HMPAHKNNPCF___ONBIND_B__0_0_OFFSET UNITYSDK_OFFSET(0x17867AC0)

inline static constexpr unsigned int HMPAHKNNPCF_TypeDefinitionIndex = 75519;

	class HMPAHKNNPCF : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Image* AFJIGEDHIPO; // 0x68
		::UnityEngine::Animation* PMOJILOJEPE; // 0x70
		::System::Action_1<::KNHJKDBPNOI*>* CIFOILLJFNF; // 0x78
		::UnityEngine::UI::Text* GOGNOECLBFD; // 0x80
		::RPG::Client::RPGAnimationEvent* DDCODMNKPIP; // 0x88
		::RPG::GameCore::GridFightBattleEventHintType BDAGIIBEPJA; // 0x90
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* INHDCOPAFPF; // 0x0
		// static const ::System::String* OGGNOKPOMHB; // 0x0
		// static const ::System::String* EHJFHMEKFDI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPAHKNNPCF__ONBIND_OFFSET))(this);
		}

		::System::Void CABHEAGLNDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_CABHEAGLNDD_OFFSET))(this);
		}

		::System::Void HABFIFCKMKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_HABFIFCKMKG_OFFSET))(this);
		}

		::System::Void EEDOOMCMFIN(::System::Action_1<::KNHJKDBPNOI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::KNHJKDBPNOI*>*))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_EEDOOMCMFIN_OFFSET))(this, a1);
		}

		::System::Void NKPPGDENJAE(::MDFIHKILAPL* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MDFIHKILAPL*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_NKPPGDENJAE_OFFSET))(this, a1, a2);
		}

		::System::Void PHIMKHKMNOH(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_PHIMKHKMNOH_OFFSET))(this, a1);
		}

		::System::Void CFPOLHDHFIB(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_CFPOLHDHFIB_OFFSET))(this, a1);
		}

		::System::Void LNONCNOBEJP(::RPG::GameCore::GridFightBattleEventHintType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GridFightBattleEventHintType))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_LNONCNOBEJP_OFFSET))(this, a1);
		}

		::System::Void GNDFNHNEDAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_GNDFNHNEDAH_OFFSET))(this);
		}

		::System::Void NBDFJCDMKJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPAHKNNPCF_NBDFJCDMKJF_OFFSET))(this);
		}

		::System::Void __OnBind_b__0_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPAHKNNPCF___ONBIND_B__0_0_OFFSET))(this);
		}

	};
