#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CharacterFollowOffsetMode.h"
#include "unitysdk/RPG/GameCore/CharacterFormationType.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
#include "unitysdk/RPG/MVector3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class SetCharacterFormation; }
namespace RPG::GameCore { class TargetEvaluator; }
namespace System { class String; }

#define RPG_GAMECORE_SETCHARACTERFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB541D0)
#define RPG_GAMECORE_SETCHARACTERFORMATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB54240)
#define RPG_GAMECORE_SETCHARACTERFORMATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB54130)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SetCharacterFormation_TypeDefinitionIndex = 23713;

	class SetCharacterFormation : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
		::System::Boolean IsActive; // 0x20
		::System::Boolean UpdateInfo; // 0x21
		::System::Byte _padding0[0x2];
		::RPG::GameCore::CharacterFormationType Type; // 0x24
		::RPG::MVector3 FixedPos; // 0x28
		::System::Single FixedYawAngle; // 0x34
		::RPG::GameCore::DynamicFloat* TeamFormationIndex; // 0x38
		::System::Boolean UseCacheFormationIndex; // 0x40
		::System::Byte _padding1[0x7];
		::System::String* AnchorAreaPath; // 0x48
		::System::String* AnchorName; // 0x50
		::RPG::GameCore::TargetEvaluator* FollowTarget; // 0x58
		::RPG::MVector3 FollowOffset; // 0x60
		::System::Single FollowAngleOffset; // 0x6C
		::RPG::GameCore::CharacterFollowOffsetMode FollowOffsetMode; // 0x70
		::System::Boolean DelyRefresh; // 0x74
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETCHARACTERFORMATION_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterFormation* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterFormation*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETCHARACTERFORMATION_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterFormation* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterFormation*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETCHARACTERFORMATION_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
