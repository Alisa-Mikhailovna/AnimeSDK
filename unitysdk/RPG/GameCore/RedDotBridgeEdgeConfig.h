#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RedDotBridgeEdgeConfig; }
namespace System { class String; }

#define RPG_GAMECORE_REDDOTBRIDGEEDGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA655A0)
#define RPG_GAMECORE_REDDOTBRIDGEEDGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA65460)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RedDotBridgeEdgeConfig_TypeDefinitionIndex = 17877;

	class RedDotBridgeEdgeConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* ParentKey; // 0x10
		::System::String* ChildKey; // 0x18
		::System::UInt32 Weight; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_REDDOTBRIDGEEDGECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RedDotBridgeEdgeConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RedDotBridgeEdgeConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_REDDOTBRIDGEEDGECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
