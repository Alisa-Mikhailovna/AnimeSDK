#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTagTargetSelectorConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingLaneFirstTargetSelectorConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFIRSTTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FEA50)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFIRSTTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FEA60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFIRSTTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FEA00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLaneFirstTargetSelectorConfig_TypeDefinitionIndex = 17242;

	class BangbooVsChenlingLaneFirstTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig
	{
	public:
		::System::UInt32 Index; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFIRSTTARGETSELECTORCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneFirstTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneFirstTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFIRSTTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneFirstTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneFirstTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFIRSTTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
