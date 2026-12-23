#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEnergyRecoverAmountAuraConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F7210)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F7220)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FBF70)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEnergyRecoverAmountAuraConfig_TypeDefinitionIndex = 17220;

	class BangbooVsChenlingEnergyRecoverAmountAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Percent; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
