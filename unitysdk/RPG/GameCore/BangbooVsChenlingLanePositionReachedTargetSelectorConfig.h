#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetSelectorConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingLanePositionReachedTargetSelectorConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEPOSITIONREACHEDTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FF0D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEPOSITIONREACHEDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FF0E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEPOSITIONREACHEDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FF080)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLanePositionReachedTargetSelectorConfig_TypeDefinitionIndex = 17245;

	class BangbooVsChenlingLanePositionReachedTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Target; // 0x10
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Column; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEPOSITIONREACHEDTARGETSELECTORCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLanePositionReachedTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLanePositionReachedTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEPOSITIONREACHEDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLanePositionReachedTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLanePositionReachedTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEPOSITIONREACHEDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
