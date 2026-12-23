#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MIHOYO_SDK_CONSOLEDISCORDPRESENCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE03D50)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDiscordPresenceData_TypeDefinitionIndex = 7921;

	class ConsoleDiscordPresenceData : public ::System::Object
	{
	public:
		::System::String* SmallText; // 0x10
		::System::String* SmallImage; // 0x18
		::System::String* Details; // 0x20
		::System::String* LargeImage; // 0x28
		::System::String* State; // 0x30
		::System::String* PartyId; // 0x38
		::System::String* LargeText; // 0x40
		::System::Int64 StartTimestamp; // 0x48
		::System::Int32 PartyMaxSize; // 0x50
		::System::Int32 PartyCurrentSize; // 0x54
		::System::Int64 EndTimestamp; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDISCORDPRESENCEDATA_CTOR_OFFSET))(this);
		}

	};
}
