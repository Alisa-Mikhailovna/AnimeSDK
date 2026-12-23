#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace RPG::Client { class ShowAttackTimeParam; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define FLLAGHIOFMD_CTOR_OFFSET UNITYSDK_OFFSET(0x172A03E0)
#define FLLAGHIOFMD_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x172A0390)
#define FLLAGHIOFMD_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x172A02A0)
#define FLLAGHIOFMD__ONBIND_OFFSET UNITYSDK_OFFSET(0x172A0170)

inline static constexpr unsigned int FLLAGHIOFMD_TypeDefinitionIndex = 74422;

	class FLLAGHIOFMD : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Text* GEPFFDDHPAI; // 0x68
		::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLAGHIOFMD_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLAGHIOFMD__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::RPG::Client::ShowAttackTimeParam* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ShowAttackTimeParam*))((::PBYTE)hIl2Cpp + FLLAGHIOFMD_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void KGJAMKFPOAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLAGHIOFMD_KGJAMKFPOAB_OFFSET))(this);
		}

	};
