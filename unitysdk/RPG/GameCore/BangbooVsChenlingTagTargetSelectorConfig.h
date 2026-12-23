#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetSelectorConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingTagTargetSelectorConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGTAGTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F505C50)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTAGTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5068F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTAGTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F506460)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingTagTargetSelectorConfig_TypeDefinitionIndex = 17236;

	class BangbooVsChenlingTagTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x10
		::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x12
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTAGTARGETSELECTORCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTAGTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGTAGTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
