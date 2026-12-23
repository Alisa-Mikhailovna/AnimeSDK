#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingEvent.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEventHandlerConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGEVENTHANDLERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FCAD0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEVENTHANDLERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FC980)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEventHandlerConfig_TypeDefinitionIndex = 17355;

	class BangbooVsChenlingEventHandlerConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingEvent Event; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionConfig*>* Actions; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEVENTHANDLERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEventHandlerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEventHandlerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEVENTHANDLERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
