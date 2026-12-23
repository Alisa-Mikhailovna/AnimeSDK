#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AvatarSkillPropertyOverrideRow; }
namespace System { class String; }

#define RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E6CC0)
#define RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4E65A0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarSkillPropertyOverrideRow_TypeDefinitionIndex = 13149;

	class AvatarSkillPropertyOverrideRow : public ::System::Object
	{
	public:
		::System::String* ReplacePointIconPrefab; // 0x10
		::System::UInt32 SkillID; // 0x18
		::System::Boolean IsSecretSkillNeed; // 0x1C
		::System::Boolean DisableIconColorHint; // 0x1D
		::System::Boolean OverrideAttackType; // 0x1E
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkillPropertyOverrideRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillPropertyOverrideRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSKILLPROPERTYOVERRIDEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
