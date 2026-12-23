#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAreaPositionPolicy.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTagTargetSelectorConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingDiamondTargetSelectorConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB670)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FB680)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FB620)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingDiamondTargetSelectorConfig_TypeDefinitionIndex = 17248;

	class BangbooVsChenlingDiamondTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Target; // 0x18
		::System::UInt32 Scale; // 0x20
		::RPG::GameCore::BangbooVsChenlingAreaPositionPolicy PositionPolicy; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
