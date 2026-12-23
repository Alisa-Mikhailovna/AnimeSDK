#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingFinishLevelActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGFINISHLEVELACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FCE60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGFINISHLEVELACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FCE70)
#define RPG_GAMECORE_BANGBOOVSCHENLINGFINISHLEVELACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FCDD0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingFinishLevelActionConfig_TypeDefinitionIndex = 17325;

	class BangbooVsChenlingFinishLevelActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFINISHLEVELACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingFinishLevelActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingFinishLevelActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFINISHLEVELACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingFinishLevelActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingFinishLevelActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFINISHLEVELACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
