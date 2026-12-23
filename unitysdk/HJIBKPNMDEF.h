#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
namespace RPG::Client { class BattleMonsterBehaviorFlagShieldData; }
namespace UnityEngine { class Transform; }

#define HJIBKPNMDEF_CTOR_OFFSET UNITYSDK_OFFSET(0x177F16D0)
#define HJIBKPNMDEF_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x177F1640)
#define HJIBKPNMDEF_GET_TRANS_OFFSET UNITYSDK_OFFSET(0x177F1690)
#define HJIBKPNMDEF_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x177F1490)
#define HJIBKPNMDEF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x177F1530)
#define HJIBKPNMDEF__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x177F1340)
#define HJIBKPNMDEF__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x177F13D0)

inline static constexpr unsigned int HJIBKPNMDEF_TypeDefinitionIndex = 74980;

	class HJIBKPNMDEF : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::BattleMonsterBehaviorFlagShieldData* APPIHABBCGK; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIBKPNMDEF_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + HJIBKPNMDEF__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIBKPNMDEF__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIBKPNMDEF_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIBKPNMDEF_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIBKPNMDEF_GET_INDEX_OFFSET))(this);
		}

		::UnityEngine::Transform* get_Trans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIBKPNMDEF_GET_TRANS_OFFSET))(this);
		}

	};
