#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFFC70)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFFBD0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFFCB0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFFC50)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_DiscordUpdateRichPresenceDelegate_TypeDefinitionIndex = 7740;

	class ConsoleDelegate_DiscordUpdateRichPresenceDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEDELEGATE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::String* a1, ::System::String* a2, ::System::Action_2<::System::Boolean, ::System::Boolean>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_2<::System::Boolean, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEDELEGATE_INVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* a1, ::System::String* a2, ::System::Action_2<::System::Boolean, ::System::Boolean>* a3, ::System::AsyncCallback* a4, ::System::Object* a5)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_2<::System::Boolean, ::System::Boolean>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEDELEGATE_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDUPDATERICHPRESENCEDELEGATE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
}
