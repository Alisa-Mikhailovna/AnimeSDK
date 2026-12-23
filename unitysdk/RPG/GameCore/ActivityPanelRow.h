#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/ActivityPanelFinishType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityPanelRow; }
namespace RPG::GameCore { class ItemConfig; }
namespace System { class String; }

#define RPG_GAMECORE_ACTIVITYPANELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F418D60)
#define RPG_GAMECORE_ACTIVITYPANELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F418040)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ActivityPanelRow_TypeDefinitionIndex = 11586;

	class ActivityPanelRow : public ::System::Object
	{
	public:
		::System::String* UnlockConditions; // 0x10
		::System::String* UIPrefab; // 0x18
		::System::String* FinishConditions; // 0x20
		::Il2CppArray<::System::UInt32>* ActivityTagList; // 0x28
		::System::String* TabIcon; // 0x30
		::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x38
		::RPG::Client::TextID PanelBrief; // 0x40
		::RPG::Client::TextID TitleName; // 0x50
		::System::UInt32 PanelID; // 0x60
		::System::UInt32 ActivityThemeID; // 0x64
		::RPG::Client::TextID TabName; // 0x68
		::System::UInt32 SortWeight; // 0x78
		::System::UInt32 GuideVideoID; // 0x7C
		::RPG::Client::TextID TagDesc; // 0x80
		::RPG::Client::TextID IntroDesc; // 0x90
		::RPG::GameCore::ActivityPanelFinishType FinishType; // 0xA0
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID PanelDesc; // 0xA8
		::System::Boolean DisplayItemManualSort; // 0xB8
		::System::Boolean IsSkipSwitchStoryLine; // 0xB9
		::System::Boolean DailyHint; // 0xBA
		::System::Byte _padding1[0x1];
		::System::UInt32 IsSocialShow; // 0xBC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYPANELROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityPanelRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPanelRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYPANELROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
