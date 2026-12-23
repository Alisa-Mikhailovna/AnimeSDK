#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPostStatus.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CDFAAHIAACD;
class KPLKBOJIIGP;
class NCCNMHCDLMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KPLKBOJIIGP_BFFKFGKNOJH_OFFSET UNITYSDK_OFFSET(0xC583900)
#define KPLKBOJIIGP_BGJIEPAMDMH_OFFSET UNITYSDK_OFFSET(0xC583880)
#define KPLKBOJIIGP_CTOR_OFFSET UNITYSDK_OFFSET(0xC5836D0)
#define KPLKBOJIIGP_GET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xC5832E0)
#define KPLKBOJIIGP_GET_BODY_OFFSET UNITYSDK_OFFSET(0xC583380)
#define KPLKBOJIIGP_GET_COMMENTS_OFFSET UNITYSDK_OFFSET(0xC583440)
#define KPLKBOJIIGP_GET_FEMALEIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC583340)
#define KPLKBOJIIGP_GET_ID_OFFSET UNITYSDK_OFFSET(0xC5832D0)
#define KPLKBOJIIGP_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC583320)
#define KPLKBOJIIGP_GET_ISIMPORTANT_OFFSET UNITYSDK_OFFSET(0xC583400)
#define KPLKBOJIIGP_GET_ISLIKED_OFFSET UNITYSDK_OFFSET(0xC5834E0)
#define KPLKBOJIIGP_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0xC5834C0)
#define KPLKBOJIIGP_GET_LOCATIONNAME_OFFSET UNITYSDK_OFFSET(0xC583300)
#define KPLKBOJIIGP_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xC583420)
#define KPLKBOJIIGP_GET_REPLIESBYPARENTID_OFFSET UNITYSDK_OFFSET(0xC583480)
#define KPLKBOJIIGP_GET_REPLYTEXT_OFFSET UNITYSDK_OFFSET(0xC5833E0)
#define KPLKBOJIIGP_GET_STATICLIKECOUNT_OFFSET UNITYSDK_OFFSET(0xC5833C0)
#define KPLKBOJIIGP_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xC5834A0)
#define KPLKBOJIIGP_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xC583360)
#define KPLKBOJIIGP_GET_TOPIC_OFFSET UNITYSDK_OFFSET(0xC5833A0)
#define KPLKBOJIIGP_GET_TOPLEVELCOMMENTS_OFFSET UNITYSDK_OFFSET(0xC583460)
#define KPLKBOJIIGP_HHNHDKOLOGD_OFFSET UNITYSDK_OFFSET(0xC5837F0)
#define KPLKBOJIIGP_HIKKCPNLNLI_OFFSET UNITYSDK_OFFSET(0xC583660)
#define KPLKBOJIIGP_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xC5837A0)
#define KPLKBOJIIGP_MLNGAKHBJMI_OFFSET UNITYSDK_OFFSET(0xC5836E0)
#define KPLKBOJIIGP_NEDMAGNDNNJ_OFFSET UNITYSDK_OFFSET(0xC583500)
#define KPLKBOJIIGP_OIGDABFJCHJ_OFFSET UNITYSDK_OFFSET(0xC583740)
#define KPLKBOJIIGP_PICBLLKNIKA_OFFSET UNITYSDK_OFFSET(0xC583830)
#define KPLKBOJIIGP_SET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xC5832F0)
#define KPLKBOJIIGP_SET_BODY_OFFSET UNITYSDK_OFFSET(0xC583390)
#define KPLKBOJIIGP_SET_COMMENTS_OFFSET UNITYSDK_OFFSET(0xC583450)
#define KPLKBOJIIGP_SET_FEMALEIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC583350)
#define KPLKBOJIIGP_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC583330)
#define KPLKBOJIIGP_SET_ISIMPORTANT_OFFSET UNITYSDK_OFFSET(0xC583410)
#define KPLKBOJIIGP_SET_ISLIKED_OFFSET UNITYSDK_OFFSET(0xC5834F0)
#define KPLKBOJIIGP_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0xC5834D0)
#define KPLKBOJIIGP_SET_LOCATIONNAME_OFFSET UNITYSDK_OFFSET(0xC583310)
#define KPLKBOJIIGP_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xC583430)
#define KPLKBOJIIGP_SET_REPLIESBYPARENTID_OFFSET UNITYSDK_OFFSET(0xC583490)
#define KPLKBOJIIGP_SET_REPLYTEXT_OFFSET UNITYSDK_OFFSET(0xC5833F0)
#define KPLKBOJIIGP_SET_STATICLIKECOUNT_OFFSET UNITYSDK_OFFSET(0xC5833D0)
#define KPLKBOJIIGP_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xC5834B0)
#define KPLKBOJIIGP_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xC583370)
#define KPLKBOJIIGP_SET_TOPIC_OFFSET UNITYSDK_OFFSET(0xC5833B0)
#define KPLKBOJIIGP_SET_TOPLEVELCOMMENTS_OFFSET UNITYSDK_OFFSET(0xC583470)

inline static constexpr unsigned int KPLKBOJIIGP_TypeDefinitionIndex = 87694;

	class KPLKBOJIIGP : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>* _TopLevelComments_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>* _Comments_k__BackingField; // 0x18
		::System::String* _ImagePath_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*>* _RepliesByParentID_k__BackingField; // 0x28
		::System::String* _FemaleImagePath_k__BackingField; // 0x30
		::NCCNMHCDLMH* _Author_k__BackingField; // 0x38
		::System::UInt32 _ID_k__BackingField; // 0x40
		::RPG::Client::ActivityBangboo::BangbooPostStatus _Status_k__BackingField; // 0x44
		::RPG::Client::TextID _Body_k__BackingField; // 0x48
		::System::Boolean _IsLiked_k__BackingField; // 0x58
		::System::Boolean _IsImportant_k__BackingField; // 0x59
		::System::Boolean _IsRead_k__BackingField; // 0x5A
		::System::Byte _padding0[0x5];
		::RPG::Client::TextID _Topic_k__BackingField; // 0x60
		::System::UInt32 _StaticLikeCount_k__BackingField; // 0x70
		::System::UInt32 _Order_k__BackingField; // 0x74
		::RPG::Client::TextID _ReplyText_k__BackingField; // 0x78
		::RPG::Client::TextID _Title_k__BackingField; // 0x88
		::RPG::Client::TextID _LocationName_k__BackingField; // 0x98
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_ID_OFFSET))(this);
		}

		::NCCNMHCDLMH* get_Author()
		{
			return ((::NCCNMHCDLMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_AUTHOR_OFFSET))(this);
		}

		::System::Void set_Author(::NCCNMHCDLMH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NCCNMHCDLMH*))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_AUTHOR_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_LocationName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_LOCATIONNAME_OFFSET))(this);
		}

		::System::Void set_LocationName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_LOCATIONNAME_OFFSET))(this, a1);
		}

		::System::String* get_ImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::System::String* get_FemaleImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_FEMALEIMAGEPATH_OFFSET))(this);
		}

		::System::Void set_FemaleImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_FEMALEIMAGEPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Title()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Title(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_TITLE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Body()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_BODY_OFFSET))(this);
		}

		::System::Void set_Body(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_BODY_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Topic()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_TOPIC_OFFSET))(this);
		}

		::System::Void set_Topic(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_TOPIC_OFFSET))(this, a1);
		}

		::System::UInt32 get_StaticLikeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_STATICLIKECOUNT_OFFSET))(this);
		}

		::System::Void set_StaticLikeCount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_STATICLIKECOUNT_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_ReplyText()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_REPLYTEXT_OFFSET))(this);
		}

		::System::Void set_ReplyText(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_REPLYTEXT_OFFSET))(this, a1);
		}

		::System::Boolean get_IsImportant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_ISIMPORTANT_OFFSET))(this);
		}

		::System::Void set_IsImportant(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_ISIMPORTANT_OFFSET))(this, a1);
		}

		::System::UInt32 get_Order()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_ORDER_OFFSET))(this);
		}

		::System::Void set_Order(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_ORDER_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>* get_Comments()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_COMMENTS_OFFSET))(this);
		}

		::System::Void set_Comments(::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_COMMENTS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>* get_TopLevelComments()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_TOPLEVELCOMMENTS_OFFSET))(this);
		}

		::System::Void set_TopLevelComments(::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_TOPLEVELCOMMENTS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*>* get_RepliesByParentID()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_REPLIESBYPARENTID_OFFSET))(this);
		}

		::System::Void set_RepliesByParentID(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*>*))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_REPLIESBYPARENTID_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityBangboo::BangbooPostStatus get_Status()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooPostStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_STATUS_OFFSET))(this);
		}

		::System::Void set_Status(::RPG::Client::ActivityBangboo::BangbooPostStatus a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPostStatus))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_STATUS_OFFSET))(this, a1);
		}

		::System::Boolean get_IsRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_ISREAD_OFFSET))(this);
		}

		::System::Void set_IsRead(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_ISREAD_OFFSET))(this, a1);
		}

		::System::Boolean get_IsLiked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_GET_ISLIKED_OFFSET))(this);
		}

		::System::Void set_IsLiked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_SET_ISLIKED_OFFSET))(this, a1);
		}

		::System::Int32 NEDMAGNDNNJ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_NEDMAGNDNNJ_OFFSET))(this);
		}

		::System::Boolean HIKKCPNLNLI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_HIKKCPNLNLI_OFFSET))(this);
		}

		::System::String* MLNGAKHBJMI(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_MLNGAKHBJMI_OFFSET))(this, a1);
		}

		::System::Void OIGDABFJCHJ(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_OIGDABFJCHJ_OFFSET))(this, a1, a2);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_ICKFDCLGKBM_OFFSET))(this);
		}

		::System::Void HHNHDKOLOGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_HHNHDKOLOGD_OFFSET))(this);
		}

		::System::Void PICBLLKNIKA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_PICBLLKNIKA_OFFSET))(this, a1);
		}

		static ::System::Int32 BGJIEPAMDMH(::KPLKBOJIIGP* a1, ::KPLKBOJIIGP* a2)
		{
			return ((::System::Int32(*)(::KPLKBOJIIGP*, ::KPLKBOJIIGP*))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_BGJIEPAMDMH_OFFSET))(a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>* BFFKFGKNOJH(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPLKBOJIIGP_BFFKFGKNOJH_OFFSET))(this, a1);
		}

	};
