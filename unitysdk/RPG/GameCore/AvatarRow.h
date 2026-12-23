#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/AvatarBaseType.h"
#include "unitysdk/RPG/GameCore/CombatPowerAvatarRarityType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AvatarRow; }
namespace RPG::GameCore { class ElementResistanceConfig; }
namespace System { class String; }

#define RPG_GAMECORE_AVATARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DC6D0)
#define RPG_GAMECORE_AVATARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CEB50)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarRow_TypeDefinitionIndex = 13140;

	class AvatarRow : public ::System::Object
	{
	public:
		::System::String* DefaultAvatarModelPath; // 0x10
		::System::String* AvatarMiniIconPath; // 0x18
		::Il2CppArray<::RPG::GameCore::AvatarBaseType>* SubAvatarTypeList; // 0x20
		::System::String* SideAvatarHeadIconPath; // 0x28
		::System::String* JsonPath; // 0x30
		::System::String* ManikinJsonPath; // 0x38
		::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* DamageTypeResistance; // 0x40
		::System::String* AvatarGachaResultImgPath; // 0x48
		::System::String* AvatarCutinBgImgPath; // 0x50
		::System::String* AvatarCutinFrontImgPath; // 0x58
		::System::String* SkilltreePrefabPath; // 0x60
		::System::String* WaitingAvatarHeadIconPath; // 0x68
		::System::String* AIPath; // 0x70
		::System::String* AvatarCutinImgPath; // 0x78
		::System::String* AvatarSideIconPath; // 0x80
		::System::String* DefaultAvatarHeadIconPath; // 0x88
		::Il2CppArray<::System::UInt32>* RankIDList; // 0x90
		::System::String* ActionAvatarHeadIconPath; // 0x98
		::System::String* UIAvatarModelPath; // 0xA0
		::System::String* AvatarVOTag; // 0xA8
		::Il2CppArray<::System::UInt32>* SkillList; // 0xB0
		::System::String* UltraSkillCutInPrefabPath; // 0xB8
		::System::UInt32 AdventurePlayerID; // 0xC0
		::RPG::GameCore::AvatarBaseType AvatarBaseType; // 0xC4
		::System::UInt32 MaxPromotion; // 0xC8
		::RPG::GameCore::CombatPowerAvatarRarityType Rarity; // 0xCC
		::System::UInt32 MaxRank; // 0xD0
		::System::Boolean Release; // 0xD4
		::System::Byte _padding0[0x3];
		::RPG::GameCore::AttackDamageType DamageType; // 0xD8
		::System::UInt32 AvatarID; // 0xDC
		::RPG::GameCore::FixPoint SPNeed; // 0xE0
		::System::UInt32 NatureID; // 0xE8
		::System::UInt32 ExpGroup; // 0xEC
		::RPG::Client::TextID AvatarFullName; // 0xF0
		::RPG::Client::TextID AvatarName; // 0x100
		::RPG::Client::TextID AvatarCutinIntroText; // 0x110
		::RPG::Client::TextID AvatarInitialSkinName; // 0x120
		::RPG::Client::TextID AvatarInitialSkinDesc; // 0x130
		::RPG::Client::TextID AvatarDesc; // 0x140
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
