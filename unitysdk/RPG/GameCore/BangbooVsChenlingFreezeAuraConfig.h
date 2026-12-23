#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingBangbooAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingFreezeAuraConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGFREEZEAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F7650)
#define RPG_GAMECORE_BANGBOOVSCHENLINGFREEZEAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F7660)
#define RPG_GAMECORE_BANGBOOVSCHENLINGFREEZEAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FCED0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingFreezeAuraConfig_TypeDefinitionIndex = 17223;

	class BangbooVsChenlingFreezeAuraConfig : public ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFREEZEAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingFreezeAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingFreezeAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFREEZEAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingFreezeAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingFreezeAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFREEZEAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
