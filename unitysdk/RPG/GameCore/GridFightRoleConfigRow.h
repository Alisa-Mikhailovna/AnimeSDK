#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GridFightChargeType.h"
#include "unitysdk/RPG/GameCore/GridFightPreset.h"
#include "unitysdk/RPG/GameCore/GridFightRoleSkillTag.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightRoleConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DE9D0)
#define RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DE480)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightRoleConfigRow_TypeDefinitionIndex = 13959;

	class GridFightRoleConfigRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* BackendRankList; // 0x10
		::Il2CppArray<::RPG::GameCore::GridFightChargeType>* ChargeType; // 0x18
		::Il2CppArray<::System::UInt32>* TraitList; // 0x20
		::System::String* MaxSPIcon; // 0x28
		::System::UInt32 IsExpert; // 0x30
		::System::UInt32 IsFakeAvatar; // 0x34
		::RPG::GameCore::GridFightPreset FrontBackType; // 0x38
		::System::UInt32 AvatarID; // 0x3C
		::RPG::GameCore::GridFightRoleSkillTag HealOrShieldDisplay; // 0x40
		::System::UInt32 SeasonID; // 0x44
		::System::UInt32 Rarity; // 0x48
		::System::UInt32 SpecialAvatarID; // 0x4C
		::System::Boolean IsInPool; // 0x50
		::System::Boolean IsInBook; // 0x51
		::System::Byte _padding0[0x2];
		::System::UInt32 ID; // 0x54
		::System::UInt32 EquipmentID; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
