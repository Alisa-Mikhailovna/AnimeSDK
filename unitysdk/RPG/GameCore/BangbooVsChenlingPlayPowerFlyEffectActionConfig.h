#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingPlayPowerFlyEffectActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYPOWERFLYEFFECTACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F501D00)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYPOWERFLYEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F501D10)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYPOWERFLYEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F501CB0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPlayPowerFlyEffectActionConfig_TypeDefinitionIndex = 17318;

	class BangbooVsChenlingPlayPowerFlyEffectActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Amount; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYPOWERFLYEFFECTACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayPowerFlyEffectActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayPowerFlyEffectActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYPOWERFLYEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayPowerFlyEffectActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayPowerFlyEffectActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYPOWERFLYEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
