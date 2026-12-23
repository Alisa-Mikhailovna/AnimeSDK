#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingLaneTraverseDirection.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLaneTraverseActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FF1E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FF1F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FF190)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLaneTraverseActionConfig_TypeDefinitionIndex = 17298;

	class BangbooVsChenlingLaneTraverseActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* StepCount; // 0x18
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* StepDuration; // 0x20
		::RPG::GameCore::BangbooVsChenlingLaneTraverseDirection Direction; // 0x28
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnStep; // 0x30
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnStartUp; // 0x38
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnStartDown; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
