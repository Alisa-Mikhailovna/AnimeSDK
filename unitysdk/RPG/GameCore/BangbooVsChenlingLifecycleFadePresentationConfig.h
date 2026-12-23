#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingLifecycleFadePresentationConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLIFECYCLEFADEPRESENTATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FFFE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLIFECYCLEFADEPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9E60)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLifecycleFadePresentationConfig_TypeDefinitionIndex = 17268;

	class BangbooVsChenlingLifecycleFadePresentationConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Single Delay; // 0x10
		::System::Single Duration; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLIFECYCLEFADEPRESENTATIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLifecycleFadePresentationConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLifecycleFadePresentationConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLIFECYCLEFADEPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
