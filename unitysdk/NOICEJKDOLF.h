#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHKGGCKICFI.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NOICEJKDOLF_CTOR_OFFSET UNITYSDK_OFFSET(0xCD99970)
#define NOICEJKDOLF_GET_CHILDCOMMENTIDS_OFFSET UNITYSDK_OFFSET(0xCD99950)
#define NOICEJKDOLF_GET_COMMENTCONTENT_OFFSET UNITYSDK_OFFSET(0xCD998D0)
#define NOICEJKDOLF_GET_COMMENTID_OFFSET UNITYSDK_OFFSET(0xCD99870)
#define NOICEJKDOLF_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xCD99930)
#define NOICEJKDOLF_GET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xCD99910)
#define NOICEJKDOLF_GET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xCD998F0)
#define NOICEJKDOLF_GET_USERICONPATH_OFFSET UNITYSDK_OFFSET(0xCD998B0)
#define NOICEJKDOLF_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0xCD99890)
#define NOICEJKDOLF_SET_CHILDCOMMENTIDS_OFFSET UNITYSDK_OFFSET(0xCD99960)
#define NOICEJKDOLF_SET_COMMENTCONTENT_OFFSET UNITYSDK_OFFSET(0xCD998E0)
#define NOICEJKDOLF_SET_COMMENTID_OFFSET UNITYSDK_OFFSET(0xCD99880)
#define NOICEJKDOLF_SET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xCD99940)
#define NOICEJKDOLF_SET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xCD99920)
#define NOICEJKDOLF_SET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xCD99900)
#define NOICEJKDOLF_SET_USERICONPATH_OFFSET UNITYSDK_OFFSET(0xCD998C0)
#define NOICEJKDOLF_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0xCD998A0)

inline static constexpr unsigned int NOICEJKDOLF_TypeDefinitionIndex = 78303;

	class NOICEJKDOLF : public ::System::Object
	{
	public:
		::System::String* _TalkerIconPath_k__BackingField; // 0x10
		::System::String* _UserIconPath_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::EHKGGCKICFI>* _ChildCommentIds_k__BackingField; // 0x20
		::System::Boolean _IsPlayer_k__BackingField; // 0x28
		::System::Byte _padding0[0x7];
		::RPG::Client::TextID _UserName_k__BackingField; // 0x30
		::RPG::Client::TextID _CommentContent_k__BackingField; // 0x40
		::EHKGGCKICFI _CommentId_k__BackingField; // 0x50
		::EHKGGCKICFI _ParentCommentId_k__BackingField; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_CTOR_OFFSET))(this);
		}

		::EHKGGCKICFI get_CommentId()
		{
			return ((::EHKGGCKICFI(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_GET_COMMENTID_OFFSET))(this);
		}

		::System::Void set_CommentId(::EHKGGCKICFI a1)
		{
			return ((::System::Void(*)(::PVOID, ::EHKGGCKICFI))((::PBYTE)hIl2Cpp + NOICEJKDOLF_SET_COMMENTID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_UserName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_GET_USERNAME_OFFSET))(this);
		}

		::System::Void set_UserName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_SET_USERNAME_OFFSET))(this, a1);
		}

		::System::String* get_UserIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_GET_USERICONPATH_OFFSET))(this);
		}

		::System::Void set_UserIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NOICEJKDOLF_SET_USERICONPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_CommentContent()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_GET_COMMENTCONTENT_OFFSET))(this);
		}

		::System::Void set_CommentContent(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_SET_COMMENTCONTENT_OFFSET))(this, a1);
		}

		::System::String* get_TalkerIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_GET_TALKERICONPATH_OFFSET))(this);
		}

		::System::Void set_TalkerIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NOICEJKDOLF_SET_TALKERICONPATH_OFFSET))(this, a1);
		}

		::EHKGGCKICFI get_ParentCommentId()
		{
			return ((::EHKGGCKICFI(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_GET_PARENTCOMMENTID_OFFSET))(this);
		}

		::System::Void set_ParentCommentId(::EHKGGCKICFI a1)
		{
			return ((::System::Void(*)(::PVOID, ::EHKGGCKICFI))((::PBYTE)hIl2Cpp + NOICEJKDOLF_SET_PARENTCOMMENTID_OFFSET))(this, a1);
		}

		::System::Boolean get_IsPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_GET_ISPLAYER_OFFSET))(this);
		}

		::System::Void set_IsPlayer(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NOICEJKDOLF_SET_ISPLAYER_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::EHKGGCKICFI>* get_ChildCommentIds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::EHKGGCKICFI>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOICEJKDOLF_GET_CHILDCOMMENTIDS_OFFSET))(this);
		}

		::System::Void set_ChildCommentIds(::System::Collections::Generic::IReadOnlyList_1<::EHKGGCKICFI>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::EHKGGCKICFI>*))((::PBYTE)hIl2Cpp + NOICEJKDOLF_SET_CHILDCOMMENTIDS_OFFSET))(this, a1);
		}

	};
