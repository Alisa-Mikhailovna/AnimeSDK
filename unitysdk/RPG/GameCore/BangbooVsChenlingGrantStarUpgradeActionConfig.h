#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingGrantStarUpgradeActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGGRANTSTARUPGRADEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FDA40)
#define RPG_GAMECORE_BANGBOOVSCHENLINGGRANTSTARUPGRADEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FDA50)
#define RPG_GAMECORE_BANGBOOVSCHENLINGGRANTSTARUPGRADEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FD9F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingGrantStarUpgradeActionConfig_TypeDefinitionIndex = 17304;

	class BangbooVsChenlingGrantStarUpgradeActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::UInt32 TargetStar; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGGRANTSTARUPGRADEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingGrantStarUpgradeActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingGrantStarUpgradeActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGGRANTSTARUPGRADEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingGrantStarUpgradeActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingGrantStarUpgradeActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGGRANTSTARUPGRADEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
