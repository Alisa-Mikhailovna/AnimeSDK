#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingStopMoveActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSTOPMOVEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F505FA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTOPMOVEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F505FB0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTOPMOVEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F505EE0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingStopMoveActionConfig_TypeDefinitionIndex = 17308;

	class BangbooVsChenlingStopMoveActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTOPMOVEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStopMoveActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStopMoveActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTOPMOVEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStopMoveActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStopMoveActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTOPMOVEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
