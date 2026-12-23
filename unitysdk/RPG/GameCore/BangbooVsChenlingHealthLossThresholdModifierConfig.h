#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingHealthLossThresholdActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingHealthLossThresholdModifierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FDE90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FDEA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FDE40)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingHealthLossThresholdModifierConfig_TypeDefinitionIndex = 17346;

	class BangbooVsChenlingHealthLossThresholdModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingHealthLossThresholdActionConfig*>* Thresholds; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
