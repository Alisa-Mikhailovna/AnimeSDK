#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace MiHoYo::SDK::PC::OS { class HoYoChannelPresenceParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelPresenceResult; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRESENCEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DEF1940)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRESENCEDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF1850)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRESENCEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DEF1980)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRESENCEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DEE9820)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelDelegate_PresenceDelegate_TypeDefinitionIndex = 8657;

	class HoYoChannelDelegate_PresenceDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRESENCEDELEGATE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams* a1, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRESENCEDELEGATE_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams* a1, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRESENCEDELEGATE_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRESENCEDELEGATE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
}
