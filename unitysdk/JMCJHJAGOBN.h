#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IMPIEEHBDPL;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleUI3DSetupData; }

#define JMCJHJAGOBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1797C0)
#define JMCJHJAGOBN_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC179840)

inline static constexpr unsigned int JMCJHJAGOBN_TypeDefinitionIndex = 86163;

	class JMCJHJAGOBN : public ::System::Object
	{
	public:
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
		::System::Void _ctor(::IMPIEEHBDPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + JMCJHJAGOBN_CTOR_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* KHJNHDOJDDP(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*))((::PBYTE)hIl2Cpp + JMCJHJAGOBN_KHJNHDOJDDP_OFFSET))(this, a1);
		}

	};
