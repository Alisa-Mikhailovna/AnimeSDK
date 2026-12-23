#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingConditionalRandomBranchConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMBRANCHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FA1C0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMBRANCHCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9FA0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingConditionalRandomBranchConfig_TypeDefinitionIndex = 17343;

	class BangbooVsChenlingConditionalRandomBranchConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::FixPoint HealthRatioBelow; // 0x10
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Finder; // 0x18
		::System::UInt32 Weight; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingActionConfig* Action; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMBRANCHCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMBRANCHCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
