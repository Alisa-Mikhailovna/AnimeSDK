#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF282C60)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF282CA0)

namespace RPG::Client::RedDot
{
	inline static constexpr unsigned int RedDotBridgeEdge_TypeDefinitionIndex = 83859;

	class RedDotBridgeEdge : public ::System::Object
	{
	public:
		::System::String* ChildKey; // 0x10
		::System::String* ParentKey; // 0x18
		::System::UInt32 Weight; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_TOSTRING_OFFSET))(this);
		}

	};
}
