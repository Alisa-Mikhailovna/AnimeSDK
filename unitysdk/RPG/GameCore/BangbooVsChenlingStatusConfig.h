#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStatus.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingStatusConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGSTATUSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F505ED0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTATUSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F505DB0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingStatusConfig_TypeDefinitionIndex = 17203;

	class BangbooVsChenlingStatusConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingStatus Type; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTATUSCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStatusConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStatusConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGSTATUSCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
