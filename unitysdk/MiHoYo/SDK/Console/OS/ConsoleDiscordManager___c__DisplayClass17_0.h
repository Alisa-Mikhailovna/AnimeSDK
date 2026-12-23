#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK::Console::OS { class ConsoleDiscordManager; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER___C__DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC68CC0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER___C__DISPLAYCLASS17_0__UPDATERICHPRESENCE_B__0_OFFSET UNITYSDK_OFFSET(0x1DC6B770)

namespace MiHoYo::SDK::Console::OS
{
	inline static constexpr unsigned int ConsoleDiscordManager___c__DisplayClass17_0_TypeDefinitionIndex = 9203;

	class ConsoleDiscordManager___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::System::String* roleId; // 0x10
		::MiHoYo::SDK::Console::OS::ConsoleDiscordManager* __4__this; // 0x18
		::System::String* region; // 0x20
		::System::String* aid; // 0x28
		::System::Int32 generation; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER___C__DISPLAYCLASS17_0_CTOR_OFFSET))(this);
		}

		::System::Void _UpdateRichPresence_b__0(::MiHoYo::SDK::NetworkResponseModel* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER___C__DISPLAYCLASS17_0__UPDATERICHPRESENCE_B__0_OFFSET))(this, a1);
		}

	};
}
