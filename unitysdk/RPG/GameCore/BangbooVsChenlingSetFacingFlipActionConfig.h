#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingSetFacingFlipActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSETFACINGFLIPACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504C80)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETFACINGFLIPACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F504C90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETFACINGFLIPACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F504C30)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingSetFacingFlipActionConfig_TypeDefinitionIndex = 17330;

	class BangbooVsChenlingSetFacingFlipActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::Boolean Flipped; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETFACINGFLIPACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetFacingFlipActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetFacingFlipActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETFACINGFLIPACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetFacingFlipActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetFacingFlipActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSETFACINGFLIPACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
