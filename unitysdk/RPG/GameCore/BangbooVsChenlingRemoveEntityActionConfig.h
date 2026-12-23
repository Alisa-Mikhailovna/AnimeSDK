#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingUnitDisappearReason.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRemoveEntityActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEENTITYACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5039F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEENTITYACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F503A00)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEENTITYACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5039A0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRemoveEntityActionConfig_TypeDefinitionIndex = 17302;

	class BangbooVsChenlingRemoveEntityActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingUnitDisappearReason DisappearReason; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEENTITYACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRemoveEntityActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRemoveEntityActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEENTITYACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRemoveEntityActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRemoveEntityActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEENTITYACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
