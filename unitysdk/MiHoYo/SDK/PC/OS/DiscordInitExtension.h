#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MIHOYO_SDK_PC_OS_DISCORDINITEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED78B0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int DiscordInitExtension_TypeDefinitionIndex = 8589;

	class DiscordInitExtension : public ::System::Object
	{
	public:
		::System::String* parentApplicationId; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_DISCORDINITEXTENSION_CTOR_OFFSET))(this);
		}

	};
}
