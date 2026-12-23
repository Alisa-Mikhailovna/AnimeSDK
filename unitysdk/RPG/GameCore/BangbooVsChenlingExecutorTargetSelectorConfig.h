#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetSelectorConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingExecutorTargetSelectorConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGEXECUTORTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FCB70)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEXECUTORTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FCB80)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEXECUTORTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FCAE0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingExecutorTargetSelectorConfig_TypeDefinitionIndex = 17238;

	class BangbooVsChenlingExecutorTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEXECUTORTARGETSELECTORCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingExecutorTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingExecutorTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEXECUTORTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingExecutorTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingExecutorTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEXECUTORTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
