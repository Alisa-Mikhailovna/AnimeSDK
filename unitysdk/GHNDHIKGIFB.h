#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::GameCore { class BattleGridFightAvatarData; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define GHNDHIKGIFB_CTOR_OFFSET UNITYSDK_OFFSET(0x174BA010)
#define GHNDHIKGIFB_HJPCBAMPHPC_OFFSET UNITYSDK_OFFSET(0x174B9E80)
#define GHNDHIKGIFB_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x174B9BF0)
#define GHNDHIKGIFB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x174B9E20)
#define GHNDHIKGIFB__ONBIND_OFFSET UNITYSDK_OFFSET(0x174B9A00)
#define GHNDHIKGIFB__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x174B9BA0)
#define GHNDHIKGIFB__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x174B9B10)
#define GHNDHIKGIFB__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x174B9C80)

inline static constexpr unsigned int GHNDHIKGIFB_TypeDefinitionIndex = 75537;

	class GHNDHIKGIFB : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* MNLKGBMNIBH; // 0x68
		::RPG::Client::UIStateCtrl* JINLLOBAGML; // 0x70
		::System::String* LEGDNFGIKLA; // 0x78
		::RPG::GameCore::BattleGridFightAvatarData* OAEOLANBFMB; // 0x80
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* PGOLNGFHMGH; // 0x0
		// static const ::System::String* EMOCHLJIGOL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNDHIKGIFB_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNDHIKGIFB__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + GHNDHIKGIFB__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNDHIKGIFB__ONDISPOSE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNDHIKGIFB__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightAvatarData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleGridFightAvatarData*))((::PBYTE)hIl2Cpp + GHNDHIKGIFB_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void HJPCBAMPHPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNDHIKGIFB_HJPCBAMPHPC_OFFSET))(this);
		}

		::System::Void KGJAMKFPOAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNDHIKGIFB_KGJAMKFPOAB_OFFSET))(this);
		}

	};
