#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRemoveAttributeLayerActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEATTRIBUTELAYERACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5036C0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEATTRIBUTELAYERACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5036D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEATTRIBUTELAYERACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503670)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRemoveAttributeLayerActionConfig_TypeDefinitionIndex = 17311;

	class BangbooVsChenlingRemoveAttributeLayerActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::UInt32 LayerID; // 0x18
		::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEATTRIBUTELAYERACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRemoveAttributeLayerActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRemoveAttributeLayerActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEATTRIBUTELAYERACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRemoveAttributeLayerActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRemoveAttributeLayerActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREMOVEATTRIBUTELAYERACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
