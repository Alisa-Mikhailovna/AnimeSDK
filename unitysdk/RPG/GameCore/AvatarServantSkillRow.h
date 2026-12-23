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
namespace RPG::GameCore { class AvatarServantSkillRow; }
namespace System { class String; }

#define RPG_GAMECORE_AVATARSERVANTSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E2250)
#define RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F4DF9B0)
#define RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4E0810)
#define RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F4E2170)
#define RPG_GAMECORE_AVATARSERVANTSKILLROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F4E21D0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarServantSkillRow_TypeDefinitionIndex = 13241;

	class AvatarServantSkillRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* ShowStanceList; // 0x10
		::System::String* UltraSkillIcon; // 0x18
		::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
		::System::String* SkillIcon; // 0x28
		::System::String* SkillTriggerKey; // 0x30
		::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x38
		::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x40
		::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x48
		::Il2CppArray<::System::UInt32>* RatedRankID; // 0x50
		::Il2CppArray<::System::UInt32>* RatedSkillTreeID; // 0x58
		::RPG::GameCore::FixPoint SPMultipleRatio; // 0x60
		::RPG::GameCore::FixPoint BPNeed; // 0x68
		::RPG::Client::TextID SimpleSkillDesc; // 0x70
		::RPG::Client::TextID SkillTag; // 0x80
		::RPG::GameCore::AttackDamageType StanceDamageType; // 0x90
		::System::UInt32 MaxLevel; // 0x94
		::RPG::GameCore::SkillCategory SkillCategory; // 0x98
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID SkillName; // 0xA0
		::RPG::Client::TextID SkillNeed; // 0xB0
		::RPG::GameCore::AttackType AttackType; // 0xC0
		::System::Boolean HideInUI; // 0xC4
		::System::Byte _padding1[0x3];
		::RPG::GameCore::SkillEffect SkillEffect; // 0xC8
		::System::Int32 StanceDamageDisplay; // 0xCC
		::System::UInt32 SkillID; // 0xD0
		::System::UInt32 Level; // 0xD4
		::RPG::GameCore::FixPoint BPAdd; // 0xD8
		::RPG::GameCore::FixPoint DelayRatio; // 0xE0
		::RPG::GameCore::FixPoint SPAdd; // 0xE8
		::RPG::Client::TextID SkillDesc; // 0xF0
		::RPG::GameCore::FixPoint SPNeed; // 0x100
		::RPG::GameCore::FixPoint SPBase; // 0x108
		::RPG::GameCore::FixPoint SkillComboValueDelta; // 0x110
		::RPG::Client::TextID SkillTypeDesc; // 0x118
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSERVANTSKILLROW_CTOR_OFFSET))(this);
		}

		::System::Void FromTableOffset(::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Byte> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Byte>))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMTABLEOFFSET_OFFSET))(this, a1);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSERVANTSKILLROW_RESET_OFFSET))(this);
		}

		static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarServantSkillRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantSkillRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARYWITHOUTNEW_OFFSET))(a1, a2);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarServantSkillRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantSkillRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
