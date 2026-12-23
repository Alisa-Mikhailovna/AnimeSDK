#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPlayEffectAtCellActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F501940)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F501950)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5018F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPlayEffectAtCellActionConfig_TypeDefinitionIndex = 17319;

	class BangbooVsChenlingPlayEffectAtCellActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::System::UInt32 Row; // 0x10
		::System::UInt32 Column; // 0x14
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Effect; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
