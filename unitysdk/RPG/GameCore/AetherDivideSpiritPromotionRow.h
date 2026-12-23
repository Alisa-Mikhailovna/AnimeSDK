#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AetherDivideSpiritPromotionRow; }

#define RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F495AE0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F495080)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AetherDivideSpiritPromotionRow_TypeDefinitionIndex = 11214;

	class AetherDivideSpiritPromotionRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* SpecialSkillList; // 0x10
		::System::UInt32 AvatarID; // 0x18
		::System::UInt32 RewardID; // 0x1C
		::System::UInt32 Exp; // 0x20
		::System::UInt32 Slot; // 0x24
		::RPG::GameCore::FixPoint DefenceBase; // 0x28
		::RPG::GameCore::FixPoint SpeedBase; // 0x30
		::RPG::GameCore::FixPoint BaseAggro; // 0x38
		::RPG::GameCore::FixPoint CriticalChance; // 0x40
		::RPG::GameCore::FixPoint HPBase; // 0x48
		::RPG::GameCore::FixPoint CriticalDamage; // 0x50
		::RPG::GameCore::FixPoint AttackBase; // 0x58
		::System::UInt32 Promotion; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideSpiritPromotionRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritPromotionRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AETHERDIVIDESPIRITPROMOTIONROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
