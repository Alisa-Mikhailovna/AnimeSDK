#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/AttackType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/SkillCategory.h"
#include "unitysdk/RPG/GameCore/SkillEffect.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
class FCOEMCEDLNL;
class GHPFNOBNMAJ;
class PMOFCNKNJCA;
namespace RPG::GameCore { class AvatarSkillRow; }
namespace System { class String; }

#define RPG_GAMECORE_AVATARSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E6DC0)
#define RPG_GAMECORE_AVATARSKILLROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F4E2F20)
#define RPG_GAMECORE_AVATARSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4E4030)
#define RPG_GAMECORE_AVATARSKILLROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F4E6CD0)
#define RPG_GAMECORE_AVATARSKILLROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F4E6D30)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarSkillRow_TypeDefinitionIndex = 13168;

	class AvatarSkillRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* ShowStanceList; // 0x10
		::Il2CppArray<::System::UInt32>* RatedSkillTreeID; // 0x18
		::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
		::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x28
		::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x30
		::Il2CppArray<::GHPFNOBNMAJ*>* ShowHealList; // 0x38
		::Il2CppArray<::System::String*>* LevelUpCostList; // 0x40
		::System::String* UltraSkillIcon; // 0x48
		::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x50
		::Il2CppArray<::PMOFCNKNJCA*>* ShowDamageList; // 0x58
		::Il2CppArray<::System::UInt32>* RatedRankID; // 0x60
		::Il2CppArray<::System::UInt32>* RelatedExRankIDList; // 0x68
		::System::String* SkillTriggerKey; // 0x70
		::System::String* SkillIcon; // 0x78
		::RPG::GameCore::SkillEffect SkillEffect; // 0x80
		::System::Int32 StanceDamageDisplay; // 0x84
		::RPG::GameCore::FixPoint SPAdd; // 0x88
		::RPG::Client::TextID SimpleSkillDesc; // 0x90
		::RPG::GameCore::AttackDamageType StanceDamageType; // 0xA0
		::System::UInt32 SkillID; // 0xA4
		::System::UInt32 LevelUpRankCond; // 0xA8
		::RPG::GameCore::AttackType AttackType; // 0xAC
		::System::Int32 InitCoolDown; // 0xB0
		::System::Int32 CoolDown; // 0xB4
		::RPG::GameCore::SkillCategory SkillCategory; // 0xB8
		::System::Byte _padding0[0x4];
		::RPG::GameCore::FixPoint SkillComboValueDelta; // 0xC0
		::RPG::Client::TextID SkillNeed; // 0xC8
		::RPG::GameCore::FixPoint SPBase; // 0xD8
		::System::UInt32 Level; // 0xE0
		::System::UInt32 LevelUpLevelCond; // 0xE4
		::RPG::GameCore::FixPoint SPNeed; // 0xE8
		::RPG::GameCore::FixPoint BPAdd; // 0xF0
		::RPG::GameCore::FixPoint DelayRatio; // 0xF8
		::RPG::GameCore::FixPoint SPMultipleRatio; // 0x100
		::RPG::GameCore::FixPoint BPNeed; // 0x108
		::RPG::Client::TextID SkillDesc; // 0x110
		::RPG::Client::TextID SkillTag; // 0x120
		::RPG::Client::TextID SkillName; // 0x130
		::System::Boolean HideInUI; // 0x140
		::System::Byte _padding1[0x3];
		::System::UInt32 MaxLevel; // 0x144
		::RPG::Client::TextID SkillTypeDesc; // 0x148
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSKILLROW_CTOR_OFFSET))(this);
		}

		::System::Void FromTableOffset(::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Byte> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Byte>))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSKILLROW_FROMTABLEOFFSET_OFFSET))(this, a1);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSKILLROW_RESET_OFFSET))(this);
		}

		static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkillRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSKILLROW_FROMBINARYWITHOUTNEW_OFFSET))(a1, a2);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkillRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSKILLROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
