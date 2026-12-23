#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::PC::OS { class HoYoChannelConsumeResult; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF0CBC0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0CC00)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__PROCESSENTITLEMENT_B__14_1_OFFSET UNITYSDK_OFFSET(0x1DF0CC20)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__VERIFYORDER_B__9_3_OFFSET UNITYSDK_OFFSET(0x1DF0CC10)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c_TypeDefinitionIndex = 8823;

	class PayManagerGooglePlay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("MiHoYo.SDK.PC.OS", "<>c")->GetStaticField(0x6580);
		}

		static ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>** StaticGet___9__9_3()
		{
			return (::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>**)UnitySDK::FromName("MiHoYo.SDK.PC.OS", "<>c")->GetStaticField(0x6588);
		}

		static ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>** StaticGet___9__14_1()
		{
			return (::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>**)UnitySDK::FromName("MiHoYo.SDK.PC.OS", "<>c")->GetStaticField(0x6590);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C_CTOR_OFFSET))(this);
		}

		::System::Void _VerifyOrder_b__9_3(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__VERIFYORDER_B__9_3_OFFSET))(this, a1);
		}

		::System::Void _ProcessEntitlement_b__14_1(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__PROCESSENTITLEMENT_B__14_1_OFFSET))(this, a1);
		}

	};
}
