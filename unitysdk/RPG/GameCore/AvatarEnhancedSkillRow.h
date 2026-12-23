#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AvatarEnhancedSkillRow; }

#define RPG_GAMECORE_AVATARENHANCEDSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4CDDC0)
#define RPG_GAMECORE_AVATARENHANCEDSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CD8B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarEnhancedSkillRow_TypeDefinitionIndex = 13222;

	class AvatarEnhancedSkillRow : public ::System::Object
	{
	public:
		::RPG::Client::TextID Comment01; // 0x10
		::RPG::Client::TextID DescBefore; // 0x20
		::RPG::Client::TextID SimpleDescBefore; // 0x30
		::RPG::Client::TextID Comment02; // 0x40
		::System::UInt32 SkillID; // 0x50
		::System::UInt32 SkillTreeID; // 0x54
		::System::UInt32 AvatarID; // 0x58
		::System::UInt32 CommentIndex; // 0x5C
		::RPG::Client::TextID DescAfter; // 0x60
		::RPG::Client::TextID SimpleDescAfter; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENHANCEDSKILLROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarEnhancedSkillRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedSkillRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENHANCEDSKILLROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
