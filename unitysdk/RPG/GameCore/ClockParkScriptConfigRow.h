#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/ClockParkScriptType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ClockParkScriptConfigRow; }
namespace RPG::GameCore { class ClockParkUnlockCost; }
namespace RPG::GameCore { class ConditionParam; }
namespace System { class String; }

#define RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6924D0)
#define RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F691970)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ClockParkScriptConfigRow_TypeDefinitionIndex = 11511;

	class ClockParkScriptConfigRow : public ::System::Object
	{
	public:
		::System::String* ScriptBGM; // 0x10
		::RPG::GameCore::ClockParkUnlockCost* ScriptUnlockCost; // 0x18
		::Il2CppArray<::System::UInt32>* TalentCanBeUsed; // 0x20
		::System::String* ScriptResultLogoMaskPath; // 0x28
		::System::String* ScriptPostPrefabPath; // 0x30
		::Il2CppArray<::RPG::GameCore::ConditionParam*>* ScriptUnlockCondition; // 0x38
		::System::String* ImgPath; // 0x40
		::System::String* IconPath; // 0x48
		::System::String* PrefabPath; // 0x50
		::RPG::GameCore::ClockParkScriptType ScriptType; // 0x58
		::System::UInt32 ScriptEndingUnlockChapterID; // 0x5C
		::RPG::Client::TextID ScriptTitle; // 0x60
		::RPG::Client::TextID ScriptDesc; // 0x70
		::System::UInt32 StartChapterID; // 0x80
		::System::UInt32 ScriptGamePlayGuideGroupID; // 0x84
		::RPG::Client::TextID ScriptGamePlayDesc; // 0x88
		::RPG::Client::TextID ScriptCharacteristic; // 0x98
		::System::UInt32 ActivityModuleID; // 0xA8
		::System::UInt32 ActivityStudioScriptID; // 0xAC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkScriptConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkScriptConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
