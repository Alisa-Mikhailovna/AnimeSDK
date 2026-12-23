#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingShowTargetIndicatorActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSHOWTARGETINDICATORACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F505420)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSHOWTARGETINDICATORACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F505430)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSHOWTARGETINDICATORACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5053D0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingShowTargetIndicatorActionConfig_TypeDefinitionIndex = 17321;

	class BangbooVsChenlingShowTargetIndicatorActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::Single Duration; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSHOWTARGETINDICATORACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingShowTargetIndicatorActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingShowTargetIndicatorActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSHOWTARGETINDICATORACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingShowTargetIndicatorActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingShowTargetIndicatorActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSHOWTARGETINDICATORACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
