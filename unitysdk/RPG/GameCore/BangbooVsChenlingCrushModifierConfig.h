#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingCrushModifierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FAAF0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FAB00)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FAAA0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCrushModifierConfig_TypeDefinitionIndex = 17354;

	class BangbooVsChenlingCrushModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingActionConfig* Action; // 0x18
		::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x20
		::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x22
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCrushModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCRUSHMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
