#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RedDotBridgeConfig; }
namespace RPG::GameCore { class RedDotBridgeEdgeConfig; }

#define RPG_GAMECORE_REDDOTBRIDGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA65450)
#define RPG_GAMECORE_REDDOTBRIDGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA65390)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RedDotBridgeConfig_TypeDefinitionIndex = 17878;

	class RedDotBridgeConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::RedDotBridgeEdgeConfig*>* Edges; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_REDDOTBRIDGECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RedDotBridgeConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RedDotBridgeConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_REDDOTBRIDGECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
