#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class IKBAMHGDEJC;
namespace RPG::Client { class BattleAvatarNihiluxCustomUIData; }
namespace RPG::Client { class PrefabLoadMeta; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define GAEFEBMGIPF_CTOR_OFFSET UNITYSDK_OFFSET(0x1736C980)
#define GAEFEBMGIPF_EMCJMNCKELO_OFFSET UNITYSDK_OFFSET(0x1736C760)
#define GAEFEBMGIPF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1736C7D0)
#define GAEFEBMGIPF__ONBIND_OFFSET UNITYSDK_OFFSET(0x1736C5A0)
#define GAEFEBMGIPF__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x1736C6D0)
#define GAEFEBMGIPF__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1736C650)

inline static constexpr unsigned int GAEFEBMGIPF_TypeDefinitionIndex = 75308;

	class GAEFEBMGIPF : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::GameObject* PACHDCGDDLF; // 0x68
		::System::String* NHJNLPKCEIE; // 0x70
		::RPG::Client::PrefabLoadMeta* OGJJJANDJMP; // 0x78
		::RPG::Client::BattleAvatarNihiluxCustomUIData* EHNOGCBHACN; // 0x80
		::IKBAMHGDEJC* PICMKGJOBLH; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEFEBMGIPF_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEFEBMGIPF__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + GAEFEBMGIPF__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEFEBMGIPF__ONDISPOSE_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAEFEBMGIPF_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void EMCJMNCKELO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEFEBMGIPF_EMCJMNCKELO_OFFSET))(this);
		}

	};
