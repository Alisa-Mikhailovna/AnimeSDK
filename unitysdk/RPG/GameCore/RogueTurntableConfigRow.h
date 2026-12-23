#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RogueTurntableRewardLevel.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RogueTurntableConfigRow; }

#define RPG_GAMECORE_ROGUETURNTABLECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFDD00)
#define RPG_GAMECORE_ROGUETURNTABLECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFD690)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RogueTurntableConfigRow_TypeDefinitionIndex = 15194;

	class RogueTurntableConfigRow : public ::System::Object
	{
	public:
		::System::UInt32 PrepareTime; // 0x10
		::System::UInt32 ParamGroupID; // 0x14
		::RPG::GameCore::RogueTurntableRewardLevel RewardLevel; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUETURNTABLECONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTurntableConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTurntableConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUETURNTABLECONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
