#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingCardActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingClearCardCooldownActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCLEARCARDCOOLDOWNACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F8ED0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCLEARCARDCOOLDOWNACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F8EE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCLEARCARDCOOLDOWNACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9870)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingClearCardCooldownActionConfig_TypeDefinitionIndex = 17334;

	class BangbooVsChenlingClearCardCooldownActionConfig : public ::RPG::GameCore::BangbooVsChenlingCardActionConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCLEARCARDCOOLDOWNACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingClearCardCooldownActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingClearCardCooldownActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCLEARCARDCOOLDOWNACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingClearCardCooldownActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingClearCardCooldownActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCLEARCARDCOOLDOWNACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
