#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingHealthLossThresholdActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FDE30)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FDC10)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingHealthLossThresholdActionConfig_TypeDefinitionIndex = 17345;

	class BangbooVsChenlingHealthLossThresholdActionConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::FixPoint HealthLossRatio; // 0x10
		::System::Int32 Priority; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingActionConfig* Action; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHLOSSTHRESHOLDACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
