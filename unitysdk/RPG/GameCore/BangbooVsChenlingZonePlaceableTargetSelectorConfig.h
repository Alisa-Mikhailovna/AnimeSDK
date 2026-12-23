#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetSelectorConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace RPG::GameCore { class BangbooVsChenlingZonePlaceableTargetSelectorConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGZONEPLACEABLETARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F506C90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGZONEPLACEABLETARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F506CA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGZONEPLACEABLETARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F507960)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingZonePlaceableTargetSelectorConfig_TypeDefinitionIndex = 17251;

	class BangbooVsChenlingZonePlaceableTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Target; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGZONEPLACEABLETARGETSELECTORCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingZonePlaceableTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingZonePlaceableTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGZONEPLACEABLETARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingZonePlaceableTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingZonePlaceableTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGZONEPLACEABLETARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
