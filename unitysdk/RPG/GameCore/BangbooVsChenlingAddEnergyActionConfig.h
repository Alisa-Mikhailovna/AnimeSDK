#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAddEnergyActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGADDENERGYACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F5CE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDENERGYACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F5CF0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDENERGYACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F5C20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAddEnergyActionConfig_TypeDefinitionIndex = 17292;

	class BangbooVsChenlingAddEnergyActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Amount; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDENERGYACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddEnergyActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddEnergyActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDENERGYACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddEnergyActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddEnergyActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDENERGYACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
