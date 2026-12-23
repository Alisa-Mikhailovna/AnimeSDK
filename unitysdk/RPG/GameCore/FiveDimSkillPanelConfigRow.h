#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FiveDimPanelSkillType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class FiveDimSkillPanelConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77CAD0)
#define RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F77C540)

namespace RPG::GameCore
{
	inline static constexpr unsigned int FiveDimSkillPanelConfigRow_TypeDefinitionIndex = 14641;

	class FiveDimSkillPanelConfigRow : public ::System::Object
	{
	public:
		::System::String* IconPath; // 0x10
		::System::String* UI3DPath; // 0x18
		::System::String* IconPath2; // 0x20
		::RPG::Client::TextID SkillName; // 0x28
		::RPG::Client::TextID Desc1; // 0x38
		::RPG::Client::TextID Desc2; // 0x48
		::System::UInt32 UnlockID; // 0x58
		::RPG::GameCore::FiveDimPanelSkillType Type; // 0x5C
		::RPG::Client::TextID IpDesc; // 0x60
		::System::UInt32 ID; // 0x70
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID IpDesc2; // 0x78
		::RPG::Client::TextID Name; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSkillPanelConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSkillPanelConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
