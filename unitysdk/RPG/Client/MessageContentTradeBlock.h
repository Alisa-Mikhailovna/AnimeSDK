#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJMGDJBLLKC_DEANICKHFKK.h"
#include "unitysdk/RPG/Client/MessageContentBlock.h"
#include "unitysdk/RPG/Client/MessageContentBlock_BlockType.h"
#include "unitysdk/RPG/Client/MessageContentTradeBlock_TradeDisplayType.h"
class LJMGDJBLLKC;
namespace RPG::Client { class MessageContentBlock; }
namespace System { class String; }

#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE4D30)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE4FE0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEAE5180)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0xEAE5170)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEAE5150)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xEAE5160)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASOPERATOR_OFFSET UNITYSDK_OFFSET(0xEAE50A0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASTIME_OFFSET UNITYSDK_OFFSET(0xEAE50F0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OPERATORUID_OFFSET UNITYSDK_OFFSET(0xEAE5140)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OTHERCONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xEAE5940)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_SELFCONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xEAE59D0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE4CE0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK__GETOPERATORNAME_OFFSET UNITYSDK_OFFSET(0xEAE5A60)

namespace RPG::Client
{
	inline static constexpr unsigned int MessageContentTradeBlock_TypeDefinitionIndex = 65875;

	class MessageContentTradeBlock : public ::RPG::Client::MessageContentBlock
	{
	public:
		::RPG::Client::MessageContentTradeBlock_TradeDisplayType _DisplayType_k__BackingField; // 0x18
		::System::UInt32 _OperatorUID_k__BackingField; // 0x1C
		::System::UInt32 _DisplayTimeStamp_k__BackingField; // 0x20
		::LJMGDJBLLKC_DEANICKHFKK _DetailCase_k__BackingField; // 0x24
		// static const ::System::Object _CANCEL_REASON_REJECT; // 0x0
		::System::Void _ctor(::LJMGDJBLLKC* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::LJMGDJBLLKC*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::MessageContentBlock_BlockType get_Type()
		{
			return ((::RPG::Client::MessageContentBlock_BlockType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::MessageContentBlock*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean get_HasOperator()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASOPERATOR_OFFSET))(this);
		}

		::System::Boolean get_HasTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASTIME_OFFSET))(this);
		}

		::System::UInt32 get_OperatorUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OPERATORUID_OFFSET))(this);
		}

		::System::UInt32 get_DisplayTimeStamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTIMESTAMP_OFFSET))(this);
		}

		::RPG::Client::MessageContentTradeBlock_TradeDisplayType get_DisplayType()
		{
			return ((::RPG::Client::MessageContentTradeBlock_TradeDisplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTYPE_OFFSET))(this);
		}

		::LJMGDJBLLKC_DEANICKHFKK get_DetailCase()
		{
			return ((::LJMGDJBLLKC_DEANICKHFKK(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DETAILCASE_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_CONTENT_OFFSET))(this);
		}

		::System::String* get_SelfContentTextID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_SELFCONTENTTEXTID_OFFSET))(this);
		}

		::System::String* get_OtherContentTextID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OTHERCONTENTTEXTID_OFFSET))(this);
		}

		::System::String* _GetOperatorName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK__GETOPERATORNAME_OFFSET))(this);
		}

	};
}
