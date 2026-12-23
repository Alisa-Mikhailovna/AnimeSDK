#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingDashToTargetActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGDASHTOTARGETACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB240)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDASHTOTARGETACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FB250)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDASHTOTARGETACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FB1F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingDashToTargetActionConfig_TypeDefinitionIndex = 17300;

	class BangbooVsChenlingDashToTargetActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::UInt32 Gap; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Speed; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDASHTOTARGETACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDashToTargetActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDashToTargetActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDASHTOTARGETACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDashToTargetActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDashToTargetActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDASHTOTARGETACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
