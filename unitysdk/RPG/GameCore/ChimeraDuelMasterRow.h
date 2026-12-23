#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ChimeraDuelMasterRow; }
namespace System { class String; }

#define RPG_GAMECORE_CHIMERADUELMASTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6646D0)
#define RPG_GAMECORE_CHIMERADUELMASTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F663790)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ChimeraDuelMasterRow_TypeDefinitionIndex = 11467;

	class ChimeraDuelMasterRow : public ::System::Object
	{
	public:
		::System::String* LossEmojiPath; // 0x10
		::System::String* VictoryEmojiPath; // 0x18
		::System::String* FigurePath; // 0x20
		::System::String* MasterHeadIconPath; // 0x28
		::System::String* MasterAudio; // 0x30
		::Il2CppArray<::System::UInt32>* SkillIDList; // 0x38
		::System::String* DrawEmojiPath; // 0x40
		::System::String* FriendChallengeMasterIcon; // 0x48
		::System::String* BattleVSBodyType; // 0x50
		::System::UInt32 FloorGroupID; // 0x58
		::System::UInt32 TalkSentenceID; // 0x5C
		::System::UInt32 MasterID; // 0x60
		::System::UInt32 UnlockRequiredGameID; // 0x64
		::System::UInt32 Difficulty; // 0x68
		::System::UInt32 BattleOpponentAvatarFloorConfigID; // 0x6C
		::System::UInt32 BattleAvatarFloorConfigID; // 0x70
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID LossText; // 0x78
		::RPG::Client::TextID MasterSkillDescription; // 0x88
		::System::UInt32 AvatarID; // 0x98
		::System::UInt32 MasterDisplayOrder; // 0x9C
		::RPG::Client::TextID DrawText; // 0xA0
		::RPG::Client::TextID VictoryText; // 0xB0
		::RPG::Client::TextID ChimeraSkillDescription; // 0xC0
		::System::UInt32 MasterSelectAvatarFloorConfigID; // 0xD0
		::System::UInt32 SignatureChimeraID; // 0xD4
		::RPG::Client::TextID RecommendationTitle; // 0xD8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHIMERADUELMASTERROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelMasterRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMasterRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHIMERADUELMASTERROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
