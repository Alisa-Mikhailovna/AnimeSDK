#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace MiHoYo::SDK { class ConsoleDelegate_DiscordUserInfoData; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF3C0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFF340)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF3F0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF3B0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_DiscordGetCurrentUserInfoDelegate_TypeDefinitionIndex = 7744;

	class ConsoleDelegate_DiscordGetCurrentUserInfoDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_CTOR_OFFSET))(this, a1, a2);
		}

		::MiHoYo::SDK::ConsoleDelegate_DiscordUserInfoData* Invoke()
		{
			return ((::MiHoYo::SDK::ConsoleDelegate_DiscordUserInfoData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::MiHoYo::SDK::ConsoleDelegate_DiscordUserInfoData* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::MiHoYo::SDK::ConsoleDelegate_DiscordUserInfoData*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
}
