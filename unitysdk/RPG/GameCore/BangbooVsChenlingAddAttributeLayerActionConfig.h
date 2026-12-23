#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerStackPolicy.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAddAttributeLayerActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F53D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F53E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F5370)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAddAttributeLayerActionConfig_TypeDefinitionIndex = 17310;

	class BangbooVsChenlingAddAttributeLayerActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::System::UInt32 LayerID; // 0x18
		::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x1C
		::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation Operation; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x28
		::System::Int32 Priority; // 0x30
		::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy StackPolicy; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
