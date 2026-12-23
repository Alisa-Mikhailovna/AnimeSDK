#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class OHIAJFJDKAO;
namespace RPG::GameCore { class DiceCombatCampaignConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D9DB0)
#define RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6D9190)

namespace RPG::GameCore
{
	inline static constexpr unsigned int DiceCombatCampaignConfigRow_TypeDefinitionIndex = 11662;

	class DiceCombatCampaignConfigRow : public ::System::Object
	{
	public:
		::Il2CppArray<::OHIAJFJDKAO*>* RuleGroupMapList; // 0x10
		::System::String* MainPageIMGPath; // 0x18
		::System::String* ProgressIMGPath; // 0x20
		::Il2CppArray<::System::UInt32>* DisplayProgress; // 0x28
		::System::String* IMGPath; // 0x30
		::System::String* MainPageSilhouettePath; // 0x38
		::RPG::Client::TextID Name; // 0x40
		::System::UInt32 SubMissonID; // 0x50
		::System::UInt32 DiceCampaignID; // 0x54
		::System::Boolean ExitMainPage; // 0x58
		::System::Boolean MustLose; // 0x59
		::System::Byte _padding0[0x6];
		::RPG::Client::TextID ExitProgress; // 0x60
		::RPG::Client::TextID WinBattle; // 0x70
		::RPG::Client::TextID EnterProgress; // 0x80
		::System::UInt32 Progress; // 0x90
		::System::UInt32 GroupEntityID; // 0x94
		::RPG::Client::TextID LoseBattle; // 0x98
		::RPG::Client::TextID ProgressTitle; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatCampaignConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatCampaignConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
