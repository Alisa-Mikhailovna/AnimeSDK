#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_CLIENT_SERVERSTOPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D68D0)

namespace RPG::Client
{
	inline static constexpr unsigned int ServerStopInfo_TypeDefinitionIndex = 72573;

	class ServerStopInfo : public ::System::Object
	{
	public:
		::System::String* StopDesc; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SERVERSTOPINFO_CTOR_OFFSET))(this);
		}

	};
}
