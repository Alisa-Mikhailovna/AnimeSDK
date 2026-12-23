#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingCardActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingSetCardCooldownActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSETCARDCOOLDOWNACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504B30)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETCARDCOOLDOWNACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F504B40)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETCARDCOOLDOWNACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F504AE0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingSetCardCooldownActionConfig_TypeDefinitionIndex = 17333;

	class BangbooVsChenlingSetCardCooldownActionConfig : public ::RPG::GameCore::BangbooVsChenlingCardActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Duration; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETCARDCOOLDOWNACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetCardCooldownActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetCardCooldownActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETCARDCOOLDOWNACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetCardCooldownActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetCardCooldownActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETCARDCOOLDOWNACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
