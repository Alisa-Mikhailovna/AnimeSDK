#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRelativeSummonSlotConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503530)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5033C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRelativeSummonSlotConfig_TypeDefinitionIndex = 17351;

	class BangbooVsChenlingRelativeSummonSlotConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Int32 RowOffset; // 0x10
		::System::Int32 ColumnOffset; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRelativeSummonSlotConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRelativeSummonSlotConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRELATIVESUMMONSLOTCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
