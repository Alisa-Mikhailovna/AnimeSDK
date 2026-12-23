#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRoutineSequenceConfig; }
namespace RPG::GameCore { class BangbooVsChenlingWaveConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F507770)
#define RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F507580)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingWaveConfig_TypeDefinitionIndex = 17362;

	class BangbooVsChenlingWaveConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Single Delay; // 0x10
		::System::Boolean IsHugeWave; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 BossEnemyID; // 0x18
		::System::Byte _padding1[0x4];
		::RPG::GameCore::BangbooVsChenlingRoutineSequenceConfig* Routines; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingWaveConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingWaveConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
