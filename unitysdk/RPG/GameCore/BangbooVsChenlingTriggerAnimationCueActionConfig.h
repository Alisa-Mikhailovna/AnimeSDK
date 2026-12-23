#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAnimationCue.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingTriggerAnimationCueActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGTRIGGERANIMATIONCUEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5070E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTRIGGERANIMATIONCUEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5070F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTRIGGERANIMATIONCUEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F507090)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingTriggerAnimationCueActionConfig_TypeDefinitionIndex = 17315;

	class BangbooVsChenlingTriggerAnimationCueActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingAnimationCue AnimationCue; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTRIGGERANIMATIONCUEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTriggerAnimationCueActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTriggerAnimationCueActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTRIGGERANIMATIONCUEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTriggerAnimationCueActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTriggerAnimationCueActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTRIGGERANIMATIONCUEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
