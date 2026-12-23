#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingRange.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRangeConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5033B0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503280)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRangeConfig_TypeDefinitionIndex = 17367;

	class BangbooVsChenlingRangeConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingRange Type; // 0x10
		::System::UInt32 Parameter; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRangeConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRangeConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
