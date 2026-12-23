#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAttackActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingDamageConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGATTACKACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F6650)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTACKACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F6660)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTACKACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F6600)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAttackActionConfig_TypeDefinitionIndex = 17293;

	class BangbooVsChenlingAttackActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* Damages; // 0x18
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* HitEffect; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTACKACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttackActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttackActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTACKACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttackActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttackActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTACKACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
