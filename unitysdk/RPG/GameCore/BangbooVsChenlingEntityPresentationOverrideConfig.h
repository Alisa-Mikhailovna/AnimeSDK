#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingOverrideConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEntityPresentationOverrideConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FC7D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FC5F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEntityPresentationOverrideConfig_TypeDefinitionIndex = 17271;

	class BangbooVsChenlingEntityPresentationOverrideConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Place; // 0x10
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Hit; // 0x18
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Death; // 0x20
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* TacticsLeave; // 0x28
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* StarUp; // 0x30
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Heal; // 0x38
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Stun; // 0x40
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* StunLoop; // 0x48
		::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* ChenlingSplash; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEntityPresentationOverrideConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntityPresentationOverrideConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
