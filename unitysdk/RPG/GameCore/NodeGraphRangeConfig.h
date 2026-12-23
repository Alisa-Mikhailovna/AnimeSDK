#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class NodeGraphRangeConfig; }

#define RPG_GAMECORE_NODEGRAPHRANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99C6F0)
#define RPG_GAMECORE_NODEGRAPHRANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99C6B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int NodeGraphRangeConfig_TypeDefinitionIndex = 17048;

	class NodeGraphRangeConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_NODEGRAPHRANGECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NodeGraphRangeConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::NodeGraphRangeConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_NODEGRAPHRANGECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
