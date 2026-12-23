#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/StageInvasionMonsterUIData.h"
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define CKFEAPMJFCI_ACLJLDJNBFH_OFFSET UNITYSDK_OFFSET(0xEAA27D0)
#define CKFEAPMJFCI_BMJBEHCBNFF_OFFSET UNITYSDK_OFFSET(0xEAA2670)
#define CKFEAPMJFCI_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA2A80)
#define CKFEAPMJFCI_ECDKPMOJHHN_OFFSET UNITYSDK_OFFSET(0xEAA2A20)
#define CKFEAPMJFCI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEAA2500)
#define CKFEAPMJFCI_KOMKENFFFDG_OFFSET UNITYSDK_OFFSET(0xEAA2470)
#define CKFEAPMJFCI_NEDKFFOPPPC_OFFSET UNITYSDK_OFFSET(0xEAA2940)
#define CKFEAPMJFCI_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xEAA2550)
#define CKFEAPMJFCI__ONBIND_OFFSET UNITYSDK_OFFSET(0xEAA2260)
#define CKFEAPMJFCI__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xEAA2360)

inline static constexpr unsigned int CKFEAPMJFCI_TypeDefinitionIndex = 75020;

	class CKFEAPMJFCI : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::UIStateCtrl* JINLLOBAGML; // 0x68
		::UnityEngine::Animation* KCOAILOHDND; // 0x70
		::RPG::GameCore::StageInvasionMonsterUIData APPIHABBCGK; // 0x78
		::System::Boolean CHMLELPHHIO; // 0xB0
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* PENODFJKLGN; // 0x0
		// static const ::System::String* KDODNCFEJFD; // 0x0
		// static const ::System::String* NMHICHPNEHN; // 0x0
		// static const ::System::String* PECBECKJLJA; // 0x0
		// static const ::System::String* PNKIHIGMFON; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::RPG::GameCore::StageInvasionMonsterUIData a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::StageInvasionMonsterUIData))((::PBYTE)hIl2Cpp + CKFEAPMJFCI_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void BMJBEHCBNFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI_BMJBEHCBNFF_OFFSET))(this);
		}

		::System::Void NEDKFFOPPPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI_NEDKFFOPPPC_OFFSET))(this);
		}

		::System::Void ACLJLDJNBFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI_ACLJLDJNBFH_OFFSET))(this);
		}

		::System::String* ECDKPMOJHHN()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI_ECDKPMOJHHN_OFFSET))(this);
		}

		::System::Boolean KOMKENFFFDG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFEAPMJFCI_KOMKENFFFDG_OFFSET))(this);
		}

	};
