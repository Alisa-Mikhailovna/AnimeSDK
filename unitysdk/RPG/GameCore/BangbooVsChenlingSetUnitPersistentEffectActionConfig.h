#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingSetUnitPersistentEffectActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504EE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F504EF0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F504E90)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingSetUnitPersistentEffectActionConfig_TypeDefinitionIndex = 17329;

	class BangbooVsChenlingSetUnitPersistentEffectActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::String* EffectKey; // 0x18
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Effect; // 0x20
		::System::Boolean Active; // 0x28
		::System::Boolean HideWhileDragging; // 0x29
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
