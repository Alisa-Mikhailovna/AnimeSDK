#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingStartMoveActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSTARTMOVEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F505D20)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTARTMOVEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F505D30)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTARTMOVEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F505C60)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingStartMoveActionConfig_TypeDefinitionIndex = 17307;

	class BangbooVsChenlingStartMoveActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTARTMOVEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStartMoveActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStartMoveActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTARTMOVEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStartMoveActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStartMoveActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTARTMOVEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
