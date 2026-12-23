#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingSetAnimationSpeedActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSETANIMATIONSPEEDACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504A20)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETANIMATIONSPEEDACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F504A30)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETANIMATIONSPEEDACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5049D0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingSetAnimationSpeedActionConfig_TypeDefinitionIndex = 17314;

	class BangbooVsChenlingSetAnimationSpeedActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Speed; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETANIMATIONSPEEDACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetAnimationSpeedActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetAnimationSpeedActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETANIMATIONSPEEDACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetAnimationSpeedActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetAnimationSpeedActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETANIMATIONSPEEDACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
