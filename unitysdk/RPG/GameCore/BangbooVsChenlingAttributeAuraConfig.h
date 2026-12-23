#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerStackPolicy.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAuraConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAttributeAuraConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F6A60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F6A70)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F6A00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAttributeAuraConfig_TypeDefinitionIndex = 17214;

	class BangbooVsChenlingAttributeAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* TargetSelector; // 0x18
		::System::UInt32 LayerID; // 0x20
		::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x24
		::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation Operation; // 0x28
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x30
		::System::Int32 Priority; // 0x38
		::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy StackPolicy; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
