#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class Action; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDSETAUTHORIZEDEVICESCREENCLOSEDCALLBACKDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF820)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDSETAUTHORIZEDEVICESCREENCLOSEDCALLBACKDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFF7A0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDSETAUTHORIZEDEVICESCREENCLOSEDCALLBACKDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF850)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDSETAUTHORIZEDEVICESCREENCLOSEDCALLBACKDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF810)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_DiscordSetAuthorizeDeviceScreenClosedCallbackDelegate_TypeDefinitionIndex = 7732;

	class ConsoleDelegate_DiscordSetAuthorizeDeviceScreenClosedCallbackDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDSETAUTHORIZEDEVICESCREENCLOSEDCALLBACKDELEGATE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDSETAUTHORIZEDEVICESCREENCLOSEDCALLBACKDELEGATE_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::System::Action* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Action*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDSETAUTHORIZEDEVICESCREENCLOSEDCALLBACKDELEGATE_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDSETAUTHORIZEDEVICESCREENCLOSEDCALLBACKDELEGATE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
}
