#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ComicDessertForumCommentRow; }
namespace System { class String; }

#define RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69BD30)
#define RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69B9F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ComicDessertForumCommentRow_TypeDefinitionIndex = 11571;

	class ComicDessertForumCommentRow : public ::System::Object
	{
	public:
		::System::String* TalkerIconPath; // 0x10
		::System::String* UserIconPath; // 0x18
		::RPG::Client::TextID CommentContent; // 0x20
		::System::Boolean IsPlayer; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 ParentCommentID; // 0x34
		::System::UInt32 ID; // 0x38
		::System::Byte _padding1[0x4];
		::RPG::Client::TextID UserName; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertForumCommentRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertForumCommentRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
