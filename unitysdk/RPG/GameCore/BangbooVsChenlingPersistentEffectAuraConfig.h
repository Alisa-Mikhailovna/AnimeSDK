#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPersistentEffectAuraConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F79C0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F79D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500B20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPersistentEffectAuraConfig_TypeDefinitionIndex = 17215;

	class BangbooVsChenlingPersistentEffectAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* TargetSelector; // 0x18
		::System::String* EffectKey; // 0x20
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Effect; // 0x28
		::System::Boolean HideWhileDragging; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
