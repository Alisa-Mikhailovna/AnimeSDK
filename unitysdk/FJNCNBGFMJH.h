#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLKDDLHNNHH.h"
class BNHBDMIDFCL;
namespace RPG::Client::ChenLingBattle { class ChenLingBattleGameContext; }

#define FJNCNBGFMJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1723B730)
#define FJNCNBGFMJH_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x1723B5C0)

inline static constexpr unsigned int FJNCNBGFMJH_TypeDefinitionIndex = 79830;

	class FJNCNBGFMJH : public ::MLKDDLHNNHH
	{
	public:
		::BNHBDMIDFCL* PEIHJAEIGHK; // 0x20
		::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* FGHLCBFGPEE; // 0x28
		::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::BNHBDMIDFCL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::BNHBDMIDFCL*))((::PBYTE)hIl2Cpp + FJNCNBGFMJH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNCNBGFMJH_ONEXECUTE_OFFSET))(this);
		}

	};
