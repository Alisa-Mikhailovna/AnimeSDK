#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLoopModifierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500290)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5002A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500240)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLoopModifierConfig_TypeDefinitionIndex = 17342;

	class BangbooVsChenlingLoopModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* CoolDown; // 0x18
		::RPG::GameCore::BangbooVsChenlingActionConfig* Action; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
