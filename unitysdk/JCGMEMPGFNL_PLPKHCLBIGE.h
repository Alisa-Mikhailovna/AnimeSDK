#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class StageBattleEventConfig; }
namespace RPG::GameCore { class StageBattleEventRow; }

#define JCGMEMPGFNL_PLPKHCLBIGE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAB7F0)

inline static constexpr unsigned int JCGMEMPGFNL_PLPKHCLBIGE_TypeDefinitionIndex = 58547;

	class JCGMEMPGFNL_PLPKHCLBIGE : public ::System::Object
	{
	public:
		::RPG::GameCore::StageBattleEventRow* FDKPNKAGNFO; // 0x10
		::RPG::GameCore::StageBattleEventConfig* EABKOHGCHFP; // 0x18
		::System::Int32 GGOOEIBFLAD; // 0x20
		::System::Int32 JAGAMOHBBMN; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMEMPGFNL_PLPKHCLBIGE_CTOR_OFFSET))(this);
		}

	};
