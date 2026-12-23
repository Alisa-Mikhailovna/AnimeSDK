#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class FightFestPaperRow; }
namespace System { class String; }

#define RPG_GAMECORE_FIGHTFESTPAPERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F745950)
#define RPG_GAMECORE_FIGHTFESTPAPERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F745360)

namespace RPG::GameCore
{
	inline static constexpr unsigned int FightFestPaperRow_TypeDefinitionIndex = 13726;

	class FightFestPaperRow : public ::System::Object
	{
	public:
		::System::String* InterviewFgPath; // 0x10
		::Il2CppArray<::System::String*>* MainFgPathList; // 0x18
		::System::String* GameAdFigurePath; // 0x20
		::Il2CppArray<::System::String*>* MainBgPathList; // 0x28
		::System::String* CollectionBgPath; // 0x30
		::System::String* InterviewBgPath; // 0x38
		::System::String* CollectionFgPath; // 0x40
		::System::UInt32 UnlockSubMissionID; // 0x48
		::System::UInt32 PaperID; // 0x4C
		::RPG::Client::TextID IssueNumberText; // 0x50
		::RPG::Client::TextID GameAdDesc; // 0x60
		::RPG::Client::TextID MainPageTitle; // 0x70
		::RPG::Client::TextID IssueNumber; // 0x80
		::RPG::Client::TextID MainPageDesc; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FIGHTFESTPAPERROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestPaperRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestPaperRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_FIGHTFESTPAPERROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
