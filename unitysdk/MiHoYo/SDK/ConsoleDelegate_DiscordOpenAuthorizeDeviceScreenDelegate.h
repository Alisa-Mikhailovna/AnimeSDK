#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDOPENAUTHORIZEDEVICESCREENDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF720)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDOPENAUTHORIZEDEVICESCREENDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFF6A0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDOPENAUTHORIZEDEVICESCREENDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF790)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDOPENAUTHORIZEDEVICESCREENDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF710)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_DiscordOpenAuthorizeDeviceScreenDelegate_TypeDefinitionIndex = 7729;

	class ConsoleDelegate_DiscordOpenAuthorizeDeviceScreenDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDOPENAUTHORIZEDEVICESCREENDELEGATE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::UInt64 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDOPENAUTHORIZEDEVICESCREENDELEGATE_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 a1, ::System::String* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDOPENAUTHORIZEDEVICESCREENDELEGATE_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDOPENAUTHORIZEDEVICESCREENDELEGATE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
}
