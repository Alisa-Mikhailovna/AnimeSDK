#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace MiHoYo::SDK { class ConsoleDiscordPresenceData; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEFULLDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFFDC0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEFULLDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFFCC0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEFULLDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFFE00)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEFULLDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFFDB0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_DiscordUpdateRichPresenceFullDelegate_TypeDefinitionIndex = 7741;

	class ConsoleDelegate_DiscordUpdateRichPresenceFullDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEFULLDELEGATE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::MiHoYo::SDK::ConsoleDiscordPresenceData* a1, ::System::Action_2<::System::Boolean, ::System::Boolean>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ConsoleDiscordPresenceData*, ::System::Action_2<::System::Boolean, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEFULLDELEGATE_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::SDK::ConsoleDiscordPresenceData* a1, ::System::Action_2<::System::Boolean, ::System::Boolean>* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::SDK::ConsoleDiscordPresenceData*, ::System::Action_2<::System::Boolean, ::System::Boolean>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEFULLDELEGATE_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEFULLDELEGATE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
}
