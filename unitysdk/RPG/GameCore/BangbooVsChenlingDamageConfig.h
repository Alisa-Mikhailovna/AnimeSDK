#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingDamage.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingKillPresentation.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingDamageConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGDAMAGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB1E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDAMAGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FB070)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingDamageConfig_TypeDefinitionIndex = 17197;

	class BangbooVsChenlingDamageConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingDamage Type; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x18
		::RPG::GameCore::BangbooVsChenlingKillPresentation KillPresentation; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDAMAGECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDamageConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDamageConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDAMAGECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
