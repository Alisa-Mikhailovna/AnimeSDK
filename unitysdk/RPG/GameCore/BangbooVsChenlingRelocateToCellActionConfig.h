#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRelocateToCellActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503590)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5035A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503540)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRelocateToCellActionConfig_TypeDefinitionIndex = 17299;

	class BangbooVsChenlingRelocateToCellActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Row; // 0x18
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Column; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelocateToCellActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRELOCATETOCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
