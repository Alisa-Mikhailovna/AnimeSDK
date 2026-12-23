#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingHideHUDActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGHIDEHUDACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FE280)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHIDEHUDACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FE290)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHIDEHUDACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FE1F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingHideHUDActionConfig_TypeDefinitionIndex = 17324;

	class BangbooVsChenlingHideHUDActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHIDEHUDACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHideHUDActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHideHUDActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHIDEHUDACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHideHUDActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHideHUDActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHIDEHUDACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
