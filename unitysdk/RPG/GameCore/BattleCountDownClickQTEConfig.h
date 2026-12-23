#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BattleQTEBaseConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BattleCountDownClickQTEConfig; }
namespace RPG::GameCore { class DynamicFloat; }

#define RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F513EA0)
#define RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F513EB0)
#define RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F513E70)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BattleCountDownClickQTEConfig_TypeDefinitionIndex = 24436;

	class BattleCountDownClickQTEConfig : public ::RPG::GameCore::BattleQTEBaseConfig
	{
	public:
		::RPG::GameCore::DynamicFloat* CountDownTime; // 0x38
		::RPG::GameCore::DynamicFloat* AutoBattleCountDownTime; // 0x40
		::System::Boolean UseTimeScale; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCountDownClickQTEConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCountDownClickQTEConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCountDownClickQTEConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCountDownClickQTEConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
