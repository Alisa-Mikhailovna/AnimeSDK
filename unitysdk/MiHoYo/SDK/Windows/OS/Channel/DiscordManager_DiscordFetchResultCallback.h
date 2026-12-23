#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace MiHoYo::SDK::PC::OS { class DiscordPresenceExtension; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DDC3F00)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC3E90)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DDC3FC0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DDC3E50)

namespace MiHoYo::SDK::Windows::OS::Channel
{
	inline static constexpr unsigned int DiscordManager_DiscordFetchResultCallback_TypeDefinitionIndex = 8432;

	class DiscordManager_DiscordFetchResultCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::Int64 a4, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a5, ::System::String* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Int64, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_INVOKE_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::Int64 a4, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a5, ::System::String* a6, ::System::AsyncCallback* a7, ::System::Object* a8)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Int64, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_DISCORDFETCHRESULTCALLBACK_ENDINVOKE_OFFSET))(this, a1);
		}

	};
}
