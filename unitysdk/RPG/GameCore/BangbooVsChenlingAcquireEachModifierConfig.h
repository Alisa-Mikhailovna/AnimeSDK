#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAcquireEachModifierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGACQUIREEACHMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4780)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACQUIREEACHMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F4790)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACQUIREEACHMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F4730)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAcquireEachModifierConfig_TypeDefinitionIndex = 17350;

	class BangbooVsChenlingAcquireEachModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Finder; // 0x18
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnAcquire; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACQUIREEACHMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAcquireEachModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAcquireEachModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACQUIREEACHMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAcquireEachModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAcquireEachModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACQUIREEACHMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
