#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingOperator.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingModifyAttributeActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5007E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5007F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500790)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingModifyAttributeActionConfig_TypeDefinitionIndex = 17309;

	class BangbooVsChenlingModifyAttributeActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x18
		::RPG::GameCore::BangbooVsChenlingOperator Operation; // 0x1C
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
