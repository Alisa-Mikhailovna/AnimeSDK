#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAbilityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEventHandlerConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4720)
#define RPG_GAMECORE_BANGBOOVSCHENLINGABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F45D0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingAbilityConfig_TypeDefinitionIndex = 17357;

	class BangbooVsChenlingAbilityConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* ID; // 0x10
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEventHandlerConfig*>* EventHandlers; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGABILITYCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAbilityConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGABILITYCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
