#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::Console::OS { class ConsoleDiscordManager; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER___C__DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC69B10)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER___C__DISPLAYCLASS21_0__BEGINLIFECYCLE_B__0_OFFSET UNITYSDK_OFFSET(0x1DC6C020)

namespace MiHoYo::SDK::Console::OS
{
	inline static constexpr unsigned int ConsoleDiscordManager___c__DisplayClass21_0_TypeDefinitionIndex = 9204;

	class ConsoleDiscordManager___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::System::String* region; // 0x10
		::System::String* aid; // 0x18
		::MiHoYo::SDK::Console::OS::ConsoleDiscordManager* __4__this; // 0x20
		::System::String* roleId; // 0x28
		::System::Int32 generation; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER___C__DISPLAYCLASS21_0_CTOR_OFFSET))(this);
		}

		::System::Void _BeginLifecycle_b__0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER___C__DISPLAYCLASS21_0__BEGINLIFECYCLE_B__0_OFFSET))(this, a1);
		}

	};
}
