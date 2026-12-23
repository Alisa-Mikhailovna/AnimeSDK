#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingBangbooAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingFacingFlipAuraConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGFACINGFLIPAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F73D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGFACINGFLIPAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F73E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGFACINGFLIPAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FCD80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingFacingFlipAuraConfig_TypeDefinitionIndex = 17222;

	class BangbooVsChenlingFacingFlipAuraConfig : public ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig
	{
	public:
		::System::Boolean Flipped; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFACINGFLIPAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingFacingFlipAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingFacingFlipAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFACINGFLIPAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingFacingFlipAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingFacingFlipAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGFACINGFLIPAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
