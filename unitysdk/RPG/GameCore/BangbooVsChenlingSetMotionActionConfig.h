#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingSetMotionActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSETMOTIONACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504DD0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETMOTIONACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F504DE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETMOTIONACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F504D80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingSetMotionActionConfig_TypeDefinitionIndex = 17312;

	class BangbooVsChenlingSetMotionActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::UInt32 MotionIndex; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETMOTIONACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetMotionActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetMotionActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETMOTIONACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetMotionActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetMotionActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETMOTIONACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
