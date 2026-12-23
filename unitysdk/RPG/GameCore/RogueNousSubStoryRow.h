#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RogueNousSubStoryRow; }
namespace System { class String; }

#define RPG_GAMECORE_ROGUENOUSSUBSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE07A0)
#define RPG_GAMECORE_ROGUENOUSSUBSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FADFF20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RogueNousSubStoryRow_TypeDefinitionIndex = 15435;

	class RogueNousSubStoryRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* DisplayID; // 0x10
		::System::String* LevelGraphPath; // 0x18
		::Il2CppArray<::System::UInt32>* NextIDList; // 0x20
		::RPG::Client::TextID TriggerCondition; // 0x28
		::System::Int32 MinNousValue; // 0x38
		::System::UInt32 RequireArea; // 0x3C
		::System::UInt32 StoryID; // 0x40
		::System::UInt32 QuestID; // 0x44
		::System::UInt32 TalkNameID; // 0x48
		::System::Int32 MaxNousValue; // 0x4C
		::System::UInt32 Layer; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUENOUSSUBSTORYROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousSubStoryRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousSubStoryRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUENOUSSUBSTORYROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
