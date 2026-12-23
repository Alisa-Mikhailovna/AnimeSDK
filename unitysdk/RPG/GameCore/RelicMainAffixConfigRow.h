#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AvatarPropertyType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RelicMainAffixConfigRow; }

#define RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA701C0)
#define RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA6FA80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RelicMainAffixConfigRow_TypeDefinitionIndex = 15157;

	class RelicMainAffixConfigRow : public ::System::Object
	{
	public:
		::RPG::GameCore::FixPoint BaseValue; // 0x10
		::RPG::GameCore::AvatarPropertyType Property; // 0x18
		::System::UInt32 AffixID; // 0x1C
		::System::UInt32 GroupID; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::GameCore::FixPoint LevelAdd; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicMainAffixConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicMainAffixConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
