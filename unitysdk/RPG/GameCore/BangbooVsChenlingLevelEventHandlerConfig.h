#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingLevelEvent.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLevelEventHandlerConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLEVELEVENTHANDLERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FFFD0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLEVELEVENTHANDLERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FFE80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLevelEventHandlerConfig_TypeDefinitionIndex = 17363;

	class BangbooVsChenlingLevelEventHandlerConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingLevelEvent Event; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionConfig*>* Actions; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLEVELEVENTHANDLERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLevelEventHandlerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLevelEventHandlerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLEVELEVENTHANDLERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
