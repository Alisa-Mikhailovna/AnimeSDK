#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingCardAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCardCoolDownAuraConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDCOOLDOWNAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F6F90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDCOOLDOWNAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F6FA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCARDCOOLDOWNAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F93B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCardCoolDownAuraConfig_TypeDefinitionIndex = 17216;

	class BangbooVsChenlingCardCoolDownAuraConfig : public ::RPG::GameCore::BangbooVsChenlingCardAuraConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Percent; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDCOOLDOWNAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCardCoolDownAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCardCoolDownAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDCOOLDOWNAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCardCoolDownAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCardCoolDownAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCARDCOOLDOWNAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
