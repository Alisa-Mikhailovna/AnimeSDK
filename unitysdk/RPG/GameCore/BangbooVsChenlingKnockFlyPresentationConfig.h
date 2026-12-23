#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingKnockFlyPresentationConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FE650)
#define RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9BC0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingKnockFlyPresentationConfig_TypeDefinitionIndex = 17267;

	class BangbooVsChenlingKnockFlyPresentationConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Single Duration; // 0x10
		::System::Single DistanceMin; // 0x14
		::System::Single DistanceMax; // 0x18
		::System::Single HeightMin; // 0x1C
		::System::Single HeightMax; // 0x20
		::System::UInt32 SpinTurnsMin; // 0x24
		::System::UInt32 SpinTurnsMax; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingKnockFlyPresentationConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingKnockFlyPresentationConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
