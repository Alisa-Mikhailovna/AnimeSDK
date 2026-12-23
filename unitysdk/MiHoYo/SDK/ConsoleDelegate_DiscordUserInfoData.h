#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUSERINFODATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFFEF0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_DiscordUserInfoData_TypeDefinitionIndex = 7743;

	class ConsoleDelegate_DiscordUserInfoData : public ::System::Object
	{
	public:
		::System::String* Username; // 0x10
		::System::String* DisplayName; // 0x18
		::System::String* GlobalName; // 0x20
		::System::UInt64 UserId; // 0x28
		::System::UInt64 ApplicationId; // 0x30
		::System::Int32 Status; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUSERINFODATA_CTOR_OFFSET))(this);
		}

	};
}
