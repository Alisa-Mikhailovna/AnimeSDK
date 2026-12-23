#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEnergyRecoverIntervalAuraConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERINTERVALAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F72F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERINTERVALAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F7300)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERINTERVALAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FBFC0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEnergyRecoverIntervalAuraConfig_TypeDefinitionIndex = 17221;

	class BangbooVsChenlingEnergyRecoverIntervalAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Percent; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERINTERVALAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverIntervalAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverIntervalAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERINTERVALAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverIntervalAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverIntervalAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERINTERVALAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
