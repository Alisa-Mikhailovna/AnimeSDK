#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class FightFestStageInfoRow; }

#define RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F748940)
#define RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F747FB0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int FightFestStageInfoRow_TypeDefinitionIndex = 13721;

	class FightFestStageInfoRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* SpecialAvatarList; // 0x10
		::Il2CppArray<::System::UInt32>* PreviewMonsterList; // 0x18
		::Il2CppArray<::System::UInt32>* RecommadCoachID; // 0x20
		::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommadNature; // 0x28
		::RPG::Client::TextID HighLightDesc; // 0x30
		::RPG::Client::TextID ChallengeName; // 0x40
		::RPG::Client::TextID EnvironmentBuffName; // 0x50
		::System::UInt32 EventID; // 0x60
		::System::UInt32 UIEnterBattleAreaID; // 0x64
		::RPG::Client::TextID EnvironmentBuffDes; // 0x68
		::System::UInt32 TutorialID; // 0x78
		::System::UInt32 EnvironmentBuffID; // 0x7C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestStageInfoRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestStageInfoRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
