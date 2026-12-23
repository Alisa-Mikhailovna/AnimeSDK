#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingDisableModifierActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGDISABLEMODIFIERACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB8B0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDISABLEMODIFIERACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FB8C0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDISABLEMODIFIERACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FB860)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingDisableModifierActionConfig_TypeDefinitionIndex = 17290;

	class BangbooVsChenlingDisableModifierActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::String* ModifierID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDISABLEMODIFIERACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDisableModifierActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDisableModifierActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDISABLEMODIFIERACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDisableModifierActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDisableModifierActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDISABLEMODIFIERACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
