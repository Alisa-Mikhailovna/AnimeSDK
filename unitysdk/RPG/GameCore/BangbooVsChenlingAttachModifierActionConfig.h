#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAttachModifierActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingModifierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGATTACHMODIFIERACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F6070)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTACHMODIFIERACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F6080)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTACHMODIFIERACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F6020)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAttachModifierActionConfig_TypeDefinitionIndex = 17287;

	class BangbooVsChenlingAttachModifierActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingModifierConfig* Modifier; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTACHMODIFIERACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttachModifierActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttachModifierActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTACHMODIFIERACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttachModifierActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttachModifierActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTACHMODIFIERACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
