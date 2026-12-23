#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/RecordType.h"
#include "unitysdk/RPG/GameCore/ShowType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AchievementDataRow; }
namespace System { class String; }

#define RPG_GAMECORE_ACHIEVEMENTDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E9D80)
#define RPG_GAMECORE_ACHIEVEMENTDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3E9630)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AchievementDataRow_TypeDefinitionIndex = 11195;

	class AchievementDataRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
		::System::String* PSTrophyID; // 0x18
		::System::String* Rarity; // 0x20
		::RPG::GameCore::RecordType RecordType; // 0x28
		::System::UInt32 AchievementID; // 0x2C
		::RPG::Client::TextID AchievementDescPS; // 0x30
		::RPG::Client::TextID AchievementDesc; // 0x40
		::System::UInt32 Priority; // 0x50
		::System::UInt32 Advance; // 0x54
		::System::UInt32 SeriesID; // 0x58
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID HideAchievementDesc; // 0x60
		::System::UInt32 LinearQuestID; // 0x70
		::System::UInt32 QuestID; // 0x74
		::RPG::Client::TextID AchievementTitle; // 0x78
		::RPG::Client::TextID AchievementTitlePS; // 0x88
		::System::UInt32 ShowParamInt1; // 0x98
		::RPG::GameCore::ShowType ShowType; // 0x9C
		::RPG::Client::TextID RecordText; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACHIEVEMENTDATAROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AchievementDataRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AchievementDataRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACHIEVEMENTDATAROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
