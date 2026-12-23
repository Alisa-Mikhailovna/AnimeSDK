#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStatus.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRemoveStatusActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVESTATUSACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503B60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVESTATUSACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F503B70)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVESTATUSACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503B10)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRemoveStatusActionConfig_TypeDefinitionIndex = 17306;

	class BangbooVsChenlingRemoveStatusActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingStatus Status; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVESTATUSACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRemoveStatusActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRemoveStatusActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVESTATUSACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRemoveStatusActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRemoveStatusActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVESTATUSACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
