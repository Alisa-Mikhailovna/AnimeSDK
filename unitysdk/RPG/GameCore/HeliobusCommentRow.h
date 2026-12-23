#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/HeliobusTendencyType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class HeliobusCommentRow; }

#define RPG_GAMECORE_HELIOBUSCOMMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F84CA00)
#define RPG_GAMECORE_HELIOBUSCOMMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F84C220)

namespace RPG::GameCore
{
	inline static constexpr unsigned int HeliobusCommentRow_TypeDefinitionIndex = 14270;

	class HeliobusCommentRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* PlayerCommentIDList; // 0x10
		::RPG::Client::TextID CommentOptionTextID; // 0x18
		::System::UInt32 ReplyIncomeReward; // 0x28
		::System::UInt32 HeliobusCommentID; // 0x2C
		::RPG::Client::TextID HeliobusCommentTextID; // 0x30
		::System::UInt32 HeliobusUserID; // 0x40
		::RPG::GameCore::HeliobusTendencyType Tendency; // 0x44
		::System::Boolean IsPlayerComment; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_HELIOBUSCOMMENTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusCommentRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusCommentRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_HELIOBUSCOMMENTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
