#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingPullActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPULLACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5031A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPULLACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5031B0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPULLACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503150)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPullActionConfig_TypeDefinitionIndex = 17296;

	class BangbooVsChenlingPullActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* SourceSelector; // 0x18
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Duration; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPULLACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPullActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPullActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPULLACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPullActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPullActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPULLACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
