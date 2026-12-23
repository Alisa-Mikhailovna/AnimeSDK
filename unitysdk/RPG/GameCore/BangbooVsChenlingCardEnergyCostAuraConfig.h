#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingCardAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCardEnergyCostAuraConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDENERGYCOSTAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F70D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDENERGYCOSTAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F70E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDENERGYCOSTAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9400)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCardEnergyCostAuraConfig_TypeDefinitionIndex = 17217;

	class BangbooVsChenlingCardEnergyCostAuraConfig : public ::RPG::GameCore::BangbooVsChenlingCardAuraConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Cost; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDENERGYCOSTAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCardEnergyCostAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCardEnergyCostAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDENERGYCOSTAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCardEnergyCostAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCardEnergyCostAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDENERGYCOSTAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
