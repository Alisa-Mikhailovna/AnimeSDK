#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingCardAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingInitialStarAuraConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGINITIALSTARAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F7870)
#define RPG_GAMECORE_BANGBOOVSCHENLINGINITIALSTARAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F7880)
#define RPG_GAMECORE_BANGBOOVSCHENLINGINITIALSTARAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FE2F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingInitialStarAuraConfig_TypeDefinitionIndex = 17218;

	class BangbooVsChenlingInitialStarAuraConfig : public ::RPG::GameCore::BangbooVsChenlingCardAuraConfig
	{
	public:
		::System::UInt32 Star; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGINITIALSTARAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingInitialStarAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingInitialStarAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGINITIALSTARAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingInitialStarAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingInitialStarAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGINITIALSTARAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
