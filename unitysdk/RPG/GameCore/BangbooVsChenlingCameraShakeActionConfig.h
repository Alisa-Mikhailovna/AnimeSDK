#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCameraShakeActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F8BF0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F8C00)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F8B90)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCameraShakeActionConfig_TypeDefinitionIndex = 17337;

	class BangbooVsChenlingCameraShakeActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::System::String* ShakeTemplateName; // 0x10
		::System::Single ShakeScale; // 0x18
		::System::Single ShakeTime; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
