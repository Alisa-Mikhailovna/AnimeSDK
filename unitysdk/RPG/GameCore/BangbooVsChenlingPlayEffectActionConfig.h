#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPlayEffectActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5010F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F501100)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5010A0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPlayEffectActionConfig_TypeDefinitionIndex = 17317;

	class BangbooVsChenlingPlayEffectActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Effect; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayEffectActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayEffectActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayEffectActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayEffectActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
