#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCellAreaConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F9600)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9450)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCellAreaConfig_TypeDefinitionIndex = 17273;

	class BangbooVsChenlingCellAreaConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::UInt32 StartRow; // 0x10
		::System::UInt32 StartColumn; // 0x14
		::System::UInt32 Row; // 0x18
		::System::UInt32 Column; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCellAreaConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCellAreaConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCELLAREACONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
