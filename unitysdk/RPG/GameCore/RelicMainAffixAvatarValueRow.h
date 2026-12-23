#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RelicMainAffixAvatarValueRow; }

#define RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA6F050)
#define RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA6E7B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RelicMainAffixAvatarValueRow_TypeDefinitionIndex = 11185;

	class RelicMainAffixAvatarValueRow : public ::System::Object
	{
	public:
		::System::Single Speed; // 0x10
		::System::Single HealRatio; // 0x14
		::System::UInt32 AvatarID; // 0x18
		::System::Single SPRatio; // 0x1C
		::System::Single Defence; // 0x20
		::System::Single StatusProbability; // 0x24
		::System::Single DamageAddedRatio; // 0x28
		::System::Single CriticalDamage; // 0x2C
		::System::Single BreakDamage; // 0x30
		::System::Single HP; // 0x34
		::System::Single Attack; // 0x38
		::System::Single CriticalChance; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicMainAffixAvatarValueRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicMainAffixAvatarValueRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
