#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingValueProvierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAttributeValueProviderConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEVALUEPROVIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F6EA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F6EB0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F6E50)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAttributeValueProviderConfig_TypeDefinitionIndex = 17227;

	class BangbooVsChenlingAttributeValueProviderConfig : public ::RPG::GameCore::BangbooVsChenlingValueProvierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEVALUEPROVIDERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttributeValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttributeValueProviderConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeValueProviderConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
