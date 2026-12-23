#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingLaneWarning.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingLaneWarningActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEWARNINGACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FF500)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEWARNINGACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FF510)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEWARNINGACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FF4B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLaneWarningActionConfig_TypeDefinitionIndex = 17322;

	class BangbooVsChenlingLaneWarningActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingLaneWarning Warning; // 0x10
		::System::UInt32 Index; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEWARNINGACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneWarningActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneWarningActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEWARNINGACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneWarningActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneWarningActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEWARNINGACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
