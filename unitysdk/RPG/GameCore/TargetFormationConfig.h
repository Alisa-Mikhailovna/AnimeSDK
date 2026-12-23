#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class TargetFormationConfig; }

#define RPG_GAMECORE_TARGETFORMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCC0F00)
#define RPG_GAMECORE_TARGETFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCC0D80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int TargetFormationConfig_TypeDefinitionIndex = 23550;

	class TargetFormationConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Single Distance; // 0x10
		::System::Single Angle; // 0x14
		::System::Single Yaw; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TARGETFORMATIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFormationConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFormationConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TARGETFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
