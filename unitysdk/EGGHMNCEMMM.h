#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class MDDPDPLMNFN;
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace UnityEngine::UI { class Text; }

#define EGGHMNCEMMM_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE6700)
#define EGGHMNCEMMM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x16BE6660)
#define EGGHMNCEMMM__ONBIND_OFFSET UNITYSDK_OFFSET(0x16BE6560)

inline static constexpr unsigned int EGGHMNCEMMM_TypeDefinitionIndex = 75606;

	class EGGHMNCEMMM : public ::FMPCODLIOLG
	{
	public:
		::MDDPDPLMNFN* DOIGHMPHHIF; // 0x68
		::UnityEngine::UI::Text* IAANMCFCPIH; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGHMNCEMMM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGHMNCEMMM__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + EGGHMNCEMMM_NKPPGDENJAE_OFFSET))(this, a1);
		}

	};
