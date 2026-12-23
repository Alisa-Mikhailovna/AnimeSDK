#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAddAuraActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingAuraConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGADDAURAACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F5700)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDAURAACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F5710)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDAURAACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F5640)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAddAuraActionConfig_TypeDefinitionIndex = 17327;

	class BangbooVsChenlingAddAuraActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingAuraConfig* Aura; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDAURAACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddAuraActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddAuraActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDAURAACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddAuraActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddAuraActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDAURAACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
