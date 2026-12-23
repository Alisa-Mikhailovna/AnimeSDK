#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCellAreaConfig; }
namespace RPG::GameCore { class BangbooVsChenlingCellConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F9860)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9610)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCellConfig_TypeDefinitionIndex = 17272;

	class BangbooVsChenlingCellConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* PrefabPath; // 0x10
		::System::UInt32 StartRow; // 0x18
		::System::UInt32 StartColumn; // 0x1C
		::System::UInt32 Row; // 0x20
		::System::UInt32 Column; // 0x24
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingCellAreaConfig*>* BlockedAreas; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCellConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCellConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCELLCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
