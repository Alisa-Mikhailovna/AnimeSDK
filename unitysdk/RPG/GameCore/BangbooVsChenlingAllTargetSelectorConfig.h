#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTagTargetSelectorConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAllTargetSelectorConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGALLTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F5ED0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGALLTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F5EE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGALLTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F5E80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAllTargetSelectorConfig_TypeDefinitionIndex = 17250;

	class BangbooVsChenlingAllTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGALLTARGETSELECTORCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAllTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAllTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGALLTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAllTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAllTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGALLTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
