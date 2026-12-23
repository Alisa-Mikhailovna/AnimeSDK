#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingLaneForwardDirection.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingRangeCheckMode.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTagTargetSelectorConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingLaneForwardTargetSelectorConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FEC20)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FEC30)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FEBD0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLaneForwardTargetSelectorConfig_TypeDefinitionIndex = 17241;

	class BangbooVsChenlingLaneForwardTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Range; // 0x18
		::RPG::GameCore::BangbooVsChenlingLaneForwardDirection Direction; // 0x20
		::RPG::GameCore::BangbooVsChenlingRangeCheckMode RangeCheckMode; // 0x24
		::System::Boolean RequirePlaceableZone; // 0x28
		::System::Byte _padding0[0x1];
		::RPG::GameCore::BangbooVsChenlingTag PreferExcludeTag; // 0x2A
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
