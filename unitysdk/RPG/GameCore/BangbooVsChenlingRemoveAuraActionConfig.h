#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRemoveAuraActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEAURAACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5038F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEAURAACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F503900)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEAURAACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503820)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRemoveAuraActionConfig_TypeDefinitionIndex = 17328;

	class BangbooVsChenlingRemoveAuraActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::System::String* ID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEAURAACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRemoveAuraActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRemoveAuraActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEAURAACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRemoveAuraActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRemoveAuraActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEAURAACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
