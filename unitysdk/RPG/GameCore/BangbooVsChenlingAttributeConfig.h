#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAttributeConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F6E40)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F6D20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAttributeConfig_TypeDefinitionIndex = 17209;

	class BangbooVsChenlingAttributeConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttributeConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
