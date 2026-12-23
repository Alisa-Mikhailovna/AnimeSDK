#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace RPG::GameCore { class BangbooVsChenlingWithTargetPointActionConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGWITHTARGETPOINTACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5077D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGWITHTARGETPOINTACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5077E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGWITHTARGETPOINTACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F507780)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingWithTargetPointActionConfig_TypeDefinitionIndex = 17326;

	class BangbooVsChenlingWithTargetPointActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Target; // 0x10
		::RPG::GameCore::BangbooVsChenlingActionConfig* Action; // 0x18
		::System::Boolean LockSourceMovement; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGWITHTARGETPOINTACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingWithTargetPointActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingWithTargetPointActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGWITHTARGETPOINTACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingWithTargetPointActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingWithTargetPointActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGWITHTARGETPOINTACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
