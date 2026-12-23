#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAddStatusActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingStatusConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGADDSTATUSACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F5DC0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDSTATUSACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F5DD0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDSTATUSACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F5D70)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAddStatusActionConfig_TypeDefinitionIndex = 17305;

	class BangbooVsChenlingAddStatusActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingStatusConfig* Status; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDSTATUSACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddStatusActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddStatusActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDSTATUSACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddStatusActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddStatusActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDSTATUSACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
